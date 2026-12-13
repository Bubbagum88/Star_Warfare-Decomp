// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__Start (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x148010

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Start(FrLoadAssetBundleScript *__this,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  undefined4 in_r3;
  int unaff_lr;
  
  *(int *)(in_r2 + 0xc) = in_r2;
  puVar1 = (undefined4 *)(unaff_lr + ((uint)__this & (uint)method) * 0x1000000 >> 8);
  *(char *)puVar1 = (char)method;
  *puVar1 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
