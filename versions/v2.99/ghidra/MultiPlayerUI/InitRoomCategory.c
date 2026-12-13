// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__InitRoomCategory (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a9668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::InitRoomCategory(MultiPlayerUI *__this,void *method)

{
  UIScroller *unaff_r4;
  UISliderTab *__this_00;
  int unaff_r6;
  float in_s0;
  
  UIScroller::set_DeltaTime(unaff_r4,in_s0,(void *)((uint)method & 0xffff | 0x3c830000));
  __this_00 = *(UISliderTab **)(unaff_r6 + 0x50);
  if (__this_00 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(__this_00,0,(void *)0x0);
  *(undefined1 *)(unaff_r6 + 0x54) = 0;
  return;
}
