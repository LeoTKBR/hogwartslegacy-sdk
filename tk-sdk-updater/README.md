# TK SDK Updater — v0.1.0

Pipeline local para Hogwarts Legacy (Windows / UE4). Python 3.10+; sem pacotes pip. O script nao e um dumper de memoria independente: utiliza um backend externo escolhido por voce. Nenhum binario de terceiros acompanha este pacote. Nao instala drivers, nao altera o jogo e nao faz push no GitHub.

## 1. Preparacao

- Instale Python 3.10+ e Git.
- Clone https://github.com/LeoTKBR/hogwartslegacy-sdk para uma pasta local.
- Obtenha e revise um dumper de modo usuario que gere Names.txt/NamesDump.txt, Objects.txt/ObjectsDump.txt e headers *_classes.h / *_struct.h. O projeto https://github.com/McDaived/UE-Dumper documenta um perfil HogwartsLegacy 4.27 e esse formato, mas a compatibilidade com a build atual e com o modo usuario precisa ser confirmada. Nao instale drivers ou desative protecoes para executar este pipeline. Se o backend exigir isso, utilize outro backend autorizado.
- Abra a copia local do jogo, sem outros mods ou sessoes multiplayer, e carregue um save. Feche o jogo depois de finalizar a extracao. O conjunto de objetos refletidos depende dos assets carregados.

## 2. Extrair + preparar snapshot

Descubra a pasta efetiva de saida do backend (ela depende da versao e configuracao). Use uma pasta inicialmente vazia. O script executa o backend sem argumentos, no diretorio onde o EXE do dumper esta; nao altera a configuracao de saida do dumper.

Exemplo PowerShell (ajuste todos os caminhos):

```powershell
py -3 .\update_sdk.py --game-exe 'D:\SteamLibrary\steamapps\common\Hogwarts Legacy\Phoenix\Binaries\Win64\HogwartsLegacy-Win64-Shipping.exe' --repo 'D:\Dev\hogwartslegacy-sdk' --dumper 'D:\Tools\Dumper.exe' --dump-root 'D:\Tools\HogwartsLegacy' --out 'D:\SDK-Snapshots'
```

Se o dumper for interativo, tiver argumentos especificos, ou exigir outra pasta de trabalho, execute-o manualmente e importe a pasta gerada:

```powershell
py -3 .\update_sdk.py --game-exe 'D:\SteamLibrary\steamapps\common\Hogwarts Legacy\Phoenix\Binaries\Win64\HogwartsLegacy-Win64-Shipping.exe' --repo 'D:\Dev\hogwartslegacy-sdk' --dump-root 'D:\DumpNovo' --out 'D:\SDK-Snapshots'
```

Na importacao manual, o hash do executavel identifica o binario selecionado, mas nao comprova que o dump foi gerado por ele. Mantenha os dumps separados por build.

## 3. Saida

```
SDK-Snapshots/<timestamp>-<hash>/
  sdk/
    NamesDump.txt
    ObjectsDump_00.txt ...
    src/*_classes.h
    src/*_struct.h
  comparison.json
  layout-candidates.json
  manifest.json
```

- Objetos divididos em arquivos de ate 50 MiB por padrao, respeitando linhas.
- Nomes copiados sem conversao de codificacao. Se ultrapassarem o limite seguro de arquivo, o script interrompe; considere Git LFS.
- Headers preservados byte a byte. Comparacao por SHA-256, tamanho de classes, tamanho herdado, declaracoes de membros, offsets e RVAs anotados.
- O parser reconhece os comentarios legados do repositorio; nao compila C++ nem resolve templates, enums, bitfields ou convencoes de chamada de forma completa. Os RVAs sao apenas candidatos nao verificados. Mudancas de declaracao tambem podem aparecer como mudanca de layout.
- O limite de cobertura de 75% e uma heuristica, nao prova de completude. Se falhar, investigue os logs e assets carregados antes de ajustar --min-header-ratio.
- O checkout original permanece intacto. Nenhum upload e automatico.

## 4. Atualizacao do repositorio e Rust

Revise a comparacao e valide os offsets criticos no cliente real antes de publicar. Crie uma branch de atualizacao com git switch -c sdk/update-<build>. Substitua os arquivos gerados em src e os NamesDump/ObjectsDump antigos pelos equivalentes da pasta sdk do snapshot, removendo apenas arquivos gerados que desapareceram e mantendo README, LICENSE e arquivos manuais. Revise git status e git diff --stat antes de commit/push. Se houver arquivos manuais dentro de src, preserve-os explicitamente.

Para o framework Rust, trate layout-candidates.json como dados de analise, nao como bindings FFI prontos. Exija correspondencia do SHA-256 do executavel e testes de ABI/interop antes de habilitar qualquer integracao nativa. Nao assuma que funcoes anotadas possuem enderecos exclusivos ou estaveis, nem converta diretamente classes C++ com heranca em repr(C).

## 5. Validacao

`py -3 -m unittest discover -s tests -v` executa testes sinteticos do pipeline. Nao valida o funcionamento do backend no jogo real.

Use apenas em uma copia autorizada do jogo e observe os termos aplicaveis antes de redistribuir dumps ou SDKs.
