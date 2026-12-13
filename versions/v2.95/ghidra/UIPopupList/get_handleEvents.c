// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPopupList__get_handleEvents (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPopupList::get_handleEvents(UIPopupList *__this,void *method)

{
  undefined *puVar1;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar2;
  undefined1 extraout_r0_01;
  undefined1 uVar3;
  Localization *pLVar4;
  UIPopupList *parameter;
  System_Type *systemTypeInstance;
  UIPopupList *pUVar5;
  UIButtonColor *__this_00;
  UnityEngine_GUILayer *pUVar6;
  UIPopupList *pUVar7;
  undefined4 uVar8;
  uint uVar9;
  System_String *pSVar10;
  uint extraout_r0_02;
  ByteReader *__this_01;
  UnityEngine_GameObject *pUVar11;
  UIFont *pUVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  UnityEngine_Object *x;
  uint extraout_r0_03;
  UIWidget *__this_02;
  void *method_00;
  UIAtlas *b;
  void *method_01;
  void *pvVar16;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  UIPopupList *pUVar17;
  UIPopupList *pUVar18;
  UILabel *pUVar19;
  UIPopupList *pUVar20;
  int iVar21;
  System_String *a;
  UIPopupList *pUVar22;
  UIPopupList *unaff_r10;
  UIPopupList *unaff_r11;
  UIPopupList **ppUVar23;
  UIPopupList **ppUVar25;
  UIPopupList **ppUVar24;
  undefined8 uVar26;
  UIPopupList *pUStackY_50;
  UIPopupList *pUStackY_4c;
  undefined4 uStackY_48;
  void *in_stack_ffffffc0;
  UIAtlas *in_stack_ffffffc4;
  UIFont **ppUStack_2c;
  void *pvStack_28;
  UnityEngine_GUILayer *pUStack_24;
  void *pvStack_20;
  UIFont *pUStack_18;
  UILabel *pUStack_14;
  
  if (cRam0141bf08 == '\x01') {
    pvVar16 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar16 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar16;
    cRam0141bf08 = '\x01';
  }
  pUVar6 = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,pvVar16);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    return true;
  }
  if (pUVar6 != (UnityEngine_GUILayer *)0x0) {
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar6,(void *)0x0);
    return !bVar2;
  }
  uVar26 = func_0x00e899f0();
  pUStack_14 = (UILabel *)(set_handleEvents + 1);
  pvStack_20 = (void *)0x141bf08;
  pUStack_24 = pUVar6;
  pUStack_18 = (UIFont *)((int)register0x00000054 + -8);
  if (cRam0141bf0c == '\x01') {
    pvVar16 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar16 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar16;
    cRam0141bf0c = '\x01';
  }
  pUVar6 = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)uVar26,pvVar16);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return bVar2;
  }
  if (pUVar6 != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam01424934)(pUVar6,(uint)((ulonglong)uVar26 >> 0x20) ^ 1);
    return (bool)uVar3;
  }
  pUVar7 = (UIPopupList *)func_0x00e899f0();
  pvStack_28 = (void *)0x3794f;
  ppUStack_2c = &pUStack_18;
  if (cRam0141bf10 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7->textLabel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  uVar9 = (uint)bVar2;
  if (uVar9 != 1) goto LAB_000379f8;
  pUVar18 = pUVar7->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar18,(void *)0x0);
  if (bVar2) {
    if (pUVar7->items != (void *)0x0) {
      func_0x00e97d5c((int)register0x00000054 + -0x40,0x14);
      uVar9 = (*in_stack_ffffffc4->klass)(in_stack_ffffffc0);
      if (0 < (int)uVar9) {
        if (pUVar7->items == (void *)0x0) goto LAB_00037a0c;
        func_0x00e97d5c((int)register0x00000054 + -0x40,0x1f);
        pSVar10 = (System_String *)(*in_stack_ffffffc4->klass)(in_stack_ffffffc0,0);
        set_selection(pUVar7,pSVar10,method_04);
        uVar9 = extraout_r0_02;
      }
LAB_000379f8:
      return SUB41(uVar9,0);
    }
LAB_00037a0c:
    uVar26 = func_0x00e899f0();
    pLVar4 = (Localization *)((ulonglong)uVar26 >> 0x20);
    iVar14 = (int)uVar26;
    pUStackY_4c = (void *)0x0;
    uVar3 = 0;
    if (*(char *)(iVar14 + 0x69) != '\0') {
      pUStackY_50 = pUVar18;
      uStackY_48 = (UIPopupList *)&ppUStack_2c;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar14 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return bVar2;
      }
      if (pLVar4 != (Localization *)0x0) {
        iVar21 = *(int *)(iVar14 + 0x18);
        pSVar10 = Localization::Get(pLVar4,*(System_String **)(iVar14 + 0x78),method_05);
        if (iVar21 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar14 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar14 = func_0x00e8e7f8(1,pSVar10,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar14;
          }
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
          puVar1 = PTR_DAT_0127c380;
          a = *(System_String **)(iVar21 + 0x74);
          iVar14 = *(int *)PTR_DAT_0127c380;
          if (bVar2) {
            if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
            if (!bVar2) {
              iVar14 = *(int *)puVar1;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar1;
              }
              *(undefined4 *)(iVar21 + 0x74) = **(undefined4 **)(iVar14 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar10,(void *)0x0);
            if (!bVar2) {
              return bVar2;
            }
            *(System_String **)(iVar21 + 0x74) = pSVar10;
          }
          *(undefined1 *)(iVar21 + 0x38) = 1;
          *(undefined1 *)(iVar21 + 0xb1) = 1;
          return true;
        }
      }
      uVar3 = func_0x00e899f0();
    }
    return (bool)uVar3;
  }
  pUVar18 = pUVar7->mSelectedItem;
  pUVar7->mSelectedItem = (void *)0x0;
  if (cRam0141bf04 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar8;
  }
  pUVar5 = (UIPopupList *)PTR_DAT_0127c380;
  pSVar10 = pUVar7->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Inequality((void *)0x0,pSVar10,(System_String *)pUVar18,(void *)0x0);
  if (bVar2) {
    pUVar7->mSelectedItem = pUVar18;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      pUVar19 = pUVar7->textLabel;
      if ((void *)(uint)pUVar7->isLocalized != (void *)0x0) {
        pUVar18 = (UIPopupList *)
                  Localization::Localize
                            ((void *)(uint)pUVar7->isLocalized,(System_String *)pUVar18,method_03);
      }
      pUVar20 = (UIPopupList *)0x0;
      if (pUVar19 == (UILabel *)0x0) goto LAB_0002d5b2;
      UILabel::set_text(pUVar19,(System_String *)pUVar18,(void *)0x0);
    }
    pUVar20 = (UIPopupList *)PTR_DAT_0127c830;
    **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar7;
    if (pUVar7->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (pUVar7->onSelectionChange,pUVar7->mSelectedItem,(void *)0x0);
    }
    unaff_r10 = (UIPopupList *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pUVar18 = pUVar7->functionName;
      if (((*(byte *)(*(int *)pUVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar18,(void *)0x0);
      if ((!bVar2) &&
         (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
        if (pUVar7->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
          uVar26 = func_0x00e899f0();
          pUVar17 = (UIPopupList *)((ulonglong)uVar26 >> 0x20);
          uStackY_48 = (UIPopupList *)0x2d5b7;
          pUVar22 = (UIPopupList *)&pUStackY_4c;
          ppUVar23 = &pUStackY_50;
          pUStackY_50 = pUVar7;
          pUStackY_4c = (UIPopupList *)&ppUStack_2c;
          pLVar4 = Localization::get_instance((void *)uVar26,pUVar17);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pLVar4,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return bVar2;
          }
          pLVar4 = Localization::get_instance((void *)0x1,method_00);
          uVar26 = CONCAT44(pUVar17,pLVar4);
          if (pLVar4 == (Localization *)0x0) {
            pUVar7 = (UIPopupList *)0x2d5eb;
            uVar26 = func_0x00e899f0();
          }
          else {
            ppUVar23 = (UIPopupList **)((int)register0x00000054 + -0x44);
            pUVar17 = pUStackY_50;
            pUVar22 = pUStackY_4c;
            pUVar7 = uStackY_48;
          }
          do {
            b = (UIAtlas *)((ulonglong)uVar26 >> 0x20);
            parameter = (UIPopupList *)uVar26;
            ppUVar23[-1] = pUVar7;
            ppUVar23[-2] = pUVar22;
            ppUVar23[-3] = pUVar20;
            ppUVar23[-4] = pUVar18;
            ppUVar23[-5] = pUVar17;
            ppUVar23[-6] = unaff_r11;
            ppUVar23[-7] = unaff_r10;
            ppUVar23[-8] = pUVar5;
            pUVar7 = (UIPopupList *)0x141bfdc;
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
            puVar1 = PTR_DAT_0127c380;
            pUVar18 = parameter->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)pUVar18,(System_String *)b,(void *)0x0);
            if (!bVar2) {
              return bVar2;
            }
            parameter->atlas = b;
            iVar14 = *(int *)puVar1;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)b,(void *)0x0);
            if (bVar2) {
LAB_0002d7f4:
              if (parameter->textLabel != (UILabel *)0x0) {
                func_0x00e97d5c(ppUVar23 + -10,0x1f);
                (*ppUVar23[-9]->klass)(ppUVar23[-10]);
                UnityEngine.PlayerPrefs::DeleteKey
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                return (bool)extraout_r0;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              __this_00 = (UIButtonColor *)func_0x00e899f0();
              ppUVar23[-0xc] = (UIPopupList *)(UIButton::_ctor + 1);
              ppUVar23[-0xd] = (UIPopupList *)(ppUVar23 + -2);
              ppUVar23[-0xe] = pUVar18;
              ppUVar23[-0xf] = pUVar7;
              UnityEngine.Color::get_grey(ppUVar23 + -0x13,(void *)0x0);
              uVar26 = *(undefined8 *)(ppUVar23 + -0x11);
              *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(ppUVar23 + -0x13);
              *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                   uVar26;
              UIButtonColor::_ctor(__this_00,method_01);
              return (bool)extraout_r0_00;
            }
            pUVar18 = (UIPopupList *)parameter->font;
            ppUVar23[-0xb] = (UIPopupList *)b;
            if ((pUVar18 != (UIPopupList *)0x0) &&
               (pUVar7 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr, 0 < (int)pUVar7)) {
              pvVar16 = (void *)0x0;
              while( true ) {
                if (pUVar18 == (UIPopupList *)0x0) goto LAB_0002d828;
                if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pvVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar20 = (UIPopupList *)(&pUVar18->atlas)[(int)pvVar16];
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar20,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  if (pUVar20 == (UIPopupList *)0x0) goto LAB_0002d82c;
                  pUVar18 = (UIPopupList *)
                            UnityEngine.Object::get_name((UnityEngine_Object *)pUVar20,(void *)0x0);
                  iVar14 = *(int *)puVar1;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::op_Equality
                                    ((void *)0x0,(System_String *)pUVar18,
                                     (System_String *)ppUVar23[-0xb],(void *)0x0);
                  if (bVar2) goto LAB_0002d7e2;
                }
                pvVar16 = (void *)((int)pvVar16 + 1);
                if ((int)pUVar7 <= (int)pvVar16) break;
                pUVar18 = (UIPopupList *)parameter->font;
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
            pUVar5 = (UIPopupList *)
                     UnityEngine.Resources::Load
                               ((void *)0x0,(System_String *)ppUVar23[-0xb],systemTypeInstance,
                                (void *)0x0);
            pUVar20 = (UIPopupList *)0x0;
            if (pUVar5 != (UIPopupList *)0x0) {
              pUVar18 = (UIPopupList *)(uint)*(byte *)((int)pUVar5->klass + 0xa8);
              pUVar17 = (UIPopupList *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              pUVar20 = (UIPopupList *)0x0;
              if ((pUVar17 <= pUVar18) &&
                 (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (int)pUVar17 * 4 + -4) ==
                  *(int *)PTR_DAT_0127c7f4)) {
                pUVar20 = pUVar5;
              }
            }
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
            pUVar5 = ppUVar23[-8];
            unaff_r10 = ppUVar23[-7];
            unaff_r11 = ppUVar23[-6];
            ppUVar23[-1] = ppUVar23[-1];
            ppUVar23[-2] = ppUVar23[-2];
            ppUVar23[-3] = ppUVar23[-3];
            ppUVar23[-4] = ppUVar23[-4];
            ppUVar23[-5] = ppUVar23[-5];
            pUVar7 = (UIPopupList *)0x141bfec;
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
            if (pUVar20 != (UIPopupList *)0x0) {
              pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar20,(void *)0x0);
              parameter->backgroundSprite = pSVar10;
              UnityEngine.PlayerPrefs::SetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar10,(void *)0x0);
              __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar20,method_06);
              pUVar7 = (UIPopupList *)0x0;
              if (__this_01 != (ByteReader *)0x0) {
                pUVar19 = ByteReader::ReadDictionary(__this_01,method_02);
                parameter->textLabel = pUVar19;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar7 = *(UIPopupList **)PTR_DAT_0127c920;
                ppUVar23[-1] = ppUVar23[-1];
                ppUVar23[-2] = ppUVar23[-2];
                ppUVar23[-3] = ppUVar23[-3];
                ppUVar23[-4] = ppUVar23[-4];
                ppUVar23[-5] = ppUVar23[-5];
                ppUVar23[-6] = unaff_r11;
                ppUVar23[-7] = unaff_r10;
                ppUVar23[-8] = pUVar5;
                ppUVar23[-0xb] = pUVar7;
                pUVar18 = (UIPopupList *)0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar8 = func_0x00e8e7f8(0x4a,pUVar7,parameter,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar8;
                  uVar8 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar8;
                  cRam0141c32c = '\x01';
                }
                puVar1 = PTR_DAT_0127c834;
                if (parameter == (UIPopupList *)0x0) {
                  iVar14 = *(int *)PTR_DAT_0127cd84;
                  ppUVar23[-1] = ppUVar23[-1];
                  ppUVar23[-2] = ppUVar23[-2];
                  ppUVar23[-3] = ppUVar23[-4];
                  ppUVar23[-4] = ppUVar23[-5];
                  if (cRam0142463c == '\0') {
                    uVar8 = func_0x00e8f1d0(0x7c5,iVar14,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
                    cRam0142463c = '\x01';
                  }
                  if (iVar14 == 0) {
                    uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(ppUVar23 + -6,3,iVar14);
                    uVar8 = (*ppUVar23[-5]->klass)(ppUVar23[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  uVar3 = (*pcRam014249d8)(2,uVar8,0);
                  return (bool)uVar3;
                }
                iVar14 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar1;
                }
                if (**(int **)(iVar14 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(ppUVar23 + -10,0x14);
                uVar15 = (*ppUVar23[-9]->klass)(ppUVar23[-10]);
                uVar9 = uVar15;
                if ((int)uVar15 < 1) goto LAB_00058b1a;
                pUVar18 = (UIPopupList *)0x0;
                goto LAB_00058abe;
              }
            }
            pUVar18 = (UIPopupList *)func_0x00e899f0();
            ppUVar23[-6] = (UIPopupList *)0x3f093;
            ppUVar23[-7] = (UIPopupList *)(ppUVar23 + -2);
            ppUVar23[-8] = pUVar7;
            ppUVar24 = ppUVar23 + -9;
            *ppUVar24 = pUVar20;
            ppUVar25 = ppUVar23 + -10;
            *ppUVar25 = parameter;
            if (cRam0141bfe0 == '\0') {
              uVar8 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar8;
            }
            puVar1 = PTR_DAT_0127c7a0;
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,
                               (UnityEngine_Object *)
                               **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) {
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar18,(void *)0x0);
              ppUVar23[-6] = ppUVar23[-6];
              ppUVar23[-7] = ppUVar23[-7];
              ppUVar23[-8] = *ppUVar24;
              ppUVar23[-9] = *ppUVar25;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar3 = (*pcRam01424a64)(pUVar11,0);
              return (bool)uVar3;
            }
            **(undefined4 **)(*(int *)puVar1 + 0x50) = pUVar18;
            pUVar11 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar18,(void *)0x0);
            UnityEngine.Object::DontDestroyOnLoad
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
            pSVar10 = UnityEngine.PlayerPrefs::GetString
                                ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                 (System_String *)pUVar18->atlas,(void *)0x0);
            Localization::set_currentLanguage((Localization *)pUVar18,pSVar10,method_07);
            pUVar7 = pUVar18->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar7,(void *)0x0);
            if (!bVar2) {
              return bVar2;
            }
            pUVar12 = pUVar18->font;
            if (pUVar12 == (UIFont *)0x0) {
              return false;
            }
            if ((int)(pUVar12->m_UnityRuntimeReferenceData).cachedPtr < 1) {
              return SUB41(pUVar12,0);
            }
            if ((UnityEngine_Object *)pUVar12->mMat == (UnityEngine_Object *)0x0) {
              uVar8 = func_0x00e899f0();
              ppUVar23[-0xb] = (UIPopupList *)(Localization::OnEnable + 1);
              ppUVar23[-0xc] = (UIPopupList *)(ppUVar23 + -7);
              ppUVar23[-0xd] = pUVar7;
              ppUVar23[-0xe] = pUVar18;
              if (cRam0141bfe4 == '\x01') {
                iVar14 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar14 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar14;
                cRam0141bfe4 = '\x01';
              }
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar14 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                puVar13 = *(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50);
                *puVar13 = uVar8;
                return SUB41(puVar13,0);
              }
              return false;
            }
            pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12->mMat,(void *)0x0);
            uVar26 = CONCAT44(pSVar10,pUVar18);
            pUVar17 = *ppUVar25;
            pUVar18 = *ppUVar24;
            pUVar20 = ppUVar23[-8];
            pUVar22 = ppUVar23[-7];
            pUVar7 = ppUVar23[-6];
            ppUVar23 = ppUVar23 + -5;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (pUVar7->eventReceiver,pUVar7->functionName,pUVar7->mSelectedItem,1,(void *)0x0);
      }
    }
    **(undefined4 **)(*(int *)pUVar20 + 0x50) = 0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      pUVar7->mSelectedItem = (void *)0x0;
    }
  }
  return false;
