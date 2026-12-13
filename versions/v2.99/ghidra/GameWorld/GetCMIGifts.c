// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_CMIGift__o* GameWorld__GetCMIGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159074

/* WARNING: Removing unreachable block (ram,0x001691b0) */
/* WARNING: Removing unreachable block (ram,0x001691b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetCMIGifts(GameWorld *__this,void *method)

{
  void *__this_00;
  int iVar1;
  UnityEngine_Renderer *item;
  CMIGift *item_00;
  void *method_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e63022 == '\0') {
    func_0x00b9583c(0x1306);
    cRam00e63022 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6516c);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68a70);
  method_00 = __this->cmiGifts;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e6893c), iVar1 != 0) {
    item = (UnityEngine_Renderer *)func_0x0097fd2c(&uStack_38,_DAT_00e68938);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68a74);
  }
  func_0x0097fc48(&uStack_38,_DAT_00e68940);
  item_00 = __this->cmiSpecialGift;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (__this_00,(UnityEngine_Renderer *)item_00,_DAT_00e68a74);
  return __this_00;
}
