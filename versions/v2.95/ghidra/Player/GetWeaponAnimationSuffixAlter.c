// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Player__GetWeaponAnimationSuffixAlter (Player_o* __this, const MethodInfo* method);
// RVA 0x719d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetWeaponAnimationSuffixAlter(Player *__this,void *method)

{
  System_String *pSVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->weapon == (Weapon *)0x0) {
    func_0x00e899f0();
    return (System_String *)0x0;
  }
  func_0x00e97d5c(&uStack_10,9);
  pSVar1 = (System_String *)(*(code *)*puStack_c)(uStack_10);
  return pSVar1;
}
