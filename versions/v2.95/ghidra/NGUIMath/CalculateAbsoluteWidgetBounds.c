// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Bounds_o NGUIMath__CalculateAbsoluteWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x30a2c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateAbsoluteWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *trans,
          void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 __this_05;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 __this_06;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 position_02;
  UnityEngine_Vector3 point;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  void *pvVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  UnityEngine_Bounds *extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GUILayer *pUVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Bounds *extraout_r0_03;
  UnityEngine_Bounds *extraout_r0_04;
  UnityEngine_Bounds *pUVar9;
  void *method_00;
  undefined *method_01;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *velocity;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity_00;
  void *__this_07;
  void *method_02;
  undefined4 *extraout_r2;
  undefined4 *puVar10;
  void *method_03;
  undefined4 extraout_r3;
  uint uVar11;
  UIDraggableCamera *__this_08;
  void *pvVar12;
  UnityEngine_Bounds *__return_storage_ptr___00;
  float fVar13;
  UnityEngine_Transform *unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Transform *unaff_r11;
  char cVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float fVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float fVar16;
  float extraout_s1_10;
  float extraout_s1_11;
  undefined4 extraout_s1_12;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float strength;
  float extraout_s2_08;
  float extraout_s2_09;
  float d_01;
  float extraout_s2_10;
  float x;
  float x_00;
  float x_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float deltaTime;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  UnityEngine_Vector3 size;
  UnityEngine_Vector3 size_00;
  UnityEngine_Vector3 b_01;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  float fStackY_2a4;
  float fStackY_2a0;
  undefined1 auStackY_29c [8];
  float fStackY_294;
  float fStackY_290;
  undefined8 uStackY_28c;
  UnityEngine_Transform *pUStackY_284;
  undefined4 uStackY_280;
  UnityEngine_Transform *pUStackY_27c;
  undefined1 *puStackY_278;
  UnityEngine_Bounds *pUStackY_274;
  float fStackY_270;
  int *piStackY_26c;
  undefined4 uStackY_268;
  float fStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined1 auStackY_250 [8];
  UnityEngine_Bounds UStackY_248;
  void *apvStackY_230 [3];
  undefined4 uStackY_224;
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
  undefined1 auStackY_218 [8];
  UnityEngine_Transform UStackY_210;
  float fStackY_200;
  undefined4 uStackY_1fc;
  undefined4 uStackY_1f8;
  undefined8 uStackY_1f4;
  UnityEngine_Transform UStackY_1ec;
  int aiStackY_1d8 [2];
  undefined4 uStack_194;
  uint uStack_190;
  void *pvStack_18c;
  undefined1 auStack_188 [8];
  float fStack_180;
  undefined1 auStack_17c [8];
  float fStack_174;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [8];
  float fStack_150;
  undefined1 auStack_14c [8];
  float fStack_144;
  UnityEngine_Transform UStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  float fStack_120;
  undefined1 auStack_11c [8];
  float fStack_114;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  float fStack_f0;
  undefined1 auStack_ec [8];
  float fStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UIWidget UStack_c0;
  
  if (cRam0141c00c == '\0') {
    uVar5 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
    cRam0141c00c = '\x01';
  }
  auVar17 = (undefined1  [16])0x0;
  UStack_c0.mDiffRot.y = 0.0;
  UStack_c0.mDiffRot.x = 0.0;
  UStack_c0.mDiffPos.y = 0.0;
  UStack_c0.mDiffPos.x = 0.0;
  UStack_c0.mPivot = 0;
  UStack_c0.mDepth = 0;
  UStack_c0.mTrans = (UnityEngine_Transform *)0x0;
  UStack_c0.mPanel = (UIPanel *)0x0;
  UStack_c0.mGo = (UnityEngine_GameObject *)0x0;
  UStack_c0.mDiffRot.z = 0.0;
  UStack_c0.mDiffPos.z = 0.0;
  UStack_c0.mChanged = false;
  UStack_c0.mPlayMode = false;
  UStack_c0._58_2_ = 0;
  pvVar12 = (void *)0x141c00c;
  if ((trans != (UnityEngine_Transform *)0x0) &&
     (pvVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)trans,*(void **)PTR_DAT_0127c6ac),
     pvVar12 = pvVar6, pvVar6 != (void *)0x0)) {
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_c0.mColor.g,trans);
      UVar2 = UnityEngine.Vector3::get_zero(&UStack_c0.mMat,(void *)0x0);
      (__return_storage_ptr__->m_Center).x = (float)auVar17._0_4_;
      (__return_storage_ptr__->m_Center).y = (float)auVar17._4_4_;
      *(longlong *)&(__return_storage_ptr__->m_Center).z = auVar17._8_8_;
      (__return_storage_ptr__->m_Extents).y = 0.0;
      (__return_storage_ptr__->m_Extents).z = 0.0;
      __this_00.m_Extents.z = (float)UStack_c0.mTex;
      __this_00.m_Extents.y = (float)UStack_c0.mMat;
      __this_00.m_Center.y = UStack_c0.mColor.g;
      __this_00.m_Center.x = (float)__return_storage_ptr__;
      __this_00.m_Center.z = UStack_c0.mColor.b;
      __this_00.m_Extents.x = UStack_c0.mColor.a;
      size_00.y = (undefined4)extraout_d2_07;
      size_00.x = (float)extraout_s3_08;
      size_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_00,UVar2,size_00,(void *)UStack_c0.mColor.r);
      __return_storage_ptr__ = extraout_r0;
    }
    else {
      unaff_r10 = 0;
      UVar2.y = (float)extraout_s1;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::_ctor
                (UVar2,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                 &UStack_c0.mDiffRot);
      __this_03.y = (float)extraout_s1_00;
      __this_03.x = (float)extraout_s0_00;
      __this_03.z = extraout_s2_00;
      UnityEngine.Vector3::_ctor
                (__this_03,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &UStack_c0.mDiffPos);
      iVar7 = *(int *)((int)pvVar6 + 0xc);
      if (0 < iVar7) {
        auVar17._0_8_ = 0x3f0000003f000000;
        uVar11 = 0;
        do {
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          trans = *(UnityEngine_Transform **)((int)pvVar6 + uVar11 * 4 + 0x10);
          pvVar12 = pvVar6;
          if ((UIWidget *)trans == (UIWidget *)0x0) goto LAB_00034e58;
          func_0x00e97d5c(&UStack_c0.mDiffRot.w,0xc,trans);
          (**(code **)UStack_c0.mDiffScale.x)
                    (&UStack_c0.m_UnityRuntimeReferenceData,UStack_c0.mDiffRot.w);
          pvVar3 = UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          pvVar12 = (void *)UStack_c0.m_UnityRuntimeReferenceData.instanceID;
          UVar1 = UIWidget::get_pivotOffset(&UStack_c0,trans);
          auVar18._12_4_ = auVar17._12_4_;
          auVar18._0_8_ = auVar17._0_8_;
          auVar18._8_4_ = UStack_c0.klass;
          uVar5 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar20 = CONCAT44(uVar5,UStack_c0.monitor);
          UnityEngine.Vector2::op_Multiply(&uStack_c8,UVar1,d,(void *)0x0);
          auVar17._0_8_ = auVar18._0_8_;
          uVar21 = FloatVectorAdd(auVar18._8_8_,auVar17._0_8_,2);
          auVar17._12_4_ = auVar18._12_4_;
          auVar17._8_4_ = uStack_c8;
          uVar22 = FloatVectorAdd(uVar20,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar5,uStack_c4);
          uVar20 = FloatVectorMult(CONCAT44(pvVar12,pvVar12),uVar21,2,0x20);
          uVar21 = FloatVectorMult(CONCAT44(pvVar3,pvVar3),uVar22,2,0x20);
          uVar22 = FloatVectorSub(uVar20,auVar17._8_8_,2,0x20);
          FloatVectorSub(uVar21,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform((UIWidget *)trans,method_00);
          unaff_r8 = (UnityEngine_Transform *)uVar22;
          uStack_d0 = 0;
          UStack_e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_cc = 0;
          __this_04.y = (float)extraout_s1_01;
          __this_04.x = (float)extraout_s0_01;
          __this_04.z = extraout_s2_01;
          UnityEngine.Vector3::_ctor
                    (__this_04,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20)
                     ,&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
          if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_00034e58;
          position.y = (float)extraout_s1_02;
          position.x = (float)extraout_s0_02;
          position.z = extraout_s2_02;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_e0,position,unaff_r11);
          rhs.y = (undefined4)extraout_d2_02;
          rhs.x = (float)extraout_s3;
          rhs.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_ec,UVar2,rhs,(void *)0x0);
          UStack_c0.mDiffPos.z = fStack_e4;
          UStack_c0.mDiffPos.x = auStack_ec._0_4_;
          UStack_c0.mDiffPos.y = auStack_ec._4_4_;
          rhs_00.y = (undefined4)rhs._4_8_;
          rhs_00.x = (float)extraout_s3_00;
          rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_f8,UVar2,rhs_00,(void *)0x0);
          uVar21 = FloatVectorAdd(uVar21,unaff_d11,2);
          UStack_c0.mDiffRot.z = fStack_f0;
          uStack_100 = 0;
          UStack_110.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_c0.mDiffRot.x = auStack_f8._0_4_;
          UStack_c0.mDiffRot.y = auStack_f8._4_4_;
          uStack_fc = 0;
          __this_05.z = UVar2.z;
          __this_05.x = (float)(int)uVar21;
          __this_05.y = (float)(int)((ulonglong)uVar21 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_05,x_02,(float)rhs_00._4_8_,(float)((ulonglong)rhs_00._4_8_ >> 0x20),
                     &UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
          position_00.y = (float)extraout_s1_03;
          position_00.x = (float)extraout_s0_03;
          position_00.z = extraout_s2_03;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_110,position_00,unaff_r11);
          rhs_01.y = (undefined4)extraout_d2_03;
          rhs_01.x = (float)extraout_s3_01;
          rhs_01.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_11c,UVar2,rhs_01,(void *)0x0);
          UStack_c0.mDiffPos.z = fStack_114;
          UStack_c0.mDiffPos.x = auStack_11c._0_4_;
          UStack_c0.mDiffPos.y = auStack_11c._4_4_;
          rhs_02.y = (undefined4)rhs_01._4_8_;
          rhs_02.x = (float)extraout_s3_02;
          rhs_02.z = (float)((ulonglong)rhs_01._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_128,UVar2,rhs_02,(void *)0x0);
          uVar20 = FloatVectorAdd(uVar20,auVar17._8_8_,2);
          UStack_c0.mDiffRot.z = fStack_120;
          uStack_130 = 0;
          UStack_140.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_c0.mDiffRot.x = auStack_128._0_4_;
          UStack_c0.mDiffRot.y = auStack_128._4_4_;
          uStack_12c = 0;
          __this_06.z = UVar2.z;
          __this_06.x = (float)(int)uVar20;
          __this_06.y = (float)(int)((ulonglong)uVar20 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_06,x_03,(float)rhs_02._4_8_,(float)((ulonglong)rhs_02._4_8_ >> 0x20),
                     &UStack_140.m_UnityRuntimeReferenceData.cachedPtr);
          position_01.y = (float)extraout_s1_04;
          position_01.x = (float)extraout_s0_04;
          position_01.z = extraout_s2_04;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_140,position_01,unaff_r11);
          rhs_03.y = (undefined4)extraout_d2_04;
          rhs_03.x = (float)extraout_s3_03;
          rhs_03.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_14c,UVar2,rhs_03,(void *)0x0);
          UStack_c0.mDiffPos.z = fStack_144;
          UStack_c0.mDiffPos.x = auStack_14c._0_4_;
          UStack_c0.mDiffPos.y = auStack_14c._4_4_;
          rhs_04.y = (undefined4)rhs_03._4_8_;
          rhs_04.x = (float)extraout_s3_04;
          rhs_04.z = (float)((ulonglong)rhs_03._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_158,UVar2,rhs_04,(void *)0x0);
          UStack_c0.mDiffRot.z = fStack_150;
          uStack_160 = 0;
          UStack_170.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_c0.mDiffRot.x = auStack_158._0_4_;
          UStack_c0.mDiffRot.y = auStack_158._4_4_;
          uStack_15c = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_04,(float)rhs_04._4_8_,(float)((ulonglong)rhs_04._4_8_ >> 0x20),
                     &UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
          position_02.y = (float)extraout_s1_05;
          position_02.x = (float)extraout_s0_05;
          position_02.z = extraout_s2_05;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_170,position_02,unaff_r11);
          rhs_05.y = (undefined4)extraout_d2_05;
          rhs_05.x = (float)extraout_s3_05;
          rhs_05.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_17c,UVar2,rhs_05,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)(aiStackY_1d8 + 3);
          UStack_c0.mDiffPos.z = fStack_174;
          UStack_c0.mDiffPos.x = auStack_17c._0_4_;
          UStack_c0.mDiffPos.y = auStack_17c._4_4_;
          rhs_06.y = (undefined4)rhs_05._4_8_;
          rhs_06.x = (float)extraout_s3_06;
          rhs_06.z = (float)((ulonglong)rhs_05._4_8_ >> 0x20);
          UnityEngine.Vector3::Min(auStack_188,UVar2,rhs_06,(void *)0x0);
          uVar11 = uVar11 + 1;
          UStack_c0.mDiffRot.z = fStack_180;
          UStack_c0.mDiffRot.x = auStack_188._0_4_;
          UStack_c0.mDiffRot.y = auStack_188._4_4_;
        } while ((int)uVar11 < iVar7);
      }
      fVar15 = UStack_c0.mDiffRot.x;
      __this_01.m_Extents.x = UStack_c0.mDiffRot.z;
      __this_01.m_Center.z = UStack_c0.mDiffRot.y;
      UVar2 = UnityEngine.Vector3::get_zero(&uStack_194,(void *)0x0);
      __this_01.m_Extents.z = (float)uStack_190;
      __this_01.m_Extents.y = (float)uStack_194;
      __this_01.m_Center.y = fVar15;
      __this_01.m_Center.x = (float)&UStack_c0.mPivot;
      size.y = (undefined4)extraout_d2_06;
      size.x = (float)extraout_s3_07;
      size.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_01,UVar2,size,pvStack_18c);
      __this_02.m_Extents.x = UStack_c0.mDiffPos.z;
      __this_02.m_Center.z = UStack_c0.mDiffPos.y;
      __this_02.m_Center.y = UStack_c0.mDiffPos.x;
      __this_02.m_Center.x = (float)&UStack_c0.mPivot;
      __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_190 << 0x20);
      __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_190 << 0x20) >> 0x20);
      point.y = (float)extraout_s1_06;
      point.x = (float)extraout_s0_06;
      point.z = extraout_s2_06;
      UnityEngine.Bounds::Encapsulate(__this_02,point,pvStack_18c);
      (__return_storage_ptr__->m_Center).x = (float)UStack_c0.mPivot;
      (__return_storage_ptr__->m_Center).y = (float)UStack_c0.mDepth;
      *(undefined8 *)&(__return_storage_ptr__->m_Center).z = UStack_c0._48_8_;
      (__return_storage_ptr__->m_Extents).y = (float)UStack_c0._56_4_;
      (__return_storage_ptr__->m_Extents).z = (float)UStack_c0.mGo;
    }
    return __return_storage_ptr__;
  }
