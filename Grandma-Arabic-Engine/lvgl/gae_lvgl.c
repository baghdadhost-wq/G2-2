#include "gae_lvgl.h"
int gae_lvgl_prepare(const char *logical,size_t n,char *out,size_t cap,size_t *outn){
    return gae_process_utf8(logical,n,GAE_DIR_AUTO,out,cap,outn);
}
#ifdef GAE_WITH_LVGL
#include <string.h>
void gae_lvgl_set_label(lv_obj_t *label,const char *logical){
    char buf[512]; size_t ol;
    if(gae_lvgl_prepare(logical,strlen(logical),buf,sizeof buf,&ol)!=GAE_OK) return;
    buf[ol]=0;
    lv_obj_set_style_base_dir(label, LV_BASE_DIR_LTR, 0); /* text already visual-ordered */
    lv_label_set_text(label, buf);
}
#endif
