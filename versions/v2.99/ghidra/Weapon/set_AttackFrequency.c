// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_AttackFrequency (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0x2d2a78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AttackFrequency(Weapon *__this,float value,void *method)

{
  int in_r3;
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_r7;
  
  puVar1 = (undefined4 *)(unaff_r7 * 4);
  if ((int)puVar1 < 0 == SBORROW4(in_r3 >> 2,in_r3 >> 2)) {
    *puVar1 = 0;
    *(char *)(unaff_r5 + 0x19) = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRamc69823e0 = 0xe34c11f0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
