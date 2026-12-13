// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float AdvancedAssaultRifle__GetDamageAfterBoothByArmor (AdvancedAssaultRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3d1d50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedAssaultRifle::GetDamageAfterBoothByArmor
                (AdvancedAssaultRifle *__this,PlayerSkill *skill,void *method)

{
  char cVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 *unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_a8 [128];
  
  *unaff_pc = method;
  unaff_pc[1] = in_r3;
  unaff_pc[2] = 0xee280a00;
  unaff_pc[3] = unaff_r5;
  unaff_pc[4] = (int)skill * 2;
  iVar2 = (int)skill * 2 >> 0xe;
  uVar3 = in_r3[1];
  software_interrupt(0x6a);
  *in_r3 = unaff_pc;
  in_r3[1] = 0xee280a00;
  in_r3[2] = unaff_r5;
  in_r3[3] = iVar2;
  cVar1 = (&UNK_003e31cc)[iVar2];
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xe,0xf,5,in_cr15,in_cr1,in_cr14);
  coprocessor_storelong(0xb,in_cr14,uVar3);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(short *)((int)cVar1 + iVar2 * 0x8000) = (short)(iVar2 * 0x8000);
  coprocessor_load(0,in_cr13,auStack_a8 + 0x80);
  *(int *)(iVar2 * 0x400000) = (int)cVar1;
  *(undefined4 *)(iVar2 * 0x20000 + 0x5c) = 0;
  uRam00000008 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
