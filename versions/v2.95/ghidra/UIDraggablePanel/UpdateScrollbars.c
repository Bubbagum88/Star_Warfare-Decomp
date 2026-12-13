// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__UpdateScrollbars (UIDraggablePanel_o* __this, bool recalculateBounds, const MethodInfo* method);
// RVA 0x31718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::UpdateScrollbars
               (UIDraggablePanel *__this,bool recalculateBounds,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  bool bVar1;
  int iVar2;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar3;
  int extraout_r2_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  System_Collections_Specialized_OrderedDictionary *pSVar4;
  void *pvVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector4 UVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 in_stack_ffffff10;
  System_Collections_Specialized_OrderedDictionary *pSVar17;
  undefined4 in_stack_ffffff14;
  undefined4 uVar18;
  void *pvVar19;
  void *in_stack_ffffff18;
  void *pvStack_e4;
  undefined1 auStack_e0 [4];
  void *pvStack_dc;
  void *pvStack_d4;
  undefined4 auStack_d0 [3];
  int aiStack_c4 [3];
  void *apvStack_b8 [2];
  float fStack_b0;
  System_Collections_Specialized_OrderedDictionary *pSStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  System_Collections_Specialized_OrderedDictionary *pSStack_98;
  void *pvStack_94;
  System_Collections_Specialized_OrderedDictionary *pSStack_90;
  void *pvStack_8c;
  undefined1 auStack_88 [8];
  System_Collections_Specialized_OrderedDictionary *pSStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  undefined1 auStack_74 [8];
  void *pvStack_6c;
  UnityEngine_Bounds UStack_68;
  
  UStack_68.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_68.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_68.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_68.m_Center.x = 0.0;
  UStack_68.m_Extents.z = 0.0;
  UStack_68.m_Extents.y = 0.0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar19 = extraout_r1;
    pvVar3 = extraout_r2;
    if ((!bVar1) &&
       (bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                           (UnityEngine_Object *)0x0,(void *)0x0), pvVar19 = extraout_r1_00,
       pvVar3 = extraout_r2_00, !bVar1)) {
      if (recalculateBounds) {
        __this->mCalculatedBounds = false;
        return;
      }
      return;
    }
    if (recalculateBounds) {
      __this->mCalculatedBounds = false;
      bVar1 = get_shouldMove(__this,pvVar19);
      __this->mShouldMove = bVar1;
      pvVar3 = extraout_r2_01;
    }
    get_bounds(&UStack_68,__this,pvVar3);
    __this_00.m_Extents.z = (float)in_stack_ffffff14;
    __this_00.m_Extents.y = (float)in_stack_ffffff10;
    __this_00.m_Center.y = (float)&UStack_68;
    __this_00.m_Center.x = (float)auStack_74;
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar8 = UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff18);
    uVar18 = 0;
    UnityEngine.Vector2::op_Implicit(&pvStack_7c,UVar8,(void *)0x0);
    pvStack_e4 = pvStack_78;
    __this_01.m_Extents.z = (float)uVar18;
    __this_01.m_Extents.y = (float)pvStack_6c;
    __this_01.m_Center.y = (float)&UStack_68;
    __this_01.m_Center.x = (float)auStack_88;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar8 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff18);
    pvVar19 = (void *)0x0;
    UnityEngine.Vector2::op_Implicit(&pSStack_90,UVar8,(void *)0x0);
    if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
    iVar2 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
    pvVar3 = pvStack_7c;
    pSVar4 = pSStack_90;
    pvVar5 = pvStack_8c;
    pSVar17 = pSStack_80;
    if (iVar2 == 3) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
      UVar7 = UIPanel::get_clipSoftness((UIPanel *)&pSStack_98,__this->mPanel);
      UVar7 = UnityEngine.Vector2::op_Subtraction(&pvStack_a0,UVar7,b,(void *)0x0);
      pvStack_e4 = pvStack_9c;
      in_stack_ffffff18 = (void *)0x0;
      UnityEngine.Vector2::op_Addition(&pSStack_a8,UVar7,b_00,(void *)0x0);
      pvVar3 = pvStack_a0;
      pSVar4 = pSStack_a8;
      pvVar5 = pvStack_a4;
      pSVar17 = pSStack_98;
      pvVar19 = pvStack_94;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      unaff_d10 = CONCAT44(pSVar4,pSVar4);
      if ((float)pvVar3 < (float)pSVar4) {
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
        UIPanel::get_clipRange((UIPanel *)apvStack_b8,__this->mPanel);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b8[0]);
        __this_02.m_Extents.z = (float)pvVar19;
        __this_02.m_Extents.y = (float)pSVar17;
        __this_02.m_Center.y = (float)&UStack_68;
        __this_02.m_Center.x = (float)aiStack_c4;
        __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
        __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_02,in_stack_ffffff18);
        __this_03.m_Extents.z = (float)pvVar19;
        __this_03.m_Extents.y = (float)pSVar17;
        __this_03.m_Center.y = (float)&UStack_68;
        __this_03.m_Center.x = (float)auStack_d0;
        __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
        __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_03,in_stack_ffffff18);
        uVar13 = FloatVectorSub(unaff_d10,CONCAT44(pvVar3,pvVar3),2,0x20);
        unaff_d10 = CONCAT44(pSVar4,auStack_d0[0]);
        uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_b0),
                                 0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorSub(uVar14,uVar15,2,0x20);
        uVar16 = FloatVectorSub(uVar16,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),aiStack_c4[0]),2
                                ,0x20);
        fVar6 = (float)uVar16 / (float)uVar13;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
        uVar16 = FloatVectorSub(unaff_d10,uVar15,2,0x20);
        uVar16 = FloatVectorSub(uVar16,uVar14,2,0x20);
        fVar6 = (float)uVar16 / (float)uVar13;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
        __this->mIgnoreCallbacks = true;
        if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        uVar14 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
        uVar16 = FloatVectorSub(0x3f8000003f800000,uVar14,2,0x20);
        UIScrollBar::set_barSize(__this->horizontalScrollBar,(float)uVar16,(void *)(float)uVar16);
        if ((float)uVar14 <= 0.001) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = extraout_r0 / (float)uVar14;
        }
        if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        UIScrollBar::set_scrollValue(__this->horizontalScrollBar,fVar6,(void *)fVar6);
        __this->mIgnoreCallbacks = false;
      }
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if ((float)pvStack_e4 < (float)pvVar5) {
        if (__this->mPanel != (UIPanel *)0x0) {
          UVar9 = UIPanel::get_clipRange((UIPanel *)auStack_e0,__this->mPanel);
          auVar10._4_12_ = UVar9._4_12_;
          auVar10._0_4_ = pvStack_d4;
          uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_dc);
          uVar13 = FloatVectorSub(CONCAT44(pvVar5,pvVar5),CONCAT44(pvStack_e4,pvStack_e4),2,0x20);
          uVar15 = FloatVectorMult(auVar10._0_8_,0x3f0000003f000000,2,0x20);
          uVar16 = FloatVectorSub(uVar14,uVar15,2,0x20);
          uVar16 = FloatVectorSub(uVar16,CONCAT44(pvStack_e4,pvStack_e4),2,0x20);
          fVar6 = (float)uVar16 / (float)uVar13;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
          uVar16 = FloatVectorSub(CONCAT44(pvVar5,pvVar5),uVar15,2,0x20);
          uVar16 = FloatVectorSub(uVar16,uVar14,2,0x20);
          fVar6 = (float)uVar16 / (float)uVar13;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,(void *)fVar6);
          __this->mIgnoreCallbacks = true;
          if (__this->verticalScrollBar != (UIScrollBar *)0x0) {
            uVar16 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
            auVar11._8_8_ = extraout_var._4_8_;
            auVar11._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar16,2,0x20);
            UIScrollBar::set_barSize
                      (__this->verticalScrollBar,(float)auVar11._0_8_,(void *)(float)auVar11._0_8_);
            auVar12._4_12_ = auVar11._4_12_;
            if ((float)uVar16 <= 0.001) {
              fVar6 = 0.0;
            }
            else {
              auVar12._0_4_ = extraout_r0_01 / (float)uVar16;
              uVar16 = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
              fVar6 = (float)uVar16;
            }
            if (__this->verticalScrollBar != (UIScrollBar *)0x0) {
              UIScrollBar::set_scrollValue(__this->verticalScrollBar,fVar6,(void *)fVar6);
              __this->mIgnoreCallbacks = false;
              return;
            }
          }
        }
LAB_00035a26:
        uVar16 = func_0x00e899f0();
        iVar2 = (int)uVar16;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(extraout_r2_02 + -0x83);
        *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
        *(undefined4 **)(iVar2 + 0x14) = (undefined4 *)(extraout_r2_02 + -0x83);
        return;
      }
    }
  }
  return;
}
