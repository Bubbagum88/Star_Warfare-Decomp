// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyIdle(Mantis *__this,void *method)

{
  undefined4 unaff_r4;
  uint unaff_r7;
  int iVar1;
  undefined4 in_cr0;
  undefined1 auStack_14 [4];
  
  iVar1 = unaff_r7 - 0xe0;
  *(undefined4 *)(iVar1 + (unaff_r7 >> 0x1b)) = unaff_r4;
  *(undefined4 *)(iVar1 * 4 + (unaff_r7 >> 0x1b)) = unaff_r4;
  if (iVar1 * 4 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,auStack_14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
