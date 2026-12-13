// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_Accuracy (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0x2d03c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Accuracy(Weapon *__this,float value,void *method)

{
  int *in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr1;
  
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *(short *)(((uint)(unaff_r4 >> 2) >> 8) + 6) = (short)(unaff_r6 << 2);
  *in_r2 = unaff_r6 << 2;
  in_r2[1] = unaff_r6;
  in_r2[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
