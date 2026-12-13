// UICheckboxControlledObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckboxControlledObject__OnEnable (UICheckboxControlledObject_o* __this, const MethodInfo* method);
// RVA 0x497ccc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledObject::OnEnable(UICheckboxControlledObject *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  float extraout_r0;
  int iVar3;
  UICamera *__this_00;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Transform *t;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 uVar8;
  UISprite *x;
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
  int iVar9;
  UIWidget *__this_03;
  UnityEngine_Object *x_00;
  UnityEngine_GameObject *pUVar10;
  uint uVar11;
  uint uVar12;
  
  if (cRam00e72ef2 == '\0') {
    func_0x00b9583c(0x2c11);
    cRam00e72ef2 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e694f8);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = *(byte *)((int)&x->mTrans + 1);
  if (cRam00e72ef3 == '\0') {
    func_0x00b9583c(0x2c10);
    cRam00e72ef3 = '\x01';
  }
  x_00 = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    bVar2 = __this->inverse;
    pUVar10 = __this->target;
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    NGUITools::SetActive((void *)0x0,pUVar10,(bool)(bVar2 != false ^ bVar1),(void *)0x0);
    __this_01 = (UIPanel *)
                NGUITools::FindInParents<UIInput>((void *)0x0,__this->target,_DAT_00e694a4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (__this_01 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72dd9 == '\0') {
        func_0x00b9583c(0x2db5,0);
        cRam00e72dd9 = '\x01';
      }
      pvVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)__this_01,_DAT_00e690f8);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar12 = *(uint *)((int)pvVar7 + 0xc);
      if (0 < (int)uVar12) {
        uVar11 = 0;
        do {
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar11) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          __this_03 = *(UIWidget **)((int)pvVar7 + uVar11 * 4 + 0x10);
          if (__this_03 == (UIWidget *)0x0) {
            func_0x00bbf674();
          }
          UIWidget::Update(__this_03,(void *)0x0);
          uVar11 = uVar11 + 1;
        } while (uVar12 != uVar11);
      }
      if (cRam00e72dd8 == '\0') {
        func_0x00b9583c(0x2db2);
        cRam00e72dd8 = '\x01';
      }
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      __this_01->mUpdateTime = extraout_r0;
      UIPanel::UpdateTransformMatrix(__this_01,method_00);
      UIPanel::UpdateTransforms(__this_01,method_01);
      iVar9 = __this_01->mLayer;
      pUVar10 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_01,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      pvVar7 = extraout_r1;
      if (iVar9 != iVar3) {
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
        __this_01->mLayer = iVar9;
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = UICamera::FindCameraForLayer((void *)0x0,iVar9,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (__this_00 == (UICamera *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = UICamera::get_cachedCamera(__this_00,(void *)0x0);
          pvVar7 = extraout_r1_00;
        }
        else {
          iVar9 = __this_01->mLayer;
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar4 = NGUITools::FindCameraForLayer((void *)0x0,iVar9,(void *)0x0);
          pvVar7 = extraout_r1_01;
        }
        if (__this_01 == (UIPanel *)0x0) {
          func_0x00bbf674();
          pvVar7 = extraout_r1_02;
        }
        __this_01->mCam = pUVar4;
        t = UIPanel::get_cachedTransform(__this_01,pvVar7);
        iVar9 = __this_01->mLayer;
        pvVar7 = _DAT_00e65c44;
        pvVar5 = extraout_r3;
        if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
          pvVar7 = (void *)func_0x00ba83b8();
          pvVar5 = extraout_r3_00;
        }
        UIPanel::SetChildLayer(pvVar7,t,iVar9,pvVar5);
        pvVar5 = UIPanel::get_drawCalls(__this_01,method_02);
        pvVar7 = extraout_r1_03;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
          pvVar7 = extraout_r1_04;
        }
        uVar12 = *(uint *)((int)pvVar5 + 0xc);
        if (0 < (int)uVar12) {
          uVar11 = 0;
          do {
            pvVar7 = __this_01->mDrawCalls;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            iVar9 = *(int *)((int)pvVar7 + 8);
            if (iVar9 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar9 + 0xc) <= uVar11) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            __this_02 = *(UnityEngine_Component **)(iVar9 + uVar11 * 4 + 0x10);
            if (__this_02 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
            iVar9 = __this_01->mLayer;
            if (pUVar10 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.GameObject::set_layer(pUVar10,iVar9,(void *)0x0);
            uVar11 = uVar11 + 1;
            pvVar7 = extraout_r1_05;
          } while (uVar12 != uVar11);
        }
      }
      UIPanel::UpdateWidgets(__this_01,pvVar7);
      pvVar7 = extraout_r1_06;
      pvVar5 = extraout_r2;
      if (__this_01->mDepthChanged != false) {
        __this_01->mDepthChanged = false;
        pvVar7 = __this_01->mWidgets;
        if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar5 = _DAT_00e696f4;
        if (*(int *)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8) == 0) {
          pvVar6 = (void *)func_0x00bcd2dc(_DAT_00e65ce4);
          System.Comparison<UpdateManager.UpdateEntry>::_ctor
                    (pvVar6,(void *)0x0,pvVar5,_DAT_00e696f8);
          if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          *(void **)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8) = pvVar6;
        }
        if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar5 = *(void **)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        BetterList<UIWidget>::Sort(pvVar7,pvVar5,_DAT_00e696fc);
        pvVar7 = extraout_r1_07;
        pvVar5 = extraout_r2_00;
      }
      pvVar6 = __this_01->mChanged;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r1_08;
        pvVar5 = extraout_r2_01;
      }
      uVar12 = *(uint *)((int)pvVar6 + 0xc);
      if (0 < (int)uVar12) {
        uVar11 = 0;
        do {
          pvVar7 = __this_01->mChanged;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
            pvVar5 = extraout_r2_02;
          }
          iVar9 = *(int *)((int)pvVar7 + 8);
          if (iVar9 == 0) {
            func_0x00bbf674();
            pvVar5 = extraout_r2_03;
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar11) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
            pvVar5 = extraout_r2_04;
          }
          UIPanel::Fill(__this_01,*(UnityEngine_Material **)(iVar9 + uVar11 * 4 + 0x10),pvVar5);
          uVar11 = uVar11 + 1;
          pvVar7 = extraout_r1_09;
          pvVar5 = extraout_r2_05;
        } while (uVar12 != uVar11);
      }
      UIPanel::UpdateDrawcalls(__this_01,pvVar7);
      pvVar7 = __this_01->mChanged;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      BetterList<UINode>::Clear(pvVar7,_DAT_00e696d8);
      __this_01->mRebuildAll = false;
      return;
    }
    return;
  }
  return;
}
