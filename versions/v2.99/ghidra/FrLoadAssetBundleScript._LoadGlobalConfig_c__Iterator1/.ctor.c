// FrLoadAssetBundleScript.<LoadGlobalConfig>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadGlobalConfig_c__Iterator1___ctor (FrLoadAssetBundleScript__LoadGlobalConfig_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1481f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadGlobalConfig>c__Iterator1::_ctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  int *piVar4;
  
  iVar1 = (int)__this >> 0x20;
  while( true ) {
    iVar3 = *unaff_r6;
    piVar4 = unaff_r6 + 2;
    if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = (int *)((int)method << 3);
    if (unaff_r7 == -1) break;
    uVar2 = 0;
    if (unaff_r7 == -1) goto LAB_001589b2;
    *(byte *)(*piVar4 + -0x73) = ~(byte)iVar3;
    iVar1 = iVar3 << 3;
  }
  uVar2 = (int)method << 0x12;
LAB_001589b2:
  *(uint *)method = uVar2 >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
