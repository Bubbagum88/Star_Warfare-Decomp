// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__OnEnable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnEnable(UIInput *__this,void *method)

{
  UILabel **ppUVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  ushort uVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  int iVar9;
  UILabel *pUVar10;
  UnityEngine_TouchScreenKeyboard *pUVar11;
  UIInput *pUVar12;
  UnityEngine_Transform *pUVar13;
  System_String *pSVar14;
  System_String *pSVar15;
  UIInput *__this_00;
  int iVar16;
  undefined *puVar17;
  undefined *puVar18;
  void *pvVar19;
  System_String *pSVar20;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  System_String *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  UnityEngine_Transform *unaff_r5;
  int index;
  UnityEngine_GameObject *unaff_r6;
  undefined4 unaff_r7;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar21;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar22;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar23;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar24;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float fVar25;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined8 uVar26;
  
  if (cRam0141c25c == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141c25c = '\x01';
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar8 = *(void **)PTR_DAT_0127c7fc;
  pvVar19 = extraout_r2;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
    pvVar19 = extraout_r2_00;
  }
  bVar4 = UICamera::IsHighlighted(pvVar8,pUVar7,pvVar19);
  if (!bVar4) {
    return;
  }
  puVar17 = (undefined *)0x1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    puVar18 = puVar17;
    if (cRam0141c264 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      unaff_r5 = (UnityEngine_Transform *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8e7f8(0x38);
      puVar18 = PTR_DAT_0127c7fc;
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    }
    if (__this->mDoInit != false) {
      Init(__this,puVar18);
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
    if (!bVar4) {
      return;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar4 = NGUITools::GetActive((void *)0x0,unaff_r6,(void *)0x0);
    puVar18 = PTR_DAT_0127c380;
    if (!bVar4) {
      return;
    }
    unaff_r8 = puVar17;
    if (puVar17 == (undefined *)0x1) {
      uVar6 = extraout_s0;
      uVar22 = extraout_s1;
      uVar24 = extraout_s2;
      fVar21 = extraout_s3;
      if (__this->useLabelTextAtStart == false) {
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        unaff_r5 = __this->mDefaultText;
        unaff_r6 = __this->label->mText;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,(System_String *)unaff_r6,(System_String *)unaff_r5,
                           (void *)0x0);
        puVar17 = puVar18;
        uVar6 = extraout_s0_00;
        uVar22 = extraout_s1_00;
        uVar24 = extraout_s2_00;
        fVar21 = extraout_s3_00;
        if (!bVar4) goto LAB_0005233e;
        iVar9 = *(int *)puVar18;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar18;
          uVar6 = extraout_s0_01;
          uVar22 = extraout_s1_01;
          uVar24 = extraout_s2_01;
          fVar21 = extraout_s3_01;
        }
        pUVar10 = *(UILabel **)(iVar9 + 0x50);
      }
      else {
LAB_0005233e:
        unaff_r8 = puVar17;
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        pUVar10 = (UILabel *)&__this->label->mText;
      }
      if (__this != (UIInput *)0x0) {
        __this->mText = pUVar10->klass;
        pUVar10 = __this->label;
      }
      unaff_r8 = puVar17;
      if (__this != (UIInput *)0x0 && pUVar10 != (UILabel *)0x0) {
        pvVar19 = (void *)(__this->activeColor).r;
        unaff_r8 = (undefined *)(__this->activeColor).a;
        *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
        value_00.g = (float)uVar22;
        value_00.r = (float)uVar6;
        value_00.b = (float)uVar24;
        value_00.a = fVar21;
        UIWidget::set_color((UIWidget *)pUVar10,value_00,pvVar19);
        if (__this->isPassword != false) {
          pUVar10 = __this->label;
          if (pUVar10 == (UILabel *)0x0) goto LAB_00052562;
          if (pUVar10->mPassword != true) {
            pUVar10->mMaxLineCount = 1;
            pUVar10->mEncoding = false;
            pUVar10->mPassword = true;
            pUVar10->mChanged = true;
            pUVar10->mShouldBeProcessed = true;
          }
        }
        iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar9 == 8) ||
           (iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar9 == 0xb)) {
          pSVar20 = __this->mText;
          if (__this->isPassword == false) {
            bVar4 = __this->autoCorrect;
            iVar9 = __this->type;
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            pUVar11 = UnityEngine.TouchScreenKeyboard::Open
                                ((void *)0x0,pSVar20,iVar9,bVar4,
                                 *(void **)((int)register0x00000054 + -0x6c));
            __this->mKeyboard = pUVar11;
            pvVar19 = extraout_r1_00;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            pUVar11 = UnityEngine.TouchScreenKeyboard::Open
                                ((void *)0x0,pSVar20,0,false,
                                 *(bool *)((int)register0x00000054 + -0x6c),
                                 *(bool *)((int)register0x00000054 + -0x68),
                                 *(void **)((int)register0x00000054 + -100));
            __this->mKeyboard = pUVar11;
            pvVar19 = extraout_r1;
          }
LAB_00052554:
          UpdateLabel(__this,pvVar19);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::set_imeCompositionMode((void *)0x0,1,(void *)0x0);
        if (__this->label != (UILabel *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0);
          if (__this->label != (UILabel *)0x0) {
            UVar2 = UIWidget::get_pivotOffset
                              ((UIWidget *)((int)register0x00000054 + -0x2c),__this->label);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            UVar3 = UnityEngine.Vector2::op_Implicit
                              ((undefined1 *)((int)register0x00000054 + -0x38),UVar2,(void *)0x0);
            if (__this->label != (UILabel *)0x0) {
              unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x38);
              unaff_r8 = *(undefined **)((int)register0x00000054 + -0x30);
              unaff_r6 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x34);
              func_0x00e97d5c(UVar3.x,UVar3.y,UVar3.z,
                              (undefined1 *)((int)register0x00000054 + -0x24),0xc);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                        ((undefined1 *)((int)register0x00000054 + -0x40),
                         *(undefined4 *)((int)register0x00000054 + -0x24));
              if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                uVar26 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),
                                        CONCAT44(extraout_s1_03,
                                                 *(undefined4 *)((int)register0x00000054 + -0x3c)),2
                                       );
                *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                position.z = extraout_s2_03;
                position.x = (float)(int)uVar26;
                position.y = (float)(int)((ulonglong)uVar26 >> 0x20);
                UVar3 = UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x4c),
                                   position,unaff_r5);
                unaff_r5 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
                fVar21 = UVar3.x;
                fVar23 = UVar3.y;
                fVar25 = UVar3.z;
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x4c);
                unaff_r6 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x48);
                unaff_r8 = *(undefined **)((int)register0x00000054 + -0x44);
                iVar9 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)unaff_r5;
                  fVar21 = extraout_s0_03;
                  fVar23 = extraout_s1_04;
                  fVar25 = extraout_s2_04;
                }
                pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x40);
                if (pvVar19 != (void *)0x0) {
                  *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  position_00.y = fVar23;
                  position_00.x = fVar21;
                  position_00.z = fVar25;
                  UVar3 = UnityEngine.Camera::WorldToScreenPoint
                                    ((UnityEngine_Camera *)((int)register0x00000054 + -0x58),
                                     position_00,pvVar19);
                  *(undefined4 *)((int)register0x00000054 + -0x6c) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UVar2 = UnityEngine.Vector2::op_Implicit
                                    ((undefined1 *)((int)register0x00000054 + -0x60),UVar3,
                                     (void *)0x0);
                  UnityEngine.Input::set_compositionCursorPos
                            ((void *)0x0,UVar2,*(void **)((int)register0x00000054 + -0x60));
                  pvVar19 = extraout_r1_01;
                  goto LAB_00052554;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
        UnityEngine.TouchScreenKeyboard::set_active(__this->mKeyboard,false,(void *)0x0);
      }
      unaff_r5 = __this->mText;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar4 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      pUVar10 = __this->label;
      if (bVar4) {
        if (pUVar10 != (UILabel *)0x0) {
          UILabel::set_text(pUVar10,__this->mDefaultText,method_01);
          pUVar10 = __this->label;
          if (pUVar10 != (UILabel *)0x0) {
            pvVar19 = (void *)(__this->mDefaultColor).r;
            puVar17 = (undefined *)(__this->mDefaultColor).a;
            *(undefined **)((int)register0x00000054 + -0x6c) = puVar17;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            value.g = (float)extraout_s1_02;
            value.r = (float)extraout_s0_02;
            value.b = (float)extraout_s2_02;
            value.a = extraout_s3_02;
            UIWidget::set_color((UIWidget *)pUVar10,value,pvVar19);
            if (__this->isPassword != false) {
              pUVar10 = __this->label;
              unaff_r8 = puVar17;
              if (pUVar10 == (UILabel *)0x0) goto LAB_00052562;
              if (pUVar10->mPassword != false) {
                pUVar10->mPassword = false;
                pUVar10->mChanged = true;
                pUVar10->mShouldBeProcessed = true;
              }
            }
LAB_000523e0:
            pUVar10 = __this->label;
            unaff_r8 = puVar17;
            if (pUVar10 != (UILabel *)0x0) {
              if (pUVar10->mShowLastChar != false) {
                pUVar10->mShowLastChar = false;
                pUVar10->mChanged = true;
                pUVar10->mShouldBeProcessed = true;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
              puVar17 = *(undefined **)((int)register0x00000054 + -0x1c);
              uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
              pvVar19 = *(void **)((int)register0x00000054 + -0x10);
              pvVar8 = *(void **)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0xc) = pvVar8;
              *(void **)((int)register0x00000054 + -0x10) = pvVar19;
              *(undefined4 *)((int)register0x00000054 + -0x14) =
                   *(undefined4 *)((int)register0x00000054 + -0x14);
              *(undefined **)((int)register0x00000054 + -0x18) = puVar17;
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this->label,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar4) {
                return;
              }
              if (__this->label != (UILabel *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->label,__this->mPivot,(void *)0x0);
                if ((__this->label != (UILabel *)0x0) &&
                   (pUVar13 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
                   pUVar13 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x24),pUVar13);
                  ppUVar1 = &__this->label;
                  if (*ppUVar1 != (UILabel *)0x0) {
                    pvVar8 = (void *)__this->mPosition;
                    __this = *(UIInput **)((int)register0x00000054 + -0x20);
                    puVar17 = (undefined *)0x0;
                    pvVar19 = *(void **)((int)register0x00000054 + -0x1c);
                    pUVar13 = UIWidget::get_cachedTransform((UIWidget *)*ppUVar1,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
                      UVar3.y = (float)extraout_s1_05;
                      UVar3.x = (float)extraout_s0_04;
                      UVar3.z = extraout_s2_05;
                      UnityEngine.Transform::set_localPosition(pUVar13,UVar3,pvVar8);
                      return;
                    }
                  }
                }
              }
              pUVar12 = (UIInput *)func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
              *(undefined1 **)((int)register0x00000054 + -0x30) =
                   (undefined1 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0x34) = pvVar8;
              *(void **)((int)register0x00000054 + -0x38) = pvVar19;
              *(UIInput **)((int)register0x00000054 + -0x3c) = __this;
              *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar6;
              *(undefined **)((int)register0x00000054 + -0x48) = puVar17;
              if (cRam0141c268 == '\0') {
                pvVar19 = (void *)0x1;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                cRam0141c268 = '\x01';
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
              }
              if (pUVar12->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
                return;
              }
              pSVar14 = UnityEngine.TouchScreenKeyboard::get_text(pUVar12->mKeyboard,(void *)0x0);
              pSVar20 = pUVar12->mText;
              *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar14,(void *)0x0);
              puVar18 = puVar17;
              if (!bVar4) goto LAB_00052bc2;
              iVar9 = **(int **)((int)register0x00000054 + -0x50);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = **(int **)((int)register0x00000054 + -0x50);
              }
              pUVar12->mText = (void *)**(undefined4 **)(iVar9 + 0x50);
              puVar18 = PTR_DAT_0127c640;
              if (pSVar14 != (System_String *)0x0) {
                for (pvVar8 = (void *)0x0; iVar9 = System.String::get_Length(pSVar14,(void *)0x0),
                    (int)pvVar8 < iVar9; pvVar8 = (void *)((int)pvVar8 + 1)) {
                  uVar5 = System.String::get_Chars(pSVar14,(int)pvVar8,(void *)0x0);
                  if (pUVar12->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (pUVar12->validator,pUVar12->mText,uVar5,(void *)0x0);
                  }
                  if (uVar5 != 0) {
                    uVar6 = *(undefined4 *)puVar18;
                    pSVar20 = pUVar12->mText;
                    *(ushort *)((int)register0x00000054 + -0x4c) = uVar5;
                    pvVar19 = (void *)func_0x00e91990(uVar6,(undefined1 *)
                                                            ((int)register0x00000054 + -0x4c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar15 = System.String::Concat((void *)0x0,pSVar20,pvVar19,(void *)0x0);
                    pUVar12->mText = pSVar15;
                  }
                }
                puVar17 = puVar18;
                if (pUVar12->maxChars < 1) {
LAB_00052b7e:
                  pSVar20 = pUVar12->mText;
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar14,(void *)0x0);
                  method_00 = extraout_r1_02;
                  if (bVar4) {
                    if (pUVar12->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0)
                    goto LAB_00052c4c;
                    UnityEngine.TouchScreenKeyboard::set_text
                              (pUVar12->mKeyboard,pUVar12->mText,(void *)0x0);
                    method_00 = extraout_r1_03;
                  }
                  UpdateLabel(pUVar12,method_00);
LAB_00052bc2:
                  puVar17 = puVar18;
                  if (pUVar12->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
                    pvVar19 = (void *)0x0;
                    bVar4 = UnityEngine.TouchScreenKeyboard::get_done
                                      (pUVar12->mKeyboard,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    pUVar12->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
                    pSVar20 = (System_String *)PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = pUVar12;
                    if (pUVar12->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(pUVar12->onSubmit,pUVar12->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar12->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar7 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)pUVar12,(void *)0x0);
                      pUVar12->eventReceiver = pUVar7;
                    }
                    else {
                      pUVar7 = pUVar12->eventReceiver;
                    }
                    if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                      pSVar14 = pUVar12->functionName;
                      pvVar19 = pUVar12->mText;
                      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar7,pSVar14,pvVar19,1,
                                 *(void **)((int)register0x00000054 + -0x54));
                      **(undefined4 **)(*(int *)pSVar20 + 0x50) = 0;
                      set_selected(pUVar12,false,method_02);
                      return;
                    }
                  }
                }
                else if (pUVar12->mText != (System_String *)0x0) {
                  iVar9 = System.String::get_Length(pUVar12->mText,(void *)0x0);
                  if (pUVar12->maxChars < iVar9) {
                    if (pUVar12->mText == (System_String *)0x0) goto LAB_00052c4c;
                    pSVar20 = System.String::Substring
                                        (pUVar12->mText,0,pUVar12->maxChars,(void *)0x0);
                    pUVar12->mText = pSVar20;
                  }
                  goto LAB_00052b7e;
                }
              }
