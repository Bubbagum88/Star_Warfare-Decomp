// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISavedOption__OnDestroy (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35b9c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnDestroy(UISavedOption *__this,void *method)

{
  char cVar1;
  bool bVar2;
  Localization *pLVar3;
  int iVar4;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar5;
  UIButtonColor *__this_00;
  void **ppvVar6;
  UISprite *pUVar7;
  UnityEngine_Component *__this_01;
  UnityEngine_Transform *pUVar8;
  undefined4 uVar9;
  System_Delegate *pSVar10;
  UISavedOption *__this_02;
  System_String *pSVar11;
  ByteReader *__this_03;
  void *pvVar12;
  UnityEngine_GameObject *pUVar13;
  void *pvVar14;
  int iVar15;
  UIWidget *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void **ppvVar17;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  char *pcVar18;
  UICheckbox *__this_04;
  UICheckbox_OnStateChange *pUVar19;
  UIPopupList_OnSelectionChange *pUVar20;
  UIPopupList *method_10;
  UICheckbox *pUVar21;
  UIPopupList *pUVar22;
  System_String *pSVar23;
  UILabel *__this_05;
  UnityEngine_Object *pUVar24;
  undefined *puVar25;
  void ***pppvVar26;
  uint uVar27;
  undefined *puVar28;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar29;
  undefined1 *puVar30;
  bool bVar31;
  undefined4 *puVar32;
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
  undefined8 uVar33;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void **ppvStack_24;
  void *pvStack_20;
  
  if (cRam0141bf38 == '\0') {
    uVar9 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar9;
    uVar9 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar9;
    uVar9 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar9;
    cRam0141bf38 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar28 = PTR_DAT_0127c7ec;
  if (bVar2) {
    pUVar21 = __this->mCheck;
    if (pUVar21 != (UICheckbox *)0x0) {
      pUVar19 = pUVar21->onStateChange;
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c83c;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar10->method_ptr = (void *)*unaff_r11;
      pSVar10->m_target = __this;
      pSVar10->method = unaff_r11;
      pSVar10 = System.Delegate::Remove((void *)0x0,(System_Delegate *)pUVar19,pSVar10,(void *)0x0);
      pUVar19 = (UICheckbox_OnStateChange *)func_0x00031b08(pSVar10,*(undefined4 *)puVar28);
      pUVar21->onStateChange = pUVar19;
      goto LAB_00039c68;
    }
  }
  else {
LAB_00039c68:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar28 = PTR_DAT_0127c7e8;
    if (!bVar2) {
      return;
    }
    pUVar22 = __this->mList;
    if (pUVar22 != (UIPopupList *)0x0) {
      pUVar20 = pUVar22->onSelectionChange;
      puVar29 = *(undefined4 **)PTR_DAT_0127c838;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      pSVar10->method_ptr = (void *)*puVar29;
      pSVar10->m_target = __this;
      pSVar10->method = puVar29;
      pSVar10 = System.Delegate::Remove((void *)0x0,(System_Delegate *)pUVar20,pSVar10,(void *)0x0);
      pUVar20 = (UIPopupList_OnSelectionChange *)func_0x00031b08(pSVar10,*(undefined4 *)puVar28);
      pUVar22->onSelectionChange = pUVar20;
      return;
    }
  }
  __this_02 = (UISavedOption *)func_0x00e899f0();
  value_01.g = (float)extraout_var_03._0_4_;
  value_01.b = (float)extraout_var_03._4_4_;
  value_01.a = (float)extraout_var_03._8_4_;
  value_01.r = extraout_s0_02;
  pvStack_20 = (void *)0x39cd1;
  ppvStack_24 = (void **)((int)register0x00000054 + -8);
  if (cRam0141bf3c == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var_04._0_4_;
    value_01.b = (float)extraout_var_04._4_4_;
    value_01.a = (float)extraout_var_04._8_4_;
    value_01.r = extraout_s0_03;
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar9;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00039d8a;
  pSVar11 = get_key(__this_02,method_02);
  pSVar11 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar11,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
  if (bVar2) {
    return;
  }
  pUVar22 = __this_02->mList;
  if (pUVar22 != (UIPopupList *)0x0) {
    if (cRam0141bf04 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar9;
    }
    puVar28 = PTR_DAT_0127c380;
    pSVar23 = pUVar22->mSelectedItem;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar23,pSVar11,(void *)0x0);
    if (bVar2) {
      pUVar22->mSelectedItem = pSVar11;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_05 = pUVar22->textLabel;
        if ((void *)(uint)pUVar22->isLocalized != (void *)0x0) {
          pSVar11 = Localization::Localize((void *)(uint)pUVar22->isLocalized,pSVar11,method_05);
        }
        puVar25 = (undefined *)0x0;
        if (__this_05 == (UILabel *)0x0) goto LAB_0002d5b2;
        UILabel::set_text(__this_05,pSVar11,(void *)0x0);
      }
      puVar25 = PTR_DAT_0127c830;
      **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar22;
      if (pUVar22->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
        UIPopupList.OnSelectionChange::Invoke
                  (pUVar22->onSelectionChange,pUVar22->mSelectedItem,(void *)0x0);
      }
      unaff_r10 = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pSVar11 = pUVar22->functionName;
        if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
        if ((!bVar2) &&
           (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
          if (pUVar22->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
            uVar33 = func_0x00e899f0();
            method_10 = (UIPopupList *)((ulonglong)uVar33 >> 0x20);
            uStack_40 = (System_String *)0x2d5b7;
            pppvVar26 = (void ***)&uStack_44;
            puVar30 = (undefined1 *)((int)register0x00000054 + -0x48);
            uStack_44 = &ppvStack_24;
            pLVar3 = Localization::get_instance((void *)uVar33,method_10);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) {
              return;
            }
            pLVar3 = Localization::get_instance((void *)0x1,method_00);
            uVar33 = CONCAT44(method_10,pLVar3);
            if (pLVar3 == (Localization *)0x0) {
              uVar9 = 0x2d5eb;
              uVar33 = func_0x00e899f0();
            }
            else {
              puVar30 = (undefined1 *)((int)register0x00000054 + -0x3c);
              method_10 = pUVar22;
              pppvVar26 = uStack_44;
              uVar9 = uStack_40;
            }
            do {
              pSVar23 = (System_String *)((ulonglong)uVar33 >> 0x20);
              pvVar14 = (void *)uVar33;
              *(undefined4 *)(puVar30 + -4) = uVar9;
              *(void ****)(puVar30 + -8) = pppvVar26;
              *(undefined **)(puVar30 + -0xc) = puVar25;
              *(System_String **)(puVar30 + -0x10) = pSVar11;
              *(UIPopupList **)(puVar30 + -0x14) = method_10;
              *(undefined4 **)(puVar30 + -0x18) = unaff_r11;
              *(undefined4 *)(puVar30 + -0x1c) = unaff_r10;
              *(undefined **)(puVar30 + -0x20) = puVar28;
              pcVar18 = &cRam0141bfdc;
              if (cRam0141bfdc == '\0') {
                uVar9 = func_0x00e8e844(0x70);
                *(undefined4 *)PTR_DAT_0127c7f0 = uVar9;
                uVar9 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                uVar9 = func_0x00e8e7f8(0x17);
                *(undefined4 *)PTR_DAT_0127c388 = uVar9;
                uVar9 = func_0x00e8e7f8(0x70);
                *(undefined4 *)PTR_DAT_0127c7f4 = uVar9;
                uVar9 = func_0x00e8f1d0(0x87);
                cRam0141bfdc = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar9;
              }
              puVar28 = PTR_DAT_0127c380;
              pSVar11 = *(System_String **)((int)pvVar14 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::op_Inequality((void *)0x0,pSVar11,pSVar23,(void *)0x0);
              if (!bVar2) {
                return;
              }
              *(System_String **)((int)pvVar14 + 0x10) = pSVar23;
              iVar4 = *(int *)puVar28;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar23,(void *)0x0);
              if (bVar2) {
LAB_0002d7f4:
                if (*(int *)((int)pvVar14 + 0x18) != 0) {
                  func_0x00e97d5c((int)puVar30 + -0x28,0x1f);
                  (*(code *)**(undefined4 **)(puVar30 + -0x24))(*(undefined4 *)(puVar30 + -0x28));
                  UnityEngine.PlayerPrefs::DeleteKey
                            ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                __this_00 = (UIButtonColor *)func_0x00e899f0();
                *(undefined4 *)(puVar30 + -0x30) = 0x2d831;
                *(int *)(puVar30 + -0x34) = (int)puVar30 + -8;
                *(System_String **)(puVar30 + -0x38) = pSVar11;
                *(char **)(puVar30 + -0x3c) = pcVar18;
                UnityEngine.Color::get_grey(puVar30 + -0x4c,(void *)0x0);
                uVar33 = *(undefined8 *)(puVar30 + -0x44);
                *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar30 + -0x4c);
                *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                     uVar33;
                UIButtonColor::_ctor(__this_00,method_01);
                return;
              }
              pSVar11 = *(System_String **)((int)pvVar14 + 0x14);
              *(System_String **)(puVar30 + -0x2c) = pSVar23;
              if ((pSVar11 != (System_String *)0x0) &&
                 (pcVar18 = *(char **)&pSVar11->start_char, 0 < (int)pcVar18)) {
                uVar27 = 0;
                while( true ) {
                  if (pSVar11 == (System_String *)0x0) goto LAB_0002d828;
                  if (*(uint *)&pSVar11->start_char <= uVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar24 = *(UnityEngine_Object **)((int)&pSVar11[1].klass + uVar27 * 4 + 2);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,pUVar24,(UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    if (pUVar24 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                    pSVar11 = UnityEngine.Object::get_name(pUVar24,(void *)0x0);
                    iVar4 = *(int *)puVar28;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::op_Equality
                                      ((void *)0x0,pSVar11,*(System_String **)(puVar30 + -0x2c),
                                       (void *)0x0);
                    if (bVar2) goto LAB_0002d7e2;
                  }
                  uVar27 = uVar27 + 1;
                  if ((int)pcVar18 <= (int)uVar27) break;
                  pSVar11 = *(System_String **)((int)pvVar14 + 0x14);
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
              pUVar5 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)(puVar30 + -0x2c),
                                  systemTypeInstance,(void *)0x0);
              pUVar24 = (UnityEngine_Object *)0x0;
              if (pUVar5 != (UnityEngine_Object *)0x0) {
                pSVar11 = (System_String *)(uint)*(byte *)((int)pUVar5->klass + 0xa8);
                pSVar23 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                pUVar24 = (UnityEngine_Object *)0x0;
                if ((pSVar23 <= pSVar11) &&
                   (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (int)pSVar23 * 4 + -4) ==
                    *(int *)PTR_DAT_0127c7f4)) {
                  pUVar24 = pUVar5;
                }
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar24,(UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar28 = *(undefined **)(puVar30 + -0x20);
              unaff_r10 = *(undefined4 *)(puVar30 + -0x1c);
              unaff_r11 = *(undefined4 **)(puVar30 + -0x18);
              *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
              *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
              *(undefined4 *)(puVar30 + -0xc) = *(undefined4 *)(puVar30 + -0xc);
              *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x10);
              *(undefined4 *)(puVar30 + -0x14) = *(undefined4 *)(puVar30 + -0x14);
              pcVar18 = &cRam0141bfec;
              if (cRam0141bfec == '\0') {
                uVar9 = func_0x00e8e7f8(0x71);
                *(undefined4 *)PTR_DAT_0127c630 = uVar9;
                uVar9 = func_0x00e8e7f8(0x4a);
                *(undefined4 *)PTR_DAT_0127c834 = uVar9;
                uVar9 = func_0x00e8f1d0(0x87);
                *(undefined4 *)PTR_DAT_0127c91c = uVar9;
                uVar9 = func_0x00e8f1d0(0x88);
                *(undefined4 *)PTR_DAT_0127c920 = uVar9;
                cRam0141bfec = '\x01';
              }
              if (pUVar24 != (UnityEngine_Object *)0x0) {
                pSVar11 = UnityEngine.Object::get_name(pUVar24,(void *)0x0);
                *(System_String **)((int)pvVar14 + 0x1c) = pSVar11;
                UnityEngine.PlayerPrefs::SetString
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar11,(void *)0x0);
                __this_03 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(__this_03,(UnityEngine_TextAsset *)pUVar24,method_08);
                pcVar18 = (char *)0x0;
                if (__this_03 != (ByteReader *)0x0) {
                  pvVar12 = ByteReader::ReadDictionary(__this_03,method_04);
                  *(void **)((int)pvVar14 + 0x18) = pvVar12;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar9 = *(undefined4 *)PTR_DAT_0127c920;
                  *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
                  *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
                  *(undefined4 *)(puVar30 + -0xc) = *(undefined4 *)(puVar30 + -0xc);
                  *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x10);
                  *(undefined4 *)(puVar30 + -0x14) = *(undefined4 *)(puVar30 + -0x14);
                  *(undefined4 **)(puVar30 + -0x18) = unaff_r11;
                  *(undefined4 *)(puVar30 + -0x1c) = unaff_r10;
                  *(undefined **)(puVar30 + -0x20) = puVar28;
                  *(undefined4 *)(puVar30 + -0x2c) = uVar9;
                  pcVar18 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar9 = func_0x00e8e7f8(0x4a,uVar9,pvVar14,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar9;
                    uVar9 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar9;
                    cRam0141c32c = '\x01';
                  }
                  puVar28 = PTR_DAT_0127c834;
                  if (pvVar14 == (void *)0x0) {
                    iVar4 = *(int *)PTR_DAT_0127cd84;
                    *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
                    *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
                    *(undefined4 *)(puVar30 + -0xc) = *(undefined4 *)(puVar30 + -0x10);
                    *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x14);
                    if (cRam0142463c == '\0') {
                      uVar9 = func_0x00e8f1d0(0x7c5,iVar4,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
                      cRam0142463c = '\x01';
                    }
                    if (iVar4 == 0) {
                      uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c((int)puVar30 + -0x18,3,iVar4);
                      uVar9 = (*(code *)**(undefined4 **)(puVar30 + -0x14))
                                        (*(undefined4 *)(puVar30 + -0x18));
                    }
                    if (pcRam014249d8 == (code *)0x0) {
                      pcRam014249d8 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                    }
                    (*pcRam014249d8)(2,uVar9,0);
                    return;
                  }
                  iVar4 = *(int *)PTR_DAT_0127c834;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar28;
                  }
                  if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c((int)puVar30 + -0x28,0x14);
                  iVar4 = (*(code *)**(undefined4 **)(puVar30 + -0x24))
                                    (*(undefined4 *)(puVar30 + -0x28));
                  if (iVar4 < 1) {
                    return;
                  }
                  pcVar18 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              pLVar3 = (Localization *)func_0x00e899f0();
              *(undefined4 *)(puVar30 + -0x18) = 0x3f093;
              *(int *)(puVar30 + -0x1c) = (int)puVar30 + -8;
              *(char **)(puVar30 + -0x20) = pcVar18;
              puVar29 = (undefined4 *)(puVar30 + -0x24);
              *puVar29 = pUVar24;
              puVar32 = (undefined4 *)(puVar30 + -0x28);
              *puVar32 = pvVar14;
              if (cRam0141bfe0 == '\0') {
                uVar9 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar9;
                uVar9 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                uVar9 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar9;
              }
              puVar25 = PTR_DAT_0127c7a0;
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,
                                 (UnityEngine_Object *)
                                 **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) {
                pUVar13 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pLVar3,(void *)0x0);
                *(undefined4 *)(puVar30 + -0x18) = *(undefined4 *)(puVar30 + -0x18);
                *(undefined4 *)(puVar30 + -0x1c) = *(undefined4 *)(puVar30 + -0x1c);
                *(undefined4 *)(puVar30 + -0x20) = *puVar29;
                *(undefined4 *)(puVar30 + -0x24) = *puVar32;
                if (pcRam01424a64 == (code *)0x0) {
                  pcRam01424a64 =
                       (code *)func_0x00e8c184(
                                              "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                              );
                }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01424a64)(pUVar13,0);
                return;
              }
              **(undefined4 **)(*(int *)puVar25 + 0x50) = pLVar3;
              pUVar13 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(void *)0x0);
              pSVar11 = UnityEngine.PlayerPrefs::GetString
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                   pLVar3->startingLanguage,(void *)0x0);
              Localization::set_currentLanguage(pLVar3,pSVar11,method_09);
              pSVar11 = pLVar3->mLanguage;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
              if ((!bVar2) || (pvVar14 = pLVar3->languages, pvVar14 == (void *)0x0)) {
                return;
              }
              if (*(int *)((int)pvVar14 + 0xc) < 1) {
                return;
              }
              if (*(UnityEngine_Object **)((int)pvVar14 + 0x10) == (UnityEngine_Object *)0x0) {
                uVar9 = func_0x00e899f0();
                *(undefined4 *)(puVar30 + -0x2c) = 0x3f1b1;
                *(int *)(puVar30 + -0x30) = (int)puVar30 + -0x1c;
                *(System_String **)(puVar30 + -0x34) = pSVar11;
                *(Localization **)(puVar30 + -0x38) = pLVar3;
                if (cRam0141bfe4 == '\x01') {
                  iVar4 = *(int *)PTR_DAT_0127c7a0;
                }
                else {
                  iVar4 = func_0x00e8e7f8(0x6f);
                  *(int *)PTR_DAT_0127c7a0 = iVar4;
                  cRam0141bfe4 = '\x01';
                }
                bVar2 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar4 + 0x50)
                                   ,(UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar9;
                  return;
                }
                return;
              }
              pSVar11 = UnityEngine.Object::get_name
                                  (*(UnityEngine_Object **)((int)pvVar14 + 0x10),(void *)0x0);
              uVar33 = CONCAT44(pSVar11,pLVar3);
              method_10 = (UIPopupList *)*puVar32;
              pSVar11 = (System_String *)*puVar29;
              puVar25 = *(undefined **)(puVar30 + -0x20);
              pppvVar26 = *(void ****)(puVar30 + -0x1c);
              uVar9 = *(undefined4 *)(puVar30 + -0x18);
              puVar30 = puVar30 + -0x14;
            } while( true );
          }
          UnityEngine.GameObject::SendMessage
                    (pUVar22->eventReceiver,pUVar22->functionName,pUVar22->mSelectedItem,1,
                     (void *)0x0);
        }
      }
      **(undefined4 **)(*(int *)puVar25 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar22->mSelectedItem = (void *)0x0;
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
      pSVar11 = get_key(__this_02,method_03);
      uStack_40 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar11,(void *)0x0);
      __this_02 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)__this_02,true,*(void **)PTR_DAT_0127c6a8);
      puVar28 = PTR_DAT_0127c380;
      if (__this_02 != (UISavedOption *)0x0) {
        pvVar14 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar14 < 1) {
          return;
        }
        uStack_44 = &__this_02->keyName;
        pvVar12 = (void *)0x0;
        while( true ) {
          if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pvVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar21 = uStack_44[(int)pvVar12];
          if (pUVar21 == (UICheckbox *)0x0) break;
          pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar21,(void *)0x0);
          if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality((void *)0x0,pSVar11,uStack_40,(void *)0x0);
          UICheckbox::set_isChecked(pUVar21,bVar2,method_07);
          pvVar12 = (void *)((int)pvVar12 + 1);
          if ((int)pvVar14 <= (int)pvVar12) {
            return;
          }
        }
      }
    }
    pUVar21 = __this_02->mCheck;
    pSVar11 = get_key(__this_02,method_03);
    iVar4 = UnityEngine.PlayerPrefs::GetInt((void *)0x0,pSVar11,1,(void *)0x0);
  } while (pUVar21 == (UICheckbox *)0x0);
  bVar31 = iVar4 != 0;
  ppvVar17 = (void **)(uint)bVar31;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    cVar1 = '\0';
    if (ppvVar17 == (void **)0x0) {
      cVar1 = pUVar21->optionCanBeNone;
    }
    if ((ppvVar17 == (void **)0x0 && cVar1 == '\0') && (pUVar21->mStarted != false)) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar9 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
    uVar9 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var._0_4_;
    value_01.b = (float)extraout_var._4_4_;
    value_01.a = (float)extraout_var._8_4_;
    value_01.r = extraout_s0;
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar9;
  }
  if (pUVar21->mStarted == false) {
    pUVar21->mChecked = bVar31;
    pUVar21->startsChecked = bVar31;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar21->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar7 = pUVar21->checkSprite;
    if (pUVar7 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar7,value_01,(void *)(pUVar7->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if ((void **)(uint)pUVar21->mChecked == ppvVar17) {
    return;
  }
  uStack_44 = ppvVar17;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  ppvVar6 = (void **)(uint)bVar2;
  ppvVar17 = ppvVar6;
  if (ppvVar6 == (void **)0x1) {
    ppvVar17 = uStack_44;
  }
  if (ppvVar6 == (void **)0x1 && ppvVar17 == (void **)0x1) {
    if (((UnityEngine_Component *)pUVar21->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar14 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)pUVar21->radioButtonRoot,true,
                             *(void **)PTR_DAT_0127c6a8), pvVar14 == (void *)0x0))
    goto LAB_00031868;
    iVar4 = *(int *)((int)pvVar14 + 0xc);
    if (0 < iVar4) {
      uVar27 = 0;
      do {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar27) {
          func_0x00e89b48();
          value_01.r = (float)func_0x00e89944();
          value_01.g = (float)extraout_var_00._0_4_;
          value_01.b = (float)extraout_var_00._4_4_;
          value_01.a = (float)extraout_var_00._8_4_;
        }
        __this_04 = *(UICheckbox **)((int)pvVar14 + uVar27 * 4 + 0x10);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)pUVar21
                           ,(void *)0x0);
        if (bVar2) {
          if (__this_04 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_04->radioButtonRoot,
                             (UnityEngine_Object *)pUVar21->radioButtonRoot,(void *)0x0);
          if (bVar2) {
            UICheckbox::Set(__this_04,false,method_06);
          }
        }
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar4);
    }
  }
  ppvVar17 = uStack_44;
  pUVar21->mChecked = SUB41(uStack_44,0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21->checkSprite,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar7 = pUVar21->checkSprite;
    if (pUVar21->instantTween == false) {
      if (pUVar7 != (UISprite *)0x0) {
        pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar13,pUVar13,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar7 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar7,value_01,(void *)(pUVar7->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar28 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = pUVar21;
    if (pUVar21->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(pUVar21->onStateChange,pUVar21->mChecked,(void *)0x0);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar21->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar28 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar21->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar4 = -1;
        if (ppvVar17 != (void **)0x0) {
          iVar4 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,pUVar21->checkAnimation,(System_String *)0x0,iVar4,0,0,
                   in_stack_ffffffb8);
      }
      return;
    }
    pSVar11 = pUVar21->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
    if (bVar2) goto LAB_0003182c;
    pUVar13 = pUVar21->eventReceiver;
    pSVar11 = pUVar21->functionName;
    uStack_40 = (System_String *)CONCAT31(uStack_40._1_3_,pUVar21->mChecked);
    pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_40);
    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar13,pSVar11,pvVar14,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  value.g = (float)extraout_var_01._0_4_;
  value.b = (float)extraout_var_01._4_4_;
  value.a = (float)extraout_var_01._8_4_;
  value.r = extraout_s0_00;
  pUVar8 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
  __this_01[3].monitor = pUVar8;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar16 = __this_01[1].klass;
    if (pUVar16 == (UIWidget *)0x0) goto LAB_000318d2;
    UIWidget::set_color(pUVar16,value,(void *)(pUVar16->mColor).r);
  }
  if (*(char *)&__this_01[3].klass != '\0') {
    *(undefined1 *)&__this_01[3].klass = 0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_01[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this_01[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar16 = (UIWidget *)func_0x00e899f0();
        value_00.g = (float)extraout_var_02._0_4_;
        value_00.b = (float)extraout_var_02._4_4_;
        value_00.a = (float)extraout_var_02._8_4_;
        value_00.r = extraout_s0_01;
        UIWidget::set_color(pUVar16,value_00,(void *)(pUVar16->mColor).r);
        return;
      }
      pUVar8 = UnityEngine.Transform::get_parent(__this_01[3].monitor,(void *)0x0);
      __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar8;
    }
  }
  return;
LAB_00058abe:
  iVar15 = *(int *)puVar28;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar28;
  }
  if (**(int **)(iVar15 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((int)puVar30 + -0x28,0x1f);
  pUVar24 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar30 + -0x24))(*(undefined4 *)(puVar30 + -0x28),pcVar18);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar24,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar24 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      pUVar16 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar30 + -0x34) = 0x58b47;
      *(int *)(puVar30 + -0x38) = (int)puVar30 + -8;
      *(char **)(puVar30 + -0x3c) = pcVar18;
      *(undefined1 *)&pUVar16[1].m_UnityRuntimeReferenceData.instanceID = 1;
      pUVar16[1].mMat = (UnityEngine_Material *)0x4;
      pUVar16[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar30 + -0x48,(void *)0x0);
      uVar33 = *(undefined8 *)(puVar30 + -0x48);
      pUVar16[1].mVisibleFlag = *(int *)(puVar30 + -0x40);
      pUVar16[1].mDiffScale.y = (float)(int)uVar33;
      pUVar16[1].mDiffScale.z = (float)(int)((ulonglong)uVar33 >> 0x20);
      UIWidget::_ctor(pUVar16,(void *)0x0);
      return;
    }
    *(undefined4 *)(puVar30 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar24,*(System_String **)(puVar30 + -0x2c),pvVar14,1,
               *(void **)(puVar30 + -0x30));
  }
  pcVar18 = pcVar18 + 1;
  if (iVar4 <= (int)pcVar18) {
    return;
  }
  goto LAB_00058abe;
}
