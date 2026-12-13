// TweenAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenAlpha__Awake (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x429ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::Awake(TweenAlpha *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIPanel *x;
  UIWidget *pUVar3;
  
  if (cRam0141c134 == '\0') {
    uVar2 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar2;
    uVar2 = func_0x00e8e864(0x800000c3);
    *(undefined4 *)PTR_DAT_0127c664 = uVar2;
    cRam0141c134 = '\x01';
  }
  x = (UIPanel *)
      UnityEngine.Component::GetComponent<GUILayer>
                ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = x;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = (UIWidget *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c664);
    __this->mWidget = pUVar3;
    return;
  }
  return;
}
