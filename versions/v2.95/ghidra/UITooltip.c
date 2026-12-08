// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITooltip___ctor (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::_ctor(UITooltip *__this,void *method)

{
  __this->appearSpeed = 10.0;
  __this->scalingTransitions = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UITooltip__Awake (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Awake(UITooltip *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c390 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc0);
    *(int *)PTR_DAT_0127ccfc = iVar1;
    cRam0141c390 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = __this;
  return;
}



// void UITooltip__OnDestroy (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::OnDestroy(UITooltip *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c394 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc0);
    *(int *)PTR_DAT_0127ccfc = iVar1;
    cRam0141c394 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = 0;
  return;
}



// void UITooltip__Start (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Start(UITooltip *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  UnityEngine_Camera *pUVar6;
  UITooltip *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *__this_02;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  UnityEngine_Transform *pUVar7;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r1;
  void *method_00;
  double *pdVar8;
  int iVar9;
  float fVar10;
  UnityEngine_Transform *__this_03;
  int iVar11;
  UIWidget *__this_04;
  uint uVar12;
  float *pfVar13;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float d;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar48 [16];
  undefined8 extraout_d2;
  float t;
  undefined8 unaff_d8;
  undefined4 uVar49;
  undefined8 unaff_d9;
  undefined4 uVar50;
  undefined8 unaff_d10;
  undefined8 uVar51;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar52;
  double dVar53;
  undefined8 uVar54;
  UnityEngine_Vector3 b;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Transform *pUStack_e8;
  UnityEngine_Transform *pUStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  void *apvStack_cc [3];
  undefined1 auStack_c0 [8];
  float fStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [8];
  float fStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  UnityEngine_Transform *pUStack_94;
  void *apvStack_58 [4];
  UnityEngine_Transform UStack_28;
  float fStack_18;
  float fStack_14;
  
  if (cRam0141c398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
    cRam0141c398 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar3;
  pvVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c6ac);
  __this->mWidgets = pvVar4;
  if (__this->mTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localPosition
              ((UnityEngine_Transform *)&UStack_28.m_UnityRuntimeReferenceData.cachedPtr,
               __this->mTrans);
    (__this->mPos).z = fStack_14;
    (__this->mPos).x = (float)UStack_28.m_UnityRuntimeReferenceData.cachedPtr;
    (__this->mPos).y = fStack_18;
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_28,__this->mTrans);
      auVar16._12_4_ = extraout_s3;
      (__this->mSize).z = (float)UStack_28.m_UnityRuntimeReferenceData.instanceID;
      (__this->mSize).x = (float)UStack_28.klass;
      (__this->mSize).y = (float)UStack_28.monitor;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->uiCamera,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      fVar10 = auVar16._0_4_;
      if (bVar1) {
        __this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_0005e814;
        iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          auVar16._0_4_ = func_0x00e97f1c();
          auVar16._4_12_ = extraout_var;
        }
        pUVar6 = NGUITools::FindCameraForLayer((void *)0x0,iVar5,(void *)0x0);
        fVar10 = auVar16._0_4_;
        __this->uiCamera = pUVar6;
      }
      SetAlpha(__this,fVar10,(void *)0x0);
      return;
    }
  }
LAB_0005e814:
  iVar5 = func_0x00e899f0();
  iVar11 = *(int *)(iVar5 + 0x48);
  if (iVar11 != 0) {
    iVar9 = *(int *)(iVar11 + 0xc);
    if (iVar9 < 1) {
      return;
    }
    uVar12 = 0;
    while (iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_04 = *(UIWidget **)(iVar11 + uVar12 * 4 + 0x10);
      if (__this_04 == (UIWidget *)0x0) break;
      value = UIWidget::get_color((UIWidget *)apvStack_58,__this_04);
      UIWidget::set_color(__this_04,value,apvStack_58[0]);
      uVar12 = uVar12 + 1;
      if (iVar9 <= (int)uVar12) {
        return;
      }
      iVar11 = *(int *)(iVar5 + 0x48);
    }
  }
  __this_01 = (UITooltip *)func_0x00e899f0();
  pfVar13 = &fStack_f0;
  dVar52 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->mTarget);
  pvVar4 = (void *)__this_01->mCurrent;
  uVar51 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar4);
  if ((float)pvVar4 != __this_01->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar17._0_4_ = __this_01->appearSpeed;
    auVar17._4_12_ = extraout_var_00;
    uVar14 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar17._0_8_,2,0x20);
    fStack_f0 = 0.0;
    UnityEngine.Mathf::Lerp
              ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),extraout_var_00._4_4_,
               pvVar4);
    __this_01->mCurrent = extraout_r0_00;
    auVar18._0_8_ = CONCAT44(extraout_r0_00,extraout_r0_00);
    auVar18._12_4_ = extraout_var_01._8_4_;
    auVar18._8_4_ = __this_01->mTarget;
    auVar19._8_8_ = auVar18._8_8_;
    uVar14 = FloatVectorSub(auVar18._0_8_,auVar19._8_8_,2,0x20);
    uVar14 = FloatVectorAbsolute(uVar14,4);
    if ((float)uVar14 < 0.001) {
      __this_01->mCurrent = auVar18._8_4_;
    }
    auVar19._0_8_ = FloatVectorMult(auVar19._8_8_,auVar19._8_8_,2,0x20);
    SetAlpha(__this_01,(float)auVar19._0_8_,(void *)(float)auVar19._0_8_);
    if (__this_01->scalingTransitions != false) {
      fStack_f0 = (__this_01->mSize).z;
      fStack_ec = 0.25;
      pUStack_e8 = (UnityEngine_Transform *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_9c,auVar19._0_12_,auVar19._12_4_,(void *)0x0);
      auVar20._0_12_ = UnityEngine.Vector3::get_one(auStack_a8,(void *)0x0);
      auVar20._12_4_ = d;
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = __this_01->mCurrent;
      uVar14 = FloatVectorMult(auVar21._0_8_,0xbf000000bf000000,2,0x20);
      pUStack_e8 = (UnityEngine_Transform *)0x0;
      auVar22._8_8_ = auVar20._8_8_;
      auVar22._0_8_ = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
      fStack_ec = (float)auVar22._0_8_;
      fStack_f0 = fStack_a0;
      UVar15 = UnityEngine.Vector3::op_Multiply(&pvStack_b4,auVar22._0_12_,d,(void *)0x0);
      pvStack_d0 = pvStack_b4;
      fStack_f0 = (__this_01->mPos).z;
      uStack_d4 = uStack_b0;
      uStack_d8 = uStack_ac;
      pUStack_e8 = (UnityEngine_Transform *)(uStack_98 ^ 0x80000000);
      fStack_ec = (float)uStack_9c;
      pUStack_e4 = pUStack_94;
      fStack_e0 = 0.0;
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      auVar23._0_12_ = UnityEngine.Vector3::op_Subtraction(auStack_c0,UVar15,b,(void *)0x0);
      auVar23._12_4_ = extraout_s3_01;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = __this_01->mCurrent;
      fStack_ec = (__this_01->mPos).x;
      pUVar3 = (UnityEngine_Transform *)(__this_01->mPos).y;
      fVar10 = (__this_01->mPos).z;
      uStack_dc = 0;
      fStack_f0 = fStack_b8;
      auVar25._0_8_ = auVar24._0_8_;
      auVar25._8_8_ = auVar23._8_8_;
      UVar15.y = (undefined4)b._4_8_;
      UVar15.x = (float)extraout_s3_01;
      UVar15.z = (float)((ulonglong)b._4_8_ >> 0x20);
      pUStack_e8 = pUVar3;
      pUStack_e4 = (UnityEngine_Transform *)fVar10;
      fStack_e0 = auVar24._0_4_;
      auVar26._0_12_ = UnityEngine.Vector3::Lerp(apvStack_cc,auVar25._0_12_,UVar15,t,(void *)0x0);
      auVar26._12_4_ = extraout_s3_02;
      if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
        fStack_f0 = 0.0;
        UnityEngine.Transform::set_localPosition(__this_01->mTrans,auVar26._0_12_,apvStack_cc[0]);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          fStack_f0 = 0.0;
          UnityEngine.Transform::set_localScale(__this_01->mTrans,auVar26._0_12_,pvStack_d0);
          return;
        }
      }
      uVar2 = 0x5e9fd;
      uVar14 = func_0x00e899f0();
      iVar5 = (int)fVar10 >> 9;
      __this_02 = pUStack_94;
      do {
        __this_03 = (UnityEngine_Transform *)((ulonglong)uVar14 >> 0x20);
        uVar12 = (uint)uVar14;
        *(undefined4 *)((int)pfVar13 + -4) = uVar2;
        *(int *)((int)pfVar13 + -8) = iVar5;
        *(UnityEngine_Transform **)((int)pfVar13 + -0xc) = pUVar3;
        *(float *)((int)pfVar13 + -0x10) = fVar10;
        *(UITooltip **)((int)pfVar13 + -0x14) = __this_01;
        *(undefined4 *)((int)pfVar13 + -0x18) = 0;
        *(uint *)((int)pfVar13 + -0x1c) = uStack_98;
        *(UnityEngine_Transform **)((int)pfVar13 + -0x20) = __this_02;
        pdVar8 = (double *)((int)pfVar13 + -0x50);
        *pdVar8 = dVar52;
        *(undefined8 *)((int)pfVar13 + -0x48) = unaff_d9;
        *(undefined8 *)((int)pfVar13 + -0x40) = uVar51;
        *(undefined8 *)((int)pfVar13 + -0x38) = unaff_d11;
        *(undefined8 *)((int)pfVar13 + -0x30) = unaff_d12;
        if (cRam0141c39c == '\0') {
          pdVar8 = (double *)0x1;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar2;
        }
        pUVar3 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)pfVar13 + -0x5c) = 0;
        *(undefined4 *)((int)pfVar13 + -0x60) = 0;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
