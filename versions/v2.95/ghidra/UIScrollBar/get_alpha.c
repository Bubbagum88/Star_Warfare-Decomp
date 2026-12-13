// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIScrollBar__get_alpha (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x32574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_alpha(UIScrollBar *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  undefined4 uVar3;
  float fVar4;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mFG;
    if (pUVar2 != (UISprite *)0x0) goto LAB_000365a6;
    func_0x00e899f0();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return 0.0;
  }
  pUVar2 = __this->mBG;
  if (pUVar2 == (UISprite *)0x0) {
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar4 = (float)(*pcRam014249f4)(uVar3);
    return fVar4;
  }
LAB_000365a6:
  return (pUVar2->mColor).a;
}
