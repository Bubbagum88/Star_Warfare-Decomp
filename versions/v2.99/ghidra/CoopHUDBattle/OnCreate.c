// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__OnCreate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x252928

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnCreate(CoopHUDBattle *__this,void *method)

{
  undefined4 *puVar1;
  uint in_r3;
  int unaff_r7;
  
  *(char *)(in_r3 + 3) = (char)__this;
  puVar1 = (undefined4 *)(in_r3 >> 9);
  *puVar1 = 0xe3550000;
  puVar1[1] = unaff_r7 << 2;
  puVar1[2] = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