LAB_0005eaa2:
          *(undefined4 *)(uVar12 + 0x28) = 0;
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_03,(void *)0x0);
        if (bVar1) goto LAB_0005eaa2;
        *(undefined4 *)(uVar12 + 0x28) = 0x3f800000;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (*(UILabel **)(uVar12 + 0x14) != (UILabel *)0x0) {
            UILabel::set_text(*(UILabel **)(uVar12 + 0x14),(System_String *)__this_03,method_00);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((undefined1 *)((int)pfVar13 + -0x6c),(void *)0x0);
          uVar14 = *(undefined8 *)((int)pfVar13 + -0x6c);
          *(undefined4 *)(uVar12 + 0x38) = *(undefined4 *)((int)pfVar13 + -100);
          *(undefined8 *)(uVar12 + 0x30) = uVar14;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x18),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (*(UnityEngine_Component **)(uVar12 + 0x18) != (UnityEngine_Component *)0x0) {
              __this_02 = UnityEngine.Component::get_transform
                                    (*(UnityEngine_Component **)(uVar12 + 0x18),(void *)0x0);
              if ((*(UnityEngine_Component **)(uVar12 + 0x14) != (UnityEngine_Component *)0x0) &&
                 (pUVar3 = UnityEngine.Component::get_transform
                                     (*(UnityEngine_Component **)(uVar12 + 0x14),(void *)0x0),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                __this_03 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_localPosition
                          ((UnityEngine_Transform *)((int)pfVar13 + -0x78),pUVar3);
                uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                unaff_d9 = CONCAT44(uVar2,*(undefined4 *)((int)pfVar13 + -0x78));
                dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),
                                          *(undefined4 *)((int)pfVar13 + -0x74));
                UnityEngine.Transform::get_localScale
                          ((UnityEngine_Transform *)((int)pfVar13 + -0x84),pUVar3);
                if (*(int *)(uVar12 + 0x14) != 0) {
                  uVar50 = *(undefined4 *)((int)pfVar13 + -0x84);
                  uVar49 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                  unaff_d11 = CONCAT44(uVar49,*(undefined4 *)((int)pfVar13 + -0x80));
                  func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xc);
                  auVar27._0_4_ =
                       (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                 ((undefined1 *)((int)pfVar13 + -0x8c),
                                  *(undefined4 *)((int)pfVar13 + -0x58));
                  auVar27._4_12_ = extraout_var_02;
                  *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                  auVar28._0_12_ =
                       UnityEngine.Vector2::op_Implicit
                                 ((undefined1 *)((int)pfVar13 + -0x98),auVar27._0_8_,(void *)0x0);
                  auVar28._12_4_ = extraout_s3_03;
                  uVar14 = *(undefined8 *)((int)pfVar13 + -0x98);
                  *(undefined4 *)(uVar12 + 0x44) = *(undefined4 *)((int)pfVar13 + -0x90);
                  *(undefined8 *)(uVar12 + 0x3c) = uVar14;
                  auVar29._4_12_ = auVar28._4_12_;
                  auVar29._0_4_ = *(undefined4 *)(uVar12 + 0x3c);
                  uVar51 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar51 >> 0x20),uVar50),
                                           auVar29._0_8_,2,0x20);
                  *(int *)(uVar12 + 0x3c) = (int)uVar51;
                  auVar30._0_4_ = *(undefined4 *)(uVar12 + 0x40);
                  auVar30._4_12_ = auVar29._4_12_;
                  uVar14 = FloatVectorMult(unaff_d11,auVar30._0_8_,2,0x20);
                  *(int *)(uVar12 + 0x40) = (int)uVar14;
                  if (*(int *)(uVar12 + 0x18) != 0) {
                    func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                              ((undefined1 *)((int)pfVar13 + -0xa8),
                               *(undefined4 *)((int)pfVar13 + -0x58));
                    if (*(int *)(uVar12 + 0x18) != 0) {
                      unaff_d11 = CONCAT44(uVar49,*(undefined4 *)((int)pfVar13 + -0xa8));
                      func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                ((undefined1 *)((int)pfVar13 + -0xb8),
                                 *(undefined4 *)((int)pfVar13 + -0x58));
                      if (*(int *)(uVar12 + 0x18) != 0) {
                        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                             *(undefined4 *)((int)pfVar13 + -0xb0));
                        func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                  ((undefined1 *)((int)pfVar13 + -200),
                                   *(undefined4 *)((int)pfVar13 + -0x58));
                        auVar31._0_4_ = *(undefined4 *)((int)pfVar13 + -200);
                        auVar31._4_12_ = extraout_var_03;
                        uVar54 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                        uVar14 = FloatVectorSub(unaff_d9,auVar31._0_8_,2,0x20);
                        uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                        uVar14 = FloatVectorAdd(uVar54,uVar14,2);
                        uVar14 = FloatVectorAdd(uVar51,uVar14,2);
                        *(int *)(uVar12 + 0x3c) = (int)uVar14;
                        if (*(int *)(uVar12 + 0x18) != 0) {
                          unaff_d9 = CONCAT44(uVar2,*(undefined4 *)(uVar12 + 0x40));
                          func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                    ((undefined1 *)((int)pfVar13 + -0xd8),
                                     *(undefined4 *)((int)pfVar13 + -0x58));
                          if (*(int *)(uVar12 + 0x18) != 0) {
                            uVar51 = CONCAT44((int)((ulonglong)uVar51 >> 0x20),
                                              *(undefined4 *)((int)pfVar13 + -0xd4));
                            func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                            (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                      ((undefined1 *)((int)pfVar13 + -0xe8),
                                       *(undefined4 *)((int)pfVar13 + -0x58));
                            if (*(int *)(uVar12 + 0x18) != 0) {
                              unaff_d11 = CONCAT44(uVar49,*(undefined4 *)((int)pfVar13 + -0xdc));
                              func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                              (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                        ((undefined1 *)((int)pfVar13 + -0xf8),
                                         *(undefined4 *)((int)pfVar13 + -0x58));
                              uVar14 = FloatVectorNeg(dVar52,2,2);
                              auVar32._0_4_ = *(undefined4 *)((int)pfVar13 + -0xf4);
                              auVar32._4_12_ = extraout_var_04;
                              uVar54 = FloatVectorAdd(uVar51,unaff_d11,2);
                              uVar14 = FloatVectorSub(uVar14,auVar32._0_8_,2,0x20);
                              uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                              uVar14 = FloatVectorAdd(uVar54,uVar14,2);
                              auVar33._8_8_ = extraout_var_04._4_8_;
                              auVar33._0_8_ = FloatVectorAdd(unaff_d9,uVar14,2);
                              *(int *)(uVar12 + 0x40) = (int)auVar33._0_8_;
                              *(undefined4 *)(uVar12 + 0x44) = 0x3f800000;
                              if (__this_02 != (UnityEngine_Transform *)0x0) {
                                pvVar4 = *(void **)(uVar12 + 0x3c);
                                *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                                UnityEngine.Transform::set_localScale
                                          (__this_02,auVar33._0_12_,pvVar4);
                                goto LAB_0005ed00;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0005ed00:
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar2 = (undefined4)((ulonglong)dVar52 >> 0x20);
            fVar10 = *(float *)(uVar12 + 0x30);
            uVar50 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (!bVar1) {
              uVar49 = *(undefined4 *)(uVar12 + 0x3c);
              iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              auVar40._0_8_ = FloatVectorAdd(CONCAT44(uVar2,fVar10),CONCAT44(uVar50,uVar49),2);
              auVar40._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              if ((float)auVar40._8_8_ < (float)auVar40._0_8_) {
                iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                auVar39._4_12_ = auVar40._4_12_;
                auVar39._0_4_ = *(undefined4 *)(uVar12 + 0x3c);
                uVar51 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                auVar40._0_8_ = FloatVectorSub(uVar51,auVar39._0_8_,2,0x20);
                *(int *)(uVar12 + 0x30) = (int)auVar40._0_8_;
              }
              auVar41._12_4_ = auVar40._12_4_;
              auVar41._0_8_ = auVar40._0_8_;
              auVar41._8_4_ = *(undefined4 *)(uVar12 + 0x34);
              auVar42._4_12_ = auVar41._4_12_;
              auVar42._0_4_ = *(undefined4 *)(uVar12 + 0x40);
              uVar51 = FloatVectorSub(auVar41._8_8_,auVar42._0_8_,2,0x20);
              if ((float)uVar51 < 0.0) {
                *(undefined4 *)(uVar12 + 0x34) = auVar42._0_4_;
              }
              uVar50 = *(undefined4 *)(uVar12 + 0x30);
              iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar51 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar51 = FloatVectorMult(uVar51,0x3f0000003f000000,2,0x20);
              uVar51 = FloatVectorSub(CONCAT44(uVar2,uVar50),uVar51,2,0x20);
              *(int *)(uVar12 + 0x30) = (int)uVar51;
              uVar50 = *(undefined4 *)(uVar12 + 0x34);
              iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar51 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar51 = FloatVectorMult(uVar51,0x3f0000003f000000,2,0x20);
              uVar51 = FloatVectorSub(CONCAT44(uVar2,uVar50),uVar51,2,0x20);
              *(int *)(uVar12 + 0x34) = (int)uVar51;
              return;
            }
            iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar12 + 0x30) = extraout_r0_01;
            fVar10 = *(float *)(uVar12 + 0x34);
            dVar52 = (double)CONCAT44(uVar2,fVar10);
            iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar12 + 0x34) = extraout_r0_02;
            if (*(UnityEngine_Camera **)(uVar12 + 0x10) != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_orthographicSize
                        (*(UnityEngine_Camera **)(uVar12 + 0x10),(void *)0x0);
              __this_03 = extraout_r0_03;
              if ((*(UnityEngine_Transform **)(uVar12 + 0x24) != (UnityEngine_Transform *)0x0) &&
                 (pUVar7 = UnityEngine.Transform::get_parent
                                     (*(UnityEngine_Transform **)(uVar12 + 0x24),(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)((int)pfVar13 + -0x104),pUVar7);
                fVar10 = *(float *)((int)pfVar13 + -0x100);
                iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                unaff_d9 = CONCAT44(uVar50,*(undefined4 *)(uVar12 + 0x3c));
                uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
                dVar52 = (double)CONCAT44(extraout_r0_03,
                                          (float)uVar14 / ((float)extraout_r0_03 / fVar10));
                __this_03 = (UnityEngine_Transform *)
                            UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar51 = CONCAT44((int)((ulonglong)uVar51 >> 0x20),*(undefined4 *)(uVar12 + 0x40));
                iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                auVar34._0_8_ = FixedToFP(CONCAT44(__this_03,__this_03),0,0,0,0x20);
                auVar34._8_8_ = FloatVectorMult(dVar52,unaff_d9,2,0x20);
                FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                FloatVectorMult(dVar52,uVar51,2,0x20);
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = (float)auVar34._8_8_ / (float)auVar34._0_8_;
                UnityEngine.Vector2::_ctor
                          (auVar35._0_8_,(float)auVar34._8_8_,
                           (float)((ulonglong)auVar34._8_8_ >> 0x20),
                           (undefined1 *)((int)pfVar13 + -0x60));
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = *(undefined4 *)((int)pfVar13 + -0x60);
                uVar14 = FloatVectorSub(0x3f8000003f800000,auVar36._0_8_,2,0x20);
                fVar10 = UnityEngine.Mathf::Min
                                   ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                    *(void **)(uVar12 + 0x30));
                *(undefined4 *)(uVar12 + 0x30) = extraout_r0_04;
                auVar37._0_4_ =
                     UnityEngine.Mathf::Max
                               ((void *)0x0,fVar10,extraout_var_05._0_4_,*(void **)(uVar12 + 0x34));
                auVar37._4_12_ = extraout_var_06;
                *(undefined4 *)(uVar12 + 0x34) = extraout_r0_05;
                pvVar4 = *(void **)(uVar12 + 0x10);
                if (pvVar4 != (void *)0x0) {
                  __this_03 = *(UnityEngine_Transform **)(uVar12 + 0x24);
                  *(undefined4 *)((int)pfVar13 + -0x130) = *(undefined4 *)(uVar12 + 0x38);
                  *(undefined4 *)((int)pfVar13 + -300) = 0;
                  UVar15 = UnityEngine.Camera::ViewportToWorldPoint
                                     ((UnityEngine_Camera *)((int)pfVar13 + -0x110),auVar37._0_12_,
                                      pvVar4);
                  if (__this_03 != (UnityEngine_Transform *)0x0) {
                    *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                    UnityEngine.Transform::set_position
                              (__this_03,UVar15,*(void **)((int)pfVar13 + -0x110));
                    if (*(void **)(uVar12 + 0x24) != (void *)0x0) {
                      pdVar8 = (double *)(uVar12 + 0x30);
                      UnityEngine.Transform::get_localPosition
                                ((UnityEngine_Transform *)((int)pfVar13 + -0x11c),
                                 *(void **)(uVar12 + 0x24));
                      dVar52 = *(double *)((int)pfVar13 + -0x11c);
                      *(undefined4 *)(uVar12 + 0x38) = *(undefined4 *)((int)pfVar13 + -0x114);
                      *pdVar8 = dVar52;
                      fVar10 = *(float *)pdVar8;
                      dVar52 = (double)CONCAT44(extraout_r0_03,fVar10);
                      dVar53 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar13 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar53 == 0.5) {
                          dVar52 = *(double *)((int)pfVar13 + -0x58);
                          func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                          auVar43._0_4_ = (float)dVar52;
                          auVar43._4_12_ = extraout_var_08;
                          uVar14 = FloatVectorAdd(auVar43._0_8_,0x3f8000003f800000,2);
                          uVar2 = (undefined4)uVar14;
                        }
                        else {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar2 = func_0x00e0c228((int)uVar14);
                        }
                      }
                      else if (dVar53 == -0.5) {
                        dVar52 = *(double *)((int)pfVar13 + -0x58);
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar38._0_4_ = (float)dVar52;
                        auVar38._4_12_ = extraout_var_07;
                        uVar14 = FloatVectorAdd(auVar38._0_8_,0xbf800000bf800000,2);
                        uVar2 = (undefined4)uVar14;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar2 = func_0x00e0c22c((int)uVar14);
                      }
                      *(undefined4 *)(uVar12 + 0x30) = uVar2;
                      fVar10 = *(float *)(uVar12 + 0x34);
                      dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),fVar10);
                      dVar53 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar13 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar53 != 0.5) {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar2 = func_0x00e0c228((int)uVar14);
                          uVar14 = extraout_var_12._4_8_;
                          goto LAB_0005f08a;
                        }
                        dVar52 = *(double *)((int)pfVar13 + -0x58);
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar46._0_4_ = (float)dVar52;
                        auVar46._4_12_ = extraout_var_10;
                        auVar47._8_8_ = extraout_var_10._4_8_;
                        auVar47._0_8_ = FloatVectorAdd(auVar46._0_8_,0x3f8000003f800000,2);
                        UVar15 = auVar47._0_12_;
                      }
                      else if (dVar53 == -0.5) {
                        dVar52 = *(double *)((int)pfVar13 + -0x58);
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar44._0_4_ = (float)dVar52;
                        auVar44._4_12_ = extraout_var_09;
                        auVar45._8_8_ = extraout_var_09._4_8_;
                        auVar45._0_8_ = FloatVectorAdd(auVar44._0_8_,0xbf800000bf800000,2);
                        UVar15 = auVar45._0_12_;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar2 = func_0x00e0c22c((int)uVar14);
                        uVar14 = extraout_var_11._4_8_;
LAB_0005f08a:
                        auVar48._4_4_ = uVar2;
                        auVar48._0_4_ = uVar2;
                        auVar48._8_8_ = uVar14;
                        UVar15 = auVar48._0_12_;
                      }
                      *(float *)(uVar12 + 0x34) = UVar15.x;
                      pUVar7 = *(UnityEngine_Transform **)(uVar12 + 0x24);
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        pvVar4 = *(void **)(uVar12 + 0x30);
                        *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                        UnityEngine.Transform::set_localPosition(pUVar7,UVar15,pvVar4);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)pfVar13 + -0x134) = 0x5f0b7;
        *(undefined1 **)((int)pfVar13 + -0x138) = (undefined1 *)((int)pfVar13 + -8);
        *(float *)((int)pfVar13 + -0x13c) = (float)__this_03;
        *(int *)((int)pfVar13 + -0x140) = (int)pdVar8;
        if (cRam0141c3a0 == '\x01') {
          iVar5 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar5 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar5;
          cRam0141c3a0 = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar5 + 0x50),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        uVar14 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar5 = func_0x00e899f0();
          *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
          *(undefined4 *)((int)pfVar13 + -0x144) = 0x5f12f;
          *(undefined1 **)((int)pfVar13 + -0x148) = (undefined1 *)((int)pfVar13 + -0x138);
          *(undefined4 *)((int)pfVar13 + -0x14c) = 0x141c3a0;
          *(undefined4 *)((int)pfVar13 + -0x150) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar5);
          return;
        }
        __this_01 = *(UITooltip **)((int)pfVar13 + -0x140);
        fVar10 = *(float *)((int)pfVar13 + -0x13c);
        iVar5 = *(int *)((int)pfVar13 + -0x138);
        uVar2 = *(undefined4 *)((int)pfVar13 + -0x134);
        pfVar13 = (float *)((int)pfVar13 + -0x130);
        uStack_98 = uVar12;
      } while( true );
    }
  }
  return;
}



