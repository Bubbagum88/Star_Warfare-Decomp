// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__UpdateScrollbars (UIDraggablePanel_o* __this, bool recalculateBounds, const MethodInfo* method);
// RVA 0x4ac298

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::UpdateScrollbars
               (UIDraggablePanel *__this,bool recalculateBounds,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  float fVar3;
  UIPanel *pUVar4;
  UIScrollBar *pUVar5;
  float method_00;
  float fVar6;
  void *pvVar7;
  float fVar8;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 v;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  undefined8 extraout_d1;
  undefined1 auVar12 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Vector2 b;
  void *pvVar13;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Bounds UStack_80;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  if (cRam00e72f36 == '\0') {
    func_0x00b9583c(0x2c5e);
    cRam00e72f36 = '\x01';
  }
  func_0x00112de0(&pvStack_68,0x18);
  pUVar4 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    pUVar5 = __this->horizontalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar13 = extraout_r1;
    pvVar7 = extraout_r2;
    if (!bVar1) {
      pUVar5 = __this->verticalScrollBar;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pvVar13 = extraout_r1_00;
      pvVar7 = extraout_r2_00;
      if (!bVar1) {
        if (recalculateBounds) {
          __this->mCalculatedBounds = false;
          return;
        }
        return;
      }
    }
    if (recalculateBounds) {
      __this->mCalculatedBounds = false;
      bVar1 = get_shouldMove(__this,pvVar13);
      __this->mShouldMove = bVar1;
      pvVar7 = extraout_r2_01;
    }
    get_bounds(&UStack_80,__this,pvVar7);
    pvStack_68 = (void *)UStack_80.m_Center.x;
    pvStack_64 = (void *)UStack_80.m_Center.y;
    pvStack_60 = (void *)UStack_80.m_Center.z;
    fStack_5c = UStack_80.m_Extents.x;
    fStack_58 = UStack_80.m_Extents.y;
    fStack_54 = UStack_80.m_Extents.z;
    auVar9._0_4_ = func_0x00919df0(&fStack_90,&pvStack_68,0);
    auVar9._4_12_ = extraout_var;
    v = auVar9._0_12_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var_00;
      v = auVar10._0_12_;
    }
    UnityEngine.Vector2::op_Implicit(&fStack_98,v,(void *)0x0);
    fStack_b4 = fStack_94;
    auVar11._0_4_ = func_0x00919f38(&fStack_a8,&pvStack_68,0);
    auVar11._4_12_ = extraout_var_01;
    UnityEngine.Vector2::op_Implicit(&fStack_b0,auVar11._0_12_,(void *)0x0);
    pUVar4 = __this->mPanel;
    if (pUVar4 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UIPanel::get_clipping(pUVar4,(void *)0x0);
    fVar8 = fStack_ac;
    fVar3 = fStack_b0;
    fVar6 = fStack_98;
    if (iVar2 == 3) {
      pUVar4 = __this->mPanel;
      if (pUVar4 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      auVar12._0_8_ = UIPanel::get_clipSoftness((UIPanel *)&UStack_80,pUVar4);
      auVar12._8_8_ = extraout_d1;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar12._0_4_ = func_0x00ba83b8();
        auVar12._4_12_ = extraout_var_02;
      }
      a = UnityEngine.Vector2::op_Subtraction(&fStack_90,auVar12._0_8_,auVar12._8_8_,(void *)0x0);
      fVar6 = fStack_90;
      fStack_b4 = fStack_8c;
      UnityEngine.Vector2::op_Addition(&fStack_a8,a,b,(void *)0x0);
      fVar8 = fStack_a4;
      fVar3 = fStack_a8;
    }
    pUVar5 = __this->horizontalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) && (fVar6 < fVar3)) {
      pUVar4 = __this->mPanel;
      if (pUVar4 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::get_clipRange((UIPanel *)&UStack_80,pUVar4);
      func_0x00919df0(&fStack_90,&pvStack_68,0);
      func_0x00919f38(&fStack_a8,&pvStack_68,0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      method_00 = ((UStack_80.m_Center.x - UStack_80.m_Center.z * 0.5) - fStack_90) /
                  (fVar3 - fVar6);
      UnityEngine.Mathf::Clamp01((void *)0x0,method_00,(void *)method_00);
      fVar6 = ((fStack_a8 - UStack_80.m_Center.z * 0.5) - UStack_80.m_Center.x) / (fVar3 - fVar6);
      UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
      __this->mIgnoreCallbacks = true;
      fVar6 = extraout_r0 + extraout_r0_00;
      pUVar5 = __this->horizontalScrollBar;
      if (pUVar5 == (UIScrollBar *)0x0) {
        func_0x00bbf674();
      }
      UIScrollBar::set_barSize(pUVar5,1.0 - fVar6,(void *)(1.0 - fVar6));
      pvVar7 = (void *)(extraout_r0 / fVar6);
      pUVar5 = __this->horizontalScrollBar;
      pvVar13 = (void *)0x0;
      if (0.001 < fVar6) {
        pvVar13 = pvVar7;
      }
      if (pUVar5 == (UIScrollBar *)0x0) {
        pvVar7 = (void *)func_0x00bbf674();
      }
      UIScrollBar::set_scrollValue(pUVar5,(float)pvVar7,pvVar13);
      __this->mIgnoreCallbacks = false;
    }
    pUVar5 = __this->verticalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) && (fStack_b4 < fVar8)) {
      pUVar4 = __this->mPanel;
      if (pUVar4 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::get_clipRange((UIPanel *)&UStack_80,pUVar4);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar6 = ((UStack_80.m_Center.y - UStack_80.m_Extents.x * 0.5) - fStack_b4) /
              (fVar8 - fStack_b4);
      UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
      fVar6 = ((fVar8 - UStack_80.m_Extents.x * 0.5) - UStack_80.m_Center.y) / (fVar8 - fStack_b4);
      UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
      __this->mIgnoreCallbacks = true;
      fVar6 = extraout_r0_01 + extraout_r0_02;
      pUVar5 = __this->verticalScrollBar;
      if (pUVar5 == (UIScrollBar *)0x0) {
        func_0x00bbf674();
      }
      UIScrollBar::set_barSize(pUVar5,1.0 - fVar6,(void *)(1.0 - fVar6));
      fVar8 = 0.001;
      pUVar5 = __this->verticalScrollBar;
      if (fVar6 <= 0.001) {
        pvVar13 = (void *)0x0;
      }
      else {
        fVar8 = extraout_r0_01 / fVar6;
        pvVar13 = (void *)(1.0 - fVar8);
      }
      if (pUVar5 == (UIScrollBar *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      UIScrollBar::set_scrollValue(pUVar5,fVar8,pvVar13);
      __this->mIgnoreCallbacks = false;
    }
  }
  return;
}
