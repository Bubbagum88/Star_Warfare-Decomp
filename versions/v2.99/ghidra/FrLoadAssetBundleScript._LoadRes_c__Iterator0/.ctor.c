// FrLoadAssetBundleScript.<LoadRes>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadRes_c__Iterator0___ctor (FrLoadAssetBundleScript__LoadRes_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x1481f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadRes>c__Iterator0::_ctor(void *__this,void *method)

{
  uint uVar1;
  uint in_r2;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar2;
  
  while( true ) {
    uVar1 = in_r2 & 0x1fffffff;
    in_r2 = *unaff_r6;
    puVar2 = unaff_r6 + 2;
    if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = (uint *)((int)method << 3);
    if (unaff_r7 == -1) break;
    uVar1 = 0;
    if (unaff_r7 == -1) goto LAB_001589b2;
    *(byte *)(*puVar2 - 0x73) = ~(byte)in_r2;
  }
  uVar1 = (int)method << 0x12;
LAB_001589b2:
  *(uint *)method = uVar1 >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
