// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleConfig__LoadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x243b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::LoadAssetBundle
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r7;
  int in_r12;
  
  *(int *)((int)&pd->klass + in_r12) = in_r12;
  if ((int)unaff_r7 * 4 < 0 != SCARRY4(in_r12,(int)method >> 0x16)) {
    *(char *)((int)unaff_r7 * 4 + 0x1f) = (char)uRam00000008;
    *unaff_r7 = unaff_r7;
    *unaff_r7 = in_r3;
    unaff_r7[1] = &UNK_00be622c;
    unaff_r7[2] = (int)unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
