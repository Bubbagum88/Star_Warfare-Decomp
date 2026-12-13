// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__Start (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x148010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Start(FrLoadAssetBundleScript *__this,void *method)

{
  void *pvVar1;
  code *pcVar2;
  undefined4 uVar3;
  void *method_00;
  
  if (cRam00e62fd6 == '\0') {
    func_0x00b9583c(0x1270);
    cRam00e62fd6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e712b0,(void *)0x0);
  pvVar1 = LoadGlobalConfig(__this,method_00);
  if (pcRam00e75be4 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c496aa);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c496aa);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75be4 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae3724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75be4)(__this,pvVar1);
  return;
}
