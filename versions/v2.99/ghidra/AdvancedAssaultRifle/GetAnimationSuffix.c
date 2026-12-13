// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AdvancedAssaultRifle__GetAnimationSuffix (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedAssaultRifle::GetAnimationSuffix(AdvancedAssaultRifle *__this,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_pc;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  uVar1 = unaff_pc + (uint)(*(byte *)(unaff_r5 * 4 + 0xc) >> 1);
  coprocessor_load(0,in_cr13,&uStack00000000);
  iVar2 = (unaff_r6 >> 2) * 2;
  *(int *)iVar2 = iVar2;
  *(uint *)(iVar2 + 4) = unaff_pc + ((uint)(unaff_r7 <= uVar1) << 0x1f | unaff_r6 >> 3);
  *(uint *)(iVar2 + 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
