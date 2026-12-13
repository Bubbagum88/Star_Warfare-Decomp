// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UITexture__get_premultipliedAlpha (UITexture_o* __this, const MethodInfo* method);
// RVA 0x59ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_premultipliedAlpha(UITexture *__this,void *method)

{
  undefined1 extraout_r0;
  undefined1 uVar1;
  bool bVar2;
  UnityEngine_Texture *pUVar3;
  UIWidget *w;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Shader *pUVar7;
  System_String *__this_00;
  UIWidget *pUVar8;
  void *method_00;
  UnityEngine_Object *y;
  void *method_01;
  void *method_02;
  UnityEngine_Texture **ppUVar9;
  undefined4 unaff_r6;
  undefined8 uVar10;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  UIWidget *pUStack_48;
  UnityEngine_Texture **ppUStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UITexture *pUStack_2c;
  UnityEngine_Object *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c380 == '\0') {
    uVar4 = func_0x00e8f1d0(0x9e);
    *(undefined4 *)PTR_DAT_0127cd38 = uVar4;
    cRam0141c380 = '\x01';
  }
  iVar5 = __this->mPMA;
  if (iVar5 != -1) goto LAB_0005e0a6;
  func_0x00e97d5c(&iStack_18,4,__this);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_14)(iStack_18);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      pUVar7 = UnityEngine.Material::get_shader((UnityEngine_Material *)pUVar6,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) goto LAB_0005e09e;
      pUVar7 = UnityEngine.Material::get_shader((UnityEngine_Material *)pUVar6,(void *)0x0);
      if ((pUVar7 == (UnityEngine_Shader *)0x0) ||
         (__this_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0),
         __this_00 == (System_String *)0x0)) goto LAB_0005e0b0;
      bVar2 = System.String::Contains(__this_00,*(System_String **)PTR_DAT_0127cd38,(void *)0x0);
      if (!bVar2) goto LAB_0005e09e;
      iVar5 = 1;
      goto LAB_0005e0a0;
    }
  }
  else {
LAB_0005e09e:
    iVar5 = 0;
LAB_0005e0a0:
    if (__this != (UITexture *)0x0) {
      __this->mPMA = iVar5;
LAB_0005e0a6:
      return iVar5 == 1;
    }
  }
LAB_0005e0b0:
  pUVar8 = (UIWidget *)func_0x00e899f0();
  uStack_1c = 0x5e0b5;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8[1].mTex,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return (bool)(char)pUVar8[1].mTex;
  }
  pUStack_2c = __this;
  pUStack_28 = pUVar6;
  func_0x00e97d5c(&uStack_34,4,pUVar8);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_30)(uStack_34);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) goto LAB_00044b4e;
  ppUVar9 = (UnityEngine_Texture **)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar6,(void *)0x0);
      pUVar8->mTex = pUVar3;
      goto LAB_00044b4e;
    }
    ppUVar9 = &pUVar8->mTex;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_00044b4e;
    unaff_r6 = 0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(pUVar8->mPanel,pUVar8,(void *)0x0);
    }
    pUVar8->mPanel = (UIPanel *)0x0;
    if (pUVar8->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(pUVar8->mMat,pUVar8->mTex,(void *)0x0);
      bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar8,(void *)0x0);
      if (bVar2) {
        UIWidget::CreatePanel(pUVar8,method_00);
      }
LAB_00044b4e:
      return SUB41(pUVar8->mTex,0);
    }
  }
LAB_00044b54:
  uVar10 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar10 >> 0x20);
  w = (UIWidget *)uVar10;
  uStack_38 = 0x44b59;
  pUStack_48 = pUVar8;
  ppUStack_44 = ppUVar9;
  uStack_40 = unaff_r6;
  ppiStack_3c = &piStack_20;
  func_0x00e97d5c(&uStack_50,4,w);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_4c)(uStack_50);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar3 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,y,(void *)0x0);
    if (!bVar2) {
      return bVar2;
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (w->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(w->mPanel,w,(void *)0x0);
  }
  w->mPanel = (UIPanel *)0x0;
  w->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_50,4,w);
  pUVar6 = (UnityEngine_Object *)(*(code *)*puStack_4c)(uStack_50);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  uVar1 = 0;
  if (bVar2) {
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar8 = (UIWidget *)func_0x00e899f0();
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        UIWidget::CreatePanel(pUVar8,method_02);
      }
      return SUB41(pUVar8->mPanel,0);
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar6,(UnityEngine_Texture *)y,(void *)0x0);
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0);
    uVar1 = 0;
    if (bVar2) {
      UIWidget::CreatePanel(w,method_01);
      uVar1 = extraout_r0;
    }
  }
  return (bool)uVar1;
}
