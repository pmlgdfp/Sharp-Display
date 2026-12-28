# Sharp Display

EuroScope nítido em ecrãs a 125% ou 150%.

[English](README.md) · **Português** · [Descarregar](https://github.com/pmlgdfp/Sharp-Display/releases/latest) · [Manual em PDF](manual/Sharp-Display-Manual-PT.pdf)

![Downloads](https://img.shields.io/github/downloads/pmlgdfp/Sharp-Display/total?label=downloads)

![Sharp Display](images/z-sharp.png)

## Instalar e usar, em resumo

1. Descarrega [`Sharp-Display-Quick.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Quick.exe), fecha o EuroScope e dá-lhe dois cliques. Ele instala tudo sozinho.
2. Abre o EuroScope.

Também há o instalador normal, o `.zip` e os ficheiros soltos: está tudo em [Instalar](#instalar).

## Introdução

### O que é

O **Sharp Display** desliga o esticar do Windows no EuroScope. Sem ele, num ecrã a 125% ou 150%, as letras ficam desfocadas.

### Para que serve

- Letras nítidas no radar.

### O que é preciso

- O EuroScope 3.2 (Windows) com o pacote da tua vACC a funcionar.

## Instalar

### O que há para descarregar

Está tudo na página do projeto, nos [Releases](https://github.com/pmlgdfp/Sharp-Display/releases/latest). Escolhe **um** destes ficheiros:

| Ficheiro | Para que serve |
|---|---|
| [`Sharp-Display-Quick.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Quick.exe) | Rápido. Dois cliques e fica pronto: encontra o EuroScope, instala e liga. Com mais dois cliques, tira. |
| [`Sharp-Display-Setup.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Setup.exe) | Normal. Instalador em que escolhes a pasta. |
| [`Sharp-Display.zip`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display.zip) | Tudo numa pasta, com este manual e as licenças. |
| [`Sharp-Display.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display.exe) | O programa, com um botão para ligar e outro para desligar. |
| [`Sharp-Display-On.reg`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-On.reg) | Faz o mesmo, sem programa: duplo clique. |
| [`Sharp-Display-Off.reg`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Off.reg) | Volta atrás. |

### Rápido

1. Fecha o EuroScope.
2. Dá dois cliques em **Sharp-Display-Quick.exe** e aceita o pedido de permissão do Windows. Se o Windows disser «O Windows protegeu o PC», clica em **Mais informações** e depois em **Executar mesmo assim**: o programa não tem uma assinatura paga.
3. Quando disser **Feito**, abre o EuroScope.

> [!TIP]
> Para tirar, abre outra vez o **Sharp-Display-Quick.exe** e responde **Sim**. Se a vACC mandar um pacote novo e a ferramenta deixar de aparecer, abre-o também: volta a ligá-la.

### Normal e à mão

1. Fecha o EuroScope.
2. Abre **Sharp-Display.exe** e carrega em **On**.
3. Abre o EuroScope.

### Tirar

Abre **Sharp-Display.exe** e carrega em **Off**.

## No radar

### À esquerda, esticado pelo Windows. À direita, com o Sharp Display.

![À esquerda, esticado pelo Windows. À direita, com o Sharp Display.](images/z-sharp-numbered.png)

## Passo a passo

### Fazer à mão

1. Botão direito em `EuroScope.exe` > **Propriedades** > **Compatibilidade**.
2. Clica em **Alterar definições de PPP elevado**.
3. Põe o visto em **Substituir o comportamento de dimensionamento de PPP elevado**, escolhe **Aplicação** e carrega em **OK**.

> [!NOTE]
> As janelas ficam um pouco mais pequenas, mas nítidas. Num ecrã a 100% não muda nada.

## Se algo correr mal

| Problema | O que fazer |
|---|---|
| O Windows não deixa abrir o ficheiro. | Botão direito no ficheiro > **Propriedades** > visto em **Desbloquear** > **OK**. |

Se nada disto resolver, abre um **Issue** na página do projeto (https://github.com/pmlgdfp/Sharp-Display/issues).

## Código

O programa está em [`src/sharp.cpp`](src/sharp.cpp). Muda só uma linha do registo do Windows, na conta de quem o abre: `HKCU\Software\Microsoft\Windows NT\CurrentVersion\AppCompatFlags\Layers`.

Os instaladores estão em [`installer`](installer) (NSIS). O [`plugon.cpp`](installer/plugon.cpp) é o que liga os plugins nos perfis do EuroScope.

## Licença

GPL-3.0: [LICENSE](LICENSE). O trabalho de outras pessoas está em [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). Só para simulação de voo.
