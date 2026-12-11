// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void FrAssetBundleConfig__UpdatRrefCount (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, bool positive, const MethodInfo* method);
// RVA 0x243b14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UpdatRrefCount
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,bool positive,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrAssetBundleConfig__UnloadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x243f9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UnloadAssetBundle
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrAssetBundleConfig__ClearRrefCount (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x243fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::ClearRrefCount(FrAssetBundleConfig *__this,void *method)

{
  uint unaff_r6;
  undefined4 in_cr4;
  undefined4 in_cr14;
  
  if ((unaff_r6 & 0x7ffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0,0,5,(int)*(short *)(unaff_r6 * 0x40),in_cr4,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrAssetBundleConfig__LoadRes (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x2443dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::LoadRes(FrAssetBundleConfig *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrAssetBundleConfig__UnloadRes (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x2443e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UnloadRes(FrAssetBundleConfig *__this,void *method)

{
  int iVar1;
  uint unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  iVar1 = ((uint)__this & unaff_r5) * 0x2000;
  while( true ) {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
    coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
    if (iVar1 != 0) break;
    coprocessor_function(0,0xb,0,in_cr10,in_cr8,in_cr1);
    uRam00000014 = *(undefined4 *)(iVar1 + 0x300);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



