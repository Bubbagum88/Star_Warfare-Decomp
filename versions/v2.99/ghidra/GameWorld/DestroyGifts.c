// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__DestroyGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159530

/* WARNING: Removing unreachable block (ram,0x00169638) */
/* WARNING: Removing unreachable block (ram,0x00169640) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGifts(GameWorld *__this,void *method)

{
  int iVar1;
  CMIGift *__this_00;
  void *pvVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e63026 == '\0') {
    func_0x00b9583c(0x1303);
    method = (void *)0x1;
    cRam00e63026 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pvVar2 = __this->cmiGifts;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,pvVar2);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e6893c), iVar1 != 0) {
    __this_00 = (CMIGift *)func_0x0097fd2c(&uStack_30,_DAT_00e68938);
    if (__this_00 == (CMIGift *)0x0) {
      func_0x00bbf674();
    }
    CMIGift::DestroyObj(__this_00,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e68940);
  pvVar2 = __this->cmiGifts;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e68dc4);
  return;
}