LAB_00052c4c:
              uVar26 = func_0x00e899f0();
              pSVar15 = (System_String *)((ulonglong)uVar26 >> 0x20);
              __this_00 = (UIInput *)uVar26;
              *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
              *(undefined1 **)((int)register0x00000054 + -0x5c) =
                   (undefined1 *)((int)register0x00000054 + -0x30);
              *(void **)((int)register0x00000054 + -0x60) = pvVar8;
              *(undefined4 *)((int)register0x00000054 + -100) = pvVar19;
              *(undefined4 *)((int)register0x00000054 + -0x68) = pSVar20;
              pSVar20 = pSVar15;
              if (cRam0141c26c == '\0') {
                uVar6 = func_0x00e8e7f8(0x37);
                pSVar20 = (System_String *)PTR_DAT_0127c7d4;
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
                cRam0141c26c = '\x01';
              }
              if (__this_00->mDoInit != false) {
                Init(__this_00,pSVar20);
                pSVar20 = extraout_r1_04;
              }
              bVar4 = get_selected(__this_00,pSVar20);
              if ((!bVar4) ||
                 (bVar4 = UnityEngine.Behaviour::get_enabled
                                    ((UnityEngine_Behaviour *)__this_00,(void *)0x0), !bVar4)) {
                return;
              }
              pUVar7 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = NGUITools::GetActive((void *)0x0,pUVar7,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar9 == 0xb) {
                return;
              }
              iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar9 == 8) {
                return;
              }
              *(undefined4 *)((int)register0x00000054 + -0x58) =
                   *(undefined4 *)((int)register0x00000054 + -0x58);
              *(undefined4 *)((int)register0x00000054 + -0x5c) =
                   *(undefined4 *)((int)register0x00000054 + -0x5c);
              *(undefined4 *)((int)register0x00000054 + -0x60) =
                   *(undefined4 *)((int)register0x00000054 + -0x60);
              *(undefined4 *)((int)register0x00000054 + -100) =
                   *(undefined4 *)((int)register0x00000054 + -100);
              *(undefined4 *)((int)register0x00000054 + -0x68) =
                   *(undefined4 *)((int)register0x00000054 + -0x68);
              *(System_String **)((int)register0x00000054 + -0x6c) = pSVar14;
              *(UIInput **)((int)register0x00000054 + -0x70) = pUVar12;
              *(undefined **)((int)register0x00000054 + -0x74) = puVar17;
              *(System_String **)((int)register0x00000054 + -0x9c) = pSVar15;
              if (cRam0141c270 == '\0') {
                uVar6 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
                uVar6 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8f1d0(0xa9);
                *(undefined4 *)PTR_DAT_0127cd64 = uVar6;
                uVar6 = func_0x00e8f1d0(0x84);
                cRam0141c270 = '\x01';
                *(undefined4 *)PTR_DAT_0127c910 = uVar6;
              }
              if (pSVar15 == (System_String *)0x0) goto LAB_0005310a;
              iVar9 = System.String::get_Length(pSVar15,(void *)0x0);
              *(int *)((int)register0x00000054 + -0x90) = iVar9;
              pvVar19 = extraout_r1_05;
              if (iVar9 < 1) goto LAB_00053090;
              index = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar5 = System.String::get_Chars(pSVar15,index,(void *)0x0);
                if (uVar5 == 8) {
                  if (__this_00->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar16 = System.String::get_Length(__this_00->mText,(void *)0x0);
                  pvVar19 = extraout_r1_10;
                  if (0 < iVar16) {
                    pSVar20 = __this_00->mText;
                    if (pSVar20 == (System_String *)0x0) goto LAB_0005310a;
                    iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
                    pSVar20 = System.String::Substring(pSVar20,0,iVar16 + -1,(void *)0x0);
                    __this_00->mText = pSVar20;
                    pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar20,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar19 = extraout_r1_11;
                  }
                }
                else if ((uVar5 == 10) || (uVar5 == 0xd)) {
                  iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  pvVar19 = *(void **)(*(int *)(iVar16 + 0x50) + 0x3c);
                  if (pvVar19 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar19 + 0x48) != 0xd) {
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar19 = *(void **)(*(int *)(**(int **)((int)register0x00000054 + -0x80) +
                                                   0x50) + 0x3c);
                    }
                    if (pvVar19 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar19 + 0x4c) == 0xd) goto LAB_00052e98;
                    goto LAB_00052efc;
                  }