LAB_00058abe:
  iVar14 = *(int *)puVar1;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar1;
  }
  if (**(int **)(iVar14 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(ppUVar23 + -10,0x1f);
  x = (UnityEngine_Object *)(*ppUVar23[-9]->klass)(ppUVar23[-10],pUVar18);
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  uVar9 = (uint)bVar2;
  if (uVar9 == 1) {
    if (x == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_02 = (UIWidget *)func_0x00e899f0();
      ppUVar23[-0xd] = (UIPopupList *)0x58b47;
      ppUVar23[-0xe] = (UIPopupList *)(ppUVar23 + -2);
      ppUVar23[-0xf] = pUVar18;
      *(undefined1 *)&__this_02[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_02[1].mMat = (UnityEngine_Material *)0x4;
      __this_02[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(ppUVar23 + -0x12,(void *)0x0);
      pUVar7 = ppUVar23[-0xffffffff00000012];
      pUVar18 = ppUVar23[-0xffffffff00000011];
      __this_02[1].mVisibleFlag = (int)ppUVar23[-0x10];
      __this_02[1].mDiffScale.y = (float)pUVar7;
      __this_02[1].mDiffScale.z = (float)pUVar18;
      UIWidget::_ctor(__this_02,(void *)0x0);
      return (bool)extraout_r0_01;
    }
    ppUVar23[-0xc] = (UIPopupList *)0x0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)x,(System_String *)ppUVar23[-0xb],parameter,1,ppUVar23[-0xc]
              );
    uVar9 = extraout_r0_03;
  }
  pUVar18 = (UIPopupList *)((int)&pUVar18->klass + 1);
  if ((int)uVar15 <= (int)pUVar18) {
LAB_00058b1a:
    return SUB41(uVar9,0);
  }
  goto LAB_00058abe;
}
