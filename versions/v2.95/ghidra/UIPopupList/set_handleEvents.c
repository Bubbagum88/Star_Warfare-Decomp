// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__set_handleEvents (UIPopupList_o* __this, bool value, const MethodInfo* method);
// RVA 0x338d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::set_handleEvents(UIPopupList *__this,bool value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Localization *pLVar3;
  UIPopupList *parameter;
  System_Type *systemTypeInstance;
  UIPopupList *pUVar4;
  UIButtonColor *__this_00;
  UnityEngine_GUILayer *x;
  UIPopupList *pUVar5;
  undefined4 uVar6;
  int iVar7;
  System_String *pSVar8;
  ByteReader *__this_01;
  UnityEngine_GameObject *pUVar9;
  UIFont *pUVar10;
  UnityEngine_Object *x_00;
  UIWidget *__this_02;
  void *method_00;
  UIAtlas *b;
  void *method_01;
  void *pvVar11;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  UIPopupList *pUVar12;
  UIPopupList *pUVar13;
  UILabel *pUVar14;
  UIPopupList *pUVar15;
  int iVar16;
  System_String *a;
  UIPopupList *pUVar17;
  UIPopupList *unaff_r10;
  UIPopupList *unaff_r11;
  UIPopupList **ppUVar18;
  UIPopupList **ppUVar20;
  UIPopupList **ppUVar19;
  undefined8 uVar21;
  UIPopupList *pUStackY_40;
  UIPopupList *pUStackY_3c;
  undefined4 uStackY_38;
  void *in_stack_ffffffd0;
  UIAtlas *in_stack_ffffffd4;
  int *piStack_1c;
  void *pvStack_18;
  
  if (cRam0141bf0c == '\x01') {
    pvVar11 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar11 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar11;
    cRam0141bf0c = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,pvVar11);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(x,!value);
    return;
  }
  pUVar5 = (UIPopupList *)func_0x00e899f0();
  pvStack_18 = (void *)0x3794f;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf10 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar13 = pUVar5->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar13,(void *)0x0);
  if (bVar2) {
    if (pUVar5->items != (void *)0x0) {
      func_0x00e97d5c((int)register0x00000054 + -0x30,0x14);
      iVar7 = (*in_stack_ffffffd4->klass)(in_stack_ffffffd0);
      if (iVar7 < 1) {
        return;
      }
      if (pUVar5->items != (void *)0x0) {
        func_0x00e97d5c((int)register0x00000054 + -0x30,0x1f);
        pSVar8 = (System_String *)(*in_stack_ffffffd4->klass)(in_stack_ffffffd0,0);
        set_selection(pUVar5,pSVar8,method_04);
        return;
      }
    }
    uVar21 = func_0x00e899f0();
    pLVar3 = (Localization *)((ulonglong)uVar21 >> 0x20);
    iVar7 = (int)uVar21;
    pUStackY_3c = (void *)0x0;
    if (*(char *)(iVar7 + 0x69) != '\0') {
      pUStackY_40 = pUVar13;
      uStackY_38 = (UIPopupList *)&piStack_1c;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      if (pLVar3 != (Localization *)0x0) {
        iVar16 = *(int *)(iVar7 + 0x18);
        pSVar8 = Localization::Get(pLVar3,*(System_String **)(iVar7 + 0x78),method_05);
        if (iVar16 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar7 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar7 = func_0x00e8e7f8(1,pSVar8,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar7;
          }
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar8,(void *)0x0);
          puVar1 = PTR_DAT_0127c380;
          a = *(System_String **)(iVar16 + 0x74);
          iVar7 = *(int *)PTR_DAT_0127c380;
          if (bVar2) {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
            if (!bVar2) {
              iVar7 = *(int *)puVar1;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar1;
              }
              *(undefined4 *)(iVar16 + 0x74) = **(undefined4 **)(iVar7 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar8,(void *)0x0);
            if (!bVar2) {
              return;
            }
            *(System_String **)(iVar16 + 0x74) = pSVar8;
          }
          *(undefined1 *)(iVar16 + 0x38) = 1;
          *(undefined1 *)(iVar16 + 0xb1) = 1;
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
  pUVar13 = pUVar5->mSelectedItem;
  pUVar5->mSelectedItem = (void *)0x0;
  if (cRam0141bf04 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar6;
  }
  pUVar4 = (UIPopupList *)PTR_DAT_0127c380;
  pSVar8 = pUVar5->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Inequality((void *)0x0,pSVar8,(System_String *)pUVar13,(void *)0x0);
  if (bVar2) {
    pUVar5->mSelectedItem = pUVar13;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      pUVar14 = pUVar5->textLabel;
      if ((void *)(uint)pUVar5->isLocalized != (void *)0x0) {
        pUVar13 = (UIPopupList *)
                  Localization::Localize
                            ((void *)(uint)pUVar5->isLocalized,(System_String *)pUVar13,method_03);
      }
      pUVar15 = (UIPopupList *)0x0;
      if (pUVar14 == (UILabel *)0x0) goto LAB_0002d5b2;
      UILabel::set_text(pUVar14,(System_String *)pUVar13,(void *)0x0);
    }
    pUVar15 = (UIPopupList *)PTR_DAT_0127c830;
    **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar5;
    if (pUVar5->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (pUVar5->onSelectionChange,pUVar5->mSelectedItem,(void *)0x0);
    }
    unaff_r10 = (UIPopupList *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pUVar13 = pUVar5->functionName;
      if (((*(byte *)(*(int *)pUVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar13,(void *)0x0);
      if ((!bVar2) &&
         (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
        if (pUVar5->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
          uVar21 = func_0x00e899f0();
          pUVar12 = (UIPopupList *)((ulonglong)uVar21 >> 0x20);
          uStackY_38 = (UIPopupList *)0x2d5b7;
          pUVar17 = (UIPopupList *)&pUStackY_3c;
          ppUVar18 = &pUStackY_40;
          pUStackY_40 = pUVar5;
          pUStackY_3c = (UIPopupList *)&piStack_1c;
          pLVar3 = Localization::get_instance((void *)uVar21,pUVar12);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return;
          }
          pLVar3 = Localization::get_instance((void *)0x1,method_00);
          uVar21 = CONCAT44(pUVar12,pLVar3);
          if (pLVar3 == (Localization *)0x0) {
            pUVar5 = (UIPopupList *)0x2d5eb;
            uVar21 = func_0x00e899f0();
          }
          else {
            ppUVar18 = (UIPopupList **)((int)register0x00000054 + -0x34);
            pUVar12 = pUStackY_40;
            pUVar17 = pUStackY_3c;
            pUVar5 = uStackY_38;
          }
          do {
            b = (UIAtlas *)((ulonglong)uVar21 >> 0x20);
            parameter = (UIPopupList *)uVar21;
            ppUVar18[-1] = pUVar5;
            ppUVar18[-2] = pUVar17;
            ppUVar18[-3] = pUVar15;
            ppUVar18[-4] = pUVar13;
            ppUVar18[-5] = pUVar12;
            ppUVar18[-6] = unaff_r11;
            ppUVar18[-7] = unaff_r10;
            ppUVar18[-8] = pUVar4;
            pUVar5 = (UIPopupList *)0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar6 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar6;
              uVar6 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar6;
              uVar6 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar6;
            }
            puVar1 = PTR_DAT_0127c380;
            pUVar13 = parameter->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)pUVar13,(System_String *)b,(void *)0x0);
            if (!bVar2) {
              return;
            }
            parameter->atlas = b;
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)b,(void *)0x0);
            if (bVar2) {
LAB_0002d7f4:
              if (parameter->textLabel != (UILabel *)0x0) {
                func_0x00e97d5c(ppUVar18 + -10,0x1f);
                (*ppUVar18[-9]->klass)(ppUVar18[-10]);
                UnityEngine.PlayerPrefs::DeleteKey
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                return;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              __this_00 = (UIButtonColor *)func_0x00e899f0();
              ppUVar18[-0xc] = (UIPopupList *)(UIButton::_ctor + 1);
              ppUVar18[-0xd] = (UIPopupList *)(ppUVar18 + -2);
              ppUVar18[-0xe] = pUVar13;
              ppUVar18[-0xf] = pUVar5;
              UnityEngine.Color::get_grey(ppUVar18 + -0x13,(void *)0x0);
              uVar21 = *(undefined8 *)(ppUVar18 + -0x11);
              *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(ppUVar18 + -0x13);
              *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                   uVar21;
              UIButtonColor::_ctor(__this_00,method_01);
              return;
            }
            pUVar13 = (UIPopupList *)parameter->font;
            ppUVar18[-0xb] = (UIPopupList *)b;
            if ((pUVar13 != (UIPopupList *)0x0) &&
               (pUVar5 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr, 0 < (int)pUVar5)) {
              pvVar11 = (void *)0x0;
              while( true ) {
                if (pUVar13 == (UIPopupList *)0x0) goto LAB_0002d828;
                if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pvVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar15 = (UIPopupList *)(&pUVar13->atlas)[(int)pvVar11];
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  if (pUVar15 == (UIPopupList *)0x0) goto LAB_0002d82c;
                  pUVar13 = (UIPopupList *)
                            UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
                  iVar7 = *(int *)puVar1;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::op_Equality
                                    ((void *)0x0,(System_String *)pUVar13,
                                     (System_String *)ppUVar18[-0xb],(void *)0x0);
                  if (bVar2) goto LAB_0002d7e2;
                }
                pvVar11 = (void *)((int)pvVar11 + 1);
                if ((int)pUVar5 <= (int)pvVar11) break;
                pUVar13 = (UIPopupList *)parameter->font;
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
            pUVar4 = (UIPopupList *)
                     UnityEngine.Resources::Load
                               ((void *)0x0,(System_String *)ppUVar18[-0xb],systemTypeInstance,
                                (void *)0x0);
            pUVar15 = (UIPopupList *)0x0;
            if (pUVar4 != (UIPopupList *)0x0) {
              pUVar13 = (UIPopupList *)(uint)*(byte *)((int)pUVar4->klass + 0xa8);
              pUVar12 = (UIPopupList *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              pUVar15 = (UIPopupList *)0x0;
              if ((pUVar12 <= pUVar13) &&
                 (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (int)pUVar12 * 4 + -4) ==
                  *(int *)PTR_DAT_0127c7f4)) {
                pUVar15 = pUVar4;
              }
            }
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
            pUVar4 = ppUVar18[-8];
            unaff_r10 = ppUVar18[-7];
            unaff_r11 = ppUVar18[-6];
            ppUVar18[-1] = ppUVar18[-1];
            ppUVar18[-2] = ppUVar18[-2];
            ppUVar18[-3] = ppUVar18[-3];
            ppUVar18[-4] = ppUVar18[-4];
            ppUVar18[-5] = ppUVar18[-5];
            pUVar5 = (UIPopupList *)0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar6 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar6;
              uVar6 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar6;
              uVar6 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar6;
              uVar6 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar6;
              cRam0141bfec = '\x01';
            }
            if (pUVar15 != (UIPopupList *)0x0) {
              pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
              parameter->backgroundSprite = pSVar8;
              UnityEngine.PlayerPrefs::SetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar8,(void *)0x0);
              __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar15,method_06);
              pUVar5 = (UIPopupList *)0x0;
              if (__this_01 != (ByteReader *)0x0) {
                pUVar14 = ByteReader::ReadDictionary(__this_01,method_02);
                parameter->textLabel = pUVar14;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar5 = *(UIPopupList **)PTR_DAT_0127c920;
                ppUVar18[-1] = ppUVar18[-1];
                ppUVar18[-2] = ppUVar18[-2];
                ppUVar18[-3] = ppUVar18[-3];
                ppUVar18[-4] = ppUVar18[-4];
                ppUVar18[-5] = ppUVar18[-5];
                ppUVar18[-6] = unaff_r11;
                ppUVar18[-7] = unaff_r10;
                ppUVar18[-8] = pUVar4;
                ppUVar18[-0xb] = pUVar5;
                pUVar13 = (UIPopupList *)0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar6 = func_0x00e8e7f8(0x4a,pUVar5,parameter,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar6;
                  uVar6 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar6;
                  cRam0141c32c = '\x01';
                }
                puVar1 = PTR_DAT_0127c834;
                if (parameter == (UIPopupList *)0x0) {
                  iVar7 = *(int *)PTR_DAT_0127cd84;
                  ppUVar18[-1] = ppUVar18[-1];
                  ppUVar18[-2] = ppUVar18[-2];
                  ppUVar18[-3] = ppUVar18[-4];
                  ppUVar18[-4] = ppUVar18[-5];
                  if (cRam0142463c == '\0') {
                    uVar6 = func_0x00e8f1d0(0x7c5,iVar7,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                    cRam0142463c = '\x01';
                  }
                  if (iVar7 == 0) {
                    uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(ppUVar18 + -6,3,iVar7);
                    uVar6 = (*ppUVar18[-5]->klass)(ppUVar18[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  (*pcRam014249d8)(2,uVar6,0);
                  return;
                }
                iVar7 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar1;
                }
                if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(ppUVar18 + -10,0x14);
                iVar7 = (*ppUVar18[-9]->klass)(ppUVar18[-10]);
                if (iVar7 < 1) {
                  return;
                }
                pUVar13 = (UIPopupList *)0x0;
                goto LAB_00058abe;
              }
            }
            pUVar13 = (UIPopupList *)func_0x00e899f0();
            ppUVar18[-6] = (UIPopupList *)0x3f093;
            ppUVar18[-7] = (UIPopupList *)(ppUVar18 + -2);
            ppUVar18[-8] = pUVar5;
            ppUVar19 = ppUVar18 + -9;
            *ppUVar19 = pUVar15;
            ppUVar20 = ppUVar18 + -10;
            *ppUVar20 = parameter;
            if (cRam0141bfe0 == '\0') {
              uVar6 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar6;
            }
            puVar1 = PTR_DAT_0127c7a0;
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,
                               (UnityEngine_Object *)
                               **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) {
              pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0);
              ppUVar18[-6] = ppUVar18[-6];
              ppUVar18[-7] = ppUVar18[-7];
              ppUVar18[-8] = *ppUVar19;
              ppUVar18[-9] = *ppUVar20;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01424a64)(pUVar9,0);
              return;
            }
            **(undefined4 **)(*(int *)puVar1 + 0x50) = pUVar13;
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar13,(void *)0x0);
            UnityEngine.Object::DontDestroyOnLoad
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
            pSVar8 = UnityEngine.PlayerPrefs::GetString
                               ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                (System_String *)pUVar13->atlas,(void *)0x0);
            Localization::set_currentLanguage((Localization *)pUVar13,pSVar8,method_07);
            pUVar5 = pUVar13->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar5,(void *)0x0);
            if ((!bVar2) || (pUVar10 = pUVar13->font, pUVar10 == (UIFont *)0x0)) {
              return;
            }
            if ((int)(pUVar10->m_UnityRuntimeReferenceData).cachedPtr < 1) {
              return;
            }
            if ((UnityEngine_Object *)pUVar10->mMat == (UnityEngine_Object *)0x0) {
              uVar6 = func_0x00e899f0();
              ppUVar18[-0xb] = (UIPopupList *)(Localization::OnEnable + 1);
              ppUVar18[-0xc] = (UIPopupList *)(ppUVar18 + -7);
              ppUVar18[-0xd] = pUVar5;
              ppUVar18[-0xe] = pUVar13;
              if (cRam0141bfe4 == '\x01') {
                iVar7 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar7 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar7;
                cRam0141bfe4 = '\x01';
              }
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar7 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar6;
                return;
              }
              return;
            }
            pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10->mMat,(void *)0x0);
            uVar21 = CONCAT44(pSVar8,pUVar13);
            pUVar12 = *ppUVar20;
            pUVar13 = *ppUVar19;
            pUVar15 = ppUVar18[-8];
            pUVar17 = ppUVar18[-7];
            pUVar5 = ppUVar18[-6];
            ppUVar18 = ppUVar18 + -5;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (pUVar5->eventReceiver,pUVar5->functionName,pUVar5->mSelectedItem,1,(void *)0x0);
      }
    }
    **(undefined4 **)(*(int *)pUVar15 + 0x50) = 0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      pUVar5->mSelectedItem = (void *)0x0;
    }
  }
  return;
