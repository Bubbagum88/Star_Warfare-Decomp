// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__get_Accuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_Accuracy(Weapon *__this,void *method)

{
  undefined2 in_r3;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r4);
  *(undefined2 *)method = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
