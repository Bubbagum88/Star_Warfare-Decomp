// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISavedOption__Awake (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35a04

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::Awake(UISavedOption *__this,void *method)

{
  char cVar1;
  bool bVar2;
  Localization *pLVar3;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar4;
  UIButtonColor *__this_00;
  void **ppvVar5;
  UISprite *pUVar6;
  UnityEngine_Component *__this_01;
  UnityEngine_Transform *pUVar7;
  undefined4 uVar8;
  UIPopupList *pUVar9;
  UICheckbox *pUVar10;
  System_Delegate *pSVar11;
  UIPopupList_OnSelectionChange *pUVar12;
  void *pvVar13;
  UISavedOption *__this_02;
  System_String *pSVar14;
  ByteReader *__this_03;
  void *pvVar15;
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  UIWidget *pUVar18;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void **ppvVar19;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  char *pcVar20;
  UICheckbox *__this_04;
  UIPopupList_OnSelectionChange *a;
  UICheckbox_OnStateChange *pUVar21;
  System_Delegate *pSVar22;
  UIPopupList *method_10;
  int iVar23;
  System_String *pSVar24;
  UILabel *__this_05;
  UnityEngine_Object *pUVar25;
  undefined *unaff_r6;
  undefined *puVar26;
  int ***pppiVar27;
  uint uVar28;
  undefined *puVar29;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar30;
  undefined1 *puVar31;
  bool bVar32;
  undefined4 *puVar33;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined8 uVar34;
  void *in_stack_ffffff9c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_40;
  undefined4 uStack_3c;
  UISavedOption *pUStack_38;
  undefined4 *puStack_34;
  UIPopupList_OnSelectionChange *pUStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  int iStack_20;
  
  a = (UIPopupList_OnSelectionChange *)&cRam0141bf34;
  if (cRam0141bf34 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar8;
    uVar8 = func_0x00e8e864(0x8000005a);
    *(undefined4 *)PTR_DAT_0127c69c = uVar8;
    uVar8 = func_0x00e8e864(0x80000067);
    *(undefined4 *)PTR_DAT_0127c684 = uVar8;
    uVar8 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar8;
    uVar8 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar8;
    cRam0141bf34 = '\x01';
  }
  pUVar9 = (UIPopupList *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c69c);
  __this->mList = pUVar9;
  pUVar10 = (UICheckbox *)
            UnityEngine.Component::GetComponent<GUILayer>
                      ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c684);
  __this->mCheck = pUVar10;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar29 = PTR_DAT_0127c7e8;
  if (bVar2) {
    pUVar9 = __this->mList;
    if (pUVar9 != (UIPopupList *)0x0) {
      a = pUVar9->onSelectionChange;
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c838;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      pSVar11->method_ptr = (void *)*unaff_r11;
      pSVar11->m_target = __this;
      pSVar11->method = unaff_r11;
      pSVar11 = System.Delegate::Combine((void *)0x0,(System_Delegate *)a,pSVar11,(void *)0x0);
      pUVar12 = (UIPopupList_OnSelectionChange *)func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      pUVar9->onSelectionChange = pUVar12;
      unaff_r6 = puVar29;
      goto LAB_00039b32;
    }
  }
  else {
LAB_00039b32:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar29 = PTR_DAT_0127c7ec;
    if (!bVar2) {
      return;
    }
    pUVar10 = __this->mCheck;
    if (pUVar10 != (UICheckbox *)0x0) {
      pUVar21 = pUVar10->onStateChange;
      puVar30 = *(undefined4 **)PTR_DAT_0127c83c;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar11->method_ptr = (void *)*puVar30;
      pSVar11->m_target = __this;
      pSVar11->method = puVar30;
      pSVar11 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar21,pSVar11,(void *)0x0)
      ;
      pUVar21 = (UICheckbox_OnStateChange *)func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      pUVar10->onStateChange = pUVar21;
      return;
    }
  }
  pvVar13 = (void *)func_0x00e899f0();
  iStack_20 = 0x39b9b;
  pUStack_38 = __this;
  puStack_34 = unaff_r11;
  pUStack_30 = a;
  uStack_2c = 0;
  puStack_28 = unaff_r6;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf38 == '\0') {
    uVar8 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar8;
    uVar8 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar8;
    uVar8 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar8;
    cRam0141bf38 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar13 + 0x18),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar29 = PTR_DAT_0127c7ec;
  if (bVar2) {
    iVar23 = *(int *)((int)pvVar13 + 0x18);
    if (iVar23 != 0) {
      pSVar22 = *(System_Delegate **)(iVar23 + 0x2c);
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c83c;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar11->method_ptr = (void *)*unaff_r11;
      pSVar11->m_target = pvVar13;
      pSVar11->method = unaff_r11;
      pSVar11 = System.Delegate::Remove((void *)0x0,pSVar22,pSVar11,(void *)0x0);
      uVar8 = func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      *(undefined4 *)(iVar23 + 0x2c) = uVar8;
      goto LAB_00039c68;
    }
  }
  else {
LAB_00039c68:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)((int)pvVar13 + 0x14),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    puVar29 = PTR_DAT_0127c7e8;
    if (!bVar2) {
      return;
    }
    iVar23 = *(int *)((int)pvVar13 + 0x14);
    if (iVar23 != 0) {
      pSVar22 = *(System_Delegate **)(iVar23 + 0x74);
      puVar30 = *(undefined4 **)PTR_DAT_0127c838;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      pSVar11->method_ptr = (void *)*puVar30;
      pSVar11->m_target = pvVar13;
      pSVar11->method = puVar30;
      pSVar11 = System.Delegate::Remove((void *)0x0,pSVar22,pSVar11,(void *)0x0);
      uVar8 = func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      *(undefined4 *)(iVar23 + 0x74) = uVar8;
      return;
    }
  }
  __this_02 = (UISavedOption *)func_0x00e899f0();
  value_01.g = (float)extraout_var_03._0_4_;
  value_01.b = (float)extraout_var_03._4_4_;
  value_01.a = (float)extraout_var_03._8_4_;
  value_01.r = extraout_s0_02;
  uStack_3c = 0x39cd1;
  ppiStack_40 = &piStack_24;
  if (cRam0141bf3c == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var_04._0_4_;
    value_01.b = (float)extraout_var_04._4_4_;
    value_01.a = (float)extraout_var_04._8_4_;
    value_01.r = extraout_s0_03;
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar8;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00039d8a;
  pSVar14 = get_key(__this_02,method_02);
  pSVar14 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar14,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
  if (bVar2) {
    return;
  }
  pUVar9 = __this_02->mList;
  if (pUVar9 != (UIPopupList *)0x0) {
    if (cRam0141bf04 == '\0') {
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar8;
    }
    puVar29 = PTR_DAT_0127c380;
    pSVar24 = pUVar9->mSelectedItem;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar24,pSVar14,(void *)0x0);
    if (bVar2) {
      pUVar9->mSelectedItem = pSVar14;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_05 = pUVar9->textLabel;
        if ((void *)(uint)pUVar9->isLocalized != (void *)0x0) {
          pSVar14 = Localization::Localize((void *)(uint)pUVar9->isLocalized,pSVar14,method_05);
        }
        puVar26 = (undefined *)0x0;
        if (__this_05 == (UILabel *)0x0) goto LAB_0002d5b2;
        UILabel::set_text(__this_05,pSVar14,(void *)0x0);
      }
      puVar26 = PTR_DAT_0127c830;
      **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar9;
      if (pUVar9->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
        UIPopupList.OnSelectionChange::Invoke
                  (pUVar9->onSelectionChange,pUVar9->mSelectedItem,(void *)0x0);
      }
      unaff_r10 = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pSVar14 = pUVar9->functionName;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
        if ((!bVar2) &&
           (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
          if (pUVar9->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
            uVar34 = func_0x00e899f0();
            method_10 = (UIPopupList *)((ulonglong)uVar34 >> 0x20);
            uStack_5c = (System_String *)0x2d5b7;
            pppiVar27 = (int ***)&uStack_60;
            puVar31 = (undefined1 *)((int)register0x00000054 + -100);
            uStack_60 = &ppiStack_40;
            pLVar3 = Localization::get_instance((void *)uVar34,method_10);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) {
              return;
            }
            pLVar3 = Localization::get_instance((void *)0x1,method_00);
            uVar34 = CONCAT44(method_10,pLVar3);
            if (pLVar3 == (Localization *)0x0) {
              uVar8 = 0x2d5eb;
              uVar34 = func_0x00e899f0();
            }
            else {
              puVar31 = (undefined1 *)((int)register0x00000054 + -0x58);
              method_10 = pUVar9;
              pppiVar27 = uStack_60;
              uVar8 = uStack_5c;
            }
            do {
              pSVar24 = (System_String *)((ulonglong)uVar34 >> 0x20);
              pvVar13 = (void *)uVar34;
              *(undefined4 *)(puVar31 + -4) = uVar8;
              *(int ****)(puVar31 + -8) = pppiVar27;
              *(undefined **)(puVar31 + -0xc) = puVar26;
              *(System_String **)(puVar31 + -0x10) = pSVar14;
              *(UIPopupList **)(puVar31 + -0x14) = method_10;
              *(undefined4 **)(puVar31 + -0x18) = unaff_r11;
              *(undefined4 *)(puVar31 + -0x1c) = unaff_r10;
              *(undefined **)(puVar31 + -0x20) = puVar29;
              pcVar20 = &cRam0141bfdc;
              if (cRam0141bfdc == '\0') {
                uVar8 = func_0x00e8e844(0x70);
                *(undefined4 *)PTR_DAT_0127c7f0 = uVar8;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uVar8 = func_0x00e8e7f8(0x17);
                *(undefined4 *)PTR_DAT_0127c388 = uVar8;
                uVar8 = func_0x00e8e7f8(0x70);
                *(undefined4 *)PTR_DAT_0127c7f4 = uVar8;
                uVar8 = func_0x00e8f1d0(0x87);
                cRam0141bfdc = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar8;
              }
              puVar29 = PTR_DAT_0127c380;
              pSVar14 = *(System_String **)((int)pvVar13 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::op_Inequality((void *)0x0,pSVar14,pSVar24,(void *)0x0);
              if (!bVar2) {
                return;
              }
              *(System_String **)((int)pvVar13 + 0x10) = pSVar24;
              iVar23 = *(int *)puVar29;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar24,(void *)0x0);
              if (bVar2) {
LAB_0002d7f4:
                if (*(int *)((int)pvVar13 + 0x18) != 0) {
                  func_0x00e97d5c((int)puVar31 + -0x28,0x1f);
                  (*(code *)**(undefined4 **)(puVar31 + -0x24))(*(undefined4 *)(puVar31 + -0x28));
                  UnityEngine.PlayerPrefs::DeleteKey
                            ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                __this_00 = (UIButtonColor *)func_0x00e899f0();
                *(undefined4 *)(puVar31 + -0x30) = 0x2d831;
                *(int *)(puVar31 + -0x34) = (int)puVar31 + -8;
                *(System_String **)(puVar31 + -0x38) = pSVar14;
                *(char **)(puVar31 + -0x3c) = pcVar20;
                UnityEngine.Color::get_grey(puVar31 + -0x4c,(void *)0x0);
                uVar34 = *(undefined8 *)(puVar31 + -0x44);
                *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar31 + -0x4c);
                *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                     uVar34;
                UIButtonColor::_ctor(__this_00,method_01);
                return;
              }
              pSVar14 = *(System_String **)((int)pvVar13 + 0x14);
              *(System_String **)(puVar31 + -0x2c) = pSVar24;
              if ((pSVar14 != (System_String *)0x0) &&
                 (pcVar20 = *(char **)&pSVar14->start_char, 0 < (int)pcVar20)) {
                uVar28 = 0;
                while( true ) {
                  if (pSVar14 == (System_String *)0x0) goto LAB_0002d828;
                  if (*(uint *)&pSVar14->start_char <= uVar28) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar25 = *(UnityEngine_Object **)((int)&pSVar14[1].klass + uVar28 * 4 + 2);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,pUVar25,(UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    if (pUVar25 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                    pSVar14 = UnityEngine.Object::get_name(pUVar25,(void *)0x0);
                    iVar23 = *(int *)puVar29;
                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::op_Equality
                                      ((void *)0x0,pSVar14,*(System_String **)(puVar31 + -0x2c),
                                       (void *)0x0);
                    if (bVar2) goto LAB_0002d7e2;
                  }
                  uVar28 = uVar28 + 1;
                  if ((int)pcVar20 <= (int)uVar28) break;
                  pSVar14 = *(System_String **)((int)pvVar13 + 0x14);
                }
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              systemTypeInstance =
                   System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c7f0,
                              (void *)0x0);
              pUVar4 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)(puVar31 + -0x2c),
                                  systemTypeInstance,(void *)0x0);
              pUVar25 = (UnityEngine_Object *)0x0;
              if (pUVar4 != (UnityEngine_Object *)0x0) {
                pSVar14 = (System_String *)(uint)*(byte *)((int)pUVar4->klass + 0xa8);
                pSVar24 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                pUVar25 = (UnityEngine_Object *)0x0;
                if ((pSVar24 <= pSVar14) &&
                   (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (int)pSVar24 * 4 + -4) ==
                    *(int *)PTR_DAT_0127c7f4)) {
                  pUVar25 = pUVar4;
                }
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar25,(UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar29 = *(undefined **)(puVar31 + -0x20);
              unaff_r10 = *(undefined4 *)(puVar31 + -0x1c);
              unaff_r11 = *(undefined4 **)(puVar31 + -0x18);
              *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
              *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
              *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar31 + -0xc);
              *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x10);
              *(undefined4 *)(puVar31 + -0x14) = *(undefined4 *)(puVar31 + -0x14);
              pcVar20 = &cRam0141bfec;
              if (cRam0141bfec == '\0') {
                uVar8 = func_0x00e8e7f8(0x71);
                *(undefined4 *)PTR_DAT_0127c630 = uVar8;
                uVar8 = func_0x00e8e7f8(0x4a);
                *(undefined4 *)PTR_DAT_0127c834 = uVar8;
                uVar8 = func_0x00e8f1d0(0x87);
                *(undefined4 *)PTR_DAT_0127c91c = uVar8;
                uVar8 = func_0x00e8f1d0(0x88);
                *(undefined4 *)PTR_DAT_0127c920 = uVar8;
                cRam0141bfec = '\x01';
              }
              if (pUVar25 != (UnityEngine_Object *)0x0) {
                pSVar14 = UnityEngine.Object::get_name(pUVar25,(void *)0x0);
                *(System_String **)((int)pvVar13 + 0x1c) = pSVar14;
                UnityEngine.PlayerPrefs::SetString
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar14,(void *)0x0);
                __this_03 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(__this_03,(UnityEngine_TextAsset *)pUVar25,method_08);
                pcVar20 = (char *)0x0;
                if (__this_03 != (ByteReader *)0x0) {
                  pvVar15 = ByteReader::ReadDictionary(__this_03,method_04);
                  *(void **)((int)pvVar13 + 0x18) = pvVar15;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar8 = *(undefined4 *)PTR_DAT_0127c920;
                  *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
                  *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
                  *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar31 + -0xc);
                  *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x10);
                  *(undefined4 *)(puVar31 + -0x14) = *(undefined4 *)(puVar31 + -0x14);
                  *(undefined4 **)(puVar31 + -0x18) = unaff_r11;
                  *(undefined4 *)(puVar31 + -0x1c) = unaff_r10;
                  *(undefined **)(puVar31 + -0x20) = puVar29;
                  *(undefined4 *)(puVar31 + -0x2c) = uVar8;
                  pcVar20 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar8 = func_0x00e8e7f8(0x4a,uVar8,pvVar13,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar8;
                    uVar8 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar8;
                    cRam0141c32c = '\x01';
                  }
                  puVar29 = PTR_DAT_0127c834;
                  if (pvVar13 == (void *)0x0) {
                    iVar23 = *(int *)PTR_DAT_0127cd84;
                    *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
                    *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
                    *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar31 + -0x10);
                    *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x14);
                    if (cRam0142463c == '\0') {
                      uVar8 = func_0x00e8f1d0(0x7c5,iVar23,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
                      cRam0142463c = '\x01';
                    }
                    if (iVar23 == 0) {
                      uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c((int)puVar31 + -0x18,3,iVar23);
                      uVar8 = (*(code *)**(undefined4 **)(puVar31 + -0x14))
                                        (*(undefined4 *)(puVar31 + -0x18));
                    }
                    if (pcRam014249d8 == (code *)0x0) {
                      pcRam014249d8 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                    }
                    (*pcRam014249d8)(2,uVar8,0);
                    return;
                  }
                  iVar23 = *(int *)PTR_DAT_0127c834;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar23 = *(int *)puVar29;
                  }
                  if (**(int **)(iVar23 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c((int)puVar31 + -0x28,0x14);
                  iVar23 = (*(code *)**(undefined4 **)(puVar31 + -0x24))
                                     (*(undefined4 *)(puVar31 + -0x28));
                  if (iVar23 < 1) {
                    return;
                  }
                  pcVar20 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              pLVar3 = (Localization *)func_0x00e899f0();
              *(undefined4 *)(puVar31 + -0x18) = 0x3f093;
              *(int *)(puVar31 + -0x1c) = (int)puVar31 + -8;
              *(char **)(puVar31 + -0x20) = pcVar20;
              puVar30 = (undefined4 *)(puVar31 + -0x24);
              *puVar30 = pUVar25;
              puVar33 = (undefined4 *)(puVar31 + -0x28);
              *puVar33 = pvVar13;
              if (cRam0141bfe0 == '\0') {
                uVar8 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar8;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uVar8 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar8;
              }
              puVar26 = PTR_DAT_0127c7a0;
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,
                                 (UnityEngine_Object *)
                                 **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) {
                pUVar16 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pLVar3,(void *)0x0);
                *(undefined4 *)(puVar31 + -0x18) = *(undefined4 *)(puVar31 + -0x18);
                *(undefined4 *)(puVar31 + -0x1c) = *(undefined4 *)(puVar31 + -0x1c);
                *(undefined4 *)(puVar31 + -0x20) = *puVar30;
                *(undefined4 *)(puVar31 + -0x24) = *puVar33;
                if (pcRam01424a64 == (code *)0x0) {
                  pcRam01424a64 =
                       (code *)func_0x00e8c184(
                                              "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                              );
                }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01424a64)(pUVar16,0);
                return;
              }
              **(undefined4 **)(*(int *)puVar26 + 0x50) = pLVar3;
              pUVar16 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,(void *)0x0);
              pSVar14 = UnityEngine.PlayerPrefs::GetString
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                   pLVar3->startingLanguage,(void *)0x0);
              Localization::set_currentLanguage(pLVar3,pSVar14,method_09);
              pSVar14 = pLVar3->mLanguage;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
              if ((!bVar2) || (pvVar13 = pLVar3->languages, pvVar13 == (void *)0x0)) {
                return;
              }
              if (*(int *)((int)pvVar13 + 0xc) < 1) {
                return;
              }
              if (*(UnityEngine_Object **)((int)pvVar13 + 0x10) == (UnityEngine_Object *)0x0) {
                uVar8 = func_0x00e899f0();
                *(undefined4 *)(puVar31 + -0x2c) = 0x3f1b1;
                *(int *)(puVar31 + -0x30) = (int)puVar31 + -0x1c;
                *(System_String **)(puVar31 + -0x34) = pSVar14;
                *(Localization **)(puVar31 + -0x38) = pLVar3;
                if (cRam0141bfe4 == '\x01') {
                  iVar23 = *(int *)PTR_DAT_0127c7a0;
                }
                else {
                  iVar23 = func_0x00e8e7f8(0x6f);
                  *(int *)PTR_DAT_0127c7a0 = iVar23;
                  cRam0141bfe4 = '\x01';
                }
                bVar2 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,
                                   (UnityEngine_Object *)**(undefined4 **)(iVar23 + 0x50),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar8;
                  return;
                }
                return;
              }
              pSVar14 = UnityEngine.Object::get_name
                                  (*(UnityEngine_Object **)((int)pvVar13 + 0x10),(void *)0x0);
              uVar34 = CONCAT44(pSVar14,pLVar3);
              method_10 = (UIPopupList *)*puVar33;
              pSVar14 = (System_String *)*puVar30;
              puVar26 = *(undefined **)(puVar31 + -0x20);
              pppiVar27 = *(int ****)(puVar31 + -0x1c);
              uVar8 = *(undefined4 *)(puVar31 + -0x18);
              puVar31 = puVar31 + -0x14;
            } while( true );
          }
          UnityEngine.GameObject::SendMessage
                    (pUVar9->eventReceiver,pUVar9->functionName,pUVar9->mSelectedItem,1,(void *)0x0)
          ;
        }
      }
      **(undefined4 **)(*(int *)puVar26 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar9->mSelectedItem = (void *)0x0;
      }
    }
    return;
  }
  do {
    while( true ) {
      value_01.r = (float)func_0x00e899f0();
      value_01.g = (float)extraout_var_05._0_4_;
      value_01.b = (float)extraout_var_05._4_4_;
      value_01.a = (float)extraout_var_05._8_4_;
LAB_00039d8a:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_02->mCheck,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) break;
      pSVar14 = get_key(__this_02,method_03);
      uStack_5c = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar14,(void *)0x0);
      __this_02 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)__this_02,true,*(void **)PTR_DAT_0127c6a8);
      puVar29 = PTR_DAT_0127c380;
      if (__this_02 != (UISavedOption *)0x0) {
        pvVar13 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar13 < 1) {
          return;
        }
        uStack_60 = &__this_02->keyName;
        pvVar15 = (void *)0x0;
        while( true ) {
          if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar10 = uStack_60[(int)pvVar15];
          if (pUVar10 == (UICheckbox *)0x0) break;
          pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
          if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality((void *)0x0,pSVar14,uStack_5c,(void *)0x0);
          UICheckbox::set_isChecked(pUVar10,bVar2,method_07);
          pvVar15 = (void *)((int)pvVar15 + 1);
          if ((int)pvVar13 <= (int)pvVar15) {
            return;
          }
        }
      }
    }
    pUVar10 = __this_02->mCheck;
    pSVar14 = get_key(__this_02,method_03);
    iVar23 = UnityEngine.PlayerPrefs::GetInt((void *)0x0,pSVar14,1,(void *)0x0);
  } while (pUVar10 == (UICheckbox *)0x0);
  bVar32 = iVar23 != 0;
  ppvVar19 = (void **)(uint)bVar32;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    cVar1 = '\0';
    if (ppvVar19 == (void **)0x0) {
      cVar1 = pUVar10->optionCanBeNone;
    }
    if ((ppvVar19 == (void **)0x0 && cVar1 == '\0') && (pUVar10->mStarted != false)) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar8 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
    uVar8 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var._0_4_;
    value_01.b = (float)extraout_var._4_4_;
    value_01.a = (float)extraout_var._8_4_;
    value_01.r = extraout_s0;
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar8;
  }
  if (pUVar10->mStarted == false) {
    pUVar10->mChecked = bVar32;
    pUVar10->startsChecked = bVar32;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = pUVar10->checkSprite;
    if (pUVar6 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar6,value_01,(void *)(pUVar6->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if ((void **)(uint)pUVar10->mChecked == ppvVar19) {
    return;
  }
  uStack_60 = ppvVar19;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  ppvVar5 = (void **)(uint)bVar2;
  ppvVar19 = ppvVar5;
  if (ppvVar5 == (void **)0x1) {
    ppvVar19 = uStack_60;
  }
  if (ppvVar5 == (void **)0x1 && ppvVar19 == (void **)0x1) {
    if (((UnityEngine_Component *)pUVar10->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar13 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)pUVar10->radioButtonRoot,true,
                             *(void **)PTR_DAT_0127c6a8), pvVar13 == (void *)0x0))
    goto LAB_00031868;
    iVar23 = *(int *)((int)pvVar13 + 0xc);
    if (0 < iVar23) {
      uVar28 = 0;
      do {
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar28) {
          func_0x00e89b48();
          value_01.r = (float)func_0x00e89944();
          value_01.g = (float)extraout_var_00._0_4_;
          value_01.b = (float)extraout_var_00._4_4_;
          value_01.a = (float)extraout_var_00._8_4_;
        }
        __this_04 = *(UICheckbox **)((int)pvVar13 + uVar28 * 4 + 0x10);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)pUVar10
                           ,(void *)0x0);
        if (bVar2) {
          if (__this_04 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_04->radioButtonRoot,
                             (UnityEngine_Object *)pUVar10->radioButtonRoot,(void *)0x0);
          if (bVar2) {
            UICheckbox::Set(__this_04,false,method_06);
          }
        }
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar23);
    }
  }
  ppvVar19 = uStack_60;
  pUVar10->mChecked = SUB41(uStack_60,0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->checkSprite,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar6 = pUVar10->checkSprite;
    if (pUVar10->instantTween == false) {
      if (pUVar6 != (UISprite *)0x0) {
        pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar16,pUVar16,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar6 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar6,value_01,(void *)(pUVar6->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar29 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = pUVar10;
    if (pUVar10->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(pUVar10->onStateChange,pUVar10->mChecked,(void *)0x0);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar29 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar23 = -1;
        if (ppvVar19 != (void **)0x0) {
          iVar23 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,pUVar10->checkAnimation,(System_String *)0x0,iVar23,0,0,
                   in_stack_ffffff9c);
      }
      return;
    }
    pSVar14 = pUVar10->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
    if (bVar2) goto LAB_0003182c;
    pUVar16 = pUVar10->eventReceiver;
    pSVar14 = pUVar10->functionName;
    uStack_5c = (System_String *)CONCAT31(uStack_5c._1_3_,pUVar10->mChecked);
    pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_5c);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar16,pSVar14,pvVar13,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  value.g = (float)extraout_var_01._0_4_;
  value.b = (float)extraout_var_01._4_4_;
  value.a = (float)extraout_var_01._8_4_;
  value.r = extraout_s0_00;
  pUVar7 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
  __this_01[3].monitor = pUVar7;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar18 = __this_01[1].klass;
    if (pUVar18 == (UIWidget *)0x0) goto LAB_000318d2;
    UIWidget::set_color(pUVar18,value,(void *)(pUVar18->mColor).r);
  }
  if (*(char *)&__this_01[3].klass != '\0') {
    *(undefined1 *)&__this_01[3].klass = 0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_01[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this_01[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar18 = (UIWidget *)func_0x00e899f0();
        value_00.g = (float)extraout_var_02._0_4_;
        value_00.b = (float)extraout_var_02._4_4_;
        value_00.a = (float)extraout_var_02._8_4_;
        value_00.r = extraout_s0_01;
        UIWidget::set_color(pUVar18,value_00,(void *)(pUVar18->mColor).r);
        return;
      }
      pUVar7 = UnityEngine.Transform::get_parent(__this_01[3].monitor,(void *)0x0);
      __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar7;
    }
  }
  return;
LAB_00058abe:
  iVar17 = *(int *)puVar29;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar29;
  }
  if (**(int **)(iVar17 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((int)puVar31 + -0x28,0x1f);
  pUVar25 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar31 + -0x24))(*(undefined4 *)(puVar31 + -0x28),pcVar20);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar25,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar25 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      pUVar18 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar31 + -0x34) = 0x58b47;
      *(int *)(puVar31 + -0x38) = (int)puVar31 + -8;
      *(char **)(puVar31 + -0x3c) = pcVar20;
      *(undefined1 *)&pUVar18[1].m_UnityRuntimeReferenceData.instanceID = 1;
      pUVar18[1].mMat = (UnityEngine_Material *)0x4;
      pUVar18[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar31 + -0x48,(void *)0x0);
      uVar34 = *(undefined8 *)(puVar31 + -0x48);
      pUVar18[1].mVisibleFlag = *(int *)(puVar31 + -0x40);
      pUVar18[1].mDiffScale.y = (float)(int)uVar34;
      pUVar18[1].mDiffScale.z = (float)(int)((ulonglong)uVar34 >> 0x20);
      UIWidget::_ctor(pUVar18,(void *)0x0);
      return;
    }
    *(undefined4 *)(puVar31 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar25,*(System_String **)(puVar31 + -0x2c),pvVar13,1,
               *(void **)(puVar31 + -0x30));
  }
  pcVar20 = pcVar20 + 1;
  if (iVar23 <= (int)pcVar20) {
    return;
  }
  goto LAB_00058abe;
}
