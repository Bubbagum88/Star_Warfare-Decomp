// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitProps (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9c6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitProps(UserState *__this,void *method)

{
  uint uVar1;
  ItemFactory *__this_00;
  Item *__this_01;
  void *pvVar2;
  int iVar3;
  
  uVar1 = (uint)bRam00e72870;
  if (uVar1 == 0) {
    func_0x00b9583c(0x3023);
    uVar1 = 0xba8bc0;
    method = (void *)0x1;
    bRam00e72870 = 1;
  }
  pvVar2 = __this->itemList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e69988);
  iVar3 = 0x51;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0xc) <= iVar3 + -0x51) break;
    __this_00 = ItemFactory::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (ItemFactory *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = ItemFactory::CreateItem(__this_00,(byte)iVar3,(void *)0x0);
    if (__this_01 == (Item *)0x0) {
      func_0x00bbf674();
    }
    Item::LoadConfig(__this_01,(void *)0x0);
    pvVar2 = __this->itemList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar2,(UnityEngine_Renderer *)__this_01,_DAT_00e6998c);
    iVar3 = iVar3 + 1;
  }
  return;
}