// void UITooltip__SetAlpha (UITooltip_o* __this, float val, const MethodInfo* method);
// RVA 0x5a818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetAlpha(UITooltip *__this,float val,void *method)

{
  bool bVar1;
  UITooltip *__this_00;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float fVar2;
  undefined4 uVar3;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r1;
  void *method_00;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  float fVar8;
  UnityEngine_Transform *__this_02;
  void *pvVar9;
  UIWidget *__this_03;
  UnityEngine_Transform *method_01;
  float fVar10;
  uint uVar11;
  double *pdVar12;
  float fVar13;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Color value;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float d;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar47 [16];
  undefined8 extraout_d2;
  float t;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined4 uVar49;
  double unaff_d9;
  undefined8 unaff_d10;
  double dVar50;
  double unaff_d11;
  double unaff_d12;
  double dVar51;
  double dVar52;
  undefined8 uVar53;
  UnityEngine_Vector3 b;
  float fStack_c8;
  float fStack_c4;
  UnityEngine_Transform *pUStack_c0;
  UnityEngine_Transform *pUStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a8;
  void *apvStack_a4 [3];
  undefined1 auStack_98 [8];
  float fStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  UnityEngine_Transform *pUStack_6c;
  void *apvStack_30 [4];
  
  pvVar9 = __this->mWidgets;
  if (pvVar9 != (void *)0x0) {
    iVar7 = *(int *)((int)pvVar9 + 0xc);
    if (iVar7 < 1) {
      return;
    }
    uVar11 = 0;
    while (pvVar9 != (void *)0x0) {
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_03 = *(UIWidget **)((int)pvVar9 + uVar11 * 4 + 0x10);
      if (__this_03 == (UIWidget *)0x0) break;
      value = UIWidget::get_color((UIWidget *)apvStack_30,__this_03);
      UIWidget::set_color(__this_03,value,apvStack_30[0]);
      uVar11 = uVar11 + 1;
      if (iVar7 <= (int)uVar11) {
        return;
      }
      pvVar9 = __this->mWidgets;
    }
  }
  __this_00 = (UITooltip *)func_0x00e899f0();
  pdVar12 = (double *)&fStack_c8;
  dVar52 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_00->mTarget);
  pvVar9 = (void *)__this_00->mCurrent;
  dVar50 = (double)CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar9);
  if ((float)pvVar9 != __this_00->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar16._0_4_ = __this_00->appearSpeed;
    auVar16._4_12_ = extraout_var;
    uVar14 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
    fStack_c8 = 0.0;
    UnityEngine.Mathf::Lerp
              ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),extraout_var._4_4_,
               pvVar9);
    __this_00->mCurrent = extraout_r0_00;
    auVar17._0_8_ = CONCAT44(extraout_r0_00,extraout_r0_00);
    auVar17._12_4_ = extraout_var_00._8_4_;
    auVar17._8_4_ = __this_00->mTarget;
    auVar18._8_8_ = auVar17._8_8_;
    uVar14 = FloatVectorSub(auVar17._0_8_,auVar18._8_8_,2,0x20);
    uVar14 = FloatVectorAbsolute(uVar14,4);
    if ((float)uVar14 < 0.001) {
      __this_00->mCurrent = auVar17._8_4_;
    }
    auVar18._0_8_ = FloatVectorMult(auVar18._8_8_,auVar18._8_8_,2,0x20);
    SetAlpha(__this_00,(float)auVar18._0_8_,(void *)(float)auVar18._0_8_);
    if (__this_00->scalingTransitions != false) {
      fStack_c8 = (__this_00->mSize).z;
      fStack_c4 = 0.25;
      pUStack_c0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_74,auVar18._0_12_,auVar18._12_4_,(void *)0x0);
      auVar19._0_12_ = UnityEngine.Vector3::get_one(auStack_80,(void *)0x0);
      auVar19._12_4_ = d;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = __this_00->mCurrent;
      uVar14 = FloatVectorMult(auVar20._0_8_,0xbf000000bf000000,2,0x20);
      pUStack_c0 = (UnityEngine_Transform *)0x0;
      auVar21._8_8_ = auVar19._8_8_;
      auVar21._0_8_ = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
      fStack_c4 = (float)auVar21._0_8_;
      fStack_c8 = fStack_78;
      UVar15 = UnityEngine.Vector3::op_Multiply(&pvStack_8c,auVar21._0_12_,d,(void *)0x0);
      pvStack_a8 = pvStack_8c;
      fStack_c8 = (__this_00->mPos).z;
      uStack_ac = uStack_88;
      uStack_b0 = uStack_84;
      pUStack_c0 = (UnityEngine_Transform *)-fStack_70;
      fStack_c4 = (float)uStack_74;
      pUStack_bc = pUStack_6c;
      fStack_b8 = 0.0;
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      auVar22._0_12_ = UnityEngine.Vector3::op_Subtraction(auStack_98,UVar15,b,(void *)0x0);
      auVar22._12_4_ = extraout_s3_00;
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = __this_00->mCurrent;
      fStack_c4 = (__this_00->mPos).x;
      method_01 = (UnityEngine_Transform *)(__this_00->mPos).y;
      fVar8 = (__this_00->mPos).z;
      uStack_b4 = 0;
      fStack_c8 = fStack_90;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar22._8_8_;
      UVar15.y = (undefined4)b._4_8_;
      UVar15.x = (float)extraout_s3_00;
      UVar15.z = (float)((ulonglong)b._4_8_ >> 0x20);
      pUStack_c0 = method_01;
      pUStack_bc = (UnityEngine_Transform *)fVar8;
      fStack_b8 = auVar23._0_4_;
      auVar25._0_12_ = UnityEngine.Vector3::Lerp(apvStack_a4,auVar24._0_12_,UVar15,t,(void *)0x0);
      auVar25._12_4_ = extraout_s3_01;
      if (__this_00->mTrans != (UnityEngine_Transform *)0x0) {
        fStack_c8 = 0.0;
        UnityEngine.Transform::set_localPosition(__this_00->mTrans,auVar25._0_12_,apvStack_a4[0]);
        if (__this_00->mTrans != (UnityEngine_Transform *)0x0) {
          fStack_c8 = 0.0;
          UnityEngine.Transform::set_localScale(__this_00->mTrans,auVar25._0_12_,pvStack_a8);
          return;
        }
      }
      fVar13 = 5.43117e-40;
      uVar14 = func_0x00e899f0();
      fVar10 = (float)((int)fVar8 >> 9);
      __this_01 = pUStack_6c;
      do {
        __this_02 = (UnityEngine_Transform *)((ulonglong)uVar14 >> 0x20);
        fVar2 = (float)uVar14;
        *(float *)((int)pdVar12 + -4) = fVar13;
        *(float *)(pdVar12 + -1) = fVar10;
        *(UnityEngine_Transform **)((int)pdVar12 + -0xc) = method_01;
        *(float *)(pdVar12 + -2) = fVar8;
        *(UITooltip **)((int)pdVar12 + -0x14) = __this_00;
        *(float *)(pdVar12 + -3) = 0.0;
        *(float *)((int)pdVar12 + -0x1c) = fStack_70;
        *(UnityEngine_Transform **)(pdVar12 + -4) = __this_01;
        pdVar5 = (double *)((uint)(pdVar12 + -9) & 0xfffffff0);
        *pdVar5 = dVar52;
        pdVar5[1] = unaff_d9;
        pdVar5[2] = dVar50;
        pdVar5[3] = unaff_d11;
        pdVar5[4] = unaff_d12;
        pdVar6 = pdVar5;
        if (cRam0141c39c == '\0') {
          pdVar6 = (double *)0x1;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar3;
        }
        method_01 = (UnityEngine_Transform *)0x0;
        *(float *)((int)pdVar5 - 0xc) = 0.0;
        *(float *)(pdVar5 + -2) = 0.0;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
LAB_0005eaa2:
          *(undefined4 *)((int)fVar2 + 0x28) = 0;
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_02,(void *)0x0);
        if (bVar1) goto LAB_0005eaa2;
        *(undefined4 *)((int)fVar2 + 0x28) = 0x3f800000;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (*(UILabel **)((int)fVar2 + 0x14) != (UILabel *)0x0) {
            UILabel::set_text(*(UILabel **)((int)fVar2 + 0x14),(System_String *)__this_02,method_00)
            ;
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((float *)((int)pdVar5 - 0x1c),(void *)0x0);
          uVar14 = *(undefined8 *)((int)pdVar5 - 0x1c);
          *(float *)((int)fVar2 + 0x38) = *(float *)((int)pdVar5 - 0x14);
          *(undefined8 *)((int)fVar2 + 0x30) = uVar14;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x18),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (*(UnityEngine_Component **)((int)fVar2 + 0x18) != (UnityEngine_Component *)0x0) {
              __this_01 = UnityEngine.Component::get_transform
                                    (*(UnityEngine_Component **)((int)fVar2 + 0x18),(void *)0x0);
              if ((*(UnityEngine_Component **)((int)fVar2 + 0x14) != (UnityEngine_Component *)0x0)
                 && (method_01 = UnityEngine.Component::get_transform
                                           (*(UnityEngine_Component **)((int)fVar2 + 0x14),
                                            (void *)0x0), method_01 != (UnityEngine_Transform *)0x0)
                 ) {
                __this_02 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_localPosition
                          ((UnityEngine_Transform *)(pdVar5 + -5),method_01);
                uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                unaff_d9 = (double)CONCAT44(uVar3,*(float *)(pdVar5 + -5));
                dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),
                                          *(float *)((int)pdVar5 - 0x24));
                UnityEngine.Transform::get_localScale
                          ((UnityEngine_Transform *)((int)pdVar5 - 0x34),method_01);
                if (*(int *)((int)fVar2 + 0x14) != 0) {
                  fVar8 = *(float *)((int)pdVar5 - 0x34);
                  uVar48 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                  unaff_d11 = (double)CONCAT44(uVar48,*(float *)(pdVar5 + -6));
                  func_0x00e97d5c(pdVar5 + -1,0xc);
                  auVar26._0_4_ =
                       (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                 ((float *)((int)pdVar5 - 0x3c),*(float *)(pdVar5 + -1));
                  auVar26._4_12_ = extraout_var_01;
                  *(undefined4 *)(pdVar5 + -0x1c) = 0;
                  auVar27._0_12_ =
                       UnityEngine.Vector2::op_Implicit(pdVar5 + -9,auVar26._0_8_,(void *)0x0);
                  auVar27._12_4_ = extraout_s3_02;
                  dVar51 = pdVar5[-9];
                  *(float *)((int)fVar2 + 0x44) = *(float *)(pdVar5 + -8);
                  *(double *)((int)fVar2 + 0x3c) = dVar51;
                  auVar28._4_12_ = auVar27._4_12_;
                  auVar28._0_4_ = *(undefined4 *)((int)fVar2 + 0x3c);
                  dVar50 = (double)FloatVectorMult(CONCAT44((int)((ulonglong)dVar50 >> 0x20),fVar8),
                                                   auVar28._0_8_,2,0x20);
                  *(int *)((int)fVar2 + 0x3c) = SUB84(dVar50,0);
                  auVar29._0_4_ = *(undefined4 *)((int)fVar2 + 0x40);
                  auVar29._4_12_ = auVar28._4_12_;
                  uVar14 = FloatVectorMult(unaff_d11,auVar29._0_8_,2,0x20);
                  *(int *)((int)fVar2 + 0x40) = (int)uVar14;
                  if (*(int *)((int)fVar2 + 0x18) != 0) {
                    func_0x00e97d5c(pdVar5 + -1,0xe);
                    (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                              (pdVar5 + -0xb,*(float *)(pdVar5 + -1));
                    if (*(int *)((int)fVar2 + 0x18) != 0) {
                      unaff_d11 = (double)CONCAT44(uVar48,*(float *)(pdVar5 + -0xb));
                      func_0x00e97d5c(pdVar5 + -1,0xe);
                      (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                (pdVar5 + -0xd,*(float *)(pdVar5 + -1));
                      if (*(int *)((int)fVar2 + 0x18) != 0) {
                        unaff_d12 = (double)CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                                     *(float *)(pdVar5 + -0xc));
                        func_0x00e97d5c(pdVar5 + -1,0xe);
                        (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                  (pdVar5 + -0xf,*(float *)(pdVar5 + -1));
                        auVar30._0_4_ = *(float *)(pdVar5 + -0xf);
                        auVar30._4_12_ = extraout_var_02;
                        uVar53 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                        uVar14 = FloatVectorSub(unaff_d9,auVar30._0_8_,2,0x20);
                        uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                        uVar14 = FloatVectorAdd(uVar53,uVar14,2);
                        uVar14 = FloatVectorAdd(dVar50,uVar14,2);
                        *(int *)((int)fVar2 + 0x3c) = (int)uVar14;
                        if (*(int *)((int)fVar2 + 0x18) != 0) {
                          unaff_d9 = (double)CONCAT44(uVar3,*(undefined4 *)((int)fVar2 + 0x40));
                          func_0x00e97d5c(pdVar5 + -1,0xe);
                          (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                    (pdVar5 + -0x11,*(float *)(pdVar5 + -1));
                          if (*(int *)((int)fVar2 + 0x18) != 0) {
                            dVar50 = (double)CONCAT44((int)((ulonglong)dVar50 >> 0x20),
                                                      *(float *)((int)pdVar5 - 0x84));
                            func_0x00e97d5c(pdVar5 + -1,0xe);
                            (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                      (pdVar5 + -0x13,*(float *)(pdVar5 + -1));
                            if (*(int *)((int)fVar2 + 0x18) != 0) {
                              unaff_d11 = (double)CONCAT44(uVar48,*(float *)((int)pdVar5 - 0x8c));
                              func_0x00e97d5c(pdVar5 + -1,0xe);
                              (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                        (pdVar5 + -0x15,*(float *)(pdVar5 + -1));
                              uVar14 = FloatVectorNeg(dVar52,2,2);
                              auVar31._0_4_ = *(float *)((int)pdVar5 - 0xa4);
                              auVar31._4_12_ = extraout_var_03;
                              uVar53 = FloatVectorAdd(dVar50,unaff_d11,2);
                              uVar14 = FloatVectorSub(uVar14,auVar31._0_8_,2,0x20);
                              uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                              uVar14 = FloatVectorAdd(uVar53,uVar14,2);
                              auVar32._8_8_ = extraout_var_03._4_8_;
                              auVar32._0_8_ = FloatVectorAdd(unaff_d9,uVar14,2);
                              *(int *)((int)fVar2 + 0x40) = (int)auVar32._0_8_;
                              *(undefined4 *)((int)fVar2 + 0x44) = 0x3f800000;
                              if (__this_01 != (UnityEngine_Transform *)0x0) {
                                pvVar9 = *(void **)((int)fVar2 + 0x3c);
                                *(undefined4 *)(pdVar5 + -0x1c) = 0;
                                UnityEngine.Transform::set_localScale
                                          (__this_01,auVar32._0_12_,pvVar9);
                                goto LAB_0005ed00;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0005ed00:
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar3 = (undefined4)((ulonglong)dVar52 >> 0x20);
            fVar8 = *(float *)((int)fVar2 + 0x30);
            uVar48 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (!bVar1) {
              uVar49 = *(undefined4 *)((int)fVar2 + 0x3c);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              auVar39._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar8),CONCAT44(uVar48,uVar49),2);
              auVar39._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              if ((float)auVar39._8_8_ < (float)auVar39._0_8_) {
                iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                auVar38._4_12_ = auVar39._4_12_;
                auVar38._0_4_ = *(undefined4 *)((int)fVar2 + 0x3c);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                auVar39._0_8_ = FloatVectorSub(uVar14,auVar38._0_8_,2,0x20);
                *(int *)((int)fVar2 + 0x30) = (int)auVar39._0_8_;
              }
              auVar40._12_4_ = auVar39._12_4_;
              auVar40._0_8_ = auVar39._0_8_;
              auVar40._8_4_ = *(undefined4 *)((int)fVar2 + 0x34);
              auVar41._4_12_ = auVar40._4_12_;
              auVar41._0_4_ = *(undefined4 *)((int)fVar2 + 0x40);
              uVar14 = FloatVectorSub(auVar40._8_8_,auVar41._0_8_,2,0x20);
              if ((float)uVar14 < 0.0) {
                *(undefined4 *)((int)fVar2 + 0x34) = auVar41._0_4_;
              }
              uVar48 = *(undefined4 *)((int)fVar2 + 0x30);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar48),uVar14,2,0x20);
              *(int *)((int)fVar2 + 0x30) = (int)uVar14;
              uVar48 = *(undefined4 *)((int)fVar2 + 0x34);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar48),uVar14,2,0x20);
              *(int *)((int)fVar2 + 0x34) = (int)uVar14;
              return;
            }
            iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar8 = fVar8 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,(void *)fVar8);
            *(undefined4 *)((int)fVar2 + 0x30) = extraout_r0_01;
            fVar8 = *(float *)((int)fVar2 + 0x34);
            dVar52 = (double)CONCAT44(uVar3,fVar8);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar8 = fVar8 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,(void *)fVar8);
            *(undefined4 *)((int)fVar2 + 0x34) = extraout_r0_02;
            if (*(UnityEngine_Camera **)((int)fVar2 + 0x10) != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_orthographicSize
                        (*(UnityEngine_Camera **)((int)fVar2 + 0x10),(void *)0x0);
              __this_02 = extraout_r0_03;
              if ((*(UnityEngine_Transform **)((int)fVar2 + 0x24) != (UnityEngine_Transform *)0x0)
                 && (pUVar4 = UnityEngine.Transform::get_parent
                                        (*(UnityEngine_Transform **)((int)fVar2 + 0x24),(void *)0x0)
                    , pUVar4 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)((int)pdVar5 - 0xb4),pUVar4);
                fVar8 = *(float *)(pdVar5 + -0x16);
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                unaff_d9 = (double)CONCAT44(uVar48,*(undefined4 *)((int)fVar2 + 0x3c));
                uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
                dVar52 = (double)CONCAT44(extraout_r0_03,
                                          (float)uVar14 / ((float)extraout_r0_03 / fVar8));
                __this_02 = (UnityEngine_Transform *)
                            UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                dVar50 = (double)CONCAT44((int)((ulonglong)dVar50 >> 0x20),
                                          *(undefined4 *)((int)fVar2 + 0x40));
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                auVar33._0_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
                auVar33._8_8_ = FloatVectorMult(dVar52,unaff_d9,2,0x20);
                FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                FloatVectorMult(dVar52,dVar50,2,0x20);
                auVar34._4_12_ = auVar33._4_12_;
                auVar34._0_4_ = (float)auVar33._8_8_ / (float)auVar33._0_8_;
                UnityEngine.Vector2::_ctor
                          (auVar34._0_8_,(float)auVar33._8_8_,
                           (float)((ulonglong)auVar33._8_8_ >> 0x20),pdVar5 + -2);
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = *(float *)(pdVar5 + -2);
                uVar14 = FloatVectorSub(0x3f8000003f800000,auVar35._0_8_,2,0x20);
                fVar8 = UnityEngine.Mathf::Min
                                  ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                   *(void **)((int)fVar2 + 0x30));
                *(undefined4 *)((int)fVar2 + 0x30) = extraout_r0_04;
                auVar36._0_4_ =
                     UnityEngine.Mathf::Max
                               ((void *)0x0,fVar8,extraout_var_04._0_4_,
                                *(void **)((int)fVar2 + 0x34));
                auVar36._4_12_ = extraout_var_05;
                *(undefined4 *)((int)fVar2 + 0x34) = extraout_r0_05;
                pvVar9 = *(void **)((int)fVar2 + 0x10);
                if (pvVar9 != (void *)0x0) {
                  __this_02 = *(UnityEngine_Transform **)((int)fVar2 + 0x24);
                  *(undefined4 *)(pdVar5 + -0x1c) = *(undefined4 *)((int)fVar2 + 0x38);
                  *(float *)((int)pdVar5 - 0xdc) = 0.0;
                  UVar15 = UnityEngine.Camera::ViewportToWorldPoint
                                     ((UnityEngine_Camera *)(pdVar5 + -0x18),auVar36._0_12_,pvVar9);
                  if (__this_02 != (UnityEngine_Transform *)0x0) {
                    *(undefined4 *)(pdVar5 + -0x1c) = 0;
                    UnityEngine.Transform::set_position(__this_02,UVar15,*(void **)(pdVar5 + -0x18))
                    ;
                    if (*(void **)((int)fVar2 + 0x24) != (void *)0x0) {
                      pdVar6 = (double *)((int)fVar2 + 0x30);
                      UnityEngine.Transform::get_localPosition
                                ((UnityEngine_Transform *)((int)pdVar5 - 0xcc),
                                 *(void **)((int)fVar2 + 0x24));
                      dVar52 = *(double *)((int)pdVar5 - 0xcc);
                      *(float *)((int)fVar2 + 0x38) = *(float *)((int)pdVar5 - 0xc4);
                      *pdVar6 = dVar52;
                      fVar8 = *(float *)pdVar6;
                      dVar52 = (double)CONCAT44(extraout_r0_03,fVar8);
                      dVar51 = (double)func_0x00e0c234(SUB84((double)fVar8,0),
                                                       (int)((ulonglong)(double)fVar8 >> 0x20),
                                                       pdVar5 + -1);
                      if (0.0 <= fVar8) {
                        if (dVar51 == 0.5) {
                          dVar52 = pdVar5[-1];
                          func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                          auVar42._0_4_ = (float)dVar52;
                          auVar42._4_12_ = extraout_var_07;
                          uVar14 = FloatVectorAdd(auVar42._0_8_,0x3f8000003f800000,2);
                          uVar3 = (undefined4)uVar14;
                        }
                        else {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar3 = func_0x00e0c228((int)uVar14);
                        }
                      }
                      else if (dVar51 == -0.5) {
                        dVar52 = pdVar5[-1];
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar37._0_4_ = (float)dVar52;
                        auVar37._4_12_ = extraout_var_06;
                        uVar14 = FloatVectorAdd(auVar37._0_8_,0xbf800000bf800000,2);
                        uVar3 = (undefined4)uVar14;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar3 = func_0x00e0c22c((int)uVar14);
                      }
                      *(undefined4 *)((int)fVar2 + 0x30) = uVar3;
                      fVar8 = *(float *)((int)fVar2 + 0x34);
                      dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),fVar8);
                      dVar51 = (double)func_0x00e0c234(SUB84((double)fVar8,0),
                                                       (int)((ulonglong)(double)fVar8 >> 0x20),
                                                       pdVar5 + -1);
                      if (0.0 <= fVar8) {
                        if (dVar51 != 0.5) {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar3 = func_0x00e0c228((int)uVar14);
                          uVar14 = extraout_var_11._4_8_;
                          goto LAB_0005f08a;
                        }
                        dVar52 = pdVar5[-1];
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar45._0_4_ = (float)dVar52;
                        auVar45._4_12_ = extraout_var_09;
                        auVar46._8_8_ = extraout_var_09._4_8_;
                        auVar46._0_8_ = FloatVectorAdd(auVar45._0_8_,0x3f8000003f800000,2);
                        UVar15 = auVar46._0_12_;
                      }
                      else if (dVar51 == -0.5) {
                        dVar52 = pdVar5[-1];
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar43._0_4_ = (float)dVar52;
                        auVar43._4_12_ = extraout_var_08;
                        auVar44._8_8_ = extraout_var_08._4_8_;
                        auVar44._0_8_ = FloatVectorAdd(auVar43._0_8_,0xbf800000bf800000,2);
                        UVar15 = auVar44._0_12_;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar3 = func_0x00e0c22c((int)uVar14);
                        uVar14 = extraout_var_10._4_8_;
LAB_0005f08a:
                        auVar47._4_4_ = uVar3;
                        auVar47._0_4_ = uVar3;
                        auVar47._8_8_ = uVar14;
                        UVar15 = auVar47._0_12_;
                      }
                      *(float *)((int)fVar2 + 0x34) = UVar15.x;
                      pUVar4 = *(UnityEngine_Transform **)((int)fVar2 + 0x24);
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        pvVar9 = *(void **)((int)fVar2 + 0x30);
                        *(undefined4 *)(pdVar5 + -0x1c) = 0;
                        UnityEngine.Transform::set_localPosition(pUVar4,UVar15,pvVar9);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        *(float *)((int)pdVar5 - 0xe4) = 5.4553e-40;
        *(double **)(pdVar5 + -0x1d) = pdVar12 + -1;
        *(float *)((int)pdVar5 - 0xecU) = (float)__this_02;
        *(double **)(pdVar5 + -0x1e) = pdVar6;
        if (cRam0141c3a0 == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar7 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar7;
          cRam0141c3a0 = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar7 + 0x50),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        uVar14 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar7 = func_0x00e899f0();
          *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
          *(float *)((int)pdVar5 - 0xf4) = 5.45698e-40;
          *(double **)(pdVar5 + -0x1f) = pdVar5 + -0x1d;
          *(float *)((int)pdVar5 - 0xfc) = 3.5588856e-38;
          *(float *)(pdVar5 + -0x20) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar7);
          return;
        }
        __this_00 = *(UITooltip **)(pdVar5 + -0x1e);
        fVar8 = *(float *)((int)pdVar5 - 0xecU);
        fVar10 = *(float *)(pdVar5 + -0x1d);
        fVar13 = *(float *)((int)pdVar5 - 0xe4);
        pdVar12 = pdVar5 + -0x1c;
        fStack_70 = fVar2;
      } while( true );
    }
  }
  return;
}



// void UITooltip__Update (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Update(UITooltip *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  uint uVar4;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  UnityEngine_Transform *pUVar5;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r1;
  void *method_00;
  double *pdVar6;
  UnityEngine_Transform *__this_01;
  UnityEngine_Transform *method_01;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float b;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float t;
  float fVar10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  undefined4 extraout_s3;
  float d;
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 extraout_d2;
  float t_00;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  void *pvVar12;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform *pUStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *apvStack_6c [3];
  undefined1 auStack_60 [8];
  float fStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  float fStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  UnityEngine_Transform *pUStack_34;
  
  pfVar9 = &fStack_90;
  dVar16 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->mTarget);
  pvVar12 = (void *)__this->mCurrent;
  uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar12);
  if ((float)pvVar12 != __this->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar15 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_s1,__this->appearSpeed),2,0x20);
    fStack_90 = 0.0;
    UnityEngine.Mathf::Lerp((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),t,pvVar12);
    __this->mCurrent = extraout_r0_00;
    fVar10 = __this->mTarget;
    uVar15 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(extraout_s3,fVar10),2,
                            0x20);
    uVar15 = FloatVectorAbsolute(uVar15,4);
    if ((float)uVar15 < 0.001) {
      __this->mCurrent = fVar10;
    }
    uVar15 = FloatVectorMult(CONCAT44(extraout_s3,fVar10),CONCAT44(extraout_s3,fVar10),2,0x20);
    SetAlpha(__this,(float)uVar15,(void *)(float)uVar15);
    if (__this->scalingTransitions != false) {
      fStack_90 = (__this->mSize).z;
      fStack_8c = 0.25;
      pUStack_88 = (UnityEngine_Transform *)0x0;
      UVar2.y = (float)extraout_s1_00;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::op_Multiply(&uStack_3c,UVar2,d,(void *)0x0);
      UVar2 = UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
      uVar15 = FloatVectorMult(CONCAT44(UVar2.y,__this->mCurrent),0xbf000000bf000000,2,0x20);
      pUStack_88 = (UnityEngine_Transform *)0x0;
      uVar15 = FloatVectorAdd(uVar15,0x3fc000003fc00000,2);
      fStack_8c = (float)uVar15;
      fStack_90 = fStack_40;
      a.z = UVar2.z;
      a.x = (float)(int)uVar15;
      a.y = (float)(int)((ulonglong)uVar15 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_54,a,d_00,(void *)0x0);
      pvStack_70 = pvStack_54;
      fStack_90 = (__this->mPos).z;
      uStack_74 = uStack_50;
      uStack_78 = uStack_4c;
      pUStack_88 = (UnityEngine_Transform *)(uStack_38 ^ 0x80000000);
      fStack_8c = (float)uStack_3c;
      pUStack_84 = pUStack_34;
      fStack_80 = 0.0;
      b_00.y = (undefined4)extraout_d2;
      b_00.x = (float)extraout_s3_00;
      b_00.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_60,UVar2,b_00,(void *)0x0);
      fStack_80 = __this->mCurrent;
      fStack_8c = (__this->mPos).x;
      method_01 = (UnityEngine_Transform *)(__this->mPos).y;
      fVar10 = (__this->mPos).z;
      uStack_7c = 0;
      fStack_90 = fStack_58;
      to.y = (undefined4)b_00._4_8_;
      to.x = (float)extraout_s3_01;
      to.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
      from.y = UVar2.y;
      from.x = fStack_80;
      from.z = UVar2.z;
      pUStack_88 = method_01;
      pUStack_84 = (UnityEngine_Transform *)fVar10;
      UVar2 = UnityEngine.Vector3::Lerp(apvStack_6c,from,to,t_00,(void *)0x0);
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        fStack_90 = 0.0;
        UnityEngine.Transform::set_localPosition(__this->mTrans,UVar2,apvStack_6c[0]);
        if (__this->mTrans != (UnityEngine_Transform *)0x0) {
          fStack_90 = 0.0;
          value_01.y = (float)extraout_s1_01;
          value_01.x = (float)extraout_s0_00;
          value_01.z = extraout_s2_00;
          UnityEngine.Transform::set_localScale(__this->mTrans,value_01,pvStack_70);
          return;
        }
      }
      uVar8 = 0x5e9fd;
      uVar15 = func_0x00e899f0();
      iVar7 = (int)fVar10 >> 9;
      __this_00 = pUStack_34;
      do {
        __this_01 = (UnityEngine_Transform *)((ulonglong)uVar15 >> 0x20);
        uVar4 = (uint)uVar15;
        *(undefined4 *)((int)pfVar9 + -4) = uVar8;
        *(int *)((int)pfVar9 + -8) = iVar7;
        *(UnityEngine_Transform **)((int)pfVar9 + -0xc) = method_01;
        *(float *)((int)pfVar9 + -0x10) = fVar10;
        *(UITooltip **)((int)pfVar9 + -0x14) = __this;
        *(undefined4 *)((int)pfVar9 + -0x18) = 0;
        *(uint *)((int)pfVar9 + -0x1c) = uStack_38;
        *(UnityEngine_Transform **)((int)pfVar9 + -0x20) = __this_00;
        pdVar6 = (double *)((int)pfVar9 + -0x50);
        *pdVar6 = dVar16;
        *(undefined8 *)((int)pfVar9 + -0x48) = unaff_d9;
        *(undefined8 *)((int)pfVar9 + -0x40) = uVar14;
        *(undefined8 *)((int)pfVar9 + -0x38) = unaff_d11;
        *(undefined8 *)((int)pfVar9 + -0x30) = unaff_d12;
        if (cRam0141c39c == '\0') {
          pdVar6 = (double *)0x1;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
        }
        method_01 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)pfVar9 + -0x5c) = 0;
        *(undefined4 *)((int)pfVar9 + -0x60) = 0;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar3) {
LAB_0005eaa2:
          *(undefined4 *)(uVar4 + 0x28) = 0;
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_01,(void *)0x0);
        if (bVar3) goto LAB_0005eaa2;
        *(undefined4 *)(uVar4 + 0x28) = 0x3f800000;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (*(UILabel **)(uVar4 + 0x14) != (UILabel *)0x0) {
            UILabel::set_text(*(UILabel **)(uVar4 + 0x14),(System_String *)__this_01,method_00);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((undefined1 *)((int)pfVar9 + -0x6c),(void *)0x0);
          uVar15 = *(undefined8 *)((int)pfVar9 + -0x6c);
          *(undefined4 *)(uVar4 + 0x38) = *(undefined4 *)((int)pfVar9 + -100);
          *(undefined8 *)(uVar4 + 0x30) = uVar15;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x18),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            if (*(UnityEngine_Component **)(uVar4 + 0x18) != (UnityEngine_Component *)0x0) {
              __this_00 = UnityEngine.Component::get_transform
                                    (*(UnityEngine_Component **)(uVar4 + 0x18),(void *)0x0);
              if ((*(UnityEngine_Component **)(uVar4 + 0x14) != (UnityEngine_Component *)0x0) &&
                 (method_01 = UnityEngine.Component::get_transform
                                        (*(UnityEngine_Component **)(uVar4 + 0x14),(void *)0x0),
                 method_01 != (UnityEngine_Transform *)0x0)) {
                __this_01 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_localPosition
                          ((UnityEngine_Transform *)((int)pfVar9 + -0x78),method_01);
                uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                unaff_d9 = CONCAT44(uVar8,*(undefined4 *)((int)pfVar9 + -0x78));
                dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),
                                          *(undefined4 *)((int)pfVar9 + -0x74));
                UVar2 = UnityEngine.Transform::get_localScale
                                  ((UnityEngine_Transform *)((int)pfVar9 + -0x84),method_01);
                if (*(int *)(uVar4 + 0x14) != 0) {
                  uVar13 = *(undefined4 *)((int)pfVar9 + -0x84);
                  uVar11 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                  unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)pfVar9 + -0x80));
                  func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,(undefined1 *)((int)pfVar9 + -0x58),0xc);
                  UVar1 = (UnityEngine_Vector2)
                          (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                    ((undefined1 *)((int)pfVar9 + -0x8c),
                                     *(undefined4 *)((int)pfVar9 + -0x58));
                  *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                  UVar2 = UnityEngine.Vector2::op_Implicit
                                    ((undefined1 *)((int)pfVar9 + -0x98),UVar1,(void *)0x0);
                  uVar15 = *(undefined8 *)((int)pfVar9 + -0x98);
                  *(undefined4 *)(uVar4 + 0x44) = *(undefined4 *)((int)pfVar9 + -0x90);
                  *(undefined8 *)(uVar4 + 0x3c) = uVar15;
                  uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar13),
                                           CONCAT44(UVar2.y,*(undefined4 *)(uVar4 + 0x3c)),2,0x20);
                  *(int *)(uVar4 + 0x3c) = (int)uVar14;
                  uVar15 = FloatVectorMult(unaff_d11,CONCAT44(UVar2.y,*(undefined4 *)(uVar4 + 0x40))
                                           ,2,0x20);
                  *(int *)(uVar4 + 0x40) = (int)uVar15;
                  if (*(int *)(uVar4 + 0x18) != 0) {
                    func_0x00e97d5c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),UVar2.z,
                                    (undefined1 *)((int)pfVar9 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                              ((undefined1 *)((int)pfVar9 + -0xa8),
                               *(undefined4 *)((int)pfVar9 + -0x58));
                    if (*(int *)(uVar4 + 0x18) != 0) {
                      unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)pfVar9 + -0xa8));
                      func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                ((undefined1 *)((int)pfVar9 + -0xb8),
                                 *(undefined4 *)((int)pfVar9 + -0x58));
                      if (*(int *)(uVar4 + 0x18) != 0) {
                        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                             *(undefined4 *)((int)pfVar9 + -0xb0));
                        func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                  ((undefined1 *)((int)pfVar9 + -200),
                                   *(undefined4 *)((int)pfVar9 + -0x58));
                        uVar18 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                        uVar15 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_02,
                                                                  *(undefined4 *)
                                                                   ((int)pfVar9 + -200)),2,0x20);
                        uVar15 = FloatVectorAdd(uVar15,uVar15,2);
                        uVar15 = FloatVectorAdd(uVar18,uVar15,2);
                        uVar15 = FloatVectorAdd(uVar14,uVar15,2);
                        *(int *)(uVar4 + 0x3c) = (int)uVar15;
                        if (*(int *)(uVar4 + 0x18) != 0) {
                          unaff_d9 = CONCAT44(uVar8,*(undefined4 *)(uVar4 + 0x40));
                          func_0x00e97d5c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                          (undefined1 *)((int)pfVar9 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                    ((undefined1 *)((int)pfVar9 + -0xd8),
                                     *(undefined4 *)((int)pfVar9 + -0x58));
                          if (*(int *)(uVar4 + 0x18) != 0) {
                            uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),
                                              *(undefined4 *)((int)pfVar9 + -0xd4));
                            func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                            (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                      ((undefined1 *)((int)pfVar9 + -0xe8),
                                       *(undefined4 *)((int)pfVar9 + -0x58));
                            if (*(int *)(uVar4 + 0x18) != 0) {
                              unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)pfVar9 + -0xdc));
                              func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                              (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                        ((undefined1 *)((int)pfVar9 + -0xf8),
                                         *(undefined4 *)((int)pfVar9 + -0x58));
                              uVar15 = FloatVectorNeg(dVar16,2,2);
                              uVar18 = FloatVectorAdd(uVar14,unaff_d11,2);
                              uVar15 = FloatVectorSub(uVar15,CONCAT44(extraout_s1_03,
                                                                      *(undefined4 *)
                                                                       ((int)pfVar9 + -0xf4)),2,0x20
                                                     );
                              uVar15 = FloatVectorAdd(uVar15,uVar15,2);
                              uVar15 = FloatVectorAdd(uVar18,uVar15,2);
                              uVar15 = FloatVectorAdd(unaff_d9,uVar15,2);
                              *(int *)(uVar4 + 0x40) = (int)uVar15;
                              *(undefined4 *)(uVar4 + 0x44) = 0x3f800000;
                              if (__this_00 != (UnityEngine_Transform *)0x0) {
                                pvVar12 = *(void **)(uVar4 + 0x3c);
                                *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                                value.z = extraout_s2_01;
                                value.x = (float)(int)uVar15;
                                value.y = (float)(int)((ulonglong)uVar15 >> 0x20);
                                UnityEngine.Transform::set_localScale(__this_00,value,pvVar12);
                                goto LAB_0005ed00;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0005ed00:
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar8 = (undefined4)((ulonglong)dVar16 >> 0x20);
            fVar10 = *(float *)(uVar4 + 0x30);
            uVar13 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (!bVar3) {
              uVar11 = *(undefined4 *)(uVar4 + 0x3c);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar14 = FloatVectorAdd(CONCAT44(uVar8,fVar10),CONCAT44(uVar13,uVar11),2);
              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
              if ((float)uVar15 < (float)uVar14) {
                iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1_07,*(undefined4 *)(uVar4 + 0x3c)
                                                       ),2,0x20);
                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                *(int *)(uVar4 + 0x30) = (int)uVar14;
                uVar13 = extraout_s3_02;
              }
              uVar14 = FloatVectorSub(CONCAT44(uVar13,*(undefined4 *)(uVar4 + 0x34)),
                                      CONCAT44(uVar11,*(undefined4 *)(uVar4 + 0x40)),2,0x20);
              if ((float)uVar14 < 0.0) {
                *(undefined4 *)(uVar4 + 0x34) = *(undefined4 *)(uVar4 + 0x40);
              }
              uVar13 = *(undefined4 *)(uVar4 + 0x30);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar13),uVar14,2,0x20);
              *(int *)(uVar4 + 0x30) = (int)uVar14;
              uVar13 = *(undefined4 *)(uVar4 + 0x34);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar13),uVar14,2,0x20);
              *(int *)(uVar4 + 0x34) = (int)uVar14;
              return;
            }
            iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar15;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar4 + 0x30) = extraout_r0_01;
            fVar10 = *(float *)(uVar4 + 0x34);
            dVar16 = (double)CONCAT44(uVar8,fVar10);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar15;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar4 + 0x34) = extraout_r0_02;
            if (*(UnityEngine_Camera **)(uVar4 + 0x10) != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_orthographicSize
                        (*(UnityEngine_Camera **)(uVar4 + 0x10),(void *)0x0);
              __this_01 = extraout_r0_03;
              if ((*(UnityEngine_Transform **)(uVar4 + 0x24) != (UnityEngine_Transform *)0x0) &&
                 (pUVar5 = UnityEngine.Transform::get_parent
                                     (*(UnityEngine_Transform **)(uVar4 + 0x24),(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)((int)pfVar9 + -0x104),pUVar5);
                fVar10 = *(float *)((int)pfVar9 + -0x100);
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                unaff_d9 = CONCAT44(uVar13,*(undefined4 *)(uVar4 + 0x3c));
                uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
                dVar16 = (double)CONCAT44(extraout_r0_03,
                                          (float)uVar15 / ((float)extraout_r0_03 / fVar10));
                __this_01 = (UnityEngine_Transform *)
                            UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(uVar4 + 0x40));
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
                uVar18 = FloatVectorMult(dVar16,unaff_d9,2,0x20);
                FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                FloatVectorMult(dVar16,uVar14,2,0x20);
                UVar1.y = (float)((ulonglong)uVar15 >> 0x20);
                UVar1.x = (float)uVar18 / (float)uVar15;
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                           (undefined1 *)((int)pfVar9 + -0x60));
                uVar15 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_s1_04,*(undefined4 *)((int)pfVar9 + -0x60)
                                                ),2,0x20);
                fVar10 = UnityEngine.Mathf::Min
                                   ((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                                    *(void **)(uVar4 + 0x30));
                *(undefined4 *)(uVar4 + 0x30) = extraout_r0_04;
                fVar10 = UnityEngine.Mathf::Max((void *)0x0,fVar10,b,*(void **)(uVar4 + 0x34));
                *(undefined4 *)(uVar4 + 0x34) = extraout_r0_05;
                pvVar12 = *(void **)(uVar4 + 0x10);
                if (pvVar12 != (void *)0x0) {
                  __this_01 = *(UnityEngine_Transform **)(uVar4 + 0x24);
                  *(undefined4 *)((int)pfVar9 + -0x130) = *(undefined4 *)(uVar4 + 0x38);
                  *(undefined4 *)((int)pfVar9 + -300) = 0;
                  position.y = (float)extraout_s1_05;
                  position.x = fVar10;
                  position.z = extraout_s2_02;
                  UVar2 = UnityEngine.Camera::ViewportToWorldPoint
                                    ((UnityEngine_Camera *)((int)pfVar9 + -0x110),position,pvVar12);
                  if (__this_01 != (UnityEngine_Transform *)0x0) {
                    *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                    UnityEngine.Transform::set_position
                              (__this_01,UVar2,*(void **)((int)pfVar9 + -0x110));
                    if (*(void **)(uVar4 + 0x24) != (void *)0x0) {
                      pdVar6 = (double *)(uVar4 + 0x30);
                      UVar2 = UnityEngine.Transform::get_localPosition
                                        ((UnityEngine_Transform *)((int)pfVar9 + -0x11c),
                                         *(void **)(uVar4 + 0x24));
                      dVar16 = *(double *)((int)pfVar9 + -0x11c);
                      *(undefined4 *)(uVar4 + 0x38) = *(undefined4 *)((int)pfVar9 + -0x114);
                      *pdVar6 = dVar16;
                      fVar10 = *(float *)pdVar6;
                      dVar16 = (double)CONCAT44(extraout_r0_03,fVar10);
                      dVar17 = (double)func_0x00e0c234(UVar2.x,UVar2.y,UVar2.z,
                                                       SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar9 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar17 != 0.5) {
                          uVar15 = FloatVectorAdd(dVar16,0x3f0000003f000000,2);
                          uVar8 = func_0x00e0c228((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                  (int)uVar15);
                          goto LAB_0005efe0;
                        }
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)dVar16),
                                                0x3f8000003f800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
                      }
                      else if (dVar17 == -0.5) {
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)dVar16),
                                                0xbf800000bf800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (int)((ulonglong)uVar15 >> 0x20);
                      }
                      else {
                        uVar15 = FloatVectorAdd(dVar16,0xbf000000bf000000,2);
                        uVar8 = func_0x00e0c22c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                (int)uVar15);
