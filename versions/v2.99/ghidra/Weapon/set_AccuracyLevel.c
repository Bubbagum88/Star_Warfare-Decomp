// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_AccuracyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d02cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AccuracyLevel(Weapon *__this,int value,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)value = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
