"""Bilingual, standard-library desktop shell for the SDK importer."""
import contextlib
import os
import queue
import runpy
import shutil
import subprocess
import sys
import threading
from pathlib import Path

# Stable keys are shared by labels, hover/focus hints and the worker status.
STRINGS = {
    'subtitle': ('Ferramentas de desenvolvimento • Hogwarts Legacy', 'Developer tools • Hogwarts Legacy'),
    'overview': ('Visão geral', 'Overview'), 'paths': ('Importação', 'Import'),
    'validation': ('Validação', 'Validation'), 'logs': ('Atividade', 'Activity'),
    'settings': ('Configurações', 'Settings'), 'language': ('Idioma', 'Language'),
    'theme': ('Tema', 'Theme'), 'dark': ('Escuro', 'Dark'), 'light': ('Claro', 'Light'),
    'ready_title': ('Preparação do ambiente', 'Environment readiness'),
    'ready_desc': ('Confira os arquivos locais antes de importar. A presença deles não comprova a integridade ou a ABI.', 'Check local files before importing. Their presence does not prove integrity or ABI compatibility.'),
    'game': ('Executável do jogo', 'Game executable'), 'repo': ('Repositório SDK', 'SDK repository'),
    'dump': ('Pasta do dump', 'Dump folder'), 'out': ('Destino dos snapshots', 'Snapshot destination'),
    'build': ('Build (opcional)', 'Build (optional)'), 'backend': ('Formato de origem', 'Source format'),
    'ue4ss': ('UE4SS', 'UE4SS'), 'legacy': ('Legado', 'Legacy'),
    'browse': ('Procurar', 'Browse'), 'detect': ('Detectar instalação', 'Detect installation'),
    'scan': ('Rever diagnóstico', 'Refresh checks'), 'open_ue': ('Abrir UE4SS / SDK Generator', 'Open UE4SS / SDK Generator'),
    'import': ('Importar SDK', 'Import SDK'), 'open_out': ('Abrir destino', 'Open output'),
    'cancel': ('Cancelar', 'Cancel'), 'verify': ('Verificar snapshot', 'Verify snapshot'),
    'snapshot': ('Pasta do snapshot', 'Snapshot folder'), 'current': ('Usar último snapshot', 'Use latest snapshot'),
    'clear': ('Limpar', 'Clear'), 'copy': ('Copiar log', 'Copy log'), 'save': ('Salvar log', 'Save log'),
    'guide': ('Fluxo de trabalho', 'Workflow'),
    'step1': ('1. Abra o jogo, carregue o personagem e gere os dumps no UE4SS (Ctrl+J / Ctrl+H).', '1. Open the game, load your character and generate UE4SS dumps (Ctrl+J / Ctrl+H).'),
    'step2': ('2. Aguarde a conclusão, feche o jogo e importe os arquivos.', '2. Wait for completion, close the game and import the files.'),
    'step3': ('3. Verifique o snapshot gerado; não confunda integridade com validação em runtime.', '3. Verify the generated snapshot; integrity is not runtime validation.'),
    'check_game': ('Cliente do jogo', 'Game client'), 'check_repo': ('Repositório', 'Repository'),
    'check_ue': ('Instalação UE4SS', 'UE4SS installation'), 'check_obj': ('Object Dump', 'Object dump'),
    'check_headers': ('Headers C++', 'C++ headers'), 'check_native': ('SDK nativo (opcional)', 'Native SDK (optional)'),
    'check_dest': ('Destino separado', 'Separate destination'), 'check_build': ('Build informada', 'Build label'),
    'found': ('Encontrado', 'Found'), 'missing': ('Ausente / inválido', 'Missing / invalid'),
    'optional': ('Não informado / opcional', 'Not supplied / optional'), 'na': ('Não aplicável', 'Not applicable'),
    'ready': ('Arquivos básicos disponíveis', 'Basic files available'), 'not_ready': ('Revise os itens pendentes', 'Review pending items'),
    'profile': ('Perfil de recursos', 'Resource profile'), 'auto': ('Automático', 'Automatic'),
    'eco': ('Econômico', 'Economy'), 'balanced': ('Equilibrado', 'Balanced'), 'manual': ('Manual', 'Manual'),
    'ram': ('RAM máxima do sistema (%)', 'Max system RAM (%)'), 'reserve': ('Reserva de RAM (MiB)', 'RAM reserve (MiB)'),
    'python': ('Limite Python (MiB)', 'Python limit (MiB)'), 'disk': ('Reserva de disco (MiB)', 'Disk reserve (MiB)'),
    'io': ('Pausa I/O (ms)', 'I/O delay (ms)'), 'chunks': ('Partes do dump (MiB)', 'Dump parts (MiB)'),
    'wait': ('Espera por RAM (s)', 'RAM wait (s)'), 'advanced': ('Limites avançados', 'Advanced limits'),
    'resource_desc': ('Limites cooperativos do importador; não controlam a memória interna do jogo. Zero é automático apenas para as reservas de RAM e o limite Python.', 'Cooperative importer limits; they do not control memory inside the game. Zero means automatic only for the RAM reserve and Python limit.'),
    'ram_now': ('RAM do sistema', 'System RAM'), 'free': ('RAM disponível', 'Available RAM'),
    'process': ('Python', 'Python'), 'storage': ('Disco livre', 'Free disk'),
    'activity_desc': ('A barra inferior indica atividade, não porcentagem de conclusão.', 'The bottom bar indicates activity, not a completion percentage.'),
    'validation_desc': ('Verificação SHA-256 e tamanho dos arquivos de um snapshot UE4SS. Não executa o jogo nem valida offsets ou ABI.', 'SHA-256 and file-size verification of a UE4SS snapshot. Does not run the game or validate offsets or ABI.'),
    'idle': ('Aguardando', 'Idle'), 'working': ('Importando…', 'Importing…'),
    'verifying': ('Verificando…', 'Verifying…'), 'paused': ('Pausado: RAM insuficiente', 'Paused: low RAM'),
    'stopping': ('Cancelando com segurança…', 'Cancelling safely…'), 'done': ('Snapshot concluído', 'Snapshot complete'),
    'verified': ('Integridade aprovada — ABI não verificada', 'Integrity passed — ABI not verified'),
    'failed': ('Operação interrompida / falhou', 'Operation stopped / failed'),
    'cancelled': ('Operação cancelada', 'Operation cancelled'), 'generator': ('Confira a janela UE4SS', 'Check the UE4SS window'),
    'error': ('Não foi possível concluir', 'Unable to complete'), 'notice': ('Informação', 'Information'),
    'bad_fields': ('Confira os caminhos, a build e os limites numéricos.', 'Check paths, build and numeric limits.'),
    'no_snapshot': ('Selecione a pasta que contém manifest.json.', 'Select the folder containing manifest.json.'),
    'no_install': ('Instalação não localizada nos caminhos comuns. Selecione o executável manualmente.', 'Installation not found in common locations. Select the executable manually.'),
    'detected': ('Instalação localizada.', 'Installation found.'), 'monitor_error': ('Monitoramento indisponível', 'Monitoring unavailable'),
    'start_log': ('--- Nova importação ---', '--- New import ---'), 'verify_log': ('--- Verificação de snapshot ---', '--- Snapshot verification ---'),
    'raw_logs': ('Mensagens técnicas do backend são preservadas no idioma original.', 'Technical backend messages are preserved in their original language.'),
    'tip_game': ('Selecione o executável em Phoenix/Binaries/Win64, não o inicializador da Epic ou Steam.', 'Select the executable in Phoenix/Binaries/Win64, not the Epic or Steam launcher.'),
    'tip_repo': ('Pasta do repositório hogwartslegacy-sdk. O importador não sobrescreve seus arquivos publicados.', 'Path to the hogwartslegacy-sdk repository. The importer does not overwrite published files.'),
    'tip_dump': ('Pasta ue4ss instalada no jogo, contendo UE4SS_ObjectDump.txt e CXXHeaderDump.', 'Installed ue4ss folder containing UE4SS_ObjectDump.txt and CXXHeaderDump.'),
    'tip_out': ('Destino separado do repositório e da origem. Cada importação cria um snapshot independente.', 'Destination separate from the repository and source. Each import creates an independent snapshot.'),
    'tip_build': ('Número informado por você, por exemplo 2206568. Não é deduzido automaticamente do hash.', 'Your reported game build, e.g. 2206568. It is not automatically inferred from the hash.'),
    'tip_backend': ('UE4SS usa headers .hpp; Legado usa dumps e headers antigos. Os formatos não são intercambiáveis.', 'UE4SS uses .hpp headers; Legacy uses older dumps and headers. Formats are not interchangeable.'),
    'tip_detect': ('Procura o cliente nos caminhos comuns da Epic e Steam; instalações personalizadas podem exigir seleção manual.', 'Searches common Epic and Steam paths; custom installations may require manual selection.'),
    'tip_scan': ('Atualiza apenas a presença dos arquivos, sem iniciar o jogo ou a extração.', 'Refreshes file presence only; does not launch the game or extract data.'),
    'tip_open_ue': ('Com o jogo aberto e GUI habilitada no INI, tenta focar o UE4SS ou enviar seu atalho. Selecione Dumpers > Generate SDK manualmente.', 'With the game open and GUI enabled in its INI, attempts to focus UE4SS or send its shortcut. Select Dumpers > Generate SDK manually.'),
    'tip_import': ('Importa dumps já concluídos, com proteção de recursos e staging seguro. Feche o jogo antes.', 'Imports completed dumps with resource checks and safe staging. Close the game first.'),
    'tip_open_out': ('Abre o último snapshot gerado ou a pasta de destino.', 'Opens the last generated snapshot or the output folder.'),
    'tip_cancel': ('Solicita cancelamento cooperativo; dados originais permanecem intactos.', 'Requests cooperative cancellation; source data remains intact.'),
    'tip_snapshot': ('Selecione a pasta raiz do snapshot, que contém manifest.json.', 'Choose the snapshot root folder containing manifest.json.'),
    'tip_verify': ('Compara os arquivos locais com os hashes e tamanhos do manifesto; não verifica layouts em runtime.', 'Compares local files with manifest hashes and sizes; does not verify runtime layouts.'),
    'tip_current': ('Seleciona o último snapshot importado nesta sessão; na ausência dele, usa o SDK publicado mais recente.', 'Selects the last snapshot imported this session; otherwise uses the latest published SDK.'),
    'tip_profile': ('Perfis predefinidos ajustam limites; ao editar um campo, o perfil passa para Manual.', 'Presets adjust budgets; editing a field changes the profile to Manual.'),
    'tip_ram': ('50–95%. Limite de uso total da RAM do sistema; acima dele o importador pausa.', '50–95%. Total system RAM usage limit; above it the importer pauses.'),
    'tip_reserve': ('Memória disponível mínima. Zero reserva automaticamente 10% da RAM física ou 512 MiB, o maior.', 'Minimum available memory. Zero automatically reserves 10% of physical RAM or 512 MiB, whichever is greater.'),
    'tip_python': ('Limite cooperativo do processo Python. Zero calcula 8% da RAM física, entre 256 e 1024 MiB.', 'Cooperative Python process limit. Zero calculates 8% of physical RAM, between 256 and 1024 MiB.'),
    'tip_disk': ('Mínimo de armazenamento livre a preservar; pelo menos 256 MiB.', 'Minimum free storage to preserve; at least 256 MiB.'),
    'tip_io': ('0–100 ms. Pausa mínima entre blocos de leitura/cópia; pode aumentar sob pressão de RAM.', '0–100 ms. Minimum delay between read/copy blocks; may increase under RAM pressure.'),
    'tip_chunks': ('1–90 MiB. Tamanho máximo de cada arquivo dividido, não do buffer de leitura.', '1–90 MiB. Maximum split-file size, not the read buffer size.'),
    'tip_wait': ('0–600 segundos de espera por memória livre; zero encerra imediatamente quando o limite é excedido.', '0–600 seconds to wait for free RAM; zero stops immediately when a budget is exceeded.'),
    'tip_language': ('Altera os textos da interface e os tooltips imediatamente.', 'Changes interface and tooltip text immediately.'),
    'tip_theme': ('Alterna o tema visual sem alterar a importação.', 'Switches the visual theme without changing import behavior.'),
    'tip_clear': ('Limpa somente o histórico visual desta sessão.', 'Clears only this session’s visible log.'),
    'tip_copy': ('Copia o log visível para a área de transferência.', 'Copies the visible log to the clipboard.'),
    'tip_save': ('Exporta o log visível como arquivo de texto.', 'Exports the visible log as a text file.'),
    'tip_browse': ('Escolha um caminho local.', 'Choose a local path.'),
    'tip_ready': ('A presença de arquivos não garante que o dump terminou. Aguarde no UE4SS antes de importar.', 'File presence does not prove the dump finished. Wait in UE4SS before importing.'),
    'tip_activity': ('Indica que há trabalho em andamento, sem estimativa de porcentagem.', 'Indicates active work without estimating a percentage.'),
    'tip_metrics': ('Medições do sistema e do Python, atualizadas durante o uso.', 'System and Python measurements, refreshed while using the tool.'),
    'validation_ok': ('Arquivos verificados: {}. ABI e runtime não verificados.', 'Files verified: {}. ABI and runtime not verified.'),
}
PROFILES = {
    'auto': (90,0,0,2048,2,50,120),
    'eco': (85,0,256,2048,10,25,120),
    'balanced': (90,0,768,2048,4,50,120),
}
BUDGET_KEYS = ('ram','reserve','python','disk','io','chunks','wait')
FLAGS = ('--max-ram-percent','--reserve-ram-mib','--max-process-mib','--reserve-disk-mib','--io-delay-ms','--chunk-mib','--wait-ram-seconds')
PATH_KEYS = ('game','repo','dump','out')
PATH_FLAGS = ('--game-exe','--repo','--dump-root','--out')
EXE_NAMES = ('hogwartslegacy.exe','hogwartslegacy-win64-shipping.exe')

