// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitProps (UserState_o* __this, const MethodInfo* method);
// RVA 0x18355c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitProps(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  ItemFactory *__this_01;
  Item *__this_02;
  void *method_00;
  void *method_01;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9ac == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9ac = '\x01';
  }
  if (__this->itemList != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = 0x51;
    while( true ) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      __this_00 = *(void **)(*(int *)(iVar3 + 0x50) + 0xc);
      if ((int)__this_00 <= iVar4 + -0x51) {
        return;
      }
      __this_01 = ItemFactory::GetInstance(__this_00,(void *)(iVar4 + -0x51));
      if (((__this_01 == (ItemFactory *)0x0) ||
          (__this_02 = ItemFactory::CreateItem(__this_01,(byte)iVar4,method_01),
          __this_02 == (Item *)0x0)) ||
         (Item::LoadConfig(__this_02,method_00), __this->itemList == (void *)0x0)) break;
      func_0x00e97d5c(&uStack_24,0x16);
      (*(code *)*puStack_20)(uStack_24,__this_02);
      iVar4 = iVar4 + 1;
    }
  }
  func_0x00e899f0();
  return;
}