LAB_0005efe0:
                        uVar13 = uVar8;
                      }
                      *(undefined4 *)(uVar4 + 0x30) = uVar8;
                      fVar10 = *(float *)(uVar4 + 0x34);
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),fVar10);
                      dVar17 = (double)func_0x00e0c234(uVar8,uVar13,SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar9 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar17 != 0.5) {
                          uVar15 = FloatVectorAdd(dVar16,0x3f0000003f000000,2);
                          uVar8 = func_0x00e0c228((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                  (int)uVar15);
                          fVar10 = extraout_s2_06;
                          goto LAB_0005f08a;
                        }
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_10,(float)dVar16),
                                                0x3f8000003f800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
                        fVar10 = extraout_s2_04;
                      }
                      else if (dVar17 == -0.5) {
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)dVar16),
                                                0xbf800000bf800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (int)((ulonglong)uVar15 >> 0x20);
                        fVar10 = extraout_s2_03;
                      }
                      else {
                        uVar15 = FloatVectorAdd(dVar16,0xbf000000bf000000,2);
                        uVar8 = func_0x00e0c22c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                (int)uVar15);
                        fVar10 = extraout_s2_05;
LAB_0005f08a:
                        uVar13 = uVar8;
                      }
                      *(undefined4 *)(uVar4 + 0x34) = uVar8;
                      pUVar5 = *(UnityEngine_Transform **)(uVar4 + 0x24);
                      if (pUVar5 != (UnityEngine_Transform *)0x0) {
                        pvVar12 = *(void **)(uVar4 + 0x30);
                        *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                        value_00.y = (float)uVar13;
                        value_00.x = (float)uVar8;
                        value_00.z = fVar10;
                        UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvVar12);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)pfVar9 + -0x134) = 0x5f0b7;
        *(undefined1 **)((int)pfVar9 + -0x138) = (undefined1 *)((int)pfVar9 + -8);
        *(float *)((int)pfVar9 + -0x13c) = (float)__this_01;
        *(int *)((int)pfVar9 + -0x140) = (int)pdVar6;
        if (cRam0141c3a0 == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar7 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar7;
          cRam0141c3a0 = '\x01';
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar7 + 0x50),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar3) {
          return;
        }
        uVar15 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar7 = func_0x00e899f0();
          *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
          *(undefined4 *)((int)pfVar9 + -0x144) = 0x5f12f;
          *(undefined1 **)((int)pfVar9 + -0x148) = (undefined1 *)((int)pfVar9 + -0x138);
          *(undefined4 *)((int)pfVar9 + -0x14c) = 0x141c3a0;
          *(undefined4 *)((int)pfVar9 + -0x150) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar7);
          return;
        }
        __this = *(UITooltip **)((int)pfVar9 + -0x140);
        fVar10 = *(float *)((int)pfVar9 + -0x13c);
        iVar7 = *(int *)((int)pfVar9 + -0x138);
        uVar8 = *(undefined4 *)((int)pfVar9 + -0x134);
        pfVar9 = (float *)((int)pfVar9 + -0x130);
        uStack_38 = uVar4;
      } while( true );
    }
  }
  return;
}



