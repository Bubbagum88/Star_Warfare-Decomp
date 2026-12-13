// TweenFOV - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenFOV__set_fov (TweenFOV_o* __this, float value, const MethodInfo* method);
// RVA 0x19b774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenFOV::set_fov(TweenFOV *__this,float value,void *method)

{
  UnityEngine_Camera *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74c94 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c455f5);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c455f5);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74c94 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0091aa08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c94)(pUVar1,method);
  return;
}
