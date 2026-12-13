// FrLoadAssetBundleScript.<LoadConfig>c__Iterator2 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadConfig_c__Iterator2___ctor (FrLoadAssetBundleScript__LoadConfig_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x1482ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadConfig>c__Iterator2::_ctor(void *__this,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  undefined4 in_r3;
  int unaff_lr;
  
  *(int *)(in_r2 + 0xc) = in_r2;
  puVar1 = (undefined4 *)(unaff_lr + ((int)__this >> 0x20 & (uint)method) * 0x1000000 >> 8);
  *(char *)puVar1 = (char)method;
  *puVar1 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
