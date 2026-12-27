# Sharp Display

EuroScope nítido em ecrãs a 125% ou 150%.

[English](README.md) · **Português** · [Descarregar](download) · [Manual em PDF](manual/Sharp-Display-Manual-PT.pdf)

![Sharp Display](images/z-sharp.png)

## Instalar e usar, em resumo

1. Fecha o EuroScope.
2. Abre **Sharp-Display.exe** e carrega em **On**.
3. Abre o EuroScope.

## Introdução

### O que é

O **Sharp Display** desliga o esticar do Windows no EuroScope. Sem ele, num ecrã a 125% ou 150%, as letras ficam desfocadas.

### Para que serve

- Letras nítidas no radar.

### O que é preciso

- O EuroScope 3.2 (Windows) com o pacote da tua vACC a funcionar.

## Instalar

### O que há para descarregar

Está tudo na página do projeto, na pasta [`download`](download). Escolhe **um** destes ficheiros:

| Ficheiro | Para que serve |
|---|---|
| [`Sharp-Display-Setup.exe`](download/Sharp-Display-Setup.exe?raw=true) | Instalador. É a maneira mais fácil. |
| [`Sharp-Display.zip`](download/Sharp-Display.zip?raw=true) | Tudo numa pasta, com este manual e as licenças. |
| [`Sharp-Display.exe`](download/Sharp-Display.exe?raw=true) | O programa, com um botão para ligar e outro para desligar. |
| [`Sharp-Display-On.reg`](download/Sharp-Display-On.reg?raw=true) | Faz o mesmo, sem programa: duplo clique. |
| [`Sharp-Display-Off.reg`](download/Sharp-Display-Off.reg?raw=true) | Volta atrás. |

### Passo a passo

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

## Licença

GPL-3.0: [LICENSE](LICENSE). O trabalho de outras pessoas está em [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). Só para simulação de voo.
