// ShaderQuality - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShaderQuality__Update (ShaderQuality_o* __this, const MethodInfo* method);
// RVA 0x1d0958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShaderQuality::Update(ShaderQuality *__this,void *method)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  iVar1 = UnityEngine.QualitySettings::GetQualityLevel((void *)0x0,(void *)0x0);
  iVar1 = iVar1 * 100 + 100;
  if (__this->mCurrent == iVar1) {
    return;
  }
  __this->mCurrent = iVar1;
  if (pcRam00e75df0 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4aee5,0,0,extraout_r3,unaff_r4);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4aee5);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75df0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00aef608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75df0)(iVar1);
  return;
}
