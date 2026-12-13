// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__OnRage (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x266fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002782c6) */
/* WARNING: Removing unreachable block (ram,0x00278b22) */
/* WARNING: Removing unreachable block (ram,0x00278b26) */
/* WARNING: Removing unreachable block (ram,0x00278b2a) */
/* WARNING: Removing unreachable block (ram,0x00278b8c) */
/* WARNING: Removing unreachable block (ram,0x00278b1c) */
/* WARNING: Removing unreachable block (ram,0x00278736) */
/* WARNING: Removing unreachable block (ram,0x00278b1e) */
/* WARNING: Removing unreachable block (ram,0x00278bc4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnRage(CoopMantis *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr0;
  
  *(undefined1 *)(in_r3 + 0x1b) = 0x48;
  *(undefined4 *)method = unaff_r5;
  *(int *)((int)method + 4) = unaff_r6;
  *(int *)((int)method + 8) = in_r3;
  *(int *)((int)method + 0xc) = unaff_r7 << 2;
  *(undefined4 *)((int)method + 0x10) = unaff_r5;
  *(short *)((int)method + 0x4e) = (short)__this;
  coprocessor_storelong(0,in_cr0,in_r12 + -0x2ec);
  *(char *)(unaff_r6 + 0x13) = (char)(unaff_r7 << 2);
  do {
  } while( true );
}
