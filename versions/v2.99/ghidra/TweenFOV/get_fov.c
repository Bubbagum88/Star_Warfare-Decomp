// TweenFOV - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float TweenFOV__get_fov (TweenFOV_o* __this, const MethodInfo* method);
// RVA 0x19b748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenFOV::get_fov(TweenFOV *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  float fVar4;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74c90 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c455cf);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c455cf);
      func_0x00bbf534(uVar3,0,extraout_r2,extraout_r3,unaff_r4);
    }
    pcRam00e74c90 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0091a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*pcRam00e74c90)(pUVar1);
  return fVar4;
}
