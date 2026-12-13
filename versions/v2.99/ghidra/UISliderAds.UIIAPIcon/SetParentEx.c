// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetParentEx (UISliderAds_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x42a774

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetParentEx(UISliderAds_UIIAPIcon *__this,void *parent,void *method)

{
  int unaff_r8;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(UISliderAds_UIIAPIcon **)((int)__this * 2) = __this;
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr6);
  coprocessor_store(0,in_cr8,unaff_r8 + 0xe0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
