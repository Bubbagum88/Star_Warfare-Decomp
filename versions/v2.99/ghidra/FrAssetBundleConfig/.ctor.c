// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleConfig___ctor (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x243a5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::_ctor(FrAssetBundleConfig *__this,void *method)

{
  int in_r3;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)((int)method + (uint)*(ushort *)(unaff_r7 + in_r3))
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
