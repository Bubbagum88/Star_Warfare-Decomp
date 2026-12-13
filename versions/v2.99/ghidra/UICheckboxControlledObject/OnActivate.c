// UICheckboxControlledObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckboxControlledObject__OnActivate (UICheckboxControlledObject_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x497d94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledObject::OnActivate
               (UICheckboxControlledObject *__this,bool isActive,void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  UICamera *__this_00;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *t;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 uVar7;
  UIPanel *__this_01;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r3;
  void *extraout_r3_00;
  UnityEngine_Component *__this_02;
  int iVar8;
  UIWidget *__this_03;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar9;
  uint uVar10;
  uint uVar11;
  
  if (cRam00e72ef3 == '\0') {
    func_0x00b9583c(0x2c10);
    cRam00e72ef3 = '\x01';
  }
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = __this->inverse;
  pUVar9 = __this->target;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  NGUITools::SetActive((void *)0x0,pUVar9,(bVar1 != false) != isActive,(void *)0x0);
  __this_01 = (UIPanel *)NGUITools::FindInParents<UIInput>((void *)0x0,__this->target,_DAT_00e694a4)
  ;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this_01 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72dd9 == '\0') {
      func_0x00b9583c(0x2db5,0);
      cRam00e72dd9 = '\x01';
    }
    pvVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                       ((UnityEngine_Component *)__this_01,_DAT_00e690f8);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = *(uint *)((int)pvVar6 + 0xc);
    if (0 < (int)uVar11) {
      uVar10 = 0;
      do {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar10) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        __this_03 = *(UIWidget **)((int)pvVar6 + uVar10 * 4 + 0x10);
        if (__this_03 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        UIWidget::Update(__this_03,(void *)0x0);
        uVar10 = uVar10 + 1;
      } while (uVar11 != uVar10);
    }
    if (cRam00e72dd8 == '\0') {
      func_0x00b9583c(0x2db2);
      cRam00e72dd8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    __this_01->mUpdateTime = extraout_r0;
    UIPanel::UpdateTransformMatrix(__this_01,method_00);
    UIPanel::UpdateTransforms(__this_01,method_01);
    iVar8 = __this_01->mLayer;
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    pvVar6 = extraout_r1;
    if (iVar8 != iVar2) {
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0)
      ;
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      __this_01->mLayer = iVar8;
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = UICamera::FindCameraForLayer((void *)0x0,iVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this_00 == (UICamera *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UICamera::get_cachedCamera(__this_00,(void *)0x0);
        pvVar6 = extraout_r1_00;
      }
      else {
        iVar8 = __this_01->mLayer;
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar3 = NGUITools::FindCameraForLayer((void *)0x0,iVar8,(void *)0x0);
        pvVar6 = extraout_r1_01;
      }
      if (__this_01 == (UIPanel *)0x0) {
        func_0x00bbf674();
        pvVar6 = extraout_r1_02;
      }
      __this_01->mCam = pUVar3;
      t = UIPanel::get_cachedTransform(__this_01,pvVar6);
      iVar8 = __this_01->mLayer;
      pvVar6 = _DAT_00e65c44;
      pvVar4 = extraout_r3;
      if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
        pvVar6 = (void *)func_0x00ba83b8();
        pvVar4 = extraout_r3_00;
      }
      UIPanel::SetChildLayer(pvVar6,t,iVar8,pvVar4);
      pvVar4 = UIPanel::get_drawCalls(__this_01,method_02);
      pvVar6 = extraout_r1_03;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
        pvVar6 = extraout_r1_04;
      }
      uVar11 = *(uint *)((int)pvVar4 + 0xc);
      if (0 < (int)uVar11) {
        uVar10 = 0;
        do {
          pvVar6 = __this_01->mDrawCalls;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar8 = *(int *)((int)pvVar6 + 8);
          if (iVar8 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar10) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          __this_02 = *(UnityEngine_Component **)(iVar8 + uVar10 * 4 + 0x10);
          if (__this_02 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          iVar8 = __this_01->mLayer;
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::set_layer(pUVar9,iVar8,(void *)0x0);
          uVar10 = uVar10 + 1;
          pvVar6 = extraout_r1_05;
        } while (uVar11 != uVar10);
      }
    }
    UIPanel::UpdateWidgets(__this_01,pvVar6);
    pvVar6 = extraout_r1_06;
    pvVar4 = extraout_r2;
    if (__this_01->mDepthChanged != false) {
      __this_01->mDepthChanged = false;
      pvVar6 = __this_01->mWidgets;
      if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar4 = _DAT_00e696f4;
      if (*(int *)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8) == 0) {
        pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e65ce4);
        System.Comparison<UpdateManager.UpdateEntry>::_ctor(pvVar5,(void *)0x0,pvVar4,_DAT_00e696f8)
        ;
        if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        *(void **)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8) = pvVar5;
      }
      if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar4 = *(void **)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      BetterList<UIWidget>::Sort(pvVar6,pvVar4,_DAT_00e696fc);
      pvVar6 = extraout_r1_07;
      pvVar4 = extraout_r2_00;
    }
    pvVar5 = __this_01->mChanged;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
      pvVar6 = extraout_r1_08;
      pvVar4 = extraout_r2_01;
    }
    uVar11 = *(uint *)((int)pvVar5 + 0xc);
    if (0 < (int)uVar11) {
      uVar10 = 0;
      do {
        pvVar6 = __this_01->mChanged;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
          pvVar4 = extraout_r2_02;
        }
        iVar8 = *(int *)((int)pvVar6 + 8);
        if (iVar8 == 0) {
          func_0x00bbf674();
          pvVar4 = extraout_r2_03;
        }
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          pvVar4 = extraout_r2_04;
        }
        UIPanel::Fill(__this_01,*(UnityEngine_Material **)(iVar8 + uVar10 * 4 + 0x10),pvVar4);
        uVar10 = uVar10 + 1;
        pvVar6 = extraout_r1_09;
        pvVar4 = extraout_r2_05;
      } while (uVar11 != uVar10);
    }
    UIPanel::UpdateDrawcalls(__this_01,pvVar6);
    pvVar6 = __this_01->mChanged;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    BetterList<UINode>::Clear(pvVar6,_DAT_00e696d8);
    __this_01->mRebuildAll = false;
    return;
  }
  return;
}
