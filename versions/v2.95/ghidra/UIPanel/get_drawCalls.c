// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BetterList_UIDrawCall__o* UIPanel__get_drawCalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIPanel::get_drawCalls(UIPanel *__this,void *method)

{
  UnityEngine_Vector4 rhs;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UIWidget *x;
  UIPanel *__this_00;
  uint uVar6;
  UnityEngine_Transform *method_00;
  UIPanel *pUVar7;
  undefined4 extraout_r0;
  undefined4 *puVar8;
  int iVar9;
  void *extraout_r1;
  float extraout_r1_00;
  float extraout_r2;
  float extraout_r3;
  int iVar10;
  undefined *unaff_r6;
  UnityEngine_Transform *__this_01;
  UIDrawCall *__this_02;
  undefined1 *puVar11;
  undefined *unaff_r8;
  void *unaff_r10;
  float fVar12;
  undefined4 unaff_r11;
  undefined1 *puVar13;
  float extraout_s0;
  float fVar14;
  UnityEngine_Vector3 value;
  UnityEngine_Vector4 UVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Vector4 value_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion value_01;
  float extraout_s3;
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 lhs;
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  float x_00;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s5;
  float z;
  undefined4 extraout_s6;
  float w;
  float extraout_s7;
  undefined8 uVar23;
  undefined1 auStack_98 [128];
  
  puVar11 = auStack_98 + 0x90;
  puVar13 = auStack_98 + 0x80;
  iVar10 = 0x141c2bc;
  if (cRam0141c2bc == '\0') {
    uVar4 = func_0x00e8e864(0x800000e9);
    *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ec);
    *(undefined4 *)PTR_DAT_0127c9e4 = uVar4;
    cRam0141c2bc = '\x01';
  }
  puVar2 = PTR_DAT_0127ca10;
  puVar1 = PTR_DAT_0127c9e4;
  pvVar5 = __this->mDrawCalls;
  if (pvVar5 != (void *)0x0) {
    iVar10 = *(int *)((int)pvVar5 + 0xc);
    do {
      if (iVar10 < 1) {
        return pvVar5;
      }
      unaff_r6 = puVar2;
      unaff_r8 = puVar1;
      if (pvVar5 == (void *)0x0) break;
      iVar10 = iVar10 + -1;
      x = BetterList<UIWidget>::get_Item(pvVar5,iVar10,*(void **)puVar2);
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (__this->mDrawCalls == (void *)0x0) break;
        BetterList<UIWidget>::RemoveAt(__this->mDrawCalls,iVar10,*(void **)puVar1);
      }
      pvVar5 = __this->mDrawCalls;
    } while( true );
  }
  uVar4 = 0x558f3;
  uVar23 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar23 >> 0x20);
  __this_00 = (UIPanel *)uVar23;
  if (__this_00->mClipping == iVar9) {
    return __this_00;
  }
  __this_00->mCheckVisibility = true;
  __this_00->mClipping = iVar9;
  __this_00->mMatrixTime = 0.0;
  do {
    *(undefined4 *)(puVar13 + -4) = uVar4;
    *(undefined1 **)(puVar13 + -8) = puVar11;
    *(undefined **)(puVar13 + -0xc) = unaff_r6;
    *(int *)(puVar13 + -0x10) = iVar10;
    *(UIPanel **)(puVar13 + -0x14) = __this;
    *(undefined4 *)(puVar13 + -0x18) = unaff_r11;
    *(void **)(puVar13 + -0x1c) = unaff_r10;
    *(undefined **)(puVar13 + -0x20) = unaff_r8;
    __this_01 = (UnityEngine_Transform *)(puVar13 + -0x30);
    __this_01->klass = (void *)0x0;
    *(undefined4 *)(puVar13 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar13 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = 0;
    UVar15 = UnityEngine.Vector4::get_zero((undefined1 (*) [16])(puVar13 + -0x40),(void *)0x0);
    auVar16._4_12_ = UVar15._4_12_;
    auVar17 = *(undefined1 (*) [16])(puVar13 + -0x40);
    __this_01->klass = (void *)auVar17._0_4_;
    __this_01->monitor = (void *)auVar17._4_4_;
    *(longlong *)(puVar13 + -0x28) = auVar17._8_8_;
    if (__this_00->mClipping != 0) {
      auVar16._0_4_ = (__this_00->mClipRange).z;
      auVar17._12_4_ = UVar15.w;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_4_ = (__this_00->mClipRange).w;
      UVar15._8_8_ = auVar17._8_8_;
      FloatVectorMult(auVar17._0_8_,0x3f0000003f000000,2,0x20);
      *(undefined4 *)(puVar13 + -0x70) = 0;
      UVar15._0_8_ = FloatVectorMult(UVar15._8_8_,0x3f0000003f000000,2,0x20);
      *(int *)(puVar13 + -0x74) = (int)UVar15._0_8_;
      UnityEngine.Vector4::_ctor(UVar15,x_00,y,z,w,puVar13 + -0x30);
      auVar16._4_12_ = UVar15._4_12_;
    }
    auVar18._0_4_ = *(float *)(puVar13 + -0x28);
    auVar18._4_12_ = auVar16._4_12_;
    if (auVar18._0_4_ == 0.0) {
      iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      uVar23 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      auVar19._8_8_ = auVar18._8_8_;
      auVar19._0_8_ = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
      *(int *)(puVar13 + -0x28) = (int)auVar19._0_8_;
      auVar16._4_12_ = auVar19._4_12_;
    }
    value_00.x = *(float *)(puVar13 + -0x24);
    value_00.y = (float)auVar16._4_4_;
    value_00.z = (float)auVar16._8_4_;
    value_00.w = (float)auVar16._12_4_;
    if (value_00.x == 0.0) {
      iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar23 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      value_00._0_8_ = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
      *(int *)(puVar13 + -0x24) = (int)value_00._0_8_;
    }
    uVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    pvVar5 = extraout_r1;
    if (uVar6 < 8) {
      pvVar5 = (void *)0x1;
      auVar20._4_12_ = value_00._4_12_;
      auVar20._0_4_ = *(undefined4 *)(puVar13 + -0x30);
      auVar21._8_8_ = value_00._8_8_;
      auVar21._0_8_ = FloatVectorAdd(auVar20._0_8_,0xbf000000bf000000,2);
      if ((1 << (uVar6 & 0xff) & 0xa4U) != 0) {
        *(int *)(puVar13 + -0x30) = (int)auVar21._0_8_;
        auVar21._0_4_ = *(undefined4 *)(puVar13 + -0x2c);
      }
      value_00._8_8_ = auVar21._8_8_;
      value_00._0_8_ = FloatVectorAdd(auVar21._0_8_,0x3f0000003f000000,2);
      *(int *)(puVar13 + -0x2c) = (int)value_00._0_8_;
    }
    method_00 = get_cachedTransform(__this_00,pvVar5);
    pvVar5 = __this_00->mDrawCalls;
    if (pvVar5 != (void *)0x0) {
      iVar10 = *(int *)((int)pvVar5 + 0xc);
      *(int *)(puVar13 + -0x6c) = iVar10;
      if (iVar10 < 1) {
        return pvVar5;
      }
      unaff_r11 = 0;
      unaff_r10 = (void *)0x0;
      while( true ) {
        if (pvVar5 != (void *)0x0) {
          __this_01 = *(UnityEngine_Transform **)((int)pvVar5 + 8);
        }
        if (pvVar5 == (void *)0x0 || __this_01 == (UnityEngine_Transform *)0x0) break;
        if ((__this_01->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r10) {
          func_0x00e89b48();
          value_00.x = (float)func_0x00e89944();
          value_00.y = (float)extraout_var._0_4_;
          value_00.z = (float)extraout_var._4_4_;
          value_00.w = (float)extraout_var._8_4_;
        }
        __this_02 = (&__this_01[1].klass)[(int)unaff_r10];
        __this_01 = (UnityEngine_Transform *)0x0;
        if (__this_02 == (UIDrawCall *)0x0) break;
        uVar4 = 0;
        UIDrawCall::set_clipping(__this_02,__this_00->mClipping,(void *)0x0);
        *(undefined4 *)(puVar13 + -0x74) = *(undefined4 *)(puVar13 + -0x24);
        *(undefined4 *)(puVar13 + -0x70) = 0;
        UIDrawCall::set_clipRange(__this_02,value_00,*(void **)(puVar13 + -0x30));
        UIDrawCall::set_clipSoftness(__this_02,value_00._0_8_,(void *)(__this_00->mClipSoftness).x);
        if ((__this_00->depthPass != false) && (uVar4 = 0, __this_00->mClipping == 0)) {
          uVar4 = 1;
        }
        UIDrawCall::set_depthPass(__this_02,SUB41(uVar4,0),(void *)0x0);
        __this_01 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_02,(void *)0x0);
        if ((method_00 == (UnityEngine_Transform *)0x0) ||
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(puVar13 + -0x4c),method_00),
           __this_01 == (UnityEngine_Transform *)0x0)) break;
        *(undefined4 *)(puVar13 + -0x74) = 0;
        UnityEngine.Transform::set_position(__this_01,value,*(void **)(puVar13 + -0x4c));
        value_01 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(puVar13 + -0x5c),method_00);
        *(undefined4 *)(puVar13 + -0x74) = *(undefined4 *)(puVar13 + -0x50);
        *(undefined4 *)(puVar13 + -0x70) = 0;
        UnityEngine.Transform::set_rotation(__this_01,value_01,*(void **)(puVar13 + -0x5c));
        value_00._0_12_ =
             UnityEngine.Transform::get_lossyScale
                       ((UnityEngine_Transform *)(puVar13 + -0x68),method_00);
        value_00.w = extraout_s3;
        *(undefined4 *)(puVar13 + -0x74) = 0;
        UnityEngine.Transform::set_localScale(__this_01,value_00._0_12_,*(void **)(puVar13 + -0x68))
        ;
        unaff_r10 = (void *)((int)unaff_r10 + 1);
        if ((int)*(void **)(puVar13 + -0x6c) <= (int)unaff_r10) {
          return *(void **)(puVar13 + -0x6c);
        }
        pvVar5 = __this_00->mDrawCalls;
      }
    }
    pUVar7 = (UIPanel *)func_0x00e899f0();
    lhs.y = (float)extraout_var_00._0_4_;
    lhs.z = (float)extraout_var_00._4_4_;
    lhs.w = (float)extraout_var_00._8_4_;
    lhs.x = extraout_s0;
    *(undefined4 *)(puVar13 + -0x78) = 0x55b09;
    *(undefined1 **)(puVar13 + -0x7c) = puVar13 + -8;
    *(UnityEngine_Transform **)(puVar13 + -0x80) = __this_01;
    *(UnityEngine_Transform **)(puVar13 + -0x84) = method_00;
    *(UIPanel **)(puVar13 + -0x88) = __this_00;
    *(undefined4 *)(puVar13 + -0x8c) = unaff_r11;
    *(void **)(puVar13 + -0x90) = unaff_r10;
    *(undefined4 *)(puVar13 + -0x94) = uVar4;
    pvVar5 = (void *)(pUVar7->mClipRange).x;
    fVar12 = *(float *)(puVar13 + -0x74);
    *(float *)(puVar13 + -0xac) = (pUVar7->mClipRange).w;
    *(float *)(puVar13 + -0xa8) = extraout_r1_00;
    *(float *)(puVar13 + -0xa4) = extraout_r2;
    *(float *)(puVar13 + -0xa0) = extraout_r3;
    *(float *)(puVar13 + -0x9c) = fVar12;
    *(undefined4 *)(puVar13 + -0x98) = 0;
    rhs.y = (float)extraout_s5;
    rhs.x = (float)extraout_s4;
    rhs.z = (float)extraout_s6;
    rhs.w = extraout_s7;
    bVar3 = UnityEngine.Vector4::op_Inequality((void *)0x0,lhs,rhs,pvVar5);
    if ((void *)(uint)bVar3 != (void *)0x1) {
      return (void *)(uint)bVar3;
    }
    if (pUVar7->mCullTime == 0.0) {
      fVar14 = 0.001;
    }
    else {
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      auVar22._4_12_ = extraout_var_01;
      auVar22._0_4_ = 0x3e19999a;
      uVar23 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar22._0_8_,2);
      fVar14 = (float)uVar23;
    }
    if (pUVar7 == (UIPanel *)0x0) {
      puVar8 = (undefined4 *)func_0x00e899f0();
      uVar4 = *(undefined4 *)(*(int *)(puVar13 + 0x1bc) + 0x34);
      *puVar8 = *(undefined4 *)(*(int *)(puVar13 + 0x1bc) + 0x30);
      puVar8[1] = uVar4;
      return puVar8;
    }
    pUVar7->mCullTime = fVar14;
    pUVar7->mCheckVisibility = true;
    (pUVar7->mClipRange).x = extraout_r1_00;
    (pUVar7->mClipRange).y = extraout_r2;
    (pUVar7->mClipRange).z = extraout_r3;
    (pUVar7->mClipRange).w = fVar12;
    pUVar7->mMatrixTime = 0.0;
    unaff_r8 = *(undefined **)(puVar13 + -0x94);
    unaff_r10 = *(void **)(puVar13 + -0x90);
    unaff_r11 = *(undefined4 *)(puVar13 + -0x8c);
    __this = *(UIPanel **)(puVar13 + -0x88);
    iVar10 = *(int *)(puVar13 + -0x84);
    unaff_r6 = *(undefined **)(puVar13 + -0x80);
    puVar11 = *(undefined1 **)(puVar13 + -0x7c);
    uVar4 = *(undefined4 *)(puVar13 + -0x78);
    puVar13 = puVar13 + -0x74;
    __this_00 = pUVar7;
  } while( true );
}
