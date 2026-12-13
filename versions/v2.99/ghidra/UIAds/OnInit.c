// UIAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAds__OnInit (UIAds_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x19e380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnInit(UIAds *__this,GameUIBundle *bundle,void *method)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  GameUI::OnInit((GameUI *)__this,bundle,(void *)0x0);
  if (cRam00e63007 == '\0') {
    func_0x00b9583c(0x12e6,__this,0,extraout_r3,unaff_r4);
    cRam00e63007 = '\x01';
  }
  if (__this != (UIAds *)0x0) {
    __this->mGameUIListener = __this;
    return;
  }
  if (((*(byte *)(_DAT_00e652f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652f4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uRam00000020 = **(undefined4 **)(_DAT_00e652f4 + 0x50);
  return;
}