LAB_00034e58:
  uVar20 = func_0x00e899f0();
  method_01 = (undefined *)((ulonglong)uVar20 >> 0x20);
  __this_08 = (UIDraggableCamera *)uVar20;
  aiStackY_1d8[1] = 0x34e5d;
  uStackY_1f4 = auVar17._0_8_;
  UStackY_1ec.klass = unaff_r8;
  UStackY_1ec.monitor = (void *)unaff_r10;
  UStackY_1ec.m_UnityRuntimeReferenceData.instanceID = (int)trans;
  UStackY_1ec.m_UnityRuntimeReferenceData.cachedPtr = pvVar12;
  aiStackY_1d8[0] = (int)register0x00000054 + -8;
  if (cRam0141bea0 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    method_01 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141bea0 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_08,method_01);
  auVar19._8_8_ = auVar17._8_8_;
  auVar19._4_4_ = extraout_r0_00;
  auVar19._0_4_ = extraout_r0_00;
  if (__this_08->mPressed == false) {
    __return_storage_ptr___00 = (UnityEngine_Bounds *)&__this_08->mMomentum;
    unaff_r10 = 0;
    UVar1 = (UnityEngine_Vector2)
            FloatVectorMult(CONCAT44(extraout_s1_07,__this_08->mScroll),0x41a0000041a00000,2,0x20);
    fStackY_264 = UVar1.x;
    fVar13 = (__this_08->mMomentum).y;
    uStackY_260 = 0;
    UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_1fc,UVar1,d_00,(void *)0x0);
    fStackY_264 = (float)uStackY_1fc;
    uStackY_260 = uStackY_1f8;
    uStackY_25c = 0;
    b.y = extraout_s3_09;
    b.x = extraout_s2_07;
    UVar1 = UnityEngine.Vector2::op_Addition
                      (&UStackY_210.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    ((UnityEngine_Vector2 *)__return_storage_ptr___00)->x =
         (float)UStackY_210.m_UnityRuntimeReferenceData.cachedPtr;
    (__this_08->mMomentum).y = fStackY_200;
    fStackY_264 = auVar19._0_4_;
    fVar15 = SpringLerp(UStackY_210.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength,
                        deltaTime,(void *)__this_08->mScroll);
    __this_08->mScroll = extraout_r0_01;
    UVar1.y = extraout_s1_10;
    UVar1.x = fVar15;
    UnityEngine.Vector2::get_magnitude(UVar1,__return_storage_ptr___00);
    fVar15 = 0.01;
    if (0.01 < extraout_r0_02) {
      unaff_r8 = __this_08->mTrans;
      if (unaff_r8 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_210,unaff_r8);
        fStackY_264 = auVar19._0_4_;
        UVar1 = SpringDampen(auStackY_218,velocity_00,UVar2.x,UVar2.y,__return_storage_ptr___00);
        fStackY_264 = 0.0;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStackY_224,UVar1,(void *)0x0);
        fStackY_264 = (float)UStackY_210.m_UnityRuntimeReferenceData.instanceID;
        uStackY_260 = uStackY_224;
        uStackY_25c = uStackY_220;
        uStackY_258 = uStackY_21c;
        uStackY_254 = 0;
        b_01.y = (undefined4)extraout_d2_08;
        b_01.x = (float)extraout_s3_10;
        b_01.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Addition(apvStackY_230,UVar2,b_01,(void *)0x0);
        fStackY_264 = 0.0;
        UnityEngine.Transform::set_localPosition(unaff_r8,UVar2,apvStackY_230[0]);
        __return_storage_ptr___00 = &UStackY_248;
        CalculateAbsoluteWidgetBounds
                  (__return_storage_ptr___00,__this_07,__this_08->rootForBounds,method_03);
        (__this_08->mBounds).m_Center.x = UStackY_248.m_Center.x;
        (__this_08->mBounds).m_Center.y = UStackY_248.m_Center.y;
        *(undefined8 *)&(__this_08->mBounds).m_Center.z = UStackY_248._8_8_;
        (__this_08->mBounds).m_Extents.y = UStackY_248.m_Extents.y;
        (__this_08->mBounds).m_Extents.z = UStackY_248.m_Extents.z;
        bVar4 = __this_08->dragEffect == 0;
        fVar13 = (float)(uint)bVar4;
        bVar4 = UIDraggableCamera::ConstrainToBounds(__this_08,bVar4,method_02);
        if ((UnityEngine_Bounds *)(uint)bVar4 != (UnityEngine_Bounds *)0x0) {
          return (UnityEngine_Bounds *)(uint)bVar4;
        }
        pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127c670);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((UnityEngine_Bounds *)(uint)bVar4 != (UnityEngine_Bounds *)0x1) {
          return (UnityEngine_Bounds *)(uint)bVar4;
        }
        __this_08 = (UIDraggableCamera *)0x0;
        if (pUVar8 != (UnityEngine_GUILayer *)0x0) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
          return extraout_r0_03;
        }
      }
