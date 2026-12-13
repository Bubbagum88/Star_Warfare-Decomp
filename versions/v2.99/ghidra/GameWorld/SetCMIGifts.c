// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__SetCMIGifts (GameWorld_o* __this, System_Collections_Generic_List_CMIGift__o* gifts, const MethodInfo* method);
// RVA 0x1593f8

/* WARNING: Removing unreachable block (ram,0x001694f8) */
/* WARNING: Removing unreachable block (ram,0x00169500) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMIGifts(GameWorld *__this,void *gifts,void *method)

{
  int iVar1;
  CMIGift *gift;
  void *method_00;
  void *method_01;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  method_00 = gifts;
  if (cRam00e63024 == '\0') {
    func_0x00b9583c(0x1316);
    method_00 = (void *)0x1;
    cRam00e63024 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  DestroyGifts(__this,method_00);
  if (gifts == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,gifts);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e6893c), iVar1 != 0) {
    gift = (CMIGift *)func_0x0097fd2c(&uStack_28,_DAT_00e68938);
    CreateCMIGift(__this,gift,method_01);
  }
  func_0x0097fc48(&uStack_28,_DAT_00e68940);
  return;
}
