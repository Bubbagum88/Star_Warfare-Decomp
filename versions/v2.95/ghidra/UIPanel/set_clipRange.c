// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__set_clipRange (UIPanel_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x51b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipRange(UIPanel *__this,UnityEngine_Vector4 value,void *method)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  UIPanel *__this_00;
  undefined4 extraout_r0;
  undefined4 *puVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar5;
  float extraout_r2;
  float in_r2;
  float extraout_r3;
  float in_r3;
  undefined4 uVar6;
  UIPanel *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UIDrawCall *__this_01;
  UnityEngine_Transform *unaff_r6;
  float *unaff_r7;
  float unaff_r8;
  void *unaff_r10;
  float fVar7;
  float unaff_r11;
  float unaff_lr;
  float extraout_s0;
  float fVar8;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector4 UVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Vector4 __this_02;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Vector4 value_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion value_02;
  float extraout_s3;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  float x;
  undefined4 extraout_s4;
  undefined4 in_s4;
  float y;
  undefined4 extraout_s5;
  undefined4 in_s5;
  float z;
  undefined4 extraout_s6;
  undefined4 in_s6;
  float w;
  float extraout_s7;
  float in_s7;
  undefined8 uVar17;
  
  do {
    __this_00 = __this;
    *(float *)((int)register0x00000054 + -4) = unaff_lr;
    *(float **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UIPanel **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(float *)((int)register0x00000054 + -0x20) = unaff_r8;
    pvVar5 = (void *)(__this_00->mClipRange).x;
    fVar7 = *(float *)register0x00000054;
    *(float *)((int)register0x00000054 + -0x38) = (__this_00->mClipRange).w;
    *(void **)((int)register0x00000054 + -0x34) = method;
    *(float *)((int)register0x00000054 + -0x30) = in_r2;
    *(float *)((int)register0x00000054 + -0x2c) = in_r3;
    *(float *)((int)register0x00000054 + -0x28) = fVar7;
    *(float *)((int)register0x00000054 + -0x24) = 0.0;
    UVar9.y = (float)in_s5;
    UVar9.x = (float)in_s4;
    UVar9.z = (float)in_s6;
    UVar9.w = in_s7;
    bVar1 = UnityEngine.Vector4::op_Inequality((void *)0x0,value,UVar9,pvVar5);
    if (!bVar1) {
      return;
    }
    if (__this_00->mCullTime == 0.0) {
      fVar8 = 0.001;
    }
    else {
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      auVar16._4_12_ = extraout_var_01;
      auVar16._0_4_ = 0x3e19999a;
      uVar17 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2);
      fVar8 = (float)uVar17;
    }
    if (__this_00 == (UIPanel *)0x0) {
      puVar4 = (undefined4 *)func_0x00e899f0();
      uVar6 = *(undefined4 *)((int)*(float *)((int)register0x00000054 + 0x230) + 0x34);
      *puVar4 = *(undefined4 *)((int)*(float *)((int)register0x00000054 + 0x230) + 0x30);
      puVar4[1] = uVar6;
      return;
    }
    __this_00->mCullTime = fVar8;
    __this_00->mCheckVisibility = true;
    (__this_00->mClipRange).x = (float)method;
    (__this_00->mClipRange).y = in_r2;
    (__this_00->mClipRange).z = in_r3;
    (__this_00->mClipRange).w = fVar7;
    __this_00->mMatrixTime = 0.0;
    unaff_r10 = *(void **)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(float *)((int)register0x00000054 + -0x18);
    *(float *)((int)register0x00000054 + -4) = *(float *)((int)register0x00000054 + -4);
    *(float *)((int)register0x00000054 + -8) = *(float *)((int)register0x00000054 + -8);
    *(float *)((int)register0x00000054 + -0xc) = *(float *)((int)register0x00000054 + -0xc);
    *(float *)((int)register0x00000054 + -0x10) = *(float *)((int)register0x00000054 + -0x10);
    *(float *)((int)register0x00000054 + -0x14) = *(float *)((int)register0x00000054 + -0x14);
    unaff_r7 = (float *)((int)register0x00000054 + -8);
    *(float *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(float *)((int)register0x00000054 + -0x20) = *(float *)((int)register0x00000054 + -0x20);
    unaff_r6 = (UnityEngine_Transform *)((int)register0x00000054 + -0x30);
    unaff_r6->klass = (void *)0x0;
    *(float *)((int)register0x00000054 + -0x2c) =
         *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(float *)((int)register0x00000054 + -0x28) =
         *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(float *)((int)register0x00000054 + -0x24) =
         *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    unaff_r8 = 0.0;
    UVar9 = UnityEngine.Vector4::get_zero
                      ((undefined1 (*) [16])((int)register0x00000054 + -0x40),(void *)0x0);
    auVar10._4_12_ = UVar9._4_12_;
    auVar16 = *(undefined1 (*) [16])((int)register0x00000054 + -0x40);
    unaff_r6->klass = (void *)auVar16._0_4_;
    unaff_r6->monitor = (void *)auVar16._4_4_;
    *(longlong *)((int)register0x00000054 + -0x28) = auVar16._8_8_;
    if (__this_00->mClipping != 0) {
      auVar10._0_4_ = (__this_00->mClipRange).z;
      auVar11._12_4_ = UVar9.w;
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_4_ = (__this_00->mClipRange).w;
      __this_02._8_8_ = auVar11._8_8_;
      FloatVectorMult(auVar11._0_8_,0x3f0000003f000000,2,0x20);
      *(float *)((int)register0x00000054 + -0x70) = 0.0;
      __this_02._0_8_ = FloatVectorMult(__this_02._8_8_,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x74) = (int)__this_02._0_8_;
      UnityEngine.Vector4::_ctor(__this_02,x,y,z,w,(float *)((int)register0x00000054 + -0x30));
      auVar10._4_12_ = __this_02._4_12_;
    }
    auVar12._0_4_ = *(float *)((int)register0x00000054 + -0x28);
    auVar12._4_12_ = auVar10._4_12_;
    if (auVar12._0_4_ == 0.0) {
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      uVar17 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      auVar13._8_8_ = auVar12._8_8_;
      auVar13._0_8_ = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
      *(float *)((int)register0x00000054 + -0x28) = (float)auVar13._0_8_;
      auVar10._4_12_ = auVar13._4_12_;
    }
    value_01.x = *(float *)((int)register0x00000054 + -0x24);
    value_01.y = (float)auVar10._4_4_;
    value_01.z = (float)auVar10._8_4_;
    value_01.w = (float)auVar10._12_4_;
    if (value_01.x == 0.0) {
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar17 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      value_01._0_8_ = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
      *(float *)((int)register0x00000054 + -0x24) = (float)value_01._0_8_;
    }
    uVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    pvVar5 = extraout_r1;
    if (uVar3 < 8) {
      pvVar5 = (void *)0x1;
      auVar14._4_12_ = value_01._4_12_;
      auVar14._0_4_ = *(float *)((int)register0x00000054 + -0x30);
      auVar15._8_8_ = value_01._8_8_;
      auVar15._0_8_ = FloatVectorAdd(auVar14._0_8_,0xbf000000bf000000,2);
      if ((1 << (uVar3 & 0xff) & 0xa4U) != 0) {
        *(float *)((int)register0x00000054 + -0x30) = (float)auVar15._0_8_;
        auVar15._0_4_ = *(float *)((int)register0x00000054 + -0x2c);
      }
      value_01._8_8_ = auVar15._8_8_;
      value_01._0_8_ = FloatVectorAdd(auVar15._0_8_,0x3f0000003f000000,2);
      *(float *)((int)register0x00000054 + -0x2c) = (float)value_01._0_8_;
    }
    unaff_r5 = get_cachedTransform(__this_00,pvVar5);
    pvVar5 = __this_00->mDrawCalls;
    if (pvVar5 != (void *)0x0) {
      fVar7 = *(float *)((int)pvVar5 + 0xc);
      *(float *)((int)register0x00000054 + -0x6c) = fVar7;
      if ((int)fVar7 < 1) {
        return;
      }
      unaff_r11 = 0.0;
      unaff_r10 = (void *)0x0;
      while( true ) {
        if (pvVar5 != (void *)0x0) {
          unaff_r6 = *(UnityEngine_Transform **)((int)pvVar5 + 8);
        }
        if (pvVar5 == (void *)0x0 || unaff_r6 == (UnityEngine_Transform *)0x0) break;
        if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r10) {
          func_0x00e89b48();
          value_01.x = (float)func_0x00e89944();
          value_01.y = (float)extraout_var._0_4_;
          value_01.z = (float)extraout_var._4_4_;
          value_01.w = (float)extraout_var._8_4_;
        }
        __this_01 = (&unaff_r6[1].klass)[(int)unaff_r10];
        unaff_r6 = (UnityEngine_Transform *)0x0;
        if (__this_01 == (UIDrawCall *)0x0) break;
        unaff_r8 = 0.0;
        UIDrawCall::set_clipping(__this_01,__this_00->mClipping,(void *)0x0);
        *(float *)((int)register0x00000054 + -0x74) = *(float *)((int)register0x00000054 + -0x24);
        *(float *)((int)register0x00000054 + -0x70) = 0.0;
        UIDrawCall::set_clipRange(__this_01,value_01,*(void **)((int)register0x00000054 + -0x30));
        UIDrawCall::set_clipSoftness(__this_01,value_01._0_8_,(void *)(__this_00->mClipSoftness).x);
        if ((__this_00->depthPass != false) && (unaff_r8 = 0.0, __this_00->mClipping == 0)) {
          unaff_r8 = 1.4013e-45;
        }
        UIDrawCall::set_depthPass(__this_01,SUB41(unaff_r8,0),(void *)0x0);
        unaff_r6 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0);
        if ((unaff_r5 == (UnityEngine_Transform *)0x0) ||
           (value_00 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0x4c),
                                  unaff_r5), unaff_r6 == (UnityEngine_Transform *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (unaff_r6,value_00,*(void **)((int)register0x00000054 + -0x4c));
        value_02 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),unaff_r5);
        *(float *)((int)register0x00000054 + -0x74) = *(float *)((int)register0x00000054 + -0x50);
        *(float *)((int)register0x00000054 + -0x70) = 0.0;
        UnityEngine.Transform::set_rotation
                  (unaff_r6,value_02,*(void **)((int)register0x00000054 + -0x5c));
        value_01._0_12_ =
             UnityEngine.Transform::get_lossyScale
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x68),unaff_r5);
        value_01.w = extraout_s3;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (unaff_r6,value_01._0_12_,*(void **)((int)register0x00000054 + -0x68));
        unaff_r10 = (void *)((int)unaff_r10 + 1);
        if ((int)*(float *)((int)register0x00000054 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        pvVar5 = __this_00->mDrawCalls;
      }
    }
    unaff_lr = 4.91835e-40;
    __this = (UIPanel *)func_0x00e899f0();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
    value.x = extraout_s0;
    method = extraout_r1_00;
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  } while( true );
}