LAB_00052e98:
                  if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                  if (__this_00->label->mMaxLineCount == 1) {
LAB_00053098:
                    puVar17 = PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
                    if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar7 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)__this_00,(void *)0x0);
                      __this_00->eventReceiver = pUVar7;
                    }
                    else {
                      pUVar7 = __this_00->eventReceiver;
                    }
                    if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                      pSVar20 = __this_00->functionName;
                      pvVar19 = __this_00->mText;
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar7,pSVar20,pvVar19,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      **(undefined4 **)(*(int *)puVar17 + 0x50) = 0;
                      set_selected(__this_00,false,method_03);
                      return;
                    }
LAB_0005310a:
                    func_0x00e899f0();
                    return;
                  }
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                  pvVar19 = extraout_r1_07;
                  if (!bVar4) {
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                    pvVar19 = extraout_r1_08;
                    if (!bVar4) goto LAB_00053098;
                  }
LAB_00052efc:
                  if (__this_00->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                    pvVar19 = extraout_r1_09;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 == 10 || uVar5 == 0xd) {
                      if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_00->label->mMaxLineCount != 1) {
                        pSVar20 = __this_00->mText;
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        pSVar20 = System.String::Concat
                                            ((void *)0x0,pSVar20,
                                             (System_String *)
                                             **(undefined4 **)((int)register0x00000054 + -0x98),
                                             (void *)0x0);
                        __this_00->mText = pSVar20;
                      }
                    }
                    else {
                      pvVar8 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x78) = uVar5;
                      pvVar19 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar20 = System.String::Concat((void *)0x0,pvVar8,pvVar19,(void *)0x0);
                      iVar9 = *(int *)((int)register0x00000054 + -0x90);
                      __this_00->mText = pSVar20;
                    }
                    pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar20,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar19 = extraout_r1_14;
                  }
                }
                else {
                  pvVar19 = extraout_r1_06;
                  if (0x1f < uVar5) {
                    if (__this_00->validator != (UIInput_Validator *)0x0) {
                      uVar5 = UIInput.Validator::Invoke
                                        (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                      pvVar19 = extraout_r1_12;
                    }
                    if (uVar5 != 0) {
                      pvVar8 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x7c) = uVar5;
                      pvVar19 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x7c));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar20 = System.String::Concat((void *)0x0,pvVar8,pvVar19,(void *)0x0);
                      __this_00->mText = pSVar20;
                      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_00,pSVar20,__this_00,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      pSVar15 = *(System_String **)((int)register0x00000054 + -0x9c);
                      iVar9 = *(int *)((int)register0x00000054 + -0x90);
                      pvVar19 = extraout_r1_13;
                    }
                  }
                }
                index = index + 1;
                if (iVar9 <= index) {
LAB_00053090:
                  UpdateLabel(__this_00,pvVar19);
                  return;
                }
              } while( true );
            }
          }
        }
      }
      else if (pUVar10 != (UILabel *)0x0) {
        UILabel::set_text(pUVar10,__this->mText,method_01);
        goto LAB_000523e0;
      }
    }
LAB_00052562:
    pUVar12 = (UIInput *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x52567;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x78) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = __this;
    if (cRam0141c260 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      cRam0141c260 = '\x01';
    }
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
    pvVar8 = *(void **)PTR_DAT_0127c7fc;
    pvVar19 = extraout_r2_01;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar19 = extraout_r2_02;
    }
    bVar4 = UICamera::IsHighlighted(pvVar8,pUVar7,pvVar19);
    if (!bVar4) {
      return;
    }
    puVar17 = (undefined *)0x0;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x78);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x70);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
    __this = pUVar12;
  } while( true );
}
