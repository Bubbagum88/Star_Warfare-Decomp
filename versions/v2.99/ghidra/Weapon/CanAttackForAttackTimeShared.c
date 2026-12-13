// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Weapon__CanAttackForAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4194

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CanAttackForAttackTimeShared(Weapon *__this,void *method)

{
  *(Weapon **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
