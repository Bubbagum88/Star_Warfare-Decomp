// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Texture_o* UITexture__get_mainTexture (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UITexture::get_mainTexture(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Texture *pUVar3;
  UnityEngine_Texture *extraout_r0;
  UIWidget *pUVar4;
  void *method_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  UnityEngine_Texture **ppUVar5;
  undefined4 unaff_r6;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UITexture *pUStack_30;
  UnityEngine_Texture **ppUStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined1 auStack_14 [4];
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTexture,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return __this->mTexture;
  }
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) goto LAB_00044b4e;
  ppUVar5 = (UnityEngine_Texture **)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
      __this->mTex = pUVar3;
      goto LAB_00044b4e;
    }
    ppUVar5 = &__this->mTex;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00044b4e;
    unaff_r6 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(__this->mPanel,(UIWidget *)__this,(void *)0x0);
    }
    __this->mPanel = (UIPanel *)0x0;
    if (__this->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(__this->mMat,__this->mTex,(void *)0x0);
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
      if (bVar1) {
        UIWidget::CreatePanel((UIWidget *)__this,method_00);
      }
LAB_00044b4e:
      return __this->mTex;
    }
  }
LAB_00044b54:
  uVar6 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar6 >> 0x20);
  pUVar4 = (UIWidget *)uVar6;
  uStack_20 = 0x44b59;
  pUStack_30 = __this;
  ppUStack_2c = ppUVar5;
  uStack_28 = unaff_r6;
  puStack_24 = auStack_14 + 0xc;
  func_0x00e97d5c(&uStack_38,4,pUVar4);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_34)(uStack_38);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,y,(void *)0x0);
    if ((UnityEngine_Texture *)(uint)bVar1 != (UnityEngine_Texture *)0x1) {
      return (UnityEngine_Texture *)(uint)bVar1;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (pUVar4->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
  }
  pUVar4->mPanel = (UIPanel *)0x0;
  pUVar4->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_38,4,pUVar4);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_34)(uStack_38);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar3 = (UnityEngine_Texture *)(uint)bVar1;
  if (pUVar3 == (UnityEngine_Texture *)0x1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar4 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        UIWidget::CreatePanel(pUVar4,method_02);
      }
      return (UnityEngine_Texture *)pUVar4->mPanel;
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar2,(UnityEngine_Texture *)y,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar4,(void *)0x0);
    pUVar3 = (UnityEngine_Texture *)(uint)bVar1;
    if (pUVar3 == (UnityEngine_Texture *)0x1) {
      UIWidget::CreatePanel(pUVar4,method_01);
      pUVar3 = extraout_r0;
    }
  }
  return pUVar3;
}
