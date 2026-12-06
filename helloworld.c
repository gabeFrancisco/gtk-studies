/* ***************** Começando do zero ********************** */

#include "glib-object.h"
#include <gtk/gtk.h>
#include <stdio.h>

static void hello(GtkWidget *widget, gpointer data){
  g_print("Hello world! God bless you!");
}

static void activate(GtkApplication *app, gpointer user_data){
  GtkWidget *window;
  GtkWidget *button;
  GtkWidget *box;
  
  //variável principal da janela
  window = gtk_application_window_new(app);

  //setando o título da janela
  gtk_window_set_title(GTK_WINDOW(window), "EasyX64");

  //setando o tamanho. Por padrão, a janela pode ser redimensionada
  gtk_window_set_default_size(GTK_WINDOW(window), 200, 200);

  box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 0);
  gtk_widget_set_halign(box, GTK_ALIGN_CENTER);
  gtk_widget_set_valign(box, GTK_ALIGN_CENTER);

  gtk_window_set_child(GTK_WINDOW(window), box);

  button = gtk_button_new_with_label("Click me!");

  g_signal_connect(button, "clicked", G_CALLBACK(hello), NULL);
  g_signal_connect_swapped(button, "clicked", G_CALLBACK(gtk_window_destroy), window);

  gtk_box_append(GTK_BOX(box), button);

  gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv){
  GtkApplication *app;
  int status;

  app = gtk_application_new("com.gabrielfrank.easyx64", G_APPLICATION_DEFAULT_FLAGS);
  g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);
  status = g_application_run(G_APPLICATION(app), argc, argv);
  g_object_unref(app);

  return status;
}
