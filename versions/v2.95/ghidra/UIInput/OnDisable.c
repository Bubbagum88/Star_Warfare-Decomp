// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__OnDisable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e568

/* WARNING: Removing unreachable block (ram,0x00052240) */
/* WARNING: Removing unreachable block (ram,0x0005224a) */
/* WARNING: Removing unreachable block (ram,0x00052252) */
/* WARNING: Removing unreachable block (ram,0x00052272) */
/* WARNING: Removing unreachable block (ram,0x00052278) */
/* WARNING: Removing unreachable block (ram,0x0005227c) */
/* WARNING: Removing unreachable block (ram,0x0005233e) */
/* WARNING: Removing unreachable block (ram,0x00052346) */
/* WARNING: Removing unreachable block (ram,0x0005228c) */
/* WARNING: Removing unreachable block (ram,0x0005229a) */
/* WARNING: Removing unreachable block (ram,0x0005229e) */
/* WARNING: Removing unreachable block (ram,0x000522a6) */
/* WARNING: Removing unreachable block (ram,0x00052348) */
/* WARNING: Removing unreachable block (ram,0x0005234c) */
/* WARNING: Removing unreachable block (ram,0x0005234e) */
/* WARNING: Removing unreachable block (ram,0x00052350) */
/* WARNING: Removing unreachable block (ram,0x00052352) */
/* WARNING: Removing unreachable block (ram,0x00052354) */
/* WARNING: Removing unreachable block (ram,0x00052358) */
/* WARNING: Removing unreachable block (ram,0x00052372) */
/* WARNING: Removing unreachable block (ram,0x0005237a) */
/* WARNING: Removing unreachable block (ram,0x00052382) */
/* WARNING: Removing unreachable block (ram,0x0005239a) */
/* WARNING: Removing unreachable block (ram,0x000523a6) */
/* WARNING: Removing unreachable block (ram,0x000523b2) */
/* WARNING: Removing unreachable block (ram,0x0005243e) */
/* WARNING: Removing unreachable block (ram,0x000523bc) */
/* WARNING: Removing unreachable block (ram,0x00052452) */
/* WARNING: Removing unreachable block (ram,0x0005246a) */
/* WARNING: Removing unreachable block (ram,0x00052470) */
/* WARNING: Removing unreachable block (ram,0x00052474) */
/* WARNING: Removing unreachable block (ram,0x00052484) */
/* WARNING: Removing unreachable block (ram,0x00052494) */
/* WARNING: Removing unreachable block (ram,0x000524b0) */
/* WARNING: Removing unreachable block (ram,0x000524d0) */
/* WARNING: Removing unreachable block (ram,0x00052514) */
/* WARNING: Removing unreachable block (ram,0x00052518) */
/* WARNING: Removing unreachable block (ram,0x0005251e) */
/* WARNING: Removing unreachable block (ram,0x00052524) */
/* WARNING: Removing unreachable block (ram,0x00052554) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnDisable(UIInput *__this,void *method)

{
  UILabel **ppUVar1;
  UnityEngine_Vector3 value;
  UnityEngine_Color value_00;
  bool bVar2;
  ushort uVar3;
  UILabel *pUVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  UIInput *__this_00;
  System_String *pSVar9;
  int iVar10;
  System_String *pSVar11;
  int iVar12;
  void *pvVar13;
  undefined *puVar14;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  UIInput *unaff_r4;
  UIInput *pUVar15;
  System_String *pSVar16;
  System_String *unaff_r5;
  undefined4 uVar17;
  int index;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  undefined *puVar18;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  undefined8 uVar20;
  
  uVar20 = CONCAT44(method,__this);
  do {
    pUVar15 = (UIInput *)uVar20;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar19 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar19 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c260 == '\0') {
      uVar5 = func_0x00e8e7f8(0x38,(int)((ulonglong)uVar20 >> 0x20));
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
      cRam0141c260 = '\x01';
    }
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    pvVar7 = *(void **)PTR_DAT_0127c7fc;
    pvVar13 = extraout_r2;
    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
      pvVar7 = (void *)func_0x00e97f1c();
      pvVar13 = extraout_r2_00;
    }
    bVar2 = UICamera::IsHighlighted(pvVar7,pUVar6,pvVar13);
    if (!bVar2) {
      return;
    }
    puVar14 = (undefined *)0x0;
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar17 = *puVar19;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar19 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    puVar18 = puVar14;
    if (cRam0141c264 == '\0') {
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar5;
      uVar5 = func_0x00e8e7f8(0x38);
      puVar18 = PTR_DAT_0127c7fc;
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    }
    if (pUVar15->mDoInit != false) {
      Init(pUVar15,puVar18);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar15->label,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((!bVar2) ||
       (bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar15,(void *)0x0),
       !bVar2)) {
      return;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = NGUITools::GetActive((void *)0x0,unaff_r6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (pUVar15->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
      UnityEngine.TouchScreenKeyboard::set_active(pUVar15->mKeyboard,false,(void *)0x0);
    }
    unaff_r5 = pUVar15->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,unaff_r5,(void *)0x0);
    pUVar4 = pUVar15->label;
    if (bVar2) {
      if (pUVar4 != (UILabel *)0x0) {
        UILabel::set_text(pUVar4,pUVar15->mDefaultText,method_01);
        pUVar4 = pUVar15->label;
        if (pUVar4 != (UILabel *)0x0) {
          pvVar13 = (void *)(pUVar15->mDefaultColor).r;
          puVar14 = (undefined *)(pUVar15->mDefaultColor).a;
          *(undefined **)((int)register0x00000054 + -0x6c) = puVar14;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          value_00.g = (float)extraout_s1;
          value_00.r = (float)extraout_s0;
          value_00.b = (float)extraout_s2;
          value_00.a = extraout_s3;
          UIWidget::set_color((UIWidget *)pUVar4,value_00,pvVar13);
          if (pUVar15->isPassword != false) {
            pUVar4 = pUVar15->label;
            if (pUVar4 == (UILabel *)0x0) goto LAB_00052562;
            if (pUVar4->mPassword != false) {
              pUVar4->mPassword = false;
              pUVar4->mChanged = true;
              pUVar4->mShouldBeProcessed = true;
            }
          }
LAB_000523e0:
          pUVar4 = pUVar15->label;
          if (pUVar4 != (UILabel *)0x0) break;
        }
      }
    }
    else if (pUVar4 != (UILabel *)0x0) {
      UILabel::set_text(pUVar4,pUVar15->mText,method_01);
      goto LAB_000523e0;
    }
LAB_00052562:
    unaff_lr = 0x52567;
    uVar20 = func_0x00e899f0();
    unaff_r4 = pUVar15;
    unaff_r8 = puVar14;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
  } while( true );
  if (pUVar4->mShowLastChar != false) {
    pUVar4->mShowLastChar = false;
    pUVar4->mChanged = true;
    pUVar4->mShouldBeProcessed = true;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::set_imeCompositionMode((void *)0x0,2,(void *)0x0);
  puVar18 = *(undefined **)((int)register0x00000054 + -0x1c);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x18);
  pvVar13 = *(void **)((int)register0x00000054 + -0x10);
  pvVar7 = (void *)*puVar19;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *puVar19 = pvVar7;
  *(void **)((int)register0x00000054 + -0x10) = pvVar13;
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined **)((int)register0x00000054 + -0x18) = puVar18;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar15->label != (UILabel *)0x0) {
    UIWidget::set_pivot((UIWidget *)pUVar15->label,pUVar15->mPivot,(void *)0x0);
    if ((pUVar15->label != (UILabel *)0x0) &&
       (pUVar8 = UIWidget::get_cachedTransform((UIWidget *)pUVar15->label,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_localPosition
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x24),pUVar8);
      ppUVar1 = &pUVar15->label;
      if (*ppUVar1 != (UILabel *)0x0) {
        pvVar7 = (void *)pUVar15->mPosition;
        pUVar15 = *(UIInput **)((int)register0x00000054 + -0x20);
        puVar18 = (undefined *)0x0;
        pvVar13 = *(void **)((int)register0x00000054 + -0x1c);
        pUVar8 = UIWidget::get_cachedTransform((UIWidget *)*ppUVar1,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
          value.y = (float)extraout_s1_00;
          value.x = (float)extraout_s0_00;
          value.z = extraout_s2_00;
          UnityEngine.Transform::set_localPosition(pUVar8,value,pvVar7);
          return;
        }
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
  *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8);
  *(void **)((int)register0x00000054 + -0x34) = pvVar7;
  *(void **)((int)register0x00000054 + -0x38) = pvVar13;
  *(UIInput **)((int)register0x00000054 + -0x3c) = pUVar15;
  *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar5;
  *(undefined **)((int)register0x00000054 + -0x48) = puVar18;
  if (cRam0141c268 == '\0') {
    pvVar13 = (void *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar5;
    uVar5 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar5;
  }
  if (__this_00->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    pSVar9 = UnityEngine.TouchScreenKeyboard::get_text(__this_00->mKeyboard,(void *)0x0);
    pSVar16 = __this_00->mText;
    *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar16,pSVar9,(void *)0x0);
    puVar14 = puVar18;
    if (bVar2) {
      iVar10 = **(int **)((int)register0x00000054 + -0x50);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = **(int **)((int)register0x00000054 + -0x50);
      }
      __this_00->mText = (void *)**(undefined4 **)(iVar10 + 0x50);
      puVar14 = PTR_DAT_0127c640;
      if (pSVar9 == (System_String *)0x0) goto LAB_00052c4c;
      for (pvVar7 = (void *)0x0; iVar10 = System.String::get_Length(pSVar9,(void *)0x0),
          (int)pvVar7 < iVar10; pvVar7 = (void *)((int)pvVar7 + 1)) {
        uVar3 = System.String::get_Chars(pSVar9,(int)pvVar7,(void *)0x0);
        if (__this_00->validator != (UIInput_Validator *)0x0) {
          uVar3 = UIInput.Validator::Invoke(__this_00->validator,__this_00->mText,uVar3,(void *)0x0)
          ;
        }
        if (uVar3 != 0) {
          uVar5 = *(undefined4 *)puVar14;
          pSVar16 = __this_00->mText;
          *(ushort *)((int)register0x00000054 + -0x4c) = uVar3;
          pvVar13 = (void *)func_0x00e91990(uVar5,(undefined1 *)((int)register0x00000054 + -0x4c));
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat((void *)0x0,pSVar16,pvVar13,(void *)0x0);
          __this_00->mText = pSVar11;
        }
      }
      puVar18 = puVar14;
      if (0 < __this_00->maxChars) {
        if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar10 = System.String::get_Length(__this_00->mText,(void *)0x0);
        if (__this_00->maxChars < iVar10) {
          if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar16 = System.String::Substring(__this_00->mText,0,__this_00->maxChars,(void *)0x0);
          __this_00->mText = pSVar16;
        }
      }
      pSVar16 = __this_00->mText;
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::op_Inequality((void *)0x0,pSVar16,pSVar9,(void *)0x0);
      method_00 = extraout_r1;
      if (bVar2) {
        if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this_00->mKeyboard,__this_00->mText,(void *)0x0)
        ;
        method_00 = extraout_r1_00;
      }
      UpdateLabel(__this_00,method_00);
    }
    puVar18 = puVar14;
    if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar20 = func_0x00e899f0();
      pSVar11 = (System_String *)((ulonglong)uVar20 >> 0x20);
      pUVar15 = (UIInput *)uVar20;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
      *(undefined1 **)((int)register0x00000054 + -0x5c) =
           (undefined1 *)((int)register0x00000054 + -0x30);
      *(void **)((int)register0x00000054 + -0x60) = pvVar7;
      *(undefined4 *)((int)register0x00000054 + -100) = pvVar13;
      *(undefined4 *)((int)register0x00000054 + -0x68) = pSVar16;
      pSVar16 = pSVar11;
      if (cRam0141c26c == '\0') {
        uVar5 = func_0x00e8e7f8(0x37);
        pSVar16 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
        cRam0141c26c = '\x01';
      }
      if (pUVar15->mDoInit != false) {
        Init(pUVar15,pSVar16);
        pSVar16 = extraout_r1_01;
      }
      bVar2 = get_selected(pUVar15,pSVar16);
      if ((bVar2) &&
         (bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar15,(void *)0x0),
         bVar2)) {
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0)
        ;
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = NGUITools::GetActive((void *)0x0,pUVar6,(void *)0x0);
        if (bVar2) {
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 == 0xb) {
            return;
          }
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 != 8) {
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
            *(System_String **)((int)register0x00000054 + -0x6c) = pSVar9;
            *(UIInput **)((int)register0x00000054 + -0x70) = __this_00;
            *(undefined **)((int)register0x00000054 + -0x74) = puVar18;
            *(System_String **)((int)register0x00000054 + -0x9c) = pSVar11;
            if (cRam0141c270 == '\0') {
              uVar5 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
              uVar5 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar5;
              uVar5 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar5;
              uVar5 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar5;
              uVar5 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar5;
            }
            if (pSVar11 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar10 = System.String::get_Length(pSVar11,(void *)0x0);
            *(int *)((int)register0x00000054 + -0x90) = iVar10;
            pvVar13 = extraout_r1_02;
            if (0 < iVar10) {
              index = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar3 = System.String::get_Chars(pSVar11,index,(void *)0x0);
                if (uVar3 == 8) {
                  if (pUVar15->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar12 = System.String::get_Length(pUVar15->mText,(void *)0x0);
                  pvVar13 = extraout_r1_07;
                  if (0 < iVar12) {
                    pSVar16 = pUVar15->mText;
                    if (pSVar16 == (System_String *)0x0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
                    pSVar16 = System.String::Substring(pSVar16,0,iVar12 + -1,(void *)0x0);
                    pUVar15->mText = pSVar16;
                    pSVar16 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)pUVar15,pSVar16,pUVar15,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar13 = extraout_r1_08;
                  }
                }
                else if ((uVar3 == 10) || (uVar3 == 0xd)) {
                  iVar12 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  pvVar13 = *(void **)(*(int *)(iVar12 + 0x50) + 0x3c);
                  if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar13 + 0x48) == 0xd) {
LAB_00052e98:
                    if (pUVar15->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (pUVar15->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar18 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = pUVar15;
                      if (pUVar15->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(pUVar15->onSubmit,pUVar15->mText,(void *)0x0);
                      }
                      bVar2 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar15->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar2) {
                        pUVar6 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUVar15,(void *)0x0);
                        pUVar15->eventReceiver = pUVar6;
                      }
                      else {
                        pUVar6 = pUVar15->eventReceiver;
                      }
                      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                        pSVar16 = pUVar15->functionName;
                        pvVar13 = pUVar15->mText;
                        *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                        UnityEngine.GameObject::SendMessage
                                  (pUVar6,pSVar16,pvVar13,1,
                                   *(void **)((int)register0x00000054 + -0xa4));
                        **(undefined4 **)(*(int *)puVar18 + 0x50) = 0;
                        set_selected(pUVar15,false,method_03);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar13 = extraout_r1_04;
                    if (!bVar2) {
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar13 = extraout_r1_05;
                      if (!bVar2) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar13 = *(void **)(*(int *)(**(int **)((int)register0x00000054 + -0x80) +
                                                   0x50) + 0x3c);
                    }
                    if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar13 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (pUVar15->validator != (UIInput_Validator *)0x0) {
                    uVar3 = UIInput.Validator::Invoke
                                      (pUVar15->validator,pUVar15->mText,uVar3,(void *)0x0);
                    pvVar13 = extraout_r1_06;
                  }
                  if (uVar3 != 0) {
                    if (uVar3 == 10 || uVar3 == 0xd) {
                      if (pUVar15->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (pUVar15->label->mMaxLineCount != 1) {
                        pSVar16 = pUVar15->mText;
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        pSVar16 = System.String::Concat
                                            ((void *)0x0,pSVar16,
                                             (System_String *)
                                             **(undefined4 **)((int)register0x00000054 + -0x98),
                                             (void *)0x0);
                        pUVar15->mText = pSVar16;
                      }
                    }
                    else {
                      pvVar7 = pUVar15->mText;
                      *(ushort *)((int)register0x00000054 + -0x78) = uVar3;
                      pvVar13 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = System.String::Concat((void *)0x0,pvVar7,pvVar13,(void *)0x0);
                      iVar10 = *(int *)((int)register0x00000054 + -0x90);
                      pUVar15->mText = pSVar16;
                    }
                    pSVar16 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)pUVar15,pSVar16,pUVar15,1,
                               *(void **)((int)register0x00000054 + -0xa4));
                    pvVar13 = extraout_r1_11;
                  }
                }
                else {
                  pvVar13 = extraout_r1_03;
                  if (0x1f < uVar3) {
                    if (pUVar15->validator != (UIInput_Validator *)0x0) {
                      uVar3 = UIInput.Validator::Invoke
                                        (pUVar15->validator,pUVar15->mText,uVar3,(void *)0x0);
                      pvVar13 = extraout_r1_09;
                    }
                    if (uVar3 != 0) {
                      pvVar7 = pUVar15->mText;
                      *(ushort *)((int)register0x00000054 + -0x7c) = uVar3;
                      pvVar13 = (void *)func_0x00e91990(**(undefined4 **)
                                                          ((int)register0x00000054 + -0x94),
                                                        (undefined1 *)
                                                        ((int)register0x00000054 + -0x7c));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = System.String::Concat((void *)0x0,pvVar7,pvVar13,(void *)0x0);
                      pUVar15->mText = pSVar16;
                      pSVar16 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x84);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)pUVar15,pSVar16,pUVar15,1,
                                 *(void **)((int)register0x00000054 + -0xa4));
                      pSVar11 = *(System_String **)((int)register0x00000054 + -0x9c);
                      iVar10 = *(int *)((int)register0x00000054 + -0x90);
                      pvVar13 = extraout_r1_10;
                    }
                  }
                }
                index = index + 1;
              } while (index < iVar10);
            }
            UpdateLabel(pUVar15,pvVar13);
            return;
          }
        }
      }
      return;
    }
    pvVar13 = (void *)0x0;
    bVar2 = UnityEngine.TouchScreenKeyboard::get_done(__this_00->mKeyboard,(void *)0x0);
    if (bVar2) {
      __this_00->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar16 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar6 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this_00->eventReceiver = pUVar6;
      }
      else {
        pUVar6 = __this_00->eventReceiver;
      }
      if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      pSVar9 = __this_00->functionName;
      pvVar13 = __this_00->mText;
      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      UnityEngine.GameObject::SendMessage
                (pUVar6,pSVar9,pvVar13,1,*(void **)((int)register0x00000054 + -0x54));
      **(undefined4 **)(*(int *)pSVar16 + 0x50) = 0;
      set_selected(__this_00,false,method_02);
    }
  }
  return;
}