// void UITooltip__SetText (UITooltip_o* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x5aa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetText(UITooltip *__this,System_String *tooltipText,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  UITooltip *pUVar4;
  undefined4 uVar5;
  int iVar6;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *extraout_r0_01;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_02;
  float extraout_r0_03;
  float fVar8;
  void *pvVar9;
  UnityEngine_Camera *method_00;
  UnityEngine_Transform *extraout_r1;
  void *method_01;
  undefined4 unaff_r4;
  UnityEngine_Vector3 *pUVar10;
  float unaff_r5;
  UnityEngine_Transform *unaff_r6;
  undefined4 unaff_r7;
  UnityEngine_Transform *unaff_r8;
  UITooltip *unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float b;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar11;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  float fVar12;
  float fVar13;
  double unaff_d8;
  double dVar14;
  undefined8 unaff_d9;
  undefined4 uVar15;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar16;
  double dVar17;
  undefined8 uVar18;
  
  do {
    pUVar4 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UITooltip **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UnityEngine_Vector3 *)((int)register0x00000054 + -0x50);
    *(double *)pUVar10 = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    if (cRam0141c39c == '\0') {
      pUVar10 = (UnityEngine_Vector3 *)0x1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3b);
      cRam0141c39c = '\x01';
      *(undefined4 *)PTR_DAT_0127c758 = uVar5;
    }
    unaff_r6 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->text,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_0005eaa2:
      pUVar4->mTarget = 0.0;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,tooltipText,(void *)0x0);
    if (bVar3) goto LAB_0005eaa2;
    pUVar4->mTarget = 1.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->text,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar4->text != (UILabel *)0x0) {
        UILabel::set_text(pUVar4->text,tooltipText,method_01);
        goto LAB_0005eae6;
      }
    }
    else {
LAB_0005eae6:
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::get_mousePosition
                ((undefined1 *)((int)register0x00000054 + -0x6c),(void *)0x0);
      uVar16 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      (pUVar4->mPos).z = *(float *)((int)register0x00000054 + -100);
      (pUVar4->mPos).x = (float)(int)uVar16;
      (pUVar4->mPos).y = (float)(int)((ulonglong)uVar16 >> 0x20);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->background,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (pUVar4->background != (UISprite *)0x0) {
          unaff_r8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar4->background,(void *)0x0);
          if ((pUVar4->text != (UILabel *)0x0) &&
             (unaff_r6 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pUVar4->text,(void *)0x0),
             unaff_r6 != (UnityEngine_Transform *)0x0)) {
            tooltipText = (System_String *)0x0;
            UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x78),unaff_r6);
            uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar5,*(undefined4 *)((int)register0x00000054 + -0x78));
            unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                        *(undefined4 *)((int)register0x00000054 + -0x74));
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),unaff_r6);
            if (pUVar4->text != (UILabel *)0x0) {
              uVar15 = *(undefined4 *)((int)register0x00000054 + -0x84);
              uVar11 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
              unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)register0x00000054 + -0x80));
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              (undefined1 *)((int)register0x00000054 + -0x58),0xc);
              UVar1 = (UnityEngine_Vector2)
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0x8c),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
              *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
              UVar2 = UnityEngine.Vector2::op_Implicit
                                ((undefined1 *)((int)register0x00000054 + -0x98),UVar1,(void *)0x0);
              uVar16 = *(undefined8 *)((int)register0x00000054 + -0x98);
              (pUVar4->mSize).z = *(float *)((int)register0x00000054 + -0x90);
              (pUVar4->mSize).x = (float)(int)uVar16;
              (pUVar4->mSize).y = (float)(int)((ulonglong)uVar16 >> 0x20);
              unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar15),
                                          CONCAT44(UVar2.y,(pUVar4->mSize).x),2,0x20);
              (pUVar4->mSize).x = (float)unaff_d10;
              uVar16 = FloatVectorMult(unaff_d11,CONCAT44(UVar2.y,(pUVar4->mSize).y),2,0x20);
              (pUVar4->mSize).y = (float)uVar16;
              if (pUVar4->background != (UISprite *)0x0) {
                func_0x00e97d5c((float)uVar16,(int)((ulonglong)uVar16 >> 0x20),UVar2.z,
                                (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                          ((undefined1 *)((int)register0x00000054 + -0xa8),
                           *(undefined4 *)((int)register0x00000054 + -0x58));
                if (pUVar4->background != (UISprite *)0x0) {
                  unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)register0x00000054 + -0xa8));
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                            ((undefined1 *)((int)register0x00000054 + -0xb8),
                             *(undefined4 *)((int)register0x00000054 + -0x58));
                  if (pUVar4->background != (UISprite *)0x0) {
                    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                         *(undefined4 *)((int)register0x00000054 + -0xb0));
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                              ((undefined1 *)((int)register0x00000054 + -200),
                               *(undefined4 *)((int)register0x00000054 + -0x58));
                    uVar18 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                    uVar16 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1,
                                                              *(undefined4 *)
                                                               ((int)register0x00000054 + -200)),2,
                                            0x20);
                    uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                    uVar16 = FloatVectorAdd(uVar18,uVar16,2);
                    uVar16 = FloatVectorAdd(unaff_d10,uVar16,2);
                    (pUVar4->mSize).x = (float)uVar16;
                    if (pUVar4->background != (UISprite *)0x0) {
                      unaff_d9 = CONCAT44(uVar5,(pUVar4->mSize).y);
                      func_0x00e97d5c((float)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                      (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0xd8),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
                      if (pUVar4->background != (UISprite *)0x0) {
                        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                             *(undefined4 *)((int)register0x00000054 + -0xd4));
                        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                  ((undefined1 *)((int)register0x00000054 + -0xe8),
                                   *(undefined4 *)((int)register0x00000054 + -0x58));
                        if (pUVar4->background != (UISprite *)0x0) {
                          unaff_d11 = CONCAT44(uVar11,*(undefined4 *)
                                                       ((int)register0x00000054 + -0xdc));
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                    ((undefined1 *)((int)register0x00000054 + -0xf8),
                                     *(undefined4 *)((int)register0x00000054 + -0x58));
                          uVar16 = FloatVectorNeg(unaff_d8,2,2);
                          uVar18 = FloatVectorAdd(unaff_d10,unaff_d11,2);
                          uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_00,
                                                                  *(undefined4 *)
                                                                   ((int)register0x00000054 + -0xf4)
                                                                 ),2,0x20);
                          uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                          uVar16 = FloatVectorAdd(uVar18,uVar16,2);
                          uVar16 = FloatVectorAdd(unaff_d9,uVar16,2);
                          (pUVar4->mSize).y = (float)uVar16;
                          (pUVar4->mSize).z = 1.0;
                          if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                            pvVar9 = (void *)(pUVar4->mSize).x;
                            *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                            UVar2.z = extraout_s2;
                            UVar2.x = (float)(int)uVar16;
                            UVar2.y = (float)(int)((ulonglong)uVar16 >> 0x20);
                            UnityEngine.Transform::set_localScale(unaff_r8,UVar2,pvVar9);
                            goto LAB_0005ed00;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0005ed00:
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4->uiCamera,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar12 = (pUVar4->mPos).x;
        uVar15 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (!bVar3) {
          fVar8 = (pUVar4->mSize).x;
          iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar16 = FloatVectorAdd(CONCAT44(uVar5,fVar12),CONCAT44(uVar15,fVar8),2);
          uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar18 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((float)uVar18 < (float)uVar16) {
            iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_04,(pUVar4->mSize).x),2,0x20);
            uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
            (pUVar4->mPos).x = (float)uVar16;
            uVar15 = extraout_s3;
          }
          fVar12 = (pUVar4->mSize).y;
          uVar16 = FloatVectorSub(CONCAT44(uVar15,(pUVar4->mPos).y),CONCAT44(uVar11,fVar12),2,0x20);
          if ((float)uVar16 < 0.0) {
            (pUVar4->mPos).y = fVar12;
          }
          fVar12 = (pUVar4->mPos).x;
          iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          uVar16 = FloatVectorSub(CONCAT44(uVar5,fVar12),uVar16,2,0x20);
          (pUVar4->mPos).x = (float)uVar16;
          fVar12 = (pUVar4->mPos).y;
          iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          uVar16 = FloatVectorSub(CONCAT44(uVar5,fVar12),uVar16,2,0x20);
          (pUVar4->mPos).y = (float)uVar16;
          return;
        }
        iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        fVar12 = fVar12 / (float)uVar16;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar12,(void *)fVar12);
        (pUVar4->mPos).x = extraout_r0;
        fVar12 = (pUVar4->mPos).y;
        unaff_d8 = (double)CONCAT44(uVar5,fVar12);
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        fVar12 = fVar12 / (float)uVar16;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar12,(void *)fVar12);
        (pUVar4->mPos).y = extraout_r0_00;
        if (pUVar4->uiCamera != (UnityEngine_Camera *)0x0) {
          UnityEngine.Camera::get_orthographicSize(pUVar4->uiCamera,(void *)0x0);
          tooltipText = (System_String *)extraout_r0_01;
          if ((pUVar4->mTrans != (UnityEngine_Transform *)0x0) &&
             (pUVar7 = UnityEngine.Transform::get_parent(pUVar4->mTrans,(void *)0x0),
             pUVar7 != (UnityEngine_Transform *)0x0)) {
            unaff_r11 = 0;
            UnityEngine.Transform::get_lossyScale
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x104),pUVar7);
            fVar12 = *(float *)((int)register0x00000054 + -0x100);
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            unaff_d9 = CONCAT44(uVar15,(pUVar4->mSize).x);
            uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
            unaff_d8 = (double)CONCAT44(extraout_r0_01,
                                        (float)uVar16 / ((float)extraout_r0_01 / fVar12));
            tooltipText = (System_String *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),(pUVar4->mSize).y);
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar16 = FixedToFP(CONCAT44(tooltipText,tooltipText),0,0,0,0x20);
            uVar18 = FloatVectorMult(unaff_d8,unaff_d9,2,0x20);
            FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            UVar1.y = (float)((ulonglong)uVar16 >> 0x20);
            UVar1.x = (float)uVar18 / (float)uVar16;
            UnityEngine.Vector2::_ctor
                      (UVar1,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                       (undefined1 *)((int)register0x00000054 + -0x60));
            uVar16 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(extraout_s1_01,
                                             *(undefined4 *)((int)register0x00000054 + -0x60)),2,
                                    0x20);
            fVar12 = UnityEngine.Mathf::Min
                               ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),
                                (void *)(pUVar4->mPos).x);
            (pUVar4->mPos).x = extraout_r0_02;
            fVar12 = UnityEngine.Mathf::Max((void *)0x0,fVar12,b,(void *)(pUVar4->mPos).y);
            (pUVar4->mPos).y = extraout_r0_03;
            method_00 = pUVar4->uiCamera;
            if (method_00 != (UnityEngine_Camera *)0x0) {
              tooltipText = (System_String *)pUVar4->mTrans;
              *(float *)((int)register0x00000054 + -0x130) = (pUVar4->mPos).z;
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              position.y = (float)extraout_s1_02;
              position.x = fVar12;
              position.z = extraout_s2_00;
              UVar2 = UnityEngine.Camera::ViewportToWorldPoint
                                ((UnityEngine_Camera *)((int)register0x00000054 + -0x110),position,
                                 method_00);
              if ((UnityEngine_Transform *)tooltipText != (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UnityEngine.Transform::set_position
                          ((UnityEngine_Transform *)tooltipText,UVar2,
                           *(void **)((int)register0x00000054 + -0x110));
                if (pUVar4->mTrans != (UnityEngine_Transform *)0x0) {
                  pUVar10 = &pUVar4->mPos;
                  UVar2 = UnityEngine.Transform::get_localPosition
                                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x11c),
                                     pUVar4->mTrans);
                  uVar16 = *(undefined8 *)((int)register0x00000054 + -0x11c);
                  (pUVar4->mPos).z = *(float *)((int)register0x00000054 + -0x114);
                  pUVar10->x = (float)(int)uVar16;
                  pUVar10->y = (float)(int)((ulonglong)uVar16 >> 0x20);
                  fVar12 = pUVar10->x;
                  dVar14 = (double)CONCAT44(extraout_r0_01,fVar12);
                  dVar17 = (double)func_0x00e0c234(UVar2.x,UVar2.y,UVar2.z,SUB84((double)fVar12,0),
                                                   (int)((ulonglong)(double)fVar12 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar12) {
                    if (dVar17 != 0.5) {
                      uVar16 = FloatVectorAdd(dVar14,0x3f0000003f000000,2);
                      fVar12 = (float)func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                      (int)uVar16);
                      goto LAB_0005efe0;
                    }
                    dVar14 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar14),
                                            0x3f8000003f800000,2);
                    fVar12 = (float)uVar16;
                    fVar8 = (float)((ulonglong)uVar16 >> 0x20);
                  }
                  else if (dVar17 == -0.5) {
                    dVar14 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar14),
                                            0xbf800000bf800000,2);
                    fVar12 = (float)uVar16;
                    fVar8 = (float)((ulonglong)uVar16 >> 0x20);
                  }
                  else {
                    uVar16 = FloatVectorAdd(dVar14,0xbf000000bf000000,2);
                    fVar12 = (float)func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                    (int)uVar16);
