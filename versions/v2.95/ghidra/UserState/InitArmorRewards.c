// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x183a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmorRewards(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  ArmorRewards *__this_00;
  int id;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2a9);
    *(undefined4 *)PTR_DAT_0127e1c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9b4 = '\x01';
  }
  if (__this->armorRewardList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127e1c8;
    puVar1 = PTR_DAT_0127cb44;
    id = 0;
    while( true ) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 0x30) <= id) {
        return;
      }
      __this_00 = (ArmorRewards *)func_0x00e919f4(*(undefined4 *)puVar2);
      ArmorRewards::_ctor(__this_00,id,(void *)0x0);
      if ((__this_00 == (ArmorRewards *)0x0) ||
         (ArmorRewards::LoadConfig(__this_00,(void *)0x0), __this->armorRewardList == (void *)0x0))
      break;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_00);
      id = id + 1;
    }
  }
  func_0x00e899f0();
  return;
}
