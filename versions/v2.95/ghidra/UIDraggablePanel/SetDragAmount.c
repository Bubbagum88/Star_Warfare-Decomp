// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__SetDragAmount (UIDraggablePanel_o* __this, float x, float y, bool updateScrollbars, const MethodInfo* method);
// RVA 0x31e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::SetDragAmount
               (UIDraggablePanel *__this,float x,float y,bool updateScrollbars,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  UnityEngine_Bounds __this_06;
  UnityEngine_Bounds __this_07;
  int iVar1;
  void *method_00;
  undefined4 extraout_r0;
  UIDraggablePanel *__this_08;
  void *method_01;
  void *method_02;
  int in_r3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  float fVar2;
  float x_00;
  float y_00;
  float y_01;
  undefined4 extraout_s3;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 extraout_d1;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 value;
  undefined4 extraout_s3_00;
  undefined1 auVar7 [16];
  undefined1 auVar9 [12];
  undefined1 auVar8 [16];
  UnityEngine_Vector4 value_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 unaff_d12;
  undefined4 uVar12;
  undefined8 unaff_d13;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  void *in_stack_fffffee8;
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  void *apvStack_e8 [2];
  void *apvStack_e0 [2];
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_cc [4];
  float fStack_c8;
  System_Collections_Specialized_OrderedDictionary *apSStack_c0 [3];
  void *apvStack_b4 [3];
  System_Collections_Specialized_OrderedDictionary *pSStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  UnityEngine_Camera *apUStack_98 [3];
  undefined1 auStack_8c [4];
  UnityEngine_Camera *pUStack_88;
  UnityEngine_Camera *apUStack_80 [3];
  float afStack_74 [3];
  UnityEngine_Bounds UStack_68;
  
  UStack_68.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_68.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_68.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_68.m_Center.x = 0.0;
  UStack_68.m_Extents.z = 0.0;
  UStack_68.m_Extents.y = 0.0;
  DisableSpring(__this,(void *)(uint)updateScrollbars);
  get_bounds(&UStack_68,__this,method_01);
  __this_00.m_Extents.z = (float)in_stack_fffffee4;
  __this_00.m_Extents.y = (float)in_stack_fffffee0;
  __this_00.m_Center.y = (float)&UStack_68;
  __this_00.m_Center.x = (float)afStack_74;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_min(__this_00,in_stack_fffffee8);
  __this_01.m_Extents.z = (float)in_stack_fffffee4;
  __this_01.m_Extents.y = (float)in_stack_fffffee0;
  __this_01.m_Center.y = (float)&UStack_68;
  __this_01.m_Center.x = (float)apUStack_80;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_max(__this_01,in_stack_fffffee8);
  if (afStack_74[0] != (float)apUStack_80[0]) {
    __this_02.m_Extents.z = (float)in_stack_fffffee4;
    __this_02.m_Extents.y = (float)in_stack_fffffee0;
    __this_02.m_Center.y = (float)&UStack_68;
    __this_02.m_Center.x = (float)auStack_8c;
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_min(__this_02,in_stack_fffffee8);
    __this_03.m_Extents.z = (float)in_stack_fffffee4;
    __this_03.m_Extents.y = (float)in_stack_fffffee0;
    __this_03.m_Center.y = (float)&UStack_68;
    __this_03.m_Center.x = (float)apUStack_98;
    __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_max(__this_03,in_stack_fffffee8);
    if ((float)pUStack_88 != (float)apUStack_98[0]) {
      if (__this->mPanel != (UIPanel *)0x0) {
        UIPanel::get_clipRange((UIPanel *)&pSStack_a8,__this->mPanel);
        __this_04.m_Extents.z = (float)in_stack_fffffee4;
        __this_04.m_Extents.y = (float)in_stack_fffffee0;
        __this_04.m_Center.y = (float)&UStack_68;
        __this_04.m_Center.x = (float)apvStack_b4;
        __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
        __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_04,in_stack_fffffee8);
        __this_05.m_Extents.z = (float)in_stack_fffffee4;
        __this_05.m_Extents.y = (float)in_stack_fffffee0;
        __this_05.m_Center.y = (float)&UStack_68;
        __this_05.m_Center.x = (float)apSStack_c0;
        __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
        __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_05,in_stack_fffffee8);
        __this_06.m_Extents.z = (float)in_stack_fffffee4;
        __this_06.m_Extents.y = (float)in_stack_fffffee0;
        __this_06.m_Center.y = (float)&UStack_68;
        __this_06.m_Center.x = (float)auStack_cc;
        __this_06.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
        __this_06.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_06,in_stack_fffffee8);
        uVar12 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        __this_07.m_Extents.z = (float)in_stack_fffffee4;
        __this_07.m_Extents.y = (float)in_stack_fffffee0;
        __this_07.m_Center.y = (float)&UStack_68;
        __this_07.m_Center.x = (float)auStack_d8;
        __this_07.m_Center.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
        __this_07.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
        auVar3._0_12_ = UnityEngine.Bounds::get_max(__this_07,in_stack_fffffee8);
        auVar3._12_4_ = extraout_s3;
        auVar4._4_12_ = auVar3._4_12_;
        auVar4._0_4_ = pvStack_d4;
        uVar13 = FloatVectorMult(CONCAT44(pvStack_a0,pvStack_a0),0x3f0000003f000000,2,0x20);
        uVar14 = FloatVectorMult(CONCAT44(pvStack_9c,pvStack_9c),0x3f0000003f000000,2,0x20);
        if (__this->mPanel != (UIPanel *)0x0) {
          uVar10 = FloatVectorAdd(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_b4[0])
                                  ,2);
          uVar11 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),apSStack_c0[0]),uVar13
                                  ,2,0x20);
          uVar13 = FloatVectorAdd(uVar14,CONCAT44(uVar12,fStack_c8),2);
          uVar14 = FloatVectorSub(auVar4._0_8_,uVar14,2,0x20);
          iVar1 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
          auVar9 = auVar4._0_12_;
          if (iVar1 == 3) {
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            UIPanel::get_clipSoftness((UIPanel *)apvStack_e0,__this->mPanel);
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            UIPanel::get_clipSoftness((UIPanel *)apvStack_e8,__this->mPanel);
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            UIPanel::get_clipSoftness((UIPanel *)auStack_f0,__this->mPanel);
            if (__this->mPanel == (UIPanel *)0x0) goto LAB_00036116;
            uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar12,apvStack_e0[0]),2,0x20);
            FloatVectorAdd(uVar11,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),apvStack_e8[0]),2);
            auVar5._0_8_ = UIPanel::get_clipSoftness
                                     ((UIPanel *)&UStack_104.m_UnityRuntimeReferenceData.cachedPtr,
                                      __this->mPanel);
            auVar5._8_8_ = extraout_d1;
            auVar6._4_12_ = auVar5._4_12_;
            auVar6._0_4_ = uStack_f4;
            auVar9 = auVar6._0_12_;
            FloatVectorSub(uVar13,CONCAT44(uVar12,pvStack_ec),2,0x20);
            uVar14 = FloatVectorAdd(uVar14,auVar6._0_8_,2);
          }
          fVar2 = UnityEngine.Mathf::Lerp
                            ((void *)0x0,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)uVar10);
          value.x = UnityEngine.Mathf::Lerp
                              ((void *)0x0,fVar2,extraout_var._0_4_,extraout_var._4_4_,
                               (void *)uVar14);
          value.y = (float)extraout_var_00._0_4_;
          value.z = (float)extraout_var_00._4_4_;
          value.w = (float)extraout_var_00._8_4_;
          if (in_r3 == 0) {
            if (__this->mTrans != (UnityEngine_Transform *)0x0) {
              auVar7._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_104,__this->mTrans);
              auVar7._12_4_ = extraout_s3_00;
              auVar9 = auVar7._4_12_;
              if ((__this->scale).x != 0.0) {
                uVar13 = FloatVectorSub(CONCAT44(pSStack_a8,pSStack_a8),
                                        CONCAT44(method_00,method_00),2,0x20);
                auVar8._8_8_ = auVar7._8_8_;
                auVar8._0_8_ = FloatVectorAdd(uVar13,CONCAT44(UStack_104.klass,UStack_104.klass),2);
                auVar9 = auVar8._4_12_;
                UStack_104.klass = (void *)auVar8._0_8_;
              }
              value_00.x = (__this->scale).y;
              value_00.y = (float)auVar9._0_4_;
              value_00.z = (float)auVar9._4_4_;
              value_00.w = (float)auVar9._8_4_;
              if (value_00.x != 0.0) {
                uVar13 = FloatVectorSub(CONCAT44(pvStack_a4,pvStack_a4),
                                        CONCAT44(extraout_r0,extraout_r0),2,0x20);
                value_00._8_8_ = auVar9._4_8_;
                value_00._0_8_ =
                     FloatVectorAdd(uVar13,CONCAT44(UStack_104.monitor,UStack_104.monitor),2);
              }
              if (__this->mTrans != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localPosition
                          (__this->mTrans,value_00._0_12_,UStack_104.klass);
                if (__this->mPanel != (UIPanel *)0x0) {
                  UIPanel::set_clipRange(__this->mPanel,value_00,method_00);
                  return;
                }
              }
            }
          }
          else if (__this->mPanel != (UIPanel *)0x0) {
            UIPanel::set_clipRange(__this->mPanel,value,method_00);
            UpdateScrollbars(__this,false,method_02);
            return;
          }
        }
      }
LAB_00036116:
      __this_08 = (UIDraggablePanel *)func_0x00e899f0();
      __this_08->mCalculatedBounds = false;
      fVar2 = x_00;
      y_01 = y_00;
      SetDragAmount(__this_08,x_00,y_00,SUB41((__this_08->relativePositionOnReset).x,0),
                    (void *)(__this_08->relativePositionOnReset).y);
      SetDragAmount(__this_08,fVar2,y_01,SUB41((__this_08->relativePositionOnReset).x,0),
                    (void *)(__this_08->relativePositionOnReset).y);
      return;
    }
  }
  return;
}
