// UIAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAds__OnInit (UIAds_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x22905c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnInit(UIAds *__this,GameUIBundle *bundle,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  GameUI::OnInit((GameUI *)__this,bundle,(void *)0x0);
  if (cRam0141ea04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x414,__this,0,extraout_r3,unaff_r4);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141ea04 = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (__this != (UIAds *)0x0) {
    __this->mGameUIListener = __this;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uRam00000024 = **(undefined4 **)(iVar3 + 0x50);
  return;
}
