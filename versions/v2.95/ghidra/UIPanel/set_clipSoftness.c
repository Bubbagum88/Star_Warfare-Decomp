// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__set_clipSoftness (UIPanel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x51bc4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipSoftness(UIPanel *__this,UnityEngine_Vector2 value,void *method)

{
  UnityEngine_Vector4 rhs;
  bool bVar1;
  int iVar2;
  uint uVar3;
  UnityEngine_Transform *method_00;
  UIPanel *pUVar4;
  undefined4 extraout_r0;
  undefined4 *puVar5;
  void *extraout_r1;
  void *pvVar6;
  float extraout_r1_00;
  float extraout_r2;
  float in_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_Transform *__this_00;
  UIDrawCall *__this_01;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar7;
  undefined4 unaff_r8;
  float fVar8;
  void *unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar9;
  float extraout_s0;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector4 UVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  UnityEngine_Vector4 value_01;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion value_02;
  float extraout_s3;
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 lhs;
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  UnityEngine_Vector2 in_d1;
  float x;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s5;
  float z;
  undefined4 extraout_s6;
  float w;
  float extraout_s7;
  undefined8 uVar18;
  
  bVar1 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,value,in_d1,(void *)(__this->mClipSoftness).x);
  if (!bVar1) {
    return;
  }
  (__this->mClipSoftness).x = (float)method;
  (__this->mClipSoftness).y = in_r2;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    __this_00 = (UnityEngine_Transform *)((int)register0x00000054 + -0x30);
    __this_00->klass = (void *)0x0;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar7 = 0;
    UVar10 = UnityEngine.Vector4::get_zero
                       ((undefined1 (*) [16])((int)register0x00000054 + -0x40),(void *)0x0);
    auVar11._4_12_ = UVar10._4_12_;
    auVar12 = *(undefined1 (*) [16])((int)register0x00000054 + -0x40);
    __this_00->klass = (void *)auVar12._0_4_;
    __this_00->monitor = (void *)auVar12._4_4_;
    *(longlong *)((int)register0x00000054 + -0x28) = auVar12._8_8_;
    if (__this->mClipping != 0) {
      auVar11._0_4_ = (__this->mClipRange).z;
      auVar12._12_4_ = UVar10.w;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_4_ = (__this->mClipRange).w;
      UVar10._8_8_ = auVar12._8_8_;
      FloatVectorMult(auVar12._0_8_,0x3f0000003f000000,2,0x20);
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
      UVar10._0_8_ = FloatVectorMult(UVar10._8_8_,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x74) = (int)UVar10._0_8_;
      UnityEngine.Vector4::_ctor(UVar10,x,y,z,w,(undefined1 *)((int)register0x00000054 + -0x30));
      auVar11._4_12_ = UVar10._4_12_;
    }
    auVar13._0_4_ = *(float *)((int)register0x00000054 + -0x28);
    auVar13._4_12_ = auVar11._4_12_;
    if (auVar13._0_4_ == 0.0) {
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      auVar14._8_8_ = auVar13._8_8_;
      auVar14._0_8_ = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x28) = (int)auVar14._0_8_;
      auVar11._4_12_ = auVar14._4_12_;
    }
    value_01.x = *(float *)((int)register0x00000054 + -0x24);
    value_01.y = (float)auVar11._4_4_;
    value_01.z = (float)auVar11._8_4_;
    value_01.w = (float)auVar11._12_4_;
    if (value_01.x == 0.0) {
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar18 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      value_01._0_8_ = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x24) = (int)value_01._0_8_;
    }
    uVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    pvVar6 = extraout_r1;
    if (uVar3 < 8) {
      pvVar6 = (void *)0x1;
      auVar15._4_12_ = value_01._4_12_;
      auVar15._0_4_ = *(undefined4 *)((int)register0x00000054 + -0x30);
      auVar16._8_8_ = value_01._8_8_;
      auVar16._0_8_ = FloatVectorAdd(auVar15._0_8_,0xbf000000bf000000,2);
      if ((1 << (uVar3 & 0xff) & 0xa4U) != 0) {
        *(int *)((int)register0x00000054 + -0x30) = (int)auVar16._0_8_;
        auVar16._0_4_ = *(undefined4 *)((int)register0x00000054 + -0x2c);
      }
      value_01._8_8_ = auVar16._8_8_;
      value_01._0_8_ = FloatVectorAdd(auVar16._0_8_,0x3f0000003f000000,2);
      *(int *)((int)register0x00000054 + -0x2c) = (int)value_01._0_8_;
    }
    method_00 = get_cachedTransform(__this,pvVar6);
    pvVar6 = __this->mDrawCalls;
    if (pvVar6 != (void *)0x0) {
      iVar2 = *(int *)((int)pvVar6 + 0xc);
      *(int *)((int)register0x00000054 + -0x6c) = iVar2;
      if (iVar2 < 1) {
        return;
      }
      unaff_r11 = 0;
      unaff_r10 = (void *)0x0;
      while( true ) {
        if (pvVar6 != (void *)0x0) {
          __this_00 = *(UnityEngine_Transform **)((int)pvVar6 + 8);
        }
        if (pvVar6 == (void *)0x0 || __this_00 == (UnityEngine_Transform *)0x0) break;
        if ((__this_00->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r10) {
          func_0x00e89b48();
          value_01.x = (float)func_0x00e89944();
          value_01.y = (float)extraout_var._0_4_;
          value_01.z = (float)extraout_var._4_4_;
          value_01.w = (float)extraout_var._8_4_;
        }
        __this_01 = (&__this_00[1].klass)[(int)unaff_r10];
        __this_00 = (UnityEngine_Transform *)0x0;
        if (__this_01 == (UIDrawCall *)0x0) break;
        uVar7 = 0;
        UIDrawCall::set_clipping(__this_01,__this->mClipping,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UIDrawCall::set_clipRange(__this_01,value_01,*(void **)((int)register0x00000054 + -0x30));
        UIDrawCall::set_clipSoftness(__this_01,value_01._0_8_,(void *)(__this->mClipSoftness).x);
        if ((__this->depthPass != false) && (uVar7 = 0, __this->mClipping == 0)) {
          uVar7 = 1;
        }
        UIDrawCall::set_depthPass(__this_01,SUB41(uVar7,0),(void *)0x0);
        __this_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_01,(void *)0x0);
        if ((method_00 == (UnityEngine_Transform *)0x0) ||
           (value_00 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0x4c),
                                  method_00), __this_00 == (UnityEngine_Transform *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (__this_00,value_00,*(void **)((int)register0x00000054 + -0x4c));
        value_02 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),method_00);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UnityEngine.Transform::set_rotation
                  (__this_00,value_02,*(void **)((int)register0x00000054 + -0x5c));
        value_01._0_12_ =
             UnityEngine.Transform::get_lossyScale
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x68),method_00);
        value_01.w = extraout_s3;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (__this_00,value_01._0_12_,*(void **)((int)register0x00000054 + -0x68));
        unaff_r10 = (void *)((int)unaff_r10 + 1);
        if (*(int *)((int)register0x00000054 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        pvVar6 = __this->mDrawCalls;
      }
    }
    pUVar4 = (UIPanel *)func_0x00e899f0();
    lhs.y = (float)extraout_var_00._0_4_;
    lhs.z = (float)extraout_var_00._4_4_;
    lhs.w = (float)extraout_var_00._8_4_;
    lhs.x = extraout_s0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x55b09;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x80) = __this_00;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x84) = method_00;
    *(UIPanel **)((int)register0x00000054 + -0x88) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x90) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x94) = uVar7;
    pvVar6 = (void *)(pUVar4->mClipRange).x;
    fVar8 = *(float *)((int)register0x00000054 + -0x74);
    *(float *)((int)register0x00000054 + -0xac) = (pUVar4->mClipRange).w;
    *(float *)((int)register0x00000054 + -0xa8) = extraout_r1_00;
    *(float *)((int)register0x00000054 + -0xa4) = extraout_r2;
    *(float *)((int)register0x00000054 + -0xa0) = extraout_r3;
    *(float *)((int)register0x00000054 + -0x9c) = fVar8;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    rhs.y = (float)extraout_s5;
    rhs.x = (float)extraout_s4;
    rhs.z = (float)extraout_s6;
    rhs.w = extraout_s7;
    bVar1 = UnityEngine.Vector4::op_Inequality((void *)0x0,lhs,rhs,pvVar6);
    if (!bVar1) {
      return;
    }
    if (pUVar4->mCullTime == 0.0) {
      fVar9 = 0.001;
    }
    else {
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      auVar17._4_12_ = extraout_var_01;
      auVar17._0_4_ = 0x3e19999a;
      uVar18 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar17._0_8_,2);
      fVar9 = (float)uVar18;
    }
    if (pUVar4 == (UIPanel *)0x0) {
      puVar5 = (undefined4 *)func_0x00e899f0();
      uVar7 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x34);
      *puVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x30);
      puVar5[1] = uVar7;
      return;
    }
    pUVar4->mCullTime = fVar9;
    pUVar4->mCheckVisibility = true;
    (pUVar4->mClipRange).x = extraout_r1_00;
    (pUVar4->mClipRange).y = extraout_r2;
    (pUVar4->mClipRange).z = extraout_r3;
    (pUVar4->mClipRange).w = fVar8;
    pUVar4->mMatrixTime = 0.0;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x94);
    unaff_r10 = *(void **)((int)register0x00000054 + -0x90);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x8c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x88);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x84);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x80);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x78);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
    __this = pUVar4;
  } while( true );
}
