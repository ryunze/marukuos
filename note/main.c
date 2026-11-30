#include <gtk/gtk.h>

static void activate(GtkApplication *app) {

    GtkWidget *window;

    // menu
    GtkWidget *menu_bar_box;
    GtkWidget *menu_bar;
    GtkWidget *file_item;
    GtkWidget *file_menu;

    window = gtk_application_window_new(app); // init app window

    menu_bar = gtk_menu_bar_new(); // Menu Bar
    file_item = gtk_menu_item_new_with_label("File"); // File Item

    file_menu = gtk_menu_new();

    GtkWidget *new_item = gtk_menu_item_new_with_label("New");

    gtk_menu_shell_append(GTK_MENU_SHELL(file_menu), new_item);

    gtk_menu_item_set_submenu(GTK_MENU_ITEM(file_item), file_menu);
    
    menu_bar_box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 0);
    gtk_menu_shell_append(GTK_MENU_SHELL(menu_bar), file_item); // append item to bar

    gtk_box_pack_start(GTK_BOX(menu_bar_box), menu_bar, FALSE, FALSE, 0); // append menu_bar to menu_bar_box 
    
    gtk_window_set_title(GTK_WINDOW(window), "Note");
    gtk_window_set_default_size(GTK_WINDOW(window), 320, 320);

    gtk_container_add(GTK_CONTAINER(window), menu_bar_box);

    gtk_widget_show_all(window);

}

int main(int argc, char **argv) {
        
    GtkApplication *app;
    int app_status;

    app = gtk_application_new("com.marukuos.note", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);

    app_status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);

    return app_status;

}