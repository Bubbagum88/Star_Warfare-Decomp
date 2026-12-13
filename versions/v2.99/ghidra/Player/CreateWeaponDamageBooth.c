// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__CreateWeaponDamageBooth (Player_o* __this, const MethodInfo* method);
// RVA 0x300040

/* WARNING: Removing unreachable block (ram,0x00310150) */
/* WARNING: Removing unreachable block (ram,0x00310158) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateWeaponDamageBooth(Player *__this,void *method)

{
  int iVar1;
  int *piVar2;
  void *method_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e729c8 == '\0') {
    func_0x00b9583c(0x1efe);
    method = (void *)0x1;
    cRam00e729c8 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  method_00 = __this->weaponList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e689b0), iVar1 != 0) {
    piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e689a8);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar2 + 0x11c))(piVar2,*(undefined4 *)(*piVar2 + 0x120));
  }
  func_0x0097fc48(&uStack_28,_DAT_00e689b4);
  return;
}
