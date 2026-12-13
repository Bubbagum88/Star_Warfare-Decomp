// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__UnLockEquip (UserState_o* __this, const MethodInfo* method);
// RVA 0x183e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockEquip(UserState *__this,void *method)

{
  byte bVar1;
  Rank *pRVar2;
  int iVar3;
  int iVar4;
  Armor *__this_00;
  Weapon *__this_01;
  void *in_r2;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pRVar2 = GetRank(__this,__this->exp,in_r2);
  if (__this->armorList != (void *)0x0) {
    iVar6 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar6) break;
      if (__this->armorList == (void *)0x0) goto LAB_00187fce;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
      if (iVar3 == 0) goto LAB_00187fce;
      iVar5 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar3);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 <= iVar5) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar3);
        __this_00 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar5);
        if (__this_00 == (Armor *)0x0) goto LAB_00187fce;
        bVar1 = Armor::get_Level(__this_00,(void *)0x0);
        if (bVar1 == 0) {
          bVar1 = Armor::get_UnlockLevel(__this_00,(void *)0x0);
          if (pRVar2 == (Rank *)0x0) goto LAB_00187fce;
          if (bVar1 <= pRVar2->rankID) {
            Armor::set_Level(__this_00,0xf,(void *)0x0);
          }
        }
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
      if (__this->armorList == (void *)0x0) goto LAB_00187fce;
    }
    if (__this->weaponList != (void *)0x0) {
      iVar6 = 0;
      goto LAB_00187f6c;
    }
  }
  goto LAB_00187fce;
  while( true ) {
    func_0x00e97d5c(&uStack_28,0x1f);
    __this_01 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar6);
    if (__this_01 == (Weapon *)0x0) break;
    bVar1 = Weapon::get_Level(__this_01,(void *)0x0);
    if (bVar1 == 0) {
      bVar1 = Weapon::get_UnlockLevel(__this_01,(void *)0x0);
      if (pRVar2 == (Rank *)0x0) break;
      if (bVar1 <= pRVar2->rankID) {
        Weapon::set_Level(__this_01,0xf,(void *)0x0);
      }
    }
    iVar6 = iVar6 + 1;
    if (__this->weaponList == (void *)0x0) break;
LAB_00187f6c:
    func_0x00e97d5c(&uStack_28,0x14);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 <= iVar6) {
      return;
    }
    if (__this->weaponList == (void *)0x0) break;
  }
LAB_00187fce:
  func_0x00e899f0();
  return;
}
