// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Res2DManager__LoadConfig (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x396614

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadConfig(Res2DManager *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int iVar1;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  iVar1 = (int)((in_r2 >> 0x20) + ((uint)(in_r2 >> 0x20) >> 0x14)) >> 0x20;
  *(int *)in_r2 = in_r2;
  *(undefined4 *)(in_r2 + 4) = in_r3;
  *(uint *)(in_r2 + 8) = unaff_r5;
  *(undefined4 *)(in_r2 + 0xc) = unaff_r7;
  *(int *)(&UNK_003a664c + unaff_r5 * 4) = iVar1;
  coprocessor_load(0,in_cr5,iVar1 + 0x180);
  if ((unaff_r5 & 0x40000000) != 0 && (unaff_r5 & 0x3fffffff) != 0) {
    *(undefined4 *)(unaff_r6 + -0x1a6ff000) = 0xe7cf1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr2,in_cr1,in_cr9);
  iVar1 = unaff_r5 * 0x40;
  *(int *)iVar1 = iVar1;
  *(undefined **)(iVar1 + 4) = &UNK_003a664c;
  *(uint *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(iVar1 + 0xc) = 0x1000;
  return SUB41(*(undefined4 *)(unaff_r8 + 4),0);
}
