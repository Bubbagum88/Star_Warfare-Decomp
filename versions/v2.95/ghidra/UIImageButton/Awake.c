// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIImageButton__Awake (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::Awake(UIImageButton *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UISprite *pUVar3;
  
  if (cRam0141bef0 == '\0') {
    uVar2 = func_0x00e8e864(0x80000079);
    *(undefined4 *)PTR_DAT_0127c660 = uVar2;
    cRam0141bef0 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = (UISprite *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c660);
    __this->target = pUVar3;
    return;
  }
  return;
}