def translate(key, language='pt-BR'):
    return STRINGS[key][1 if language == 'en-US' else 0]

def detect_game():
    bases = [Path(os.environ.get('ProgramFiles',r'C:\Program Files'))/'Epic Games'/'HogwartsLegacy',
             Path(os.environ.get('ProgramFiles(x86)',r'C:\Program Files (x86)'))/'Steam'/'steamapps'/'common'/'Hogwarts Legacy']
    for base in bases:
        for name in ('HogwartsLegacy.exe','HogwartsLegacy-Win64-Shipping.exe'):
            p = base/'Phoenix'/'Binaries'/'Win64'/name
            if p.is_file():
                return p
    return None

def diagnostics(paths, backend, build):
    if any(not str(p).strip() for p in paths):
        return {k:False for k in ('game','repo','ue','obj','headers','dest')} | {'native':None,'build':None}
    game, repo, raw, out = (Path(p).expanduser().resolve() for p in paths)
    def nonempty(p):
        return p.is_file() and p.stat().st_size > 0
    g = game.is_file() and game.name.lower() in EXE_NAMES
    r = repo.is_dir() and ((repo/'SDK').is_dir() or (repo/'src').is_dir())
    dest = all(out != p and not out.is_relative_to(p) and not p.is_relative_to(out) for p in (repo,raw)) and not out.is_file()
    if backend == 'ue4ss':
        ue = (game.parent/'ue4ss'/'UE4SS.dll').is_file()
        obj = nonempty(raw/'UE4SS_ObjectDump.txt')
        headers = nonempty(raw/'CXXHeaderDump'/'Engine.hpp')
        native = (game.parent/'UE4SS_SDK').is_dir()
    else:
        ue = None
        # Full legacy discovery is delegated to the importer, not the UI thread.
        obj = raw.is_dir()
        headers = None
        native = None
    return dict(game=g,repo=r,ue=ue,obj=obj,headers=headers,dest=dest,native=native,
                build=(build.isascii() and build.isdigit() and len(build)<=20) if build else None)

