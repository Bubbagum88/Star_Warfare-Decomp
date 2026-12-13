// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__Awake (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x147f88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Awake(FrLoadAssetBundleScript *__this,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  
  if (cRam00e62fd5 == '\0') {
    func_0x00b9583c(0x1267);
    cRam00e62fd5 = '\x01';
    in_r3 = extraout_r3;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_r3 = extraout_r3_00;
  }
  if (pcRam00e75c28 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c499a1,0,0,in_r3,unaff_r4);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c499a1);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75c28 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c28)(__this);
  return;
}
