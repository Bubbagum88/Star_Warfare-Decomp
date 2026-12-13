// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24512c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::_cctor(void *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined4 in_r3;
  int *unaff_r4;
  int *piVar2;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int in_r12;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  int in_stack_000003a0;
  
  iVar1 = unaff_r6 << 1;
  if ((unaff_r6 & 0x100) == 0) {
    if (((uint)unaff_r7 & 0x40000000) == 0) {
      if (((uint)unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (((uint)unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    if (((uint)unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    while (iVar1 < 0) {
      if (-1 < in_stack_000003a0 << 2) {
        halt_baddata();
      }
      in_r2 = *unaff_r4;
      piVar2 = (int *)unaff_r4[1];
      unaff_r7 = (undefined4 *)unaff_r4[2];
      *(char *)((int)piVar2 + 0x1d) = (char)*(undefined4 *)(iVar1 + 0x5c);
      unaff_r5 = (int)unaff_r7 << 2;
      iVar1 = (int)unaff_r7 * 4 + (in_r12 >> 0x14) >> 0x20;
      unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
      unaff_r4 = piVar2;
    }
    if (in_r2 << 1 < 0 == (bool)in_OV) {
      return;
    }
    *(char *)(unaff_r5 + 0x1f) = (char)unaff_r4[2];
    *unaff_r7 = unaff_r7;
    *unaff_r7 = in_r3;
    unaff_r7[1] = &UNK_00be622c;
    unaff_r7[2] = (int)unaff_r7 << 2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
