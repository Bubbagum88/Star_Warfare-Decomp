// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// CMIGift_o* GameWorld__GetGiftWithId (GameWorld_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x159bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * GameWorld::GetGiftWithId(GameWorld *__this,int id,void *method)

{
  int iVar1;
  CMIGift *pCVar2;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e63028 == '\0') {
    func_0x00b9583c(0x1308);
    cRam00e63028 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->cmiGifts;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  do {
    iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e6893c);
    if (iVar1 == 0) {
      func_0x0097fc48(&uStack_30,_DAT_00e68940);
      pCVar2 = __this->cmiSpecialGift;
      if (pCVar2 == (CMIGift *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = CMIGift::GetId(pCVar2,(void *)0x0);
      if (iVar1 == id) {
        return __this->cmiSpecialGift;
      }
      return (CMIGift *)0x0;
    }
    pCVar2 = (CMIGift *)func_0x0097fd2c(&uStack_30,_DAT_00e68938);
    if (pCVar2 == (CMIGift *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = CMIGift::GetId(pCVar2,(void *)0x0);
  } while (iVar1 != id);
  func_0x0097fc48(&uStack_30,_DAT_00e68940);
  return pCVar2;
}
