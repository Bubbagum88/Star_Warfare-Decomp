// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* GameWorld__GetPlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15ca08

/* WARNING: Removing unreachable block (ram,0x0016cb6c) */
/* WARNING: Removing unreachable block (ram,0x0016cb74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetPlayers(GameWorld *__this,void *method)

{
  void *__this_00;
  int iVar1;
  UnityEngine_Renderer *item;
  LocalPlayer *item_00;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e63037 == '\0') {
    func_0x00b9583c(0x130d);
    cRam00e63037 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654a8);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68de8);
  item_00 = __this->player;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (__this_00,(UnityEngine_Renderer *)item_00,_DAT_00e68dec);
  method_00 = __this->remotePlayerList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e68928), iVar1 != 0) {
    item = (UnityEngine_Renderer *)func_0x0097fd2c(&uStack_30,_DAT_00e68924);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68dec);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e6892c);
  return __this_00;
}