LAB_0005efe0:
                    fVar8 = fVar12;
                  }
                  (pUVar4->mPos).x = fVar12;
                  fVar13 = (pUVar4->mPos).y;
                  unaff_d8 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),fVar13);
                  dVar14 = (double)func_0x00e0c234(fVar12,fVar8,SUB84((double)fVar13,0),
                                                   (int)((ulonglong)(double)fVar13 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar13) {
                    if (dVar14 != 0.5) {
                      uVar16 = FloatVectorAdd(unaff_d8,0x3f0000003f000000,2);
                      fVar8 = (float)func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                     (int)uVar16);
                      fVar12 = extraout_s2_04;
                      goto LAB_0005f08a;
                    }
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)unaff_d8),
                                            0x3f8000003f800000,2);
                    fVar8 = (float)uVar16;
                    fVar13 = (float)((ulonglong)uVar16 >> 0x20);
                    fVar12 = extraout_s2_02;
                  }
                  else if (dVar14 == -0.5) {
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)unaff_d8),
                                            0xbf800000bf800000,2);
                    fVar8 = (float)uVar16;
                    fVar13 = (float)((ulonglong)uVar16 >> 0x20);
                    fVar12 = extraout_s2_01;
                  }
                  else {
                    uVar16 = FloatVectorAdd(unaff_d8,0xbf000000bf000000,2);
                    fVar8 = (float)func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                   (int)uVar16);
                    fVar12 = extraout_s2_03;
