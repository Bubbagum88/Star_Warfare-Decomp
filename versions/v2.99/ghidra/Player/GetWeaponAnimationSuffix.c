// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Player__GetWeaponAnimationSuffix (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetWeaponAnimationSuffix(Player *__this,void *method)

{
  System_String *pSVar1;
  Weapon *pWVar2;
  
  pWVar2 = __this->weapon;
  if (pWVar2 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0030b48c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = (System_String *)
           (**(code **)((int)pWVar2->klass + 0xf4))
                     (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xf8));
  return pSVar1;
}
