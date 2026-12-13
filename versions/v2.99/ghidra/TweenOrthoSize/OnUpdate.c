// TweenOrthoSize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenOrthoSize__OnUpdate (TweenOrthoSize_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19ba24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::OnUpdate(TweenOrthoSize *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Camera *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  void *method_00;
  float fVar4;
  float fVar5;
  
  method_00 = (void *)(uint)isFinished;
  pUVar1 = get_cachedCamera(__this,method_00);
  fVar4 = __this->from;
  fVar5 = __this->to;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74cac == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4570b);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4570b);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74cac = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0091acd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74cac)(pUVar1,(1.0 - (float)method_00) * fVar4 + fVar5 * (float)method_00);
  return;
}
