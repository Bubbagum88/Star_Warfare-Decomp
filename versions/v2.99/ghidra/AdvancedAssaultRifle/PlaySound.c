// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__PlaySound (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1ef4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::PlaySound(AdvancedAssaultRifle *__this,void *method)

{
  char cVar1;
  int in_r2;
  int *in_r3;
  undefined4 *puVar2;
  int unaff_r5;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_28 [24];
  
  *(char *)((int)in_r3 + 0x16) = (char)unaff_r7;
  *(char *)(unaff_r5 + 0xb) = (char)in_r3;
  puVar2 = (undefined4 *)((unaff_pc + in_r12) * -0x80000000);
  *puVar2 = unaff_r7;
  *in_r3 = in_r2 + -0xa8;
  in_r3[1] = (int)(puVar2 + 1);
  in_r3[2] = 0x10;
  in_r3[3] = 0;
  cVar1 = (&UNK_003e31cc)[unaff_r5 * 4];
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xe,0xf,5,in_cr15,in_cr1,in_cr14);
  coprocessor_storelong(0xb,in_cr14,unaff_lr);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(undefined2 *)(int)cVar1 = 0;
  coprocessor_load(0,in_cr13,auStack_28);
  puRam00000000 = (undefined2 *)(int)cVar1;
  uRam0000005c = 0;
  uRam00000008 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
