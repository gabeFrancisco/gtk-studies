## Estudos de interfaces gráficas nativas com GTK

Comando de compilação:
```shell
gcc $(pkg-config --cflags gtk4) -o hello-world-gtk hello-world-gtk.c $(pkg-config --libs gtk4)
```
