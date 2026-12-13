// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__Refresh (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41bd24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Refresh(UIPanel *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  UICamera *__this_00;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Transform *t;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 uVar8;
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
  UnityEngine_Component *__this_01;
  int iVar9;
  UIWidget *__this_02;
  uint uVar10;
  uint uVar11;
  
  if (cRam00e72dd9 == '\0') {
    func_0x00b9583c(0x2db5);
    cRam00e72dd9 = '\x01';
  }
  pvVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)__this,_DAT_00e690f8);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar11 = *(uint *)((int)pvVar7 + 0xc);
  if (0 < (int)uVar11) {
    uVar10 = 0;
    do {
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      __this_02 = *(UIWidget **)((int)pvVar7 + uVar10 * 4 + 0x10);
      if (__this_02 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UIWidget::Update(__this_02,(void *)0x0);
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
  }
  if (cRam00e72dd8 == '\0') {
    func_0x00b9583c(0x2db2);
    cRam00e72dd8 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mUpdateTime = extraout_r0;
  UpdateTransformMatrix(__this,method_00);
  UpdateTransforms(__this,method_01);
  iVar9 = __this->mLayer;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
  pvVar7 = extraout_r1;
  if (iVar9 != iVar3) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
    __this->mLayer = iVar9;
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = UICamera::FindCameraForLayer((void *)0x0,iVar9,(void *)0x0);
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
      pUVar4 = UICamera::get_cachedCamera(__this_00,(void *)0x0);
      pvVar7 = extraout_r1_00;
    }
    else {
      iVar9 = __this->mLayer;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar4 = NGUITools::FindCameraForLayer((void *)0x0,iVar9,(void *)0x0);
      pvVar7 = extraout_r1_01;
    }
    if (__this == (UIPanel *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r1_02;
    }
    __this->mCam = pUVar4;
    t = get_cachedTransform(__this,pvVar7);
    iVar9 = __this->mLayer;
    pvVar7 = _DAT_00e65c44;
    pvVar5 = extraout_r3;
    if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
      pvVar7 = (void *)func_0x00ba83b8();
      pvVar5 = extraout_r3_00;
    }
    SetChildLayer(pvVar7,t,iVar9,pvVar5);
    pvVar5 = get_drawCalls(__this,method_02);
    pvVar7 = extraout_r1_03;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r1_04;
    }
    uVar11 = *(uint *)((int)pvVar5 + 0xc);
    if (0 < (int)uVar11) {
      uVar10 = 0;
      do {
        pvVar7 = __this->mDrawCalls;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = *(int *)((int)pvVar7 + 8);
        if (iVar9 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar10) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        __this_01 = *(UnityEngine_Component **)(iVar9 + uVar10 * 4 + 0x10);
        if (__this_01 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
        iVar9 = __this->mLayer;
        if (pUVar2 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::set_layer(pUVar2,iVar9,(void *)0x0);
        uVar10 = uVar10 + 1;
        pvVar7 = extraout_r1_05;
      } while (uVar11 != uVar10);
    }
  }
  UpdateWidgets(__this,pvVar7);
  pvVar7 = extraout_r1_06;
  pvVar5 = extraout_r2;
  if (__this->mDepthChanged != false) {
    __this->mDepthChanged = false;
    pvVar7 = __this->mWidgets;
    if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar5 = _DAT_00e696f4;
    if (*(int *)(*(int *)((int)_DAT_00e65c44 + 0x50) + 8) == 0) {
      pvVar6 = (void *)func_0x00bcd2dc(_DAT_00e65ce4);
      System.Comparison<UpdateManager.UpdateEntry>::_ctor(pvVar6,(void *)0x0,pvVar5,_DAT_00e696f8);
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
  pvVar6 = __this->mChanged;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
    pvVar7 = extraout_r1_08;
    pvVar5 = extraout_r2_01;
  }
  uVar11 = *(uint *)((int)pvVar6 + 0xc);
  if (0 < (int)uVar11) {
    uVar10 = 0;
    do {
      pvVar7 = __this->mChanged;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
        pvVar5 = extraout_r2_02;
      }
      iVar9 = *(int *)((int)pvVar7 + 8);
      if (iVar9 == 0) {
        func_0x00bbf674();
        pvVar5 = extraout_r2_03;
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar10) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
        pvVar5 = extraout_r2_04;
      }
      Fill(__this,*(UnityEngine_Material **)(iVar9 + uVar10 * 4 + 0x10),pvVar5);
      uVar10 = uVar10 + 1;
      pvVar7 = extraout_r1_09;
      pvVar5 = extraout_r2_05;
    } while (uVar11 != uVar10);
  }
  UpdateDrawcalls(__this,pvVar7);
  pvVar7 = __this->mChanged;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<UINode>::Clear(pvVar7,_DAT_00e696d8);
  __this->mRebuildAll = false;
  return;
}