LAB_0005f08a:
                    fVar13 = fVar8;
                  }
                  (pUVar4->mPos).y = fVar8;
                  pUVar7 = pUVar4->mTrans;
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    pvVar9 = (void *)(pUVar4->mPos).x;
                    *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                    value.y = fVar13;
                    value.x = fVar8;
                    value.z = fVar12;
                    UnityEngine.Transform::set_localPosition(pUVar7,value,pvVar9);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x5f0b7;
    *(undefined1 **)((int)register0x00000054 + -0x138) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(float *)((int)register0x00000054 + -0x13c) = (float)tooltipText;
    *(undefined4 *)((int)register0x00000054 + -0x140) = pUVar10;
    if (cRam0141c3a0 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127ccfc;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xc0);
      *(int *)PTR_DAT_0127ccfc = iVar6;
      cRam0141c3a0 = '\x01';
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((UITooltip *)**(undefined4 **)(*(int *)PTR_DAT_0127ccfc + 0x50) == (UITooltip *)0x0) {
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      *(undefined4 *)((int)register0x00000054 + -0x144) = 0x5f12f;
      *(undefined1 **)((int)register0x00000054 + -0x148) =
           (undefined1 *)((int)register0x00000054 + -0x138);
      *(undefined4 *)((int)register0x00000054 + -0x14c) = 0x141c3a0;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x150) = extraout_r1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar6);
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x140);
    unaff_r5 = *(float *)((int)register0x00000054 + -0x13c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x138);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x134);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
    __this = (UITooltip *)**(undefined4 **)(*(int *)PTR_DAT_0127ccfc + 0x50);
    tooltipText = (System_String *)extraout_r1;
    unaff_r10 = pUVar4;
  } while( true );
}