LAB_00035050:
      cVar14 = '\0';
      pUVar9 = (UnityEngine_Bounds *)func_0x00e899f0();
      puVar10 = extraout_r2;
      if (cVar14 == '\0') {
        puVar10 = (undefined4 *)0x0;
      }
      puStackY_278 = (undefined1 *)((int)&__this_08[-1].mMomentum.y + 2);
      uStackY_268 = 0x35055;
      uStackY_28c = auVar19._0_8_;
      uVar20 = 0x3f8000003f800000;
      uVar21 = FloatVectorMult(CONCAT44(extraout_s3_11,fStackY_264),
                               CONCAT44(extraout_s1_12,0x447a0000),2,0x20);
      pvVar12 = (void *)uVar21;
      if (1.0 < fStackY_264) {
        pvVar12 = (void *)0x447a0000;
      }
      pUStackY_284 = unaff_r8;
      uStackY_280 = unaff_r10;
      pUStackY_27c = unaff_r11;
      pUStackY_274 = __return_storage_ptr___00;
      fStackY_270 = fVar13;
      piStackY_26c = aiStackY_1d8;
      iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,pvVar12);
      UVar1 = UnityEngine.Vector2::get_zero(&fStackY_294,(void *)0x0);
      fVar13 = UVar1.y;
      fVar15 = -0.001;
      uVar21 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),CONCAT44(fVar13,0xba83126f),2,0x20)
      ;
      if (0 < iVar7) {
        FloatVectorAdd(uVar21,uVar20,2);
        fVar16 = extraout_s2_08;
        do {
          a.y = fVar13;
          a.x = fVar15;
          UVar1 = UnityEngine.Vector2::op_Multiply(auStackY_29c,a,fVar16,(void *)0x0);
          b_00.y = extraout_s3_12;
          b_00.x = extraout_s2_09;
          UVar1 = UnityEngine.Vector2::op_Addition(&fStackY_2a4,UVar1,b_00,(void *)0x0);
          fStackY_290 = fStackY_2a0;
          fStackY_294 = fStackY_2a4;
          UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_2ac,UVar1,d_01,(void *)0x0);
          fVar15 = UVar1.x;
          fVar13 = UVar1.y;
          iVar7 = iVar7 + -1;
          *puVar10 = uStackY_2ac;
          puVar10[1] = uStackY_2a8;
          fVar16 = extraout_s2_10;
        } while (iVar7 != 0);
      }
      (pUVar9->m_Center).x = fStackY_294;
      (pUVar9->m_Center).y = fStackY_290;
      return pUVar9;
    }
    __this_08->mScroll = 0.0;
    velocity = extraout_r1_01;
    fVar16 = extraout_s1_11;
  }
  else {
    pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127c670);
    fVar13 = 0.0;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    velocity = extraout_r1;
    fVar15 = extraout_s0_07;
    fVar16 = extraout_s1_08;
    if (bVar4) {
      __return_storage_ptr___00 = (UnityEngine_Bounds *)0x0;
      if (pUVar8 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
      velocity = extraout_r1_00;
      fVar15 = extraout_s0_08;
      fVar16 = extraout_s1_09;
    }
    __this_08->mScroll = 0.0;
  }
  fStackY_264 = auVar19._0_4_;
  SpringDampen(auStackY_250,velocity,fVar15,fVar16,&__this_08->mMomentum);
  return extraout_r0_04;
}
