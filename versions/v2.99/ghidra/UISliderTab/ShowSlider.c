// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__ShowSlider (UISliderTab_o* __this, bool isShow, const MethodInfo* method);
// RVA 0x50e508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::ShowSlider(UISliderTab *__this,bool isShow,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r10;
  
  do {
    *(undefined4 *)(unaff_r6 + (uint)isShow) = unaff_r7;
    *(undefined4 *)(unaff_r10 + 4) = 0x86800010;
  } while( true );
}
