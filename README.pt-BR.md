# Hogwarts Legacy SDK

[English](README.md) | [Guia do importador](docs/UE4SS-IMPORT.md)

Snapshots versionados de reflection para desenvolvimento local de mods do Hogwarts Legacy e integração com o [TK Framework](https://github.com/LeoTKBR/tk-framework).

## SDK atual

| Campo | Valor |
| --- | --- |
| Build do jogo | **2206568** (informada pelo mantenedor) |
| Extração | UE4SS 4.0.0, Windows / Epic Games |
| Headers | 2.849 arquivos CXX .hpp |
| Object Dump | 3 partes de texto |
| SHA-256 do executável | `c810361c0683eb8214e891aa582406aed8d1fe5a5fa1780063f04b431d83c9b1` |
| Validação em runtime / ABI | Pendente |
| JMAP / SDK nativo gerado | Incluídos; JMAP armazenado em RAR |

Consulte [SDK/2206568](SDK/2206568). O manifesto original foi preservado; a build foi informada pelo mantenedor e não foi determinada de forma independente pelo hash. O formato nativo não substitui diretamente o SDK legado.

## Organização

- `SDK/2206568/` — snapshot nativo e manifesto.
- `SDK/legacy/` — headers e dumps originais, build desconhecida.
- `tools/updater/` — importador Python e interface com proteção de recursos.
- `tools/vendor/ue4ss-4.0.0/` — distribuição enviada pelo mantenedor; confira a origem oficial antes de usar.
- `docs/` — documentação.
- `AGENTS.md`, `.agents/skills/` — instruções para agentes de desenvolvimento.
- `.github/workflows/` — testes e verificação de integridade.

## Início rápido (Windows)

Instale Python 3.10+ com Tkinter. Com o UE4SS confiável instalado, carregue um personagem e pressione Ctrl+J e Ctrl+H individualmente. Após a conclusão dos dumps, feche o jogo e execute no repositório:

```powershell
py -3 .\update_sdk.py
```

Selecione a pasta ue4ss instalada, informe a build se conhecida e importe. A interface escura verifica arquivos, monitora a RAM, reduz o ritmo de leitura e pode pausar por falta de memória. O SDK publicado nunca é sobrescrito. Use `--help` para opções de terminal.

Verifique o snapshot publicado (integridade de arquivos, não ABI):

```powershell
py -3 .\tools\verify_snapshot.py .\SDK\2206568
```

## Segurança e compatibilidade

O updater importa arquivos offline, não injeta código, não instala DLLs, não executa dumpers automaticamente pela interface e não controla o consumo de RAM do jogo. As travas são cooperativas. Não force o carregamento de todos os assets. Não utilize offsets não verificados em FFI de produção.

O SDK legado permanece disponível para comparação. Consumidores antigos precisam apontar para SDK/legacy/src ou fixar o commit anterior. A licença existente foi preservada; componentes de terceiros mantêm suas licenças originais. Dados e marcas do jogo pertencem aos respectivos titulares.

### Interface desktop

O updater possui abas Visão geral, Importação, Validação, Atividade e Configurações, troca imediata PT-BR / EN-US, temas claro/escuro e dicas contextuais por hover ou foco. O diagnóstico confirma presença de arquivos; a validação compara SHA-256 e tamanho com o manifesto. Use Abrir UE4SS / SDK Generator para acessar a interface nativa e gerar os dumps manualmente. O importador não realiza validação de runtime/ABI nem gera os dumps sozinho.

### JMAP compactado e teste local em runtime

O manifesto original permanece como referência. O verificador lê o único JMAP dentro do RAR via libarchive (`tar.exe` no Windows, `bsdtar` no Linux), compara tamanho e SHA-256 descompactados e não extrai por padrão. Use `--extract-jmap-to` para materializar o JMAP validado fora do snapshot. Execute `py -3 .\tools\runtime_test.py` para a comparação estática CXX/nativa e consulte o [teste local](docs/RUNTIME-TEST.md). A validação de runtime/ABI continua pendente.

### Validação expandida (experimental)

O mantenedor relatou sucesso no smoke test local de dois offsets, escrita temporária e restauração. A validação completa da ABI continua pendente. Consulte o [TKSDKValidator](docs/SDK-VALIDATOR.md) para testes somente leitura, relatórios JSON e probes C++/Rust offline. Os novos testes ainda exigem execução local.

Fase I: mantenedor reportou 14 PASS, 0 FAIL, 5 SKIP em 2026-12-17. Fase II adiciona probes de atributos, transform e containers e amplia o teste C++/Rust de layout matemático; execução local ainda pendente. Vida máxima e invalidação real de objetos não estão validadas.

Fase II: 20 PASS, 0 FAIL, 2 SKIP relatados pelo mantenedor. Fase III: 26 casos, monitor limitado e contrato C/Rust offline. Veja [guia](docs/SDK-VALIDATOR.md). Runtime da Fase III e ABI nativa do jogo ainda pendentes.

Fase III: mantenedor reportou 24 PASS, 0 FAIL, 2 SKIP e monitor 20/20. Fase IV: captura F12 por reflection, leitor Rust com C ABI e adaptador C++ experimental. Consulte [guia da Fase IV](tools/native_bridge/PHASE-IV.md). ABI nativa e execução da Fase IV pendentes.

Fase IV-B: sete capturas relatadas pelo mantenedor, replay Rust/C++ e script de testes, host UE4SS experimental com comparação opcional F10. Consulte [guia](tools/native_bridge/PHASE-IV-B.md). Compilação e execução do host nativo ainda pendentes.

Fase IV-B: bridge portátil aprovado no Windows (C++ 1/1, Rust 11/11 e consumo do log real). Fase IV-C: [compilação do host nativo com UE4SS fixado](tools/native_bridge/PHASE-IV-C.md), sem instalação automática. ABI nativa em runtime pendente.

Fase IV-C: compilação do UE4SS relatada como bem-sucedida; seis asserts do layout de movimento falharam. Modo `-DiagnoseLayout` mede divergências sem liberar a instalação do host. Veja [diagnóstico](tools/native_bridge/PHASE-IV-C.md#layout-mismatch-investigation).

Diagnóstico IV-C: leitura dos valores compilados diretamente do arquivo COFF, sem carregar UE4SS.dll. A validação estrita permanece bloqueante.

Fase IV-C: diagnóstico COFF confirmou ausência da base UObject de 0x28 bytes na cadeia de movimento. Overlay candidato de dois headers gerado fora do snapshot; validação MSVC e ABI em runtime ainda pendentes.

Auditoria estrutural somente leitura: [guia](docs/SDK-AUDIT.md). Inventário e comparação de metadados dos headers; não equivale a validação de ABI.

Auditoria estrutural v2: cobertura de headers com `#pragma pack`, nomes de Blueprint não resolvidos e distinção de tamanho alinhado/não alinhado. Contagens são candidatos, não falhas de ABI confirmadas.

Auditoria IV-C: `-CompareRoots` compara uma amostra de headers originais com overlay experimental isolado via COFF; não libera instalação.

Auditoria IV-C: `-CompareRootBatch` mede candidatos de herança em lotes isolados, confrontando os asserts originais, sem alterar o SDK nem instalar o host.