def import_ready(checks, backend):
    required = ('game','repo','obj','dest','headers') if backend == 'ue4ss' else ('game','repo','obj','dest')
    return all(checks.get(k) is True for k in required) and checks.get('build') is not False

def build_args(paths, backend, build, budgets):
    if len(paths)!=4 or any(not p.strip() for p in paths):
        raise ValueError('paths')
    if backend not in ('ue4ss','legacy'):
        raise ValueError('backend')
    if build and (not build.isascii() or not build.isdigit() or len(build)>20):
        raise ValueError('build')
    nums = tuple(map(int,budgets))
    if len(nums)!=7:
        raise ValueError('budgets')
    r,m,p,d,i,c,w = nums
    if not (50<=r<=95 and 0<=m<=65536 and 0<=p<=65536 and d>=256 and 0<=i<=100 and 1<=c<=90 and 0<=w<=600):
        raise ValueError('budgets')
    args = ['--backend',backend]
    if build:
        args += ['--build',build]
    for flag,v in zip(PATH_FLAGS,paths):
        args += [flag,v]
    for flag,n in zip(FLAGS,nums):
        args += [flag,str(n)]
    return args

def launch(importer, memory_info, existing_parent, open_ue4ss_window, guard_type, resource_stop, mib):
    import tkinter as tk
    from tkinter import ttk, filedialog, messagebox
    root = tk.Tk()
    root.title('TK SDK Updater')
    root.geometry('1080x760')
    root.minsize(780,590)
    lang = tk.StringVar(value='pt-BR')
    theme = tk.StringVar(value='dark')
    style = ttk.Style(root)
    style.theme_use('clam')
    repo = next((p for p in Path(__file__).resolve().parents if (p/'SDK').is_dir()),Path.cwd())
    game = detect_game() or Path(r'C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\HogwartsLegacy.exe')
    values = [tk.StringVar(value=str(p)) for p in (game,repo,game.parent/'ue4ss',repo.parent/'SDK-Snapshots')]
    backend = tk.StringVar(value='ue4ss')
    build = tk.StringVar()
    budgets = [tk.StringVar(value=str(n)) for n in PROFILES['auto']]
    profile = tk.StringVar(value='auto')
    snapshot = tk.StringVar(value=str(repo/'SDK'/'2206568'))
    events = queue.Queue()
    cancel = threading.Event()
    busy = False
    closing = False
    last_snapshot = None
    state_key = 'idle'
    active_key = 'working'
    status = tk.StringVar()
    readiness = tk.StringVar()
    metric_vars = [tk.StringVar(value='—') for _ in range(4)]
    localized = []
    tooltips = []
    controls = []
    action_buttons = {}
    check_labels = {}
    changing_profile = False
    colors = {}
    def tr(key):
        return translate(key,lang.get())
    def palette():
        if theme.get() == 'light':
            return dict(bg='#edf2f7',panel='#ffffff',field='#f3f6fa',border='#cbd5e1',fg='#172435',muted='#526579',accent='#157a68',hover='#e0e9f0',ok='#147c59',warn='#a45a11',log='#f6f8fb',selected='#dbeafe',accentfg='#ffffff')
        return dict(bg='#0e1520',panel='#151f2d',field='#1d2a3b',border='#304256',fg='#e8eff7',muted='#a5b5c8',accent='#218676',hover='#25384b',ok='#63d8a7',warn='#efbd78',log='#0a111b',selected='#25445c',accentfg='#ffffff')
    def apply_theme():
        colors.update(palette())
        c=colors
        root.configure(bg=c['bg'])
        style.configure('.', background=c['bg'],foreground=c['fg'],font=('Segoe UI',10),bordercolor=c['border'],lightcolor=c['border'],darkcolor=c['border'],troughcolor=c['field'],focuscolor=c['accent'])
        style.configure('TFrame',background=c['bg'])
        style.configure('Panel.TFrame',background=c['panel'])
        style.configure('Panel.TLabel',background=c['panel'],foreground=c['fg'])
        style.configure('Muted.TLabel',background=c['bg'],foreground=c['muted'])
        style.configure('PanelMuted.TLabel',background=c['panel'],foreground=c['muted'])
        style.configure('Hero.TLabel',background=c['bg'],foreground=c['fg'],font=('Segoe UI',24,'bold'))
        style.configure('Section.TLabel',background=c['bg'],foreground=c['fg'],font=('Segoe UI',15,'bold'))
        style.configure('Metric.TLabel',background=c['panel'],foreground=c['fg'],font=('Segoe UI',19,'bold'))
        style.configure('OK.TLabel',background=c['panel'],foreground=c['ok'])
        style.configure('Warn.TLabel',background=c['panel'],foreground=c['warn'])
        style.configure('TButton',background=c['field'],foreground=c['fg'],padding=(12,8),relief='flat',borderwidth=1)
        style.map('TButton',background=[('disabled',c['bg']),('active',c['hover'])],foreground=[('disabled',c['muted'])])
        style.configure('Accent.TButton',background=c['accent'],foreground=c['accentfg'],padding=(14,9))
        style.map('Accent.TButton',background=[('disabled',c['field']),('active',c['accent'])],foreground=[('disabled',c['muted']),('!disabled',c['accentfg'])])
        style.configure('TEntry',fieldbackground=c['field'],foreground=c['fg'],insertcolor=c['fg'],padding=7,relief='flat')
        style.configure('TCombobox',fieldbackground=c['field'],foreground=c['fg'],background=c['field'],arrowcolor=c['fg'],padding=6)
        style.map('TCombobox',fieldbackground=[('readonly',c['field']),('disabled',c['bg'])],foreground=[('readonly',c['fg']),('disabled',c['muted'])])
        style.configure('TNotebook',background=c['bg'],borderwidth=0)
        style.configure('TNotebook.Tab',background=c['panel'],foreground=c['muted'],padding=(18,10),borderwidth=0)
        style.map('TNotebook.Tab',background=[('selected',c['field']),('active',c['hover'])],foreground=[('selected',c['fg'])])
        style.configure('Horizontal.TProgressbar',background=c['accent'],troughcolor=c['field'],borderwidth=0,lightcolor=c['accent'],darkcolor=c['accent'])
        style.configure('Vertical.TScrollbar',background=c['field'],arrowcolor=c['muted'],troughcolor=c['panel'])
        root.option_add('*TCombobox*Listbox.background',c['field'])
        root.option_add('*TCombobox*Listbox.foreground',c['fg'])
        if 'log' in locals_outer:
            locals_outer['log'].configure(bg=c['log'],fg=c['fg'],insertbackground=c['fg'],selectbackground=c['selected'],highlightthickness=0)
    locals_outer = {}
    apply_theme()

    class Tooltip:
        def __init__(self,widget,key):
            self.widget,self.key=widget,key
            self.pending=None
            self.window=None
            for event in ('<Enter>','<FocusIn>'):
                widget.bind(event,self.schedule,add='+')
            for event in ('<Leave>','<FocusOut>','<ButtonPress>','<Destroy>'):
                widget.bind(event,self.hide,add='+')
        def schedule(self,event=None):
            self.hide()
            self.pending=self.widget.after(450,self.show)
        def show(self):
            self.pending=None
            if not self.widget.winfo_ismapped():
                return
            c=colors
            w=self.window=tk.Toplevel(self.widget)
            w.wm_overrideredirect(True)
            w.wm_attributes('-topmost',True)
            l=tk.Label(w,text=tr(self.key),wraplength=340,justify='left',bg=c['field'],fg=c['fg'],padx=12,pady=9,font=('Segoe UI',10),highlightbackground=c['border'],highlightthickness=1)
            l.pack()
            w.update_idletasks()
            x=min(self.widget.winfo_rootx()+8,self.widget.winfo_screenwidth()-w.winfo_reqwidth()-8)
            y=self.widget.winfo_rooty()+self.widget.winfo_height()+5
            if y+w.winfo_reqheight()>self.widget.winfo_screenheight():
                y=self.widget.winfo_rooty()-w.winfo_reqheight()-5
            w.geometry(f'+{max(0,x)}+{max(0,y)}')
        def hide(self,event=None):
            if self.pending is not None:
                try: self.widget.after_cancel(self.pending)
                except tk.TclError: pass
                self.pending=None
            if self.window is not None:
                try: self.window.destroy()
                except tk.TclError: pass
                self.window=None
    def tip(w,key):
        tooltips.append(Tooltip(w,key))
        return w
    def label(parent,key,sty='TLabel',**kw):
        w=ttk.Label(parent,text=tr(key),style=sty,**kw)
        localized.append((w,key))
        return w
    def button(parent,key,command,accent=False,lock=False):
        w=ttk.Button(parent,text=tr(key),command=command,style='Accent.TButton' if accent else 'TButton')
        localized.append((w,key))
        tip(w,'tip_'+key)
        if lock: controls.append(w)
        action_buttons.setdefault(key,[]).append(w)
        return w
    def set_state(key):
        nonlocal state_key
        state_key=key
        status.set(tr(key))
    def section(parent,key,desc=None):
        label(parent,key,'Section.TLabel').pack(anchor='w',pady=(0,4))
        if desc: label(parent,desc,'Muted.TLabel',wraplength=680,justify='left').pack(anchor='w',pady=(0,12))
    outer=ttk.Frame(root,padding=(20,14))
    outer.pack(fill='both',expand=True)
    top=ttk.Frame(outer)
    top.pack(fill='x',pady=(0,12))
    brand=ttk.Frame(top)
    brand.pack(side='left')
    ttk.Label(brand,text='TK SDK Updater',style='Hero.TLabel').pack(anchor='w')
    label(brand,'subtitle','Muted.TLabel').pack(anchor='w')
    selectors=ttk.Frame(top)
    selectors.pack(side='right',anchor='n')
    lang_select=ttk.Combobox(selectors,textvariable=lang,values=('pt-BR','en-US'),state='readonly',width=8)
    label(selectors,'language','Muted.TLabel').grid(row=0,column=0,sticky='w')
    lang_select.grid(row=1,column=0,padx=(0,8))
    tip(lang_select,'tip_language')
    theme_value=tk.StringVar(value=tr('dark'))
    theme_select=ttk.Combobox(selectors,textvariable=theme_value,values=(tr('dark'),tr('light')),state='readonly',width=9)
    label(selectors,'theme','Muted.TLabel').grid(row=0,column=1,sticky='w')
    theme_select.grid(row=1,column=1)
    tip(theme_select,'tip_theme')
    metrics=ttk.Frame(outer)
    metrics.pack(fill='x',pady=(0,12))
    for i,key in enumerate(('ram_now','free','process','storage')):
        metrics.columnconfigure(i,weight=1,uniform='metrics')
        card=ttk.Frame(metrics,style='Panel.TFrame',padding=(12,8))
        card.grid(row=0,column=i,sticky='nsew',padx=(0 if i==0 else 4,0))
        label(card,key,'PanelMuted.TLabel').pack(anchor='w')
        ttk.Label(card,textvariable=metric_vars[i],style='Metric.TLabel').pack(anchor='w')
        tip(card,'tip_metrics')
        if i==0:
            ram_bar=ttk.Progressbar(card,maximum=100)
            ram_bar.pack(fill='x',pady=(3,0))
    tabs=ttk.Notebook(outer)
    tabs.pack(fill='both',expand=True)
    pages={}
    for key in ('overview','paths','validation','logs','settings'):
        p=ttk.Frame(tabs,padding=(12,14))
        pages[key]=p
        tabs.add(p,text=tr(key))
    def append(text):
        log.configure(state='normal')
        log.insert('end',text)
        lines=int(log.index('end-1c').split('.')[0])
        if lines>1500: log.delete('1.0',f'{lines-1500}.0')
        # Bound the visible log even if a backend emits one huge line.
        if int(log.count('1.0','end-1c','chars')[0] or 0)>200000:
            log.delete('1.0','end-200000c')
        log.see('end')
        log.configure(state='disabled')
    def browse(i):
        start=existing_parent(values[i].get() or '.')
        if start.is_file(): start=start.parent
        p=(filedialog.askopenfilename(initialdir=str(start),filetypes=[('EXE','*.exe')])
           if i==0 else filedialog.askdirectory(initialdir=str(start)))
        if p:
            values[i].set(p)
            if i==0 and backend.get()=='ue4ss': values[2].set(str(Path(p).parent/'ue4ss'))
    def choose_snapshot():
        p=filedialog.askdirectory(initialdir=str(existing_parent(snapshot.get() or '.')))
        if p: snapshot.set(p)
    def open_output():
        try:
            p=last_snapshot or existing_parent(values[3].get() or '.')
            if sys.platform=='win32': os.startfile(str(p))
            else: subprocess.Popen(['xdg-open',str(p)])
        except OSError as e: messagebox.showwarning(tr('error'),str(e))
    def open_generator():
        if busy: return
        try:
            msg=open_ue4ss_window(values[0].get())
            append('\n[UE4SS] '+msg+'\n')
            set_state('generator')
        except (OSError,ValueError) as e:
            messagebox.showwarning(tr('error'),str(e))
    def autodetect():
        p=detect_game()
        if p:
            values[0].set(str(p))
            if backend.get()=='ue4ss': values[2].set(str(p.parent/'ue4ss'))
            append(tr('detected')+'\n')
        else: messagebox.showinfo(tr('notice'),tr('no_install'))
    def get_checks():
        try: return diagnostics([v.get() for v in values],backend.get(),build.get().strip())
        except (OSError,ValueError,RuntimeError): return {k:False for k in ('game','repo','ue','obj','headers','dest','native','build')}
    def refresh():
        checks=get_checks()
        for key,w in check_labels.items():
            val=checks.get(key)
            optional=key in ('native','build','ue','headers')
            state='found' if val is True else ('optional' if (optional and val is None) or key=='native' else 'missing')
            w.configure(text=('✓  ' if val is True else '–  ' if state=='optional' else '!  ')+tr(state),
                        style='OK.TLabel' if val is True else 'PanelMuted.TLabel' if state=='optional' else 'Warn.TLabel')
        ready=import_ready(checks,backend.get())
        readiness.set(tr('ready' if ready else 'not_ready'))
        for w in action_buttons.get('import',[]): w.configure(state='normal' if ready and not busy else 'disabled')
        for w in action_buttons.get('open_ue',[]): w.configure(state='normal' if not busy and backend.get()=='ue4ss' and checks.get('ue') and sys.platform=='win32' else 'disabled')
        return ready

    # Overview: one clear primary action, file readiness and the recommended flow.
    p=pages['overview']
    section(p,'ready_title','ready_desc')
    checkgrid=ttk.Frame(p)
    checkgrid.pack(fill='x')
    for i,key in enumerate(('game','repo','ue','obj','headers','native','dest','build')):
        r,c=divmod(i,2)
        checkgrid.columnconfigure(c,weight=1,uniform='checks')
        cell=ttk.Frame(checkgrid,style='Panel.TFrame',padding=(12,8))
        cell.grid(row=r,column=c,sticky='ew',padx=(0 if c==0 else 6,0),pady=3)
        label(cell,'check_'+key,'Panel.TLabel').pack(side='left')
        w=ttk.Label(cell,style='PanelMuted.TLabel')
        w.pack(side='right',padx=(8,0))
        check_labels[key]=w
        tip(cell,'tip_ready')
    ttk.Label(p,textvariable=readiness,style='Section.TLabel').pack(anchor='w',pady=(12,6))
    actions=ttk.Frame(p)
    actions.pack(fill='x')
    button(actions,'import',lambda:start_import(),accent=True).pack(side='left',padx=(0,6))
    button(actions,'open_ue',open_generator,lock=True).pack(side='left',padx=(0,6))
    button(actions,'scan',refresh).pack(side='left')
    label(p,'guide','Section.TLabel').pack(anchor='w',pady=(14,4))
    for key in ('step1','step2','step3'):
        label(p,key,'Muted.TLabel',wraplength=680,justify='left').pack(anchor='w',pady=1)

    # Import paths.
    p=pages['paths']
    section(p,'paths')
    form=ttk.Frame(p)
    form.pack(fill='x')
    form.columnconfigure(1,weight=1)
    backend_display=tk.StringVar(value=tr('ue4ss'))
    label(form,'backend').grid(row=0,column=0,sticky='w',pady=5)
    backend_combo=ttk.Combobox(form,textvariable=backend_display,values=(tr('ue4ss'),tr('legacy')),state='readonly',width=22)
    backend_combo.grid(row=0,column=1,sticky='w',padx=10)
    controls.append((backend_combo,'readonly'))
    tip(backend_combo,'tip_backend')
    def backend_changed(event=None):
        backend.set('ue4ss' if backend_combo.current()==0 else 'legacy')
        if backend.get()=='ue4ss': values[2].set(str(Path(values[0].get()).parent/'ue4ss'))
        refresh()
    backend_combo.bind('<<ComboboxSelected>>',backend_changed)
    button(form,'detect',autodetect,lock=True).grid(row=0,column=2,sticky='ew')
    for i,key in enumerate(PATH_KEYS,1):
        l=label(form,key)
        l.grid(row=i,column=0,sticky='w',pady=5)
        tip(l,'tip_'+key)
        e=ttk.Entry(form,textvariable=values[i-1])
        e.grid(row=i,column=1,sticky='ew',padx=10,pady=5)
        controls.append(e)
        tip(e,'tip_'+key)
        button(form,'browse',lambda n=i-1:browse(n),lock=True).grid(row=i,column=2,sticky='ew')
    label(form,'build').grid(row=5,column=0,sticky='w',pady=5)
    e=ttk.Entry(form,textvariable=build,width=24)
    e.grid(row=5,column=1,sticky='w',padx=10)
    controls.append(e)
    tip(e,'tip_build')
    bar=ttk.Frame(p)
    bar.pack(fill='x',pady=16)
    button(bar,'import',lambda:start_import(),accent=True).pack(side='left',padx=(0,8))
    button(bar,'open_out',open_output).pack(side='left')

    # Verification, independent of the import action.
    p=pages['validation']
    section(p,'validation','validation_desc')
    label(p,'snapshot').pack(anchor='w')
    line=ttk.Frame(p)
    line.pack(fill='x',pady=6)
    e=ttk.Entry(line,textvariable=snapshot)
    e.pack(side='left',fill='x',expand=True,padx=(0,8))
    controls.append(e)
    tip(e,'tip_snapshot')
    button(line,'browse',choose_snapshot,lock=True).pack(side='left')
    line=ttk.Frame(p)
    line.pack(fill='x',pady=6)
    button(line,'verify',lambda:start_verify(),accent=True,lock=True).pack(side='left',padx=(0,8))
    def use_current():
        candidate=last_snapshot
        if candidate is None:
            try:
                import json
                r=Path(values[1].get())
                latest=json.loads((r/'SDK'/'versions.json').read_text(encoding='utf-8'))['latest']
                if not str(latest).isdigit(): raise ValueError('build')
                candidate=r/'SDK'/str(latest)
            except (OSError,ValueError,KeyError): candidate=repo/'SDK'/'2206568'
        snapshot.set(str(candidate))
    button(line,'current',use_current,lock=True).pack(side='left')
    verification_result=tk.StringVar(value='—')
    ttk.Label(p,textvariable=verification_result,style='Section.TLabel',wraplength=660).pack(anchor='w',pady=20)

    # Logs are deliberately kept away from the primary workflow.
    p=pages['logs']
    section(p,'logs','raw_logs')
    logbar=ttk.Frame(p)
    logbar.pack(fill='x',pady=(0,6))
    logframe=ttk.Frame(p)
    logframe.pack(fill='both',expand=True)
    log=tk.Text(logframe,wrap='word',state='disabled',font=('Consolas',10),relief='flat',padx=10,pady=8)
    locals_outer['log']=log
    log.pack(side='left',fill='both',expand=True)
    scroll=ttk.Scrollbar(logframe,command=log.yview)
    scroll.pack(side='right',fill='y')
    log.configure(yscrollcommand=scroll.set)
    def clear_log():
        log.configure(state='normal')
        log.delete('1.0','end')
        log.configure(state='disabled')
    def copy_log():
        root.clipboard_clear()
        root.clipboard_append(log.get('1.0','end-1c'))
    def save_log():
        p=filedialog.asksaveasfilename(defaultextension='.txt',filetypes=[('Text','*.txt')])
        if p:
            try: Path(p).write_text(log.get('1.0','end-1c'),encoding='utf-8')
            except OSError as e: messagebox.showwarning(tr('error'),str(e))
    button(logbar,'clear',clear_log).pack(side='left',padx=(0,6))
    button(logbar,'copy',copy_log).pack(side='left',padx=(0,6))
    button(logbar,'save',save_log).pack(side='left')

    # Advanced values only need attention when the default profile is unsuitable.
    p=pages['settings']
    section(p,'profile','resource_desc')
    profile_display=tk.StringVar(value=tr('auto'))
    profile_keys=('auto','eco','balanced','manual')
    preset=ttk.Combobox(p,textvariable=profile_display,values=tuple(tr(k) for k in profile_keys),state='readonly',width=25)
    preset.pack(anchor='w',pady=(0,12))
    controls.append((preset,'readonly'))
    tip(preset,'tip_profile')
    def preset_changed(event=None):
        nonlocal changing_profile
        key=profile_keys[max(0,preset.current())]
        profile.set(key)
        if key in PROFILES:
            changing_profile=True
            try:
                for v,n in zip(budgets,PROFILES[key]): v.set(str(n))
            finally: changing_profile=False
    preset.bind('<<ComboboxSelected>>',preset_changed)
    def mark_manual(*_):
        if not changing_profile:
            profile.set('manual')
            profile_display.set(tr('manual'))
    label(p,'advanced','Section.TLabel').pack(anchor='w',pady=(4,6))
    grid=ttk.Frame(p)
    grid.pack(fill='x')
    for i,key in enumerate(BUDGET_KEYS):
        r,c=divmod(i,2)
        grid.columnconfigure(c,weight=1,uniform='limits')
        cell=ttk.Frame(grid,padding=(0,4,12,4))
        cell.grid(row=r,column=c,sticky='ew')
        l=label(cell,key)
        l.pack(anchor='w')
        tip(l,'tip_'+key)
        e=ttk.Entry(cell,textvariable=budgets[i])
        e.pack(fill='x',pady=(3,0))
        controls.append(e)
        tip(e,'tip_'+key)
        budgets[i].trace_add('write',mark_manual)
    footer=ttk.Frame(outer)
    footer.pack(fill='x',pady=(10,0))
    ttk.Label(footer,textvariable=status,style='Muted.TLabel').pack(side='left')
    label(footer,'activity_desc','Muted.TLabel').pack(side='left',padx=12)
    cancel_button=button(footer,'cancel',lambda:stop())
    cancel_button.pack(side='right')
    cancel_button.configure(state='disabled')
    activity=ttk.Progressbar(outer,mode='indeterminate')
    activity.pack(fill='x',pady=(5,0))
    tip(activity,'tip_activity')
    apply_theme()

    def localize(event=None):
        for tt in tooltips: tt.hide()
        for w,key in localized: w.configure(text=tr(key))
        for key,p in pages.items(): tabs.tab(p,text=tr(key))
        backend_combo.configure(values=(tr('ue4ss'),tr('legacy')))
        backend_display.set(tr(backend.get()))
        preset.configure(values=tuple(tr(k) for k in profile_keys))
        profile_display.set(tr(profile.get()))
        theme_select.configure(values=(tr('dark'),tr('light')))
        theme_value.set(tr(theme.get()))
        set_state(state_key)
        refresh()
    lang_select.bind('<<ComboboxSelected>>',localize)
    def theme_changed(event=None):
        theme.set('dark' if theme_select.current()==0 else 'light')
        for tt in tooltips: tt.hide()
        apply_theme()
    theme_select.bind('<<ComboboxSelected>>',theme_changed)

    class Writer:
        def write(self,s):
            if s: events.put(('log',s[:200000]))
            return len(s)
        def flush(self): pass
    def set_controls(lock):
        for item in controls:
            w,normal=item if isinstance(item,tuple) else (item,'normal')
            w.configure(state='disabled' if lock else normal)
        cancel_button.configure(state='normal' if lock else 'disabled')
    def begin(key,work):
        nonlocal busy,active_key
        if busy: return
        cancel.clear()
        busy=True
        active_key=key
        set_state(key)
        set_controls(True)
        refresh()
        activity.start(14)
        def worker():
            try:
                with contextlib.redirect_stdout(Writer()),contextlib.redirect_stderr(Writer()):
                    result=work()
                events.put(('result',result))
                events.put(('done','done' if key=='working' else 'verified'))
            except Exception as e:
                events.put(('log','\n[ERROR] '+str(e)+'\n'))
                events.put(('done','cancelled' if cancel.is_set() else 'failed'))
        threading.Thread(target=worker,daemon=False).start()
    def start_import():
        if busy or not refresh(): return
        try: args=build_args([v.get() for v in values],backend.get(),build.get().strip(),[v.get() for v in budgets])
        except ValueError:
            messagebox.showwarning(tr('error'),tr('bad_fields'))
            return
        append('\n'+tr('start_log')+'\n')
        tabs.select(pages['logs'])
        begin('working',lambda: importer(args,cancel=cancel))
    def start_verify():
        if busy: return
        p=Path(snapshot.get())
        if not snapshot.get().strip() or not (p/'manifest.json').is_file():
            messagebox.showwarning(tr('error'),tr('no_snapshot'))
            return
        try:
            nums=tuple(map(int,(v.get() for v in budgets)))
            build_args([v.get() for v in values],backend.get(),build.get().strip(),nums)
        except ValueError:
            messagebox.showwarning(tr('error'),tr('bad_fields'))
            return
        verification_result.set('—')
        append('\n'+tr('verify_log')+'\n')
        def work():
            g=guard_type(p,nums[0],nums[1],nums[2],nums[3],nums[4],cancel,nums[6])
            verify=runpy.run_path(str(repo/'tools'/'verify_snapshot.py'))['verify']
            return verify(p,checkpoint=lambda:g.check())
        begin('verifying',work)
    def stop():
        cancel.set()
        set_state('stopping')
        cancel_button.configure(state='disabled')
    def close():
        nonlocal closing
        if busy:
            closing=True
            stop()
        else: root.destroy()
    def poll():
        nonlocal busy,last_snapshot
        try:
            total,avail,proc=memory_info()
            percent=(total-avail)*100/total
            free=shutil.disk_usage(existing_parent(values[3].get() or '.')).free
            for v,x in zip(metric_vars,(f'{percent:.0f}%',f'{avail/mib:.0f} MiB',f'{proc/mib:.0f} MiB',f'{free/(1024*mib):.1f} GiB')): v.set(x)
            ram_bar['value']=percent
        except (OSError,ValueError):
            metric_vars[0].set(tr('monitor_error'))
        if not busy: refresh()
        for _ in range(100):
            try: kind,msg=events.get_nowait()
            except queue.Empty: break
            if kind=='log':
                append(msg)
                if busy and not cancel.is_set():
                    if msg.startswith('Pausa automatica:'): set_state('paused')
                    elif msg.startswith('Recursos liberados;'): set_state(active_key)
            elif kind=='result':
                if active_key=='working':
                    last_snapshot=msg
                    if msg: snapshot.set(str(msg))
                else:
                    verification_result.set(tr('validation_ok').format(msg))
                    append(tr('validation_ok').format(msg)+'\n')
            elif kind=='done':
                busy=False
                activity.stop()
                set_state(msg)
                set_controls(False)
                refresh()
                if closing:
                    root.destroy()
                    return
        root.after(750,poll)
    if sys.platform=='win32':
        try:
            import ctypes
            k=ctypes.windll.kernel32
            k.GetCurrentProcess.restype=ctypes.c_void_p
            k.SetPriorityClass.argtypes=[ctypes.c_void_p,ctypes.c_ulong]
            k.SetPriorityClass(k.GetCurrentProcess(),0x4000)
        except (OSError,AttributeError): pass
    root.protocol('WM_DELETE_WINDOW',close)
    set_state('idle')
    poll()
    root.mainloop()
