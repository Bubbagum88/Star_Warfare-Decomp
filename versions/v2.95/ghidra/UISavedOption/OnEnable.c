// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISavedOption__OnEnable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35cd0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnEnable(UISavedOption *__this,void *method)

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
  System_String *pSVar10;
  UIPopupList *pUVar11;
  ByteReader *__this_02;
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
  UICheckbox *__this_03;
  UIPopupList *method_10;
  UICheckbox *pUVar19;
  System_String *pSVar20;
  UILabel *__this_04;
  UnityEngine_Object *pUVar21;
  undefined *puVar22;
  uint uVar23;
  undefined *puVar24;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool bVar25;
  undefined1 *puVar26;
  undefined4 *puVar28;
  undefined4 *puVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined8 uVar29;
  void *in_stack_ffffffd4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141bf3c == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x80000066);
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
    in_q0.r = extraout_s0_02;
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar9;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00039d8a;
  pSVar10 = get_key(__this,method_02);
  pSVar10 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar10,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
  if (bVar2) {
    return;
  }
  pUVar11 = __this->mList;
  if (pUVar11 != (UIPopupList *)0x0) {
    if (cRam0141bf04 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar9;
    }
    puVar24 = PTR_DAT_0127c380;
    pSVar20 = pUVar11->mSelectedItem;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar10,(void *)0x0);
    if (bVar2) {
      pUVar11->mSelectedItem = pSVar10;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_04 = pUVar11->textLabel;
        if ((void *)(uint)pUVar11->isLocalized != (void *)0x0) {
          pSVar10 = Localization::Localize((void *)(uint)pUVar11->isLocalized,pSVar10,method_05);
        }
        puVar22 = (undefined *)0x0;
        if (__this_04 == (UILabel *)0x0) goto LAB_0002d5b2;
        UILabel::set_text(__this_04,pSVar10,(void *)0x0);
      }
      puVar22 = PTR_DAT_0127c830;
      **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar11;
      if (pUVar11->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
        UIPopupList.OnSelectionChange::Invoke
                  (pUVar11->onSelectionChange,pUVar11->mSelectedItem,(void *)0x0);
      }
      unaff_r10 = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pSVar10 = pUVar11->functionName;
        if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
        if ((!bVar2) &&
           (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
          if (pUVar11->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
            uVar29 = func_0x00e899f0();
            method_10 = (UIPopupList *)((ulonglong)uVar29 >> 0x20);
            uStack_24 = (System_String *)0x2d5b7;
            puVar27 = &uStack_28;
            puVar26 = (undefined1 *)((int)register0x00000054 + -0x2c);
            uStack_28 = (void **)((int)register0x00000054 + -8);
            pLVar3 = Localization::get_instance((void *)uVar29,method_10);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) {
              return;
            }
            pLVar3 = Localization::get_instance((void *)0x1,method_00);
            uVar29 = CONCAT44(method_10,pLVar3);
            if (pLVar3 == (Localization *)0x0) {
              uVar9 = 0x2d5eb;
              uVar29 = func_0x00e899f0();
            }
            else {
              puVar26 = (undefined1 *)((int)register0x00000054 + -0x20);
              method_10 = pUVar11;
              puVar27 = uStack_28;
              uVar9 = uStack_24;
            }
            do {
              pSVar20 = (System_String *)((ulonglong)uVar29 >> 0x20);
              pvVar14 = (void *)uVar29;
              *(undefined4 *)(puVar26 + -4) = uVar9;
              *(undefined4 **)(puVar26 + -8) = puVar27;
              *(undefined **)(puVar26 + -0xc) = puVar22;
              *(System_String **)(puVar26 + -0x10) = pSVar10;
              *(UIPopupList **)(puVar26 + -0x14) = method_10;
              *(undefined4 *)(puVar26 + -0x18) = unaff_r11;
              *(undefined4 *)(puVar26 + -0x1c) = unaff_r10;
              *(undefined **)(puVar26 + -0x20) = puVar24;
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
              puVar24 = PTR_DAT_0127c380;
              pSVar10 = *(System_String **)((int)pvVar14 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::op_Inequality((void *)0x0,pSVar10,pSVar20,(void *)0x0);
              if (!bVar2) {
                return;
              }
              *(System_String **)((int)pvVar14 + 0x10) = pSVar20;
              iVar4 = *(int *)puVar24;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar20,(void *)0x0);
              if (bVar2) {
LAB_0002d7f4:
                if (*(int *)((int)pvVar14 + 0x18) != 0) {
                  func_0x00e97d5c((int)puVar26 + -0x28,0x1f);
                  (*(code *)**(undefined4 **)(puVar26 + -0x24))(*(undefined4 *)(puVar26 + -0x28));
                  UnityEngine.PlayerPrefs::DeleteKey
                            ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                __this_00 = (UIButtonColor *)func_0x00e899f0();
                *(undefined4 *)(puVar26 + -0x30) = 0x2d831;
                *(int *)(puVar26 + -0x34) = (int)puVar26 + -8;
                *(System_String **)(puVar26 + -0x38) = pSVar10;
                *(char **)(puVar26 + -0x3c) = pcVar18;
                UnityEngine.Color::get_grey(puVar26 + -0x4c,(void *)0x0);
                uVar29 = *(undefined8 *)(puVar26 + -0x44);
                *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar26 + -0x4c);
                *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                     uVar29;
                UIButtonColor::_ctor(__this_00,method_01);
                return;
              }
              pSVar10 = *(System_String **)((int)pvVar14 + 0x14);
              *(System_String **)(puVar26 + -0x2c) = pSVar20;
              if ((pSVar10 != (System_String *)0x0) &&
                 (pcVar18 = *(char **)&pSVar10->start_char, 0 < (int)pcVar18)) {
                uVar23 = 0;
                while( true ) {
                  if (pSVar10 == (System_String *)0x0) goto LAB_0002d828;
                  if (*(uint *)&pSVar10->start_char <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar21 = *(UnityEngine_Object **)((int)&pSVar10[1].klass + uVar23 * 4 + 2);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,pUVar21,(UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    if (pUVar21 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                    pSVar10 = UnityEngine.Object::get_name(pUVar21,(void *)0x0);
                    iVar4 = *(int *)puVar24;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::op_Equality
                                      ((void *)0x0,pSVar10,*(System_String **)(puVar26 + -0x2c),
                                       (void *)0x0);
                    if (bVar2) goto LAB_0002d7e2;
                  }
                  uVar23 = uVar23 + 1;
                  if ((int)pcVar18 <= (int)uVar23) break;
                  pSVar10 = *(System_String **)((int)pvVar14 + 0x14);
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
                                 ((void *)0x0,*(System_String **)(puVar26 + -0x2c),
                                  systemTypeInstance,(void *)0x0);
              pUVar21 = (UnityEngine_Object *)0x0;
              if (pUVar5 != (UnityEngine_Object *)0x0) {
                pSVar10 = (System_String *)(uint)*(byte *)((int)pUVar5->klass + 0xa8);
                pSVar20 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                pUVar21 = (UnityEngine_Object *)0x0;
                if ((pSVar20 <= pSVar10) &&
                   (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (int)pSVar20 * 4 + -4) ==
                    *(int *)PTR_DAT_0127c7f4)) {
                  pUVar21 = pUVar5;
                }
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar21,(UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar24 = *(undefined **)(puVar26 + -0x20);
              unaff_r10 = *(undefined4 *)(puVar26 + -0x1c);
              unaff_r11 = *(undefined4 *)(puVar26 + -0x18);
              *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
              *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
              *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0xc);
              *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x10);
              *(undefined4 *)(puVar26 + -0x14) = *(undefined4 *)(puVar26 + -0x14);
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
              if (pUVar21 != (UnityEngine_Object *)0x0) {
                pSVar10 = UnityEngine.Object::get_name(pUVar21,(void *)0x0);
                *(System_String **)((int)pvVar14 + 0x1c) = pSVar10;
                UnityEngine.PlayerPrefs::SetString
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar10,(void *)0x0);
                __this_02 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(__this_02,(UnityEngine_TextAsset *)pUVar21,method_08);
                pcVar18 = (char *)0x0;
                if (__this_02 != (ByteReader *)0x0) {
                  pvVar12 = ByteReader::ReadDictionary(__this_02,method_04);
                  *(void **)((int)pvVar14 + 0x18) = pvVar12;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar9 = *(undefined4 *)PTR_DAT_0127c920;
                  *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
                  *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
                  *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0xc);
                  *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x10);
                  *(undefined4 *)(puVar26 + -0x14) = *(undefined4 *)(puVar26 + -0x14);
                  *(undefined4 *)(puVar26 + -0x18) = unaff_r11;
                  *(undefined4 *)(puVar26 + -0x1c) = unaff_r10;
                  *(undefined **)(puVar26 + -0x20) = puVar24;
                  *(undefined4 *)(puVar26 + -0x2c) = uVar9;
                  pcVar18 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar9 = func_0x00e8e7f8(0x4a,uVar9,pvVar14,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar9;
                    uVar9 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar9;
                    cRam0141c32c = '\x01';
                  }
                  puVar24 = PTR_DAT_0127c834;
                  if (pvVar14 == (void *)0x0) {
                    iVar4 = *(int *)PTR_DAT_0127cd84;
                    *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
                    *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
                    *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0x10);
                    *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x14);
                    if (cRam0142463c == '\0') {
                      uVar9 = func_0x00e8f1d0(0x7c5,iVar4,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
                      cRam0142463c = '\x01';
                    }
                    if (iVar4 == 0) {
                      uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c((int)puVar26 + -0x18,3,iVar4);
                      uVar9 = (*(code *)**(undefined4 **)(puVar26 + -0x14))
                                        (*(undefined4 *)(puVar26 + -0x18));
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
                    iVar4 = *(int *)puVar24;
                  }
                  if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c((int)puVar26 + -0x28,0x14);
                  iVar4 = (*(code *)**(undefined4 **)(puVar26 + -0x24))
                                    (*(undefined4 *)(puVar26 + -0x28));
                  if (iVar4 < 1) {
                    return;
                  }
                  pcVar18 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              pLVar3 = (Localization *)func_0x00e899f0();
              *(undefined4 *)(puVar26 + -0x18) = 0x3f093;
              *(int *)(puVar26 + -0x1c) = (int)puVar26 + -8;
              *(char **)(puVar26 + -0x20) = pcVar18;
              puVar27 = (undefined4 *)(puVar26 + -0x24);
              *puVar27 = pUVar21;
              puVar28 = (undefined4 *)(puVar26 + -0x28);
              *puVar28 = pvVar14;
              if (cRam0141bfe0 == '\0') {
                uVar9 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar9;
                uVar9 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                uVar9 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar9;
              }
              puVar22 = PTR_DAT_0127c7a0;
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,
                                 (UnityEngine_Object *)
                                 **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) {
                pUVar13 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pLVar3,(void *)0x0);
                *(undefined4 *)(puVar26 + -0x18) = *(undefined4 *)(puVar26 + -0x18);
                *(undefined4 *)(puVar26 + -0x1c) = *(undefined4 *)(puVar26 + -0x1c);
                *(undefined4 *)(puVar26 + -0x20) = *puVar27;
                *(undefined4 *)(puVar26 + -0x24) = *puVar28;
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
              **(undefined4 **)(*(int *)puVar22 + 0x50) = pLVar3;
              pUVar13 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(void *)0x0);
              pSVar10 = UnityEngine.PlayerPrefs::GetString
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                   pLVar3->startingLanguage,(void *)0x0);
              Localization::set_currentLanguage(pLVar3,pSVar10,method_09);
              pSVar10 = pLVar3->mLanguage;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
              if ((!bVar2) || (pvVar14 = pLVar3->languages, pvVar14 == (void *)0x0)) {
                return;
              }
              if (*(int *)((int)pvVar14 + 0xc) < 1) {
                return;
              }
              if (*(UnityEngine_Object **)((int)pvVar14 + 0x10) == (UnityEngine_Object *)0x0) {
                uVar9 = func_0x00e899f0();
                *(undefined4 *)(puVar26 + -0x2c) = 0x3f1b1;
                *(int *)(puVar26 + -0x30) = (int)puVar26 + -0x1c;
                *(System_String **)(puVar26 + -0x34) = pSVar10;
                *(Localization **)(puVar26 + -0x38) = pLVar3;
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
              pSVar10 = UnityEngine.Object::get_name
                                  (*(UnityEngine_Object **)((int)pvVar14 + 0x10),(void *)0x0);
              uVar29 = CONCAT44(pSVar10,pLVar3);
              method_10 = (UIPopupList *)*puVar28;
              pSVar10 = (System_String *)*puVar27;
              puVar22 = *(undefined **)(puVar26 + -0x20);
              puVar27 = *(undefined4 **)(puVar26 + -0x1c);
              uVar9 = *(undefined4 *)(puVar26 + -0x18);
              puVar26 = puVar26 + -0x14;
            } while( true );
          }
          UnityEngine.GameObject::SendMessage
                    (pUVar11->eventReceiver,pUVar11->functionName,pUVar11->mSelectedItem,1,
                     (void *)0x0);
        }
      }
      **(undefined4 **)(*(int *)puVar22 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar11->mSelectedItem = (void *)0x0;
      }
    }
    return;
  }
  do {
    while( true ) {
      in_q0.r = (float)func_0x00e899f0();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
LAB_00039d8a:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) break;
      pSVar10 = get_key(__this,method_03);
      uStack_24 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar10,(void *)0x0);
      __this = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                         ((UnityEngine_Component *)__this,true,*(void **)PTR_DAT_0127c6a8);
      puVar24 = PTR_DAT_0127c380;
      if (__this != (UISavedOption *)0x0) {
        pvVar14 = (__this->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar14 < 1) {
          return;
        }
        uStack_28 = &__this->keyName;
        pvVar12 = (void *)0x0;
        while( true ) {
          if ((__this->m_UnityRuntimeReferenceData).cachedPtr <= pvVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar19 = uStack_28[(int)pvVar12];
          if (pUVar19 == (UICheckbox *)0x0) break;
          pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar19,(void *)0x0);
          if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality((void *)0x0,pSVar10,uStack_24,(void *)0x0);
          UICheckbox::set_isChecked(pUVar19,bVar2,method_07);
          pvVar12 = (void *)((int)pvVar12 + 1);
          if ((int)pvVar14 <= (int)pvVar12) {
            return;
          }
        }
      }
    }
    pUVar19 = __this->mCheck;
    pSVar10 = get_key(__this,method_03);
    iVar4 = UnityEngine.PlayerPrefs::GetInt((void *)0x0,pSVar10,1,(void *)0x0);
  } while (pUVar19 == (UICheckbox *)0x0);
  bVar25 = iVar4 != 0;
  ppvVar17 = (void **)(uint)bVar25;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    cVar1 = '\0';
    if (ppvVar17 == (void **)0x0) {
      cVar1 = pUVar19->optionCanBeNone;
    }
    if ((ppvVar17 == (void **)0x0 && cVar1 == '\0') && (pUVar19->mStarted != false)) {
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
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar9;
  }
  if (pUVar19->mStarted == false) {
    pUVar19->mChecked = bVar25;
    pUVar19->startsChecked = bVar25;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar19->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar7 = pUVar19->checkSprite;
    if (pUVar7 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar7,in_q0,(void *)(pUVar7->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if ((void **)(uint)pUVar19->mChecked == ppvVar17) {
    return;
  }
  uStack_28 = ppvVar17;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  ppvVar6 = (void **)(uint)bVar2;
  ppvVar17 = ppvVar6;
  if (ppvVar6 == (void **)0x1) {
    ppvVar17 = uStack_28;
  }
  if (ppvVar6 == (void **)0x1 && ppvVar17 == (void **)0x1) {
    if (((UnityEngine_Component *)pUVar19->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar14 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)pUVar19->radioButtonRoot,true,
                             *(void **)PTR_DAT_0127c6a8), pvVar14 == (void *)0x0))
    goto LAB_00031868;
    iVar4 = *(int *)((int)pvVar14 + 0xc);
    if (0 < iVar4) {
      uVar23 = 0;
      do {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          in_q0.r = (float)func_0x00e89944();
          in_q0.g = (float)extraout_var_00._0_4_;
          in_q0.b = (float)extraout_var_00._4_4_;
          in_q0.a = (float)extraout_var_00._8_4_;
        }
        __this_03 = *(UICheckbox **)((int)pvVar14 + uVar23 * 4 + 0x10);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)pUVar19
                           ,(void *)0x0);
        if (bVar2) {
          if (__this_03 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_03->radioButtonRoot,
                             (UnityEngine_Object *)pUVar19->radioButtonRoot,(void *)0x0);
          if (bVar2) {
            UICheckbox::Set(__this_03,false,method_06);
          }
        }
        uVar23 = uVar23 + 1;
      } while ((int)uVar23 < iVar4);
    }
  }
  ppvVar17 = uStack_28;
  pUVar19->mChecked = SUB41(uStack_28,0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19->checkSprite,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar7 = pUVar19->checkSprite;
    if (pUVar19->instantTween == false) {
      if (pUVar7 != (UISprite *)0x0) {
        pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar13,pUVar13,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar7 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar7,in_q0,(void *)(pUVar7->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar24 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = pUVar19;
    if (pUVar19->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(pUVar19->onStateChange,pUVar19->mChecked,(void *)0x0);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar19->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar24 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar19->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar4 = -1;
        if (ppvVar17 != (void **)0x0) {
          iVar4 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,pUVar19->checkAnimation,(System_String *)0x0,iVar4,0,0,
                   in_stack_ffffffd4);
      }
      return;
    }
    pSVar10 = pUVar19->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
    if (bVar2) goto LAB_0003182c;
    pUVar13 = pUVar19->eventReceiver;
    pSVar10 = pUVar19->functionName;
    uStack_24 = (System_String *)CONCAT31(uStack_24._1_3_,pUVar19->mChecked);
    pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_24);
    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar13,pSVar10,pvVar14,1,(void *)0x0);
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
  iVar15 = *(int *)puVar24;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar24;
  }
  if (**(int **)(iVar15 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((int)puVar26 + -0x28,0x1f);
  pUVar21 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar26 + -0x24))(*(undefined4 *)(puVar26 + -0x28),pcVar18);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar21,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar21 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      pUVar16 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar26 + -0x34) = 0x58b47;
      *(int *)(puVar26 + -0x38) = (int)puVar26 + -8;
      *(char **)(puVar26 + -0x3c) = pcVar18;
      *(undefined1 *)&pUVar16[1].m_UnityRuntimeReferenceData.instanceID = 1;
      pUVar16[1].mMat = (UnityEngine_Material *)0x4;
      pUVar16[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar26 + -0x48,(void *)0x0);
      uVar29 = *(undefined8 *)(puVar26 + -0x48);
      pUVar16[1].mVisibleFlag = *(int *)(puVar26 + -0x40);
      pUVar16[1].mDiffScale.y = (float)(int)uVar29;
      pUVar16[1].mDiffScale.z = (float)(int)((ulonglong)uVar29 >> 0x20);
      UIWidget::_ctor(pUVar16,(void *)0x0);
      return;
    }
    *(undefined4 *)(puVar26 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar21,*(System_String **)(puVar26 + -0x2c),pvVar14,1,
               *(void **)(puVar26 + -0x30));
  }
  pcVar18 = pcVar18 + 1;
  if (iVar4 <= (int)pcVar18) {
    return;
  }
  goto LAB_00058abe;
}
