// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIImageButton__get_isEnabled (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImageButton::get_isEnabled(UIImageButton *__this,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  UnityEngine_Collider *pUVar3;
  uint uVar4;
  UIImageButton *__this_00;
  undefined4 uVar5;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_01;
  UIOrthoCamera *pUVar6;
  void *method_00;
  void **ppvVar7;
  System_String *value;
  UISprite *__this_02;
  UIImageButton *unaff_r6;
  UIImageButton *pUVar8;
  UIImageButton *pUVar9;
  UIImageButton **ppUVar10;
  undefined8 uVar11;
  UIImageButton *pUStack_24;
  UnityEngine_Collider *pUStack_20;
  UIImageButton *pUStack_18;
  undefined4 uStack_14;
  
  pUVar3 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  if (!bVar1) {
    return false;
  }
  if (pUVar3 != (UnityEngine_Collider *)0x0) {
    bVar1 = UnityEngine.Collider::get_enabled(pUVar3,(void *)0x0);
    return bVar1;
  }
  uVar11 = func_0x00e899f0();
  __this_00 = (UIImageButton *)uVar11;
  uStack_14 = (UIImageButton *)(set_isEnabled + 1);
  ppUVar10 = &pUStack_24;
  pUStack_24 = (UIImageButton *)0x0;
  pUVar8 = (UIImageButton *)&pUStack_18;
  pUStack_20 = pUVar3;
  pUStack_18 = (UIImageButton *)((int)register0x00000054 + -8);
  pUVar3 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this_00,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  if (pUVar3 == (UnityEngine_Collider *)0x0) {
    pUVar9 = (UIImageButton *)0x37193;
    __this_00 = (UIImageButton *)func_0x00e899f0();
    unaff_r6 = (UIImageButton *)0x0;
  }
  else {
    bVar1 = UnityEngine.Collider::get_enabled(pUVar3,(void *)0x0);
    uVar4 = (uint)bVar1 ^ (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar4 != 1) {
      return SUB41(uVar4,0);
    }
    UnityEngine.Collider::set_enabled(pUVar3,SUB81((ulonglong)uVar11 >> 0x20,0),(void *)0x0);
    uVar11 = CONCAT44(pUStack_20,pUStack_24);
    ppUVar10 = (UIImageButton **)((int)register0x00000054 + -0x10);
    pUVar8 = pUStack_18;
    pUVar9 = uStack_14;
  }
  ppUVar10[-1] = pUVar9;
  ppUVar10[-2] = pUVar8;
  ppUVar10[-3] = unaff_r6;
  *(undefined8 *)(ppUVar10 + -5) = uVar11;
  if (cRam0141bef4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141bef4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  uVar2 = 0;
  if (bVar1) {
    bVar1 = get_isEnabled(__this_00,method_00);
    __this_02 = __this_00->target;
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      ppvVar7 = &__this_00->normalSprite;
      if (bVar1) {
        ppvVar7 = &__this_00->hoverSprite;
      }
      value = *ppvVar7;
    }
    else {
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      value = __this_00->disabledSprite;
    }
    UISprite::set_spriteName(__this_02,value,(void *)0x0);
    if (__this_00->target == (UISprite *)0x0) {
LAB_0003724c:
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      ppUVar10[-8] = (UIImageButton *)(Awake + 1);
      ppUVar10[-9] = (UIImageButton *)(ppUVar10 + -2);
      ppUVar10[-10] = (UIImageButton *)__this_02;
      ppUVar10[-0xb] = __this_00;
      if (cRam0141bef0 == '\0') {
        uVar5 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar5;
        cRam0141bef0 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar6 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_01,*(void **)PTR_DAT_0127c660);
        __this_01[1].klass = pUVar6;
        return SUB41(pUVar6,0);
      }
      return false;
    }
    func_0x00e97d5c(ppUVar10 + -7,0xb);
    uVar2 = (*ppUVar10[-6]->klass)(ppUVar10[-7]);
  }
  return (bool)uVar2;
}
