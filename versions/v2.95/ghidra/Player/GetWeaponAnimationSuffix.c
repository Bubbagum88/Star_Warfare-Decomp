// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Player__GetWeaponAnimationSuffix (Player_o* __this, const MethodInfo* method);
// RVA 0x719b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetWeaponAnimationSuffix(Player *__this,void *method)

{
  System_String *pSVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_10,8);
    pSVar1 = (System_String *)(*(code *)*uStack_c)(uStack_10);
    return pSVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = 0x759d3;
  iStack_18 = (int)register0x00000054 + -8;
  if (*(int *)(iVar2 + 0x1c) == 0) {
    func_0x00e899f0();
    return (System_String *)0x0;
  }
  func_0x00e97d5c(&uStack_20,9);
  pSVar1 = (System_String *)(*(code *)*puStack_1c)(uStack_20);
  return pSVar1;
}
