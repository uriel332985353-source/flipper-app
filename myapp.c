#include <furi.h>
#include <gui/gui.h>
#include <gui/modules/widget.h>

int32_t myapp(void* p) {
    UNUSED(p);

    Widget* widget = widget_alloc();

    widget_add_string_element(
        widget, 10, 20,
        AlignLeft, AlignTop,
        FontPrimary,
        "HELLO URI 😎"
    );

    while(1) {
        furi_delay_ms(100);
    }
								
    widget_free(widget);
    return 0;
}