// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Item_o* PropsStoreUI__GetItem (PropsStoreUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3243fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * PropsStoreUI::GetItem(PropsStoreUI *__this,int index,void *method)

{
  GameApp *__this_00;
  UserState *__this_01;
  void *pvVar1;
  undefined4 uVar2;
  System_ArgumentOutOfRangeException *__this_02;
  Item *pIVar3;
  int iVar4;
  void *pvStack_24;
  System_ArgumentOutOfRangeException *pSStack_20;
  
  if (cRam00e72a70 == '\0') {
    func_0x00b9583c(0x1ffa);
    cRam00e72a70 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UserState::GetItem(__this_01,(void *)0x0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,index,_DAT_00e68fb8);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
    __this_02 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_02,_DAT_00e6c054,(void *)0x0);
    pIVar3 = (Item *)func_0x00bbf534(__this_02,_DAT_00e6b1fc);
    pSStack_20 = __this_02;
    func_0x00111f0c(&pvStack_24,0);
    pIVar3->klass = pvStack_24;
    return pIVar3;
  }
  iVar4 = *(int *)((int)pvVar1 + 8);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(Item **)(iVar4 + index * 4 + 0x10);
}
