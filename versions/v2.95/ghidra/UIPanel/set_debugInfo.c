// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__set_debugInfo (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x51754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_debugInfo(UIPanel *__this,int value,void *method)

{
  UnityEngine_Vector4 rhs;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UIWidget *pUVar5;
  int iVar6;
  UIPanel *__this_00;
  uint uVar7;
  UnityEngine_Transform *method_00;
  UIPanel *pUVar8;
  undefined4 extraout_r0;
  undefined4 *puVar9;
  undefined *puVar10;
  int iVar11;
  void *extraout_r1;
  float extraout_r1_00;
  float extraout_r2;
  float extraout_r3;
  int iVar12;
  undefined *i;
  UnityEngine_Transform *__this_01;
  UIDrawCall *__this_02;
  int **ppiVar13;
  undefined *unaff_r8;
  void *unaff_r10;
  float fVar14;
  int unaff_r11;
  undefined **ppuVar15;
  float extraout_s0;
  float fVar16;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector4 UVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Vector4 value_01;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion value_02;
  float extraout_s3;
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 lhs;
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  float x;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s5;
  float z;
  undefined4 extraout_s6;
  float w;
  float extraout_s7;
  undefined8 uVar25;
  undefined *puStack_3c;
  UnityEngine_GameObject *pUStack_38;
  UIPanel *pUStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  i = (undefined *)0x141c2b8;
  puVar10 = (undefined *)value;
  if (cRam0141c2b8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000e9);
    puVar10 = PTR_DAT_0127ca10;
    *(undefined4 *)PTR_DAT_0127ca10 = uVar3;
    cRam0141c2b8 = '\x01';
  }
  if (__this->mDebugInfo != value) {
    __this->mDebugInfo = value;
    pvVar4 = get_drawCalls(__this,puVar10);
    puVar1 = PTR_DAT_0127ca10;
    puVar10 = PTR_DAT_0127c7d4;
    iStack_24 = 0xd;
    if (__this->mDebugInfo == 2) {
      iStack_24 = 0xc;
    }
    pUStack_34 = __this;
    if (pvVar4 == (void *)0x0) {
LAB_00055844:
      iVar6 = func_0x00e899f0();
      uStack_28 = 0x55849;
      ppiVar13 = &piStack_2c;
      ppuVar15 = &puStack_3c;
      iVar12 = 0x141c2bc;
      puStack_3c = unaff_r8;
      pUStack_38 = (UnityEngine_GameObject *)value;
      puStack_30 = i;
      piStack_2c = (int *)((int)register0x00000054 + -8);
      if (cRam0141c2bc == '\0') {
        uVar3 = func_0x00e8e864(0x800000e9);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar3;
        uVar3 = func_0x00e8e864(0x800000ec);
        *(undefined4 *)PTR_DAT_0127c9e4 = uVar3;
        cRam0141c2bc = '\x01';
      }
      puVar1 = PTR_DAT_0127ca10;
      puVar10 = PTR_DAT_0127c9e4;
      pvVar4 = *(void **)(iVar6 + 0x44);
      if (pvVar4 != (void *)0x0) {
        iVar12 = *(int *)((int)pvVar4 + 0xc);
        do {
          if (iVar12 < 1) {
            return;
          }
          i = puVar1;
          unaff_r8 = puVar10;
          if (pvVar4 == (void *)0x0) break;
          iVar12 = iVar12 + -1;
          pUVar5 = BetterList<UIWidget>::get_Item(pvVar4,iVar12,*(void **)puVar1);
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar2) {
            if (*(void **)(iVar6 + 0x44) == (void *)0x0) break;
            BetterList<UIWidget>::RemoveAt(*(void **)(iVar6 + 0x44),iVar12,*(void **)puVar10);
          }
          pvVar4 = *(void **)(iVar6 + 0x44);
        } while( true );
      }
      uVar3 = 0x558f3;
      uVar25 = func_0x00e899f0();
      iVar11 = (int)((ulonglong)uVar25 >> 0x20);
      __this_00 = (UIPanel *)uVar25;
      if (__this_00->mClipping == iVar11) {
        return;
      }
      __this_00->mCheckVisibility = true;
      __this_00->mClipping = iVar11;
      __this_00->mMatrixTime = 0.0;
      do {
        *(undefined4 *)((int)ppuVar15 + -4) = uVar3;
        *(int ***)((int)ppuVar15 + -8) = ppiVar13;
        *(undefined **)((int)ppuVar15 + -0xc) = i;
        *(int *)((int)ppuVar15 + -0x10) = iVar12;
        *(int *)((int)ppuVar15 + -0x14) = iVar6;
        *(int *)((int)ppuVar15 + -0x18) = unaff_r11;
        *(void **)((int)ppuVar15 + -0x1c) = unaff_r10;
        *(undefined **)((int)ppuVar15 + -0x20) = unaff_r8;
        __this_01 = (UnityEngine_Transform *)((int)ppuVar15 + -0x30);
        __this_01->klass = (void *)0x0;
        *(undefined4 *)((int)ppuVar15 + -0x2c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)((int)ppuVar15 + -0x28) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)ppuVar15 + -0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar3 = 0;
        UVar17 = UnityEngine.Vector4::get_zero
                           ((undefined1 (*) [16])((int)ppuVar15 + -0x40),(void *)0x0);
        auVar18._4_12_ = UVar17._4_12_;
        auVar19 = *(undefined1 (*) [16])((int)ppuVar15 + -0x40);
        __this_01->klass = (void *)auVar19._0_4_;
        __this_01->monitor = (void *)auVar19._4_4_;
        *(longlong *)((int)ppuVar15 + -0x28) = auVar19._8_8_;
        if (__this_00->mClipping != 0) {
          auVar18._0_4_ = (__this_00->mClipRange).z;
          auVar19._12_4_ = UVar17.w;
          auVar19._0_8_ = auVar18._0_8_;
          auVar19._8_4_ = (__this_00->mClipRange).w;
          UVar17._8_8_ = auVar19._8_8_;
          FloatVectorMult(auVar19._0_8_,0x3f0000003f000000,2,0x20);
          *(undefined4 *)((int)ppuVar15 + -0x70) = 0;
          UVar17._0_8_ = FloatVectorMult(UVar17._8_8_,0x3f0000003f000000,2,0x20);
          *(int *)((int)ppuVar15 + -0x74) = (int)UVar17._0_8_;
          UnityEngine.Vector4::_ctor(UVar17,x,y,z,w,(undefined1 *)((int)ppuVar15 + -0x30));
          auVar18._4_12_ = UVar17._4_12_;
        }
        auVar20._0_4_ = *(float *)((int)ppuVar15 + -0x28);
        auVar20._4_12_ = auVar18._4_12_;
        if (auVar20._0_4_ == 0.0) {
          iVar12 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar25 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          auVar21._8_8_ = auVar20._8_8_;
          auVar21._0_8_ = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
          *(int *)((int)ppuVar15 + -0x28) = (int)auVar21._0_8_;
          auVar18._4_12_ = auVar21._4_12_;
        }
        value_01.x = *(float *)((int)ppuVar15 + -0x24);
        value_01.y = (float)auVar18._4_4_;
        value_01.z = (float)auVar18._8_4_;
        value_01.w = (float)auVar18._12_4_;
        if (value_01.x == 0.0) {
          iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar25 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          value_01._0_8_ = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
          *(int *)((int)ppuVar15 + -0x24) = (int)value_01._0_8_;
        }
        uVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        pvVar4 = extraout_r1;
        if (uVar7 < 8) {
          pvVar4 = (void *)0x1;
          auVar22._4_12_ = value_01._4_12_;
          auVar22._0_4_ = *(undefined4 *)((int)ppuVar15 + -0x30);
          auVar23._8_8_ = value_01._8_8_;
          auVar23._0_8_ = FloatVectorAdd(auVar22._0_8_,0xbf000000bf000000,2);
          if ((1 << (uVar7 & 0xff) & 0xa4U) != 0) {
            *(int *)((int)ppuVar15 + -0x30) = (int)auVar23._0_8_;
            auVar23._0_4_ = *(undefined4 *)((int)ppuVar15 + -0x2c);
          }
          value_01._8_8_ = auVar23._8_8_;
          value_01._0_8_ = FloatVectorAdd(auVar23._0_8_,0x3f0000003f000000,2);
          *(int *)((int)ppuVar15 + -0x2c) = (int)value_01._0_8_;
        }
        method_00 = get_cachedTransform(__this_00,pvVar4);
        pvVar4 = __this_00->mDrawCalls;
        if (pvVar4 != (void *)0x0) {
          iVar12 = *(int *)((int)pvVar4 + 0xc);
          *(int *)((int)ppuVar15 + -0x6c) = iVar12;
          if (iVar12 < 1) {
            return;
          }
          unaff_r11 = 0;
          unaff_r10 = (void *)0x0;
          while( true ) {
            if (pvVar4 != (void *)0x0) {
              __this_01 = *(UnityEngine_Transform **)((int)pvVar4 + 8);
            }
            if (pvVar4 == (void *)0x0 || __this_01 == (UnityEngine_Transform *)0x0) break;
            if ((__this_01->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r10) {
              func_0x00e89b48();
              value_01.x = (float)func_0x00e89944();
              value_01.y = (float)extraout_var._0_4_;
              value_01.z = (float)extraout_var._4_4_;
              value_01.w = (float)extraout_var._8_4_;
            }
            __this_02 = (&__this_01[1].klass)[(int)unaff_r10];
            __this_01 = (UnityEngine_Transform *)0x0;
            if (__this_02 == (UIDrawCall *)0x0) break;
            uVar3 = 0;
            UIDrawCall::set_clipping(__this_02,__this_00->mClipping,(void *)0x0);
            *(undefined4 *)((int)ppuVar15 + -0x74) = *(undefined4 *)((int)ppuVar15 + -0x24);
            *(undefined4 *)((int)ppuVar15 + -0x70) = 0;
            UIDrawCall::set_clipRange(__this_02,value_01,*(void **)((int)ppuVar15 + -0x30));
            UIDrawCall::set_clipSoftness
                      (__this_02,value_01._0_8_,(void *)(__this_00->mClipSoftness).x);
            if ((__this_00->depthPass != false) && (uVar3 = 0, __this_00->mClipping == 0)) {
              uVar3 = 1;
            }
            UIDrawCall::set_depthPass(__this_02,SUB41(uVar3,0),(void *)0x0);
            __this_01 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this_02,(void *)0x0);
            if ((method_00 == (UnityEngine_Transform *)0x0) ||
               (value_00 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)ppuVar15 + -0x4c),method_00),
               __this_01 == (UnityEngine_Transform *)0x0)) break;
            *(undefined4 *)((int)ppuVar15 + -0x74) = 0;
            UnityEngine.Transform::set_position
                      (__this_01,value_00,*(void **)((int)ppuVar15 + -0x4c));
            value_02 = UnityEngine.Transform::get_rotation
                                 ((UnityEngine_Transform *)((int)ppuVar15 + -0x5c),method_00);
            *(undefined4 *)((int)ppuVar15 + -0x74) = *(undefined4 *)((int)ppuVar15 + -0x50);
            *(undefined4 *)((int)ppuVar15 + -0x70) = 0;
            UnityEngine.Transform::set_rotation
                      (__this_01,value_02,*(void **)((int)ppuVar15 + -0x5c));
            value_01._0_12_ =
                 UnityEngine.Transform::get_lossyScale
                           ((UnityEngine_Transform *)((int)ppuVar15 + -0x68),method_00);
            value_01.w = extraout_s3;
            *(undefined4 *)((int)ppuVar15 + -0x74) = 0;
            UnityEngine.Transform::set_localScale
                      (__this_01,value_01._0_12_,*(void **)((int)ppuVar15 + -0x68));
            unaff_r10 = (void *)((int)unaff_r10 + 1);
            if (*(int *)((int)ppuVar15 + -0x6c) <= (int)unaff_r10) {
              return;
            }
            pvVar4 = __this_00->mDrawCalls;
          }
        }
        pUVar8 = (UIPanel *)func_0x00e899f0();
        lhs.y = (float)extraout_var_00._0_4_;
        lhs.z = (float)extraout_var_00._4_4_;
        lhs.w = (float)extraout_var_00._8_4_;
        lhs.x = extraout_s0;
        *(undefined4 *)((int)ppuVar15 + -0x78) = 0x55b09;
        *(undefined1 **)((int)ppuVar15 + -0x7c) = (undefined1 *)((int)ppuVar15 + -8);
        *(UnityEngine_Transform **)((int)ppuVar15 + -0x80) = __this_01;
        *(UnityEngine_Transform **)((int)ppuVar15 + -0x84) = method_00;
        *(UIPanel **)((int)ppuVar15 + -0x88) = __this_00;
        *(int *)((int)ppuVar15 + -0x8c) = unaff_r11;
        *(void **)((int)ppuVar15 + -0x90) = unaff_r10;
        *(undefined4 *)((int)ppuVar15 + -0x94) = uVar3;
        pvVar4 = (void *)(pUVar8->mClipRange).x;
        fVar14 = *(float *)((int)ppuVar15 + -0x74);
        *(float *)((int)ppuVar15 + -0xac) = (pUVar8->mClipRange).w;
        *(float *)((int)ppuVar15 + -0xa8) = extraout_r1_00;
        *(float *)((int)ppuVar15 + -0xa4) = extraout_r2;
        *(float *)((int)ppuVar15 + -0xa0) = extraout_r3;
        *(float *)((int)ppuVar15 + -0x9c) = fVar14;
        *(undefined4 *)((int)ppuVar15 + -0x98) = 0;
        rhs.y = (float)extraout_s5;
        rhs.x = (float)extraout_s4;
        rhs.z = (float)extraout_s6;
        rhs.w = extraout_s7;
        bVar2 = UnityEngine.Vector4::op_Inequality((void *)0x0,lhs,rhs,pvVar4);
        if (!bVar2) {
          return;
        }
        if (pUVar8->mCullTime == 0.0) {
          fVar16 = 0.001;
        }
        else {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          auVar24._4_12_ = extraout_var_01;
          auVar24._0_4_ = 0x3e19999a;
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar24._0_8_,2);
          fVar16 = (float)uVar25;
        }
        if (pUVar8 == (UIPanel *)0x0) {
          puVar9 = (undefined4 *)func_0x00e899f0();
          uVar3 = *(undefined4 *)(*(int *)((int)ppuVar15 + 0x1bc) + 0x34);
          *puVar9 = *(undefined4 *)(*(int *)((int)ppuVar15 + 0x1bc) + 0x30);
          puVar9[1] = uVar3;
          return;
        }
        pUVar8->mCullTime = fVar16;
        pUVar8->mCheckVisibility = true;
        (pUVar8->mClipRange).x = extraout_r1_00;
        (pUVar8->mClipRange).y = extraout_r2;
        (pUVar8->mClipRange).z = extraout_r3;
        (pUVar8->mClipRange).w = fVar14;
        pUVar8->mMatrixTime = 0.0;
        unaff_r8 = *(undefined **)((int)ppuVar15 + -0x94);
        unaff_r10 = *(void **)((int)ppuVar15 + -0x90);
        unaff_r11 = *(int *)((int)ppuVar15 + -0x8c);
        iVar6 = *(int *)((int)ppuVar15 + -0x88);
        iVar12 = *(int *)((int)ppuVar15 + -0x84);
        i = *(undefined **)((int)ppuVar15 + -0x80);
        ppiVar13 = *(int ***)((int)ppuVar15 + -0x7c);
        uVar3 = *(undefined4 *)((int)ppuVar15 + -0x78);
        ppuVar15 = (undefined **)((int)ppuVar15 + -0x74);
        __this_00 = pUVar8;
      } while( true );
    }
    unaff_r11 = *(int *)((int)pvVar4 + 0xc);
    if (0 < unaff_r11) {
      i = (undefined *)0x0;
      do {
        pUVar5 = BetterList<UIWidget>::get_Item(pvVar4,(int)i,*(void **)puVar1);
        pUStack_34 = (UIPanel *)puVar1;
        unaff_r8 = puVar10;
        unaff_r10 = pvVar4;
        if (pUVar5 == (UIWidget *)0x0) goto LAB_00055844;
        value = (int)UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::SetActiveSelf((void *)0x0,(UnityEngine_GameObject *)value,false,(void *)0x0);
        if ((UnityEngine_GameObject *)value == (UnityEngine_GameObject *)0x0) goto LAB_00055844;
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)value,iStack_24,(void *)0x0);
        NGUITools::SetActiveSelf((void *)0x0,(UnityEngine_GameObject *)value,true,(void *)0x0);
        i = i + 1;
      } while ((int)i < unaff_r11);
    }
  }
  return;
}