// void UITooltip__ShowText (Il2CppObject* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x5b0b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::ShowText(void *__this,System_String *tooltipText,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *extraout_r0_01;
  UnityEngine_Transform *pUVar5;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar6;
  void *pvVar7;
  UnityEngine_Transform *extraout_r1;
  void *method_00;
  double *unaff_r4;
  int iVar8;
  UnityEngine_Transform *unaff_r5;
  float fVar9;
  UnityEngine_Transform *unaff_r6;
  undefined1 *unaff_r7;
  UnityEngine_Transform *unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float b;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  double unaff_d8;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined4 uVar11;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(float *)((int)register0x00000054 + -0xc) = (float)unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4;
    if (cRam0141c3a0 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127ccfc;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xc0);
      *(int *)PTR_DAT_0127ccfc = iVar6;
      cRam0141c3a0 = '\x01';
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar6 = **(int **)(*(int *)PTR_DAT_0127ccfc + 0x50);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0x5f12f;
      *(undefined1 **)((int)register0x00000054 + -0x18) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x141c3a0;
      *(System_String **)((int)register0x00000054 + -0x20) = tooltipText;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar6);
      return;
    }
    iVar8 = *(int *)((int)register0x00000054 + -0x10);
    fVar9 = *(float *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = fVar9;
    *(int *)((int)register0x00000054 + -0x14) = iVar8;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x20) = unaff_r8;
    unaff_r4 = (double *)((int)register0x00000054 + -0x50);
    *unaff_r4 = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    if (cRam0141c39c == '\0') {
      unaff_r4 = (double *)0x1;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3b);
      cRam0141c39c = '\x01';
      *(undefined4 *)PTR_DAT_0127c758 = uVar4;
    }
    unaff_r6 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x14),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_0005eaa2:
      *(undefined4 *)(iVar6 + 0x28) = 0;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,tooltipText,(void *)0x0);
    if (bVar3) goto LAB_0005eaa2;
    *(undefined4 *)(iVar6 + 0x28) = 0x3f800000;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x14),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Transform *)tooltipText;
    if (bVar3) {
      if (*(UILabel **)(iVar6 + 0x14) != (UILabel *)0x0) {
        UILabel::set_text(*(UILabel **)(iVar6 + 0x14),tooltipText,method_00);
        goto LAB_0005eae6;
      }
    }
    else {
LAB_0005eae6:
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::get_mousePosition
                ((undefined1 *)((int)register0x00000054 + -0x6c),(void *)0x0);
      uVar12 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((int)register0x00000054 + -100);
      *(undefined8 *)(iVar6 + 0x30) = uVar12;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (*(UnityEngine_Component **)(iVar6 + 0x18) != (UnityEngine_Component *)0x0) {
          unaff_r8 = UnityEngine.Component::get_transform
                               (*(UnityEngine_Component **)(iVar6 + 0x18),(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x14) != (UnityEngine_Component *)0x0) &&
             (unaff_r6 = UnityEngine.Component::get_transform
                                   (*(UnityEngine_Component **)(iVar6 + 0x14),(void *)0x0),
             unaff_r6 != (UnityEngine_Transform *)0x0)) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x78),unaff_r6);
            uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar4,*(undefined4 *)((int)register0x00000054 + -0x78));
            unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                        *(undefined4 *)((int)register0x00000054 + -0x74));
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),unaff_r6);
            if (*(int *)(iVar6 + 0x14) != 0) {
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0x84);
              uVar10 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
              unaff_d11 = CONCAT44(uVar10,*(undefined4 *)((int)register0x00000054 + -0x80));
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              (undefined1 *)((int)register0x00000054 + -0x58),0xc);
              UVar1 = (UnityEngine_Vector2)
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0x8c),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
              *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
              UVar2 = UnityEngine.Vector2::op_Implicit
                                ((undefined1 *)((int)register0x00000054 + -0x98),UVar1,(void *)0x0);
              uVar12 = *(undefined8 *)((int)register0x00000054 + -0x98);
              *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)((int)register0x00000054 + -0x90);
              *(undefined8 *)(iVar6 + 0x3c) = uVar12;
              unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar11),
                                          CONCAT44(UVar2.y,*(undefined4 *)(iVar6 + 0x3c)),2,0x20);
              *(int *)(iVar6 + 0x3c) = (int)unaff_d10;
              uVar12 = FloatVectorMult(unaff_d11,CONCAT44(UVar2.y,*(undefined4 *)(iVar6 + 0x40)),2,
                                       0x20);
              *(int *)(iVar6 + 0x40) = (int)uVar12;
              if (*(int *)(iVar6 + 0x18) != 0) {
                func_0x00e97d5c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),UVar2.z,
                                (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                          ((undefined1 *)((int)register0x00000054 + -0xa8),
                           *(undefined4 *)((int)register0x00000054 + -0x58));
                if (*(int *)(iVar6 + 0x18) != 0) {
                  unaff_d11 = CONCAT44(uVar10,*(undefined4 *)((int)register0x00000054 + -0xa8));
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                            ((undefined1 *)((int)register0x00000054 + -0xb8),
                             *(undefined4 *)((int)register0x00000054 + -0x58));
                  if (*(int *)(iVar6 + 0x18) != 0) {
                    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                         *(undefined4 *)((int)register0x00000054 + -0xb0));
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                              ((undefined1 *)((int)register0x00000054 + -200),
                               *(undefined4 *)((int)register0x00000054 + -0x58));
                    uVar15 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                    uVar12 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1,
                                                              *(undefined4 *)
                                                               ((int)register0x00000054 + -200)),2,
                                            0x20);
                    uVar12 = FloatVectorAdd(uVar12,uVar12,2);
                    uVar12 = FloatVectorAdd(uVar15,uVar12,2);
                    uVar12 = FloatVectorAdd(unaff_d10,uVar12,2);
                    *(int *)(iVar6 + 0x3c) = (int)uVar12;
                    if (*(int *)(iVar6 + 0x18) != 0) {
                      unaff_d9 = CONCAT44(uVar4,*(undefined4 *)(iVar6 + 0x40));
                      func_0x00e97d5c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                                      (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0xd8),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
                      if (*(int *)(iVar6 + 0x18) != 0) {
                        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                             *(undefined4 *)((int)register0x00000054 + -0xd4));
                        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                  ((undefined1 *)((int)register0x00000054 + -0xe8),
                                   *(undefined4 *)((int)register0x00000054 + -0x58));
                        if (*(int *)(iVar6 + 0x18) != 0) {
                          unaff_d11 = CONCAT44(uVar10,*(undefined4 *)
                                                       ((int)register0x00000054 + -0xdc));
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                    ((undefined1 *)((int)register0x00000054 + -0xf8),
                                     *(undefined4 *)((int)register0x00000054 + -0x58));
                          uVar12 = FloatVectorNeg(unaff_d8,2,2);
                          uVar15 = FloatVectorAdd(unaff_d10,unaff_d11,2);
                          uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_00,
                                                                  *(undefined4 *)
                                                                   ((int)register0x00000054 + -0xf4)
                                                                 ),2,0x20);
                          uVar12 = FloatVectorAdd(uVar12,uVar12,2);
                          uVar12 = FloatVectorAdd(uVar15,uVar12,2);
                          uVar12 = FloatVectorAdd(unaff_d9,uVar12,2);
                          *(int *)(iVar6 + 0x40) = (int)uVar12;
                          *(undefined4 *)(iVar6 + 0x44) = 0x3f800000;
                          if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                            pvVar7 = *(void **)(iVar6 + 0x3c);
                            *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                            UVar2.z = extraout_s2;
                            UVar2.x = (float)(int)uVar12;
                            UVar2.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                            UnityEngine.Transform::set_localScale(unaff_r8,UVar2,pvVar7);
                            goto LAB_0005ed00;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0005ed00:
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar9 = *(float *)(iVar6 + 0x30);
        uVar11 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (!bVar3) {
          uVar10 = *(undefined4 *)(iVar6 + 0x3c);
          iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar12 = FloatVectorAdd(CONCAT44(uVar4,fVar9),CONCAT44(uVar11,uVar10),2);
          uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
          uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
          if ((float)uVar15 < (float)uVar12) {
            iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar6 + 0x3c)),2,
                                    0x20);
            uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
            *(int *)(iVar6 + 0x30) = (int)uVar12;
            uVar11 = extraout_s3;
          }
          uVar12 = FloatVectorSub(CONCAT44(uVar11,*(undefined4 *)(iVar6 + 0x34)),
                                  CONCAT44(uVar10,*(undefined4 *)(iVar6 + 0x40)),2,0x20);
          if ((float)uVar12 < 0.0) {
            *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x40);
          }
          uVar11 = *(undefined4 *)(iVar6 + 0x30);
          iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar11),uVar12,2,0x20);
          *(int *)(iVar6 + 0x30) = (int)uVar12;
          uVar11 = *(undefined4 *)(iVar6 + 0x34);
          iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar11),uVar12,2,0x20);
          *(int *)(iVar6 + 0x34) = (int)uVar12;
          return;
        }
        iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        fVar9 = fVar9 / (float)uVar12;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar9,(void *)fVar9);
        *(undefined4 *)(iVar6 + 0x30) = extraout_r0;
        fVar9 = *(float *)(iVar6 + 0x34);
        unaff_d8 = (double)CONCAT44(uVar4,fVar9);
        iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        fVar9 = fVar9 / (float)uVar12;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar9,(void *)fVar9);
        *(undefined4 *)(iVar6 + 0x34) = extraout_r0_00;
        if (*(UnityEngine_Camera **)(iVar6 + 0x10) != (UnityEngine_Camera *)0x0) {
          UnityEngine.Camera::get_orthographicSize
                    (*(UnityEngine_Camera **)(iVar6 + 0x10),(void *)0x0);
          unaff_r5 = extraout_r0_01;
          if ((*(UnityEngine_Transform **)(iVar6 + 0x24) != (UnityEngine_Transform *)0x0) &&
             (pUVar5 = UnityEngine.Transform::get_parent
                                 (*(UnityEngine_Transform **)(iVar6 + 0x24),(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            unaff_r11 = 0;
            UnityEngine.Transform::get_lossyScale
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x104),pUVar5);
            fVar9 = *(float *)((int)register0x00000054 + -0x100);
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            unaff_d9 = CONCAT44(uVar11,*(undefined4 *)(iVar6 + 0x3c));
            uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
            unaff_d8 = (double)CONCAT44(extraout_r0_01,
                                        (float)uVar12 / ((float)extraout_r0_01 / fVar9));
            unaff_r5 = (UnityEngine_Transform *)
                       UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar6 + 0x40));
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
            uVar15 = FloatVectorMult(unaff_d8,unaff_d9,2,0x20);
            FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            UVar1.y = (float)((ulonglong)uVar12 >> 0x20);
            UVar1.x = (float)uVar15 / (float)uVar12;
            UnityEngine.Vector2::_ctor
                      (UVar1,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                       (undefined1 *)((int)register0x00000054 + -0x60));
            uVar12 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(extraout_s1_01,
                                             *(undefined4 *)((int)register0x00000054 + -0x60)),2,
                                    0x20);
            fVar9 = UnityEngine.Mathf::Min
                              ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),
                               *(void **)(iVar6 + 0x30));
            *(undefined4 *)(iVar6 + 0x30) = extraout_r0_02;
            fVar9 = UnityEngine.Mathf::Max((void *)0x0,fVar9,b,*(void **)(iVar6 + 0x34));
            *(undefined4 *)(iVar6 + 0x34) = extraout_r0_03;
            pvVar7 = *(void **)(iVar6 + 0x10);
            if (pvVar7 != (void *)0x0) {
              unaff_r5 = *(UnityEngine_Transform **)(iVar6 + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x130) = *(undefined4 *)(iVar6 + 0x38);
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              position.y = (float)extraout_s1_02;
              position.x = fVar9;
              position.z = extraout_s2_00;
              UVar2 = UnityEngine.Camera::ViewportToWorldPoint
                                ((UnityEngine_Camera *)((int)register0x00000054 + -0x110),position,
                                 pvVar7);
              if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UnityEngine.Transform::set_position
                          (unaff_r5,UVar2,*(void **)((int)register0x00000054 + -0x110));
                if (*(void **)(iVar6 + 0x24) != (void *)0x0) {
                  unaff_r4 = (double *)(iVar6 + 0x30);
                  UVar2 = UnityEngine.Transform::get_localPosition
                                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x11c),
                                     *(void **)(iVar6 + 0x24));
                  dVar13 = *(double *)((int)register0x00000054 + -0x11c);
                  *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((int)register0x00000054 + -0x114);
                  *unaff_r4 = dVar13;
                  fVar9 = *(float *)unaff_r4;
                  dVar13 = (double)CONCAT44(extraout_r0_01,fVar9);
                  dVar14 = (double)func_0x00e0c234(UVar2.x,UVar2.y,UVar2.z,SUB84((double)fVar9,0),
                                                   (int)((ulonglong)(double)fVar9 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar9) {
                    if (dVar14 != 0.5) {
                      uVar12 = FloatVectorAdd(dVar13,0x3f0000003f000000,2);
                      uVar4 = func_0x00e0c228((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                                              (int)uVar12);
                      goto LAB_0005efe0;
                    }
                    dVar13 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar13),
                                            0x3f8000003f800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  }
                  else if (dVar14 == -0.5) {
                    dVar13 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar13),
                                            0xbf800000bf800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (int)((ulonglong)uVar12 >> 0x20);
                  }
                  else {
                    uVar12 = FloatVectorAdd(dVar13,0xbf000000bf000000,2);
                    uVar4 = func_0x00e0c22c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12
                                           );
LAB_0005efe0:
                    uVar11 = uVar4;
                  }
                  *(undefined4 *)(iVar6 + 0x30) = uVar4;
                  fVar9 = *(float *)(iVar6 + 0x34);
                  unaff_d8 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),fVar9);
                  dVar13 = (double)func_0x00e0c234(uVar4,uVar11,SUB84((double)fVar9,0),
                                                   (int)((ulonglong)(double)fVar9 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar9) {
                    if (dVar13 != 0.5) {
                      uVar12 = FloatVectorAdd(unaff_d8,0x3f0000003f000000,2);
                      uVar4 = func_0x00e0c228((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                                              (int)uVar12);
                      fVar9 = extraout_s2_04;
                      goto LAB_0005f08a;
                    }
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)unaff_d8),
                                            0x3f8000003f800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
                    fVar9 = extraout_s2_02;
                  }
                  else if (dVar13 == -0.5) {
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)unaff_d8),
                                            0xbf800000bf800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (int)((ulonglong)uVar12 >> 0x20);
                    fVar9 = extraout_s2_01;
                  }
                  else {
                    uVar12 = FloatVectorAdd(unaff_d8,0xbf000000bf000000,2);
                    uVar4 = func_0x00e0c22c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12
                                           );
                    fVar9 = extraout_s2_03;
LAB_0005f08a:
                    uVar11 = uVar4;
                  }
                  *(undefined4 *)(iVar6 + 0x34) = uVar4;
                  pUVar5 = *(UnityEngine_Transform **)(iVar6 + 0x24);
                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                    pvVar7 = *(void **)(iVar6 + 0x30);
                    *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                    value.y = (float)uVar11;
                    value.x = (float)uVar4;
                    value.z = fVar9;
                    UnityEngine.Transform::set_localPosition(pUVar5,value,pvVar7);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x5f0b7;
    func_0x00e899f0();
    tooltipText = (System_String *)extraout_r1;
    unaff_r10 = iVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}



