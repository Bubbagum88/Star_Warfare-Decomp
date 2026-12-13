// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Weapon_o* Player__GetWeapon (Player_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x71934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * Player::GetWeapon(Player *__this,int id,void *method)

{
  int iVar1;
  Weapon *pWVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (__this->weaponList != (void *)0x0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&iStack_20,0x14);
      iVar1 = (*(code *)*puStack_1c)(iStack_20);
      if (iVar1 <= iVar3) {
        return (Weapon *)0x0;
      }
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&iStack_20,0x1f);
      pWVar2 = (Weapon *)(*(code *)*puStack_1c)(iStack_20,iVar3);
      if (pWVar2 == (Weapon *)0x0) break;
      iVar1 = Weapon::get_GunID(pWVar2,(void *)0x0);
      if (iVar1 == id) {
        if (__this->weaponList != (void *)0x0) {
          func_0x00e97d5c(&iStack_20,0x1f);
          pWVar2 = (Weapon *)(*(code *)*puStack_1c)(iStack_20,iVar3);
          return pWVar2;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (__this->weaponList != (void *)0x0);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x759b1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_30,8);
    pWVar2 = (Weapon *)(*(code *)*puStack_2c)(uStack_30);
    return pWVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x759d3;
  ppiStack_38 = &piStack_28;
  if (*(int *)(iVar3 + 0x1c) == 0) {
    func_0x00e899f0();
    return (Weapon *)0x0;
  }
  func_0x00e97d5c(&uStack_40,9);
  pWVar2 = (Weapon *)(*(code *)*puStack_3c)(uStack_40);
  return pWVar2;
}
