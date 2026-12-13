// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum_UINumIcon__SetParentEx (UISliderNum_UINumIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x503a24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::SetParentEx(UISliderNum_UINumIcon *__this,void *parent,void *method)

{
  undefined1 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,1,in_cr0,in_cr0,in_cr4);
  *(undefined1 *)((int)method + (int)parent) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