LAB_00058abe:
  iVar16 = *(int *)puVar1;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar1;
  }
  if (**(int **)(iVar16 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(ppUVar18 + -10,0x1f);
  x_00 = (UnityEngine_Object *)(*ppUVar18[-9]->klass)(ppUVar18[-10],pUVar13);
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x_00 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_02 = (UIWidget *)func_0x00e899f0();
      ppUVar18[-0xd] = (UIPopupList *)0x58b47;
      ppUVar18[-0xe] = (UIPopupList *)(ppUVar18 + -2);
      ppUVar18[-0xf] = pUVar13;
      *(undefined1 *)&__this_02[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_02[1].mMat = (UnityEngine_Material *)0x4;
      __this_02[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(ppUVar18 + -0x12,(void *)0x0);
      pUVar5 = ppUVar18[-0xffffffff00000012];
      pUVar13 = ppUVar18[-0xffffffff00000011];
      __this_02[1].mVisibleFlag = (int)ppUVar18[-0x10];
      __this_02[1].mDiffScale.y = (float)pUVar5;
      __this_02[1].mDiffScale.z = (float)pUVar13;
      UIWidget::_ctor(__this_02,(void *)0x0);
      return;
    }
    ppUVar18[-0xc] = (UIPopupList *)0x0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)x_00,(System_String *)ppUVar18[-0xb],parameter,1,
               ppUVar18[-0xc]);
  }
  pUVar13 = (UIPopupList *)((int)&pUVar13->klass + 1);
  if (iVar7 <= (int)pUVar13) {
    return;
  }
  goto LAB_00058abe;
}
