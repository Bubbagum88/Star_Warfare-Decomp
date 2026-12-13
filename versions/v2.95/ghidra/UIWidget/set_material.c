// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__set_material (UIWidget_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x40a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_material(UIWidget *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *trans;
  UIPanel *x;
  UIWidget *pUVar4;
  UnityEngine_Texture *pUVar5;
  UIWidget *w;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Object *y;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  undefined4 *unaff_r4;
  UnityEngine_Texture **ppUVar6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIWidget *pUStack_44;
  UnityEngine_Texture **ppUStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UIWidget *pUStack_28;
  UnityEngine_Material *pUStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mMat,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((!bVar1) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0), !bVar1)) {
LAB_00044a78:
    __this->mPanel = (UIPanel *)0x0;
    __this->mMat = value;
    __this->mTex = (UnityEngine_Texture *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (!bVar1) {
      return;
    }
    if (cRam0141c0e4 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar2;
      cRam0141c0e4 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) &&
       (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0),
       bVar1)) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      __this_00 = *(void **)PTR_DAT_0127c7d4;
      method_05 = extraout_r2;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00e97f1c();
        method_05 = extraout_r2_00;
      }
      bVar1 = NGUITools::GetActive(__this_00,go,method_05);
      if (bVar1) {
        func_0x00e97d5c(&uStack_18,4,__this);
        pUVar3 = (UnityEngine_Object *)(*(code *)*unaff_r4)(uStack_18);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          trans = get_cachedTransform(__this,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          x = UIPanel::Find((void *)0x0,trans,(void *)0x0);
          __this->mPanel = x;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            CheckLayer(__this,method_01);
            if (__this->mPanel == (UIPanel *)0x0) {
              func_0x00e899f0();
              return;
            }
            UIPanel::AddWidget(__this->mPanel,__this,(void *)0x0);
            __this->mChanged = true;
          }
        }
      }
    }
    return;
  }
  if (__this->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
    goto LAB_00044a78;
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  uStack_18 = 0x44a9f;
  uStack_20 = 0;
  pUStack_28 = __this;
  pUStack_24 = value;
  iStack_1c = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_30,4,pUVar4);
  pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_2c)(uStack_30);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  ppUVar6 = (UnityEngine_Texture **)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    pUVar5 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar3,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar5 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar3,(void *)0x0);
      pUVar4->mTex = pUVar5;
      return;
    }
    ppUVar6 = &pUVar4->mTex;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)*ppUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar4->mPanel == (UIPanel *)0x0) goto LAB_00044b54;
      UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
    }
    pUVar4->mPanel = (UIPanel *)0x0;
    if (pUVar4->mMat != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTexture(pUVar4->mMat,pUVar4->mTex,(void *)0x0);
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar4,(void *)0x0);
      if (bVar1) {
        CreatePanel(pUVar4,method_02);
      }
      return;
    }
  }
LAB_00044b54:
  uVar7 = func_0x00e899f0();
  y = (UnityEngine_Object *)((ulonglong)uVar7 >> 0x20);
  w = (UIWidget *)uVar7;
  uStack_34 = 0x44b59;
  uStack_3c = 0;
  pUStack_44 = pUVar4;
  ppUStack_40 = ppUVar6;
  piStack_38 = &iStack_1c;
  func_0x00e97d5c(&uStack_4c,4,w);
  pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_48)(uStack_4c);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    pUVar5 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar3,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,y,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (w->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(w->mPanel,w,(void *)0x0);
  }
  w->mPanel = (UIPanel *)0x0;
  w->mTex = (UnityEngine_Texture *)y;
  func_0x00e97d5c(&uStack_4c,4,w);
  pUVar3 = (UnityEngine_Object *)(*(code *)*puStack_48)(uStack_4c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pUVar3 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      pUVar4 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        CreatePanel(pUVar4,method_04);
      }
      return;
    }
    UnityEngine.Material::set_mainTexture
              ((UnityEngine_Material *)pUVar3,(UnityEngine_Texture *)y,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0);
    if (bVar1) {
      CreatePanel(w,method_03);
    }
  }
  return;
}
