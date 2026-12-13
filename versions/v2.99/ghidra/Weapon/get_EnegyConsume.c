// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Weapon__get_EnegyConsume (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_EnegyConsume(Weapon *__this,void *method)

{
  *(Weapon **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
