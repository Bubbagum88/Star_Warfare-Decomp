// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__Update (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14813c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Update(FrLoadAssetBundleScript *__this,void *method)

{
  void *pvVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (__this->m_loading == false) {
    return;
  }
  pvVar1 = LoadRes(__this,method);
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
