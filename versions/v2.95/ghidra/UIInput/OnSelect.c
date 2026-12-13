// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__OnSelect (UIInput_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x4e160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnSelect(UIInput *__this,bool isSelected,void *method)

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
  int iVar7;
  UILabel *pUVar8;
  UnityEngine_TouchScreenKeyboard *pUVar9;
  UIInput *pUVar10;
  UnityEngine_GameObject *pUVar11;
  void *pvVar12;
  UnityEngine_Transform *pUVar13;
  System_String *pSVar14;
  System_String *pSVar15;
  UIInput *__this_00;
  int iVar16;
  undefined *puVar17;
  void *pvVar18;
  System_String *pSVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar20;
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
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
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
  
  puVar20 = (undefined *)(uint)isSelected;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    puVar17 = puVar20;
    if (cRam0141c264 == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      unaff_r5 = (UnityEngine_Transform *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8e7f8(0x38);
      puVar17 = PTR_DAT_0127c7fc;
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    }
    if (__this->mDoInit != false) {
      Init(__this,puVar17);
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
    puVar17 = PTR_DAT_0127c380;
    if (!bVar4) {
      return;
    }
    unaff_r8 = puVar20;
    if (puVar20 == (undefined *)0x1) {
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
        puVar20 = puVar17;
        uVar6 = extraout_s0_00;
        uVar22 = extraout_s1_00;
        uVar24 = extraout_s2_00;
        fVar21 = extraout_s3_00;
        if (!bVar4) goto LAB_0005233e;
        iVar7 = *(int *)puVar17;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar17;
          uVar6 = extraout_s0_01;
          uVar22 = extraout_s1_01;
          uVar24 = extraout_s2_01;
          fVar21 = extraout_s3_01;
        }
        pUVar8 = *(UILabel **)(iVar7 + 0x50);
      }
      else {
LAB_0005233e:
        unaff_r8 = puVar20;
        if (__this->label == (UILabel *)0x0) goto LAB_00052562;
        pUVar8 = (UILabel *)&__this->label->mText;
      }
      if (__this != (UIInput *)0x0) {
        __this->mText = pUVar8->klass;
        pUVar8 = __this->label;
      }
      unaff_r8 = puVar20;
      if (__this != (UIInput *)0x0 && pUVar8 != (UILabel *)0x0) {
        pvVar18 = (void *)(__this->activeColor).r;
        unaff_r8 = (undefined *)(__this->activeColor).a;
        *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
        value_00.g = (float)uVar22;
        value_00.r = (float)uVar6;
        value_00.b = (float)uVar24;
        value_00.a = fVar21;
        UIWidget::set_color((UIWidget *)pUVar8,value_00,pvVar18);
        if (__this->isPassword != false) {
          pUVar8 = __this->label;
          if (pUVar8 == (UILabel *)0x0) goto LAB_00052562;
          if (pUVar8->mPassword != true) {
            pUVar8->mMaxLineCount = 1;
            pUVar8->mEncoding = false;
            pUVar8->mPassword = true;
            pUVar8->mChanged = true;
            pUVar8->mShouldBeProcessed = true;
          }
        }
        iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if ((iVar7 == 8) ||
           (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 == 0xb)) {
          pSVar19 = __this->mText;
          if (__this->isPassword == false) {
            bVar4 = __this->autoCorrect;
            iVar7 = __this->type;
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            pUVar9 = UnityEngine.TouchScreenKeyboard::Open
                               ((void *)0x0,pSVar19,iVar7,bVar4,
                                *(void **)((int)register0x00000054 + -0x6c));
            __this->mKeyboard = pUVar9;
            pvVar18 = extraout_r1_00;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            pUVar9 = UnityEngine.TouchScreenKeyboard::Open
                               ((void *)0x0,pSVar19,0,false,
                                *(bool *)((int)register0x00000054 + -0x6c),
                                *(bool *)((int)register0x00000054 + -0x68),
                                *(void **)((int)register0x00000054 + -100));
            __this->mKeyboard = pUVar9;
            pvVar18 = extraout_r1;
          }
LAB_00052554:
          UpdateLabel(__this,pvVar18);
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
                iVar7 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)unaff_r5;
                  fVar21 = extraout_s0_03;
                  fVar23 = extraout_s1_04;
                  fVar25 = extraout_s2_04;
                }
                pvVar18 = *(void **)(*(int *)(iVar7 + 0x50) + 0x40);
                if (pvVar18 != (void *)0x0) {
                  *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  position_00.y = fVar23;
                  position_00.x = fVar21;
                  position_00.z = fVar25;
                  UVar3 = UnityEngine.Camera::WorldToScreenPoint
                                    ((UnityEngine_Camera *)((int)register0x00000054 + -0x58),
                                     position_00,pvVar18);
                  *(undefined4 *)((int)register0x00000054 + -0x6c) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UVar2 = UnityEngine.Vector2::op_Implicit
                                    ((undefined1 *)((int)register0x00000054 + -0x60),UVar3,
                                     (void *)0x0);
                  UnityEngine.Input::set_compositionCursorPos
                            ((void *)0x0,UVar2,*(void **)((int)register0x00000054 + -0x60));
                  pvVar18 = extraout_r1_01;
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
      pUVar8 = __this->label;
      if (bVar4) {
        if (pUVar8 != (UILabel *)0x0) {
          UILabel::set_text(pUVar8,__this->mDefaultText,method_01);
          pUVar8 = __this->label;
          if (pUVar8 != (UILabel *)0x0) {
            pvVar18 = (void *)(__this->mDefaultColor).r;
            puVar20 = (undefined *)(__this->mDefaultColor).a;
            *(undefined **)((int)register0x00000054 + -0x6c) = puVar20;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            value.g = (float)extraout_s1_02;
            value.r = (float)extraout_s0_02;
            value.b = (float)extraout_s2_02;
            value.a = extraout_s3_02;
            UIWidget::set_color((UIWidget *)pUVar8,value,pvVar18);
            if (__this->isPassword != false) {
              pUVar8 = __this->label;
              unaff_r8 = puVar20;
              if (pUVar8 == (UILabel *)0x0) goto LAB_00052562;
              if (pUVar8->mPassword != false) {
                pUVar8->mPassword = false;
                pUVar8->mChanged = true;
                pUVar8->mShouldBeProcessed = true;
              }
            }
LAB_000523e0:
            pUVar8 = __this->label;
            unaff_r8 = puVar20;
            if (pUVar8 != (UILabel *)0x0) {
              if (pUVar8->mShowLastChar != false) {
                pUVar8->mShowLastChar = false;
                pUVar8->mChanged = true;
                pUVar8->mShouldBeProcessed = true;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
              puVar20 = *(undefined **)((int)register0x00000054 + -0x1c);
              uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
              pvVar18 = *(void **)((int)register0x00000054 + -0x10);
              pvVar12 = *(void **)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0xc) = pvVar12;
              *(void **)((int)register0x00000054 + -0x10) = pvVar18;
              *(undefined4 *)((int)register0x00000054 + -0x14) =
                   *(undefined4 *)((int)register0x00000054 + -0x14);
              *(undefined **)((int)register0x00000054 + -0x18) = puVar20;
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
                    pvVar12 = (void *)__this->mPosition;
                    __this = *(UIInput **)((int)register0x00000054 + -0x20);
                    puVar20 = (undefined *)0x0;
                    pvVar18 = *(void **)((int)register0x00000054 + -0x1c);
                    pUVar13 = UIWidget::get_cachedTransform((UIWidget *)*ppUVar1,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
                      UVar3.y = (float)extraout_s1_05;
                      UVar3.x = (float)extraout_s0_04;
                      UVar3.z = extraout_s2_05;
                      UnityEngine.Transform::set_localPosition(pUVar13,UVar3,pvVar12);
                      return;
                    }
                  }
                }
              }
              pUVar10 = (UIInput *)func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
              *(undefined1 **)((int)register0x00000054 + -0x30) =
                   (undefined1 *)((int)register0x00000054 + -8);
              *(void **)((int)register0x00000054 + -0x34) = pvVar12;
              *(void **)((int)register0x00000054 + -0x38) = pvVar18;
              *(UIInput **)((int)register0x00000054 + -0x3c) = __this;
              *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar6;
              *(undefined **)((int)register0x00000054 + -0x48) = puVar20;
              if (cRam0141c268 == '\0') {
                pvVar18 = (void *)0x1;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
                uVar6 = func_0x00e8e7f8(0x51);
                cRam0141c268 = '\x01';
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar6;
              }
              if (pUVar10->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
                return;
              }
              pSVar14 = UnityEngine.TouchScreenKeyboard::get_text(pUVar10->mKeyboard,(void *)0x0);
              pSVar19 = pUVar10->mText;
              *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Inequality((void *)0x0,pSVar19,pSVar14,(void *)0x0);
              puVar17 = puVar20;
              if (!bVar4) goto LAB_00052bc2;
              iVar7 = **(int **)((int)register0x00000054 + -0x50);
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = **(int **)((int)register0x00000054 + -0x50);
              }
              pUVar10->mText = (void *)**(undefined4 **)(iVar7 + 0x50);
              puVar17 = PTR_DAT_0127c640;
              if (pSVar14 != (System_String *)0x0) {
                for (pvVar12 = (void *)0x0; iVar7 = System.String::get_Length(pSVar14,(void *)0x0),
                    (int)pvVar12 < iVar7; pvVar12 = (void *)((int)pvVar12 + 1)) {
                  uVar5 = System.String::get_Chars(pSVar14,(int)pvVar12,(void *)0x0);
                  if (pUVar10->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (pUVar10->validator,pUVar10->mText,uVar5,(void *)0x0);
                  }
                  if (uVar5 != 0) {
                    uVar6 = *(undefined4 *)puVar17;
                    pSVar19 = pUVar10->mText;
                    *(ushort *)((int)register0x00000054 + -0x4c) = uVar5;
                    pvVar18 = (void *)func_0x00e91990(uVar6,(undefined1 *)
                                                            ((int)register0x00000054 + -0x4c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar15 = System.String::Concat((void *)0x0,pSVar19,pvVar18,(void *)0x0);
                    pUVar10->mText = pSVar15;
                  }
                }
                puVar20 = puVar17;
                if (pUVar10->maxChars < 1) {
LAB_00052b7e:
                  pSVar19 = pUVar10->mText;
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Inequality((void *)0x0,pSVar19,pSVar14,(void *)0x0);
                  method_00 = extraout_r1_02;
                  if (bVar4) {
                    if (pUVar10->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0)
                    goto LAB_00052c4c;
                    UnityEngine.TouchScreenKeyboard::set_text
                              (pUVar10->mKeyboard,pUVar10->mText,(void *)0x0);
                    method_00 = extraout_r1_03;
                  }
                  UpdateLabel(pUVar10,method_00);
LAB_00052bc2:
                  puVar20 = puVar17;
                  if (pUVar10->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
                    pvVar18 = (void *)0x0;
                    bVar4 = UnityEngine.TouchScreenKeyboard::get_done
                                      (pUVar10->mKeyboard,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    pUVar10->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
                    pSVar19 = (System_String *)PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = pUVar10;
                    if (pUVar10->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(pUVar10->onSubmit,pUVar10->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar10->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar11 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar10,(void *)0x0);
                      pUVar10->eventReceiver = pUVar11;
                    }
                    else {
                      pUVar11 = pUVar10->eventReceiver;
                    }
                    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                      pSVar14 = pUVar10->functionName;
                      pvVar18 = pUVar10->mText;
                      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar11,pSVar14,pvVar18,1,
                                 *(void **)((int)register0x00000054 + -0x54));
                      **(undefined4 **)(*(int *)pSVar19 + 0x50) = 0;
                      set_selected(pUVar10,false,method_02);
                      return;
                    }
                  }
                }
                else if (pUVar10->mText != (System_String *)0x0) {
                  iVar7 = System.String::get_Length(pUVar10->mText,(void *)0x0);
                  if (pUVar10->maxChars < iVar7) {
                    if (pUVar10->mText == (System_String *)0x0) goto LAB_00052c4c;
                    pSVar19 = System.String::Substring
                                        (pUVar10->mText,0,pUVar10->maxChars,(void *)0x0);
                    pUVar10->mText = pSVar19;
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
              *(void **)((int)register0x00000054 + -0x60) = pvVar12;
              *(undefined4 *)((int)register0x00000054 + -100) = pvVar18;
              *(undefined4 *)((int)register0x00000054 + -0x68) = pSVar19;
              pSVar19 = pSVar15;
              if (cRam0141c26c == '\0') {
                uVar6 = func_0x00e8e7f8(0x37);
                pSVar19 = (System_String *)PTR_DAT_0127c7d4;
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
                cRam0141c26c = '\x01';
              }
              if (__this_00->mDoInit != false) {
                Init(__this_00,pSVar19);
                pSVar19 = extraout_r1_04;
              }
              bVar4 = get_selected(__this_00,pSVar19);
              if ((!bVar4) ||
                 (bVar4 = UnityEngine.Behaviour::get_enabled
                                    ((UnityEngine_Behaviour *)__this_00,(void *)0x0), !bVar4)) {
                return;
              }
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = NGUITools::GetActive((void *)0x0,pUVar11,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar7 == 0xb) {
                return;
              }
              iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar7 == 8) {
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
              *(UIInput **)((int)register0x00000054 + -0x70) = pUVar10;
              *(undefined **)((int)register0x00000054 + -0x74) = puVar20;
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
              iVar7 = System.String::get_Length(pSVar15,(void *)0x0);
              *(int *)((int)register0x00000054 + -0x90) = iVar7;
              pvVar18 = extraout_r1_05;
              if (iVar7 < 1) goto LAB_00053090;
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
                  pvVar18 = extraout_r1_10;
                  if (0 < iVar16) {
                    pSVar19 = __this_00->mText;
                    if (pSVar19 == (System_String *)0x0) goto LAB_0005310a;
                    iVar16 = System.String::get_Length(pSVar19,(void *)0x0);
                    pSVar19 = System.String::Substring(pSVar19,0,iVar16 + -1,(void *)0x0);
                    __this_00->mText = pSVar19;
                    pSVar19 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar19,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar18 = extraout_r1_11;
                  }
                }
                else if ((uVar5 == 10) || (uVar5 == 0xd)) {
                  iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  pvVar18 = *(void **)(*(int *)(iVar16 + 0x50) + 0x3c);
                  if (pvVar18 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar18 + 0x48) != 0xd) {
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar18 = *(void **)(*(int *)(**(int **)((int)register0x00000054 + -0x80) +
                                                   0x50) + 0x3c);
                    }
                    if (pvVar18 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar18 + 0x4c) == 0xd) goto LAB_00052e98;
                    goto LAB_00052efc;
                  }
LAB_00052e98:
                  if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                  if (__this_00->label->mMaxLineCount == 1) {
LAB_00053098:
                    puVar20 = PTR_DAT_0127ccf0;
                    **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
                    if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
                      UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
                    }
                    bVar4 = UnityEngine.Object::op_Equality
                                      ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar4) {
                      pUVar11 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)__this_00,(void *)0x0);
                      __this_00->eventReceiver = pUVar11;
                    }
                    else {
                      pUVar11 = __this_00->eventReceiver;
                    }
                    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                      pSVar19 = __this_00->functionName;
                      pvVar18 = __this_00->mText;
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.GameObject::SendMessage
                                (pUVar11,pSVar19,pvVar18,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      **(undefined4 **)(*(int *)puVar20 + 0x50) = 0;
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
                  pvVar18 = extraout_r1_07;
                  if (!bVar4) {
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar4 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                    pvVar18 = extraout_r1_08;
                    if (!bVar4) goto LAB_00053098;
                  }
LAB_00052efc:
                  if (__this_00->validator != (UIInput_Validator *)0x0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                    pvVar18 = extraout_r1_09;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 == 10 || uVar5 == 0xd) {
                      if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_00->label->mMaxLineCount != 1) {
                        pSVar19 = __this_00->mText;
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        pSVar19 = System.String::Concat
                                            ((void *)0x0,pSVar19,
                                             (System_String *)
                                             **(undefined4 **)((int)register0x00000054 + -0x98),
                                             (void *)0x0);
                        __this_00->mText = pSVar19;
                      }
                    }
                    else {
                      pvVar12 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x78) = uVar5;
                      pvVar18 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar19 = System.String::Concat((void *)0x0,pvVar12,pvVar18,(void *)0x0);
                      iVar7 = *(int *)((int)register0x00000054 + -0x90);
                      __this_00->mText = pSVar19;
                    }
                    pSVar19 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,pSVar19,__this_00,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar18 = extraout_r1_14;
                  }
                }
                else {
                  pvVar18 = extraout_r1_06;
                  if (0x1f < uVar5) {
                    if (__this_00->validator != (UIInput_Validator *)0x0) {
                      uVar5 = UIInput.Validator::Invoke
                                        (__this_00->validator,__this_00->mText,uVar5,(void *)0x0);
                      pvVar18 = extraout_r1_12;
                    }
                    if (uVar5 != 0) {
                      pvVar12 = __this_00->mText;
                      *(ushort *)((int)register0x00000054 + -0x7c) = uVar5;
                      pvVar18 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x7c));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar19 = System.String::Concat((void *)0x0,pvVar12,pvVar18,(void *)0x0);
                      __this_00->mText = pSVar19;
                      pSVar19 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_00,pSVar19,__this_00,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      pSVar15 = *(System_String **)((int)register0x00000054 + -0x9c);
                      iVar7 = *(int *)((int)register0x00000054 + -0x90);
                      pvVar18 = extraout_r1_13;
                    }
                  }
                }
                index = index + 1;
                if (iVar7 <= index) {
LAB_00053090:
                  UpdateLabel(__this_00,pvVar18);
                  return;
                }
              } while( true );
            }
          }
        }
      }
      else if (pUVar8 != (UILabel *)0x0) {
        UILabel::set_text(pUVar8,__this->mText,method_01);
        goto LAB_000523e0;
      }
    }
LAB_00052562:
    pUVar10 = (UIInput *)func_0x00e899f0();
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
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    pvVar12 = *(void **)PTR_DAT_0127c7fc;
    pvVar18 = extraout_r2;
    if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
      pvVar12 = (void *)func_0x00e97f1c();
      pvVar18 = extraout_r2_00;
    }
    bVar4 = UICamera::IsHighlighted(pvVar12,pUVar11,pvVar18);
    if (!bVar4) {
      return;
    }
    puVar20 = (undefined *)0x0;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x78);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x70);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
    __this = pUVar10;
  } while( true );
}
