// Round - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Round__set_intermission (Round_o* __this, float value, const MethodInfo* method);
// RVA 0x1bf430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Round::set_intermission(Round *__this,float value,void *method)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined4 unaff_r5;
  
  puVar1 = (undefined4 *)((int)method >> 0x20);
  *puVar1 = 0;
  puVar1[1] = method;
  puVar1[2] = in_r3;
  puVar1[3] = puVar1;
  puVar1[4] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
