// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPopupList__set_selection (UIPopupList_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x29464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::set_selection(UIPopupList *__this,System_String *value,void *method)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Localization *pLVar6;
  UIPopupList *parameter;
  int iVar7;
  System_Type *systemTypeInstance;
  UIPopupList *pUVar8;
  UIButtonColor *__this_00;
  ByteReader *__this_01;
  UnityEngine_GameObject *pUVar9;
  UIFont *pUVar10;
  int iVar11;
  UnityEngine_Object *x;
  UIWidget *__this_02;
  void *method_00;
  UIAtlas *b;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UIPopupList *pUVar12;
  UIPopupList *pUVar13;
  UIPopupList *pUVar14;
  System_String *pSVar15;
  UILabel *pUVar16;
  UIPopupList *pUVar17;
  void *pvVar18;
  UIPopupList *unaff_r10;
  UIPopupList *unaff_r11;
  UnityEngine_GameObject **ppUVar19;
  UIPanel *pUVar20;
  UnityEngine_Color *pUVar22;
  float *pfVar21;
  undefined8 uVar23;
  UIPopupList aUStackY_4ca0 [128];
  UIPopupList *pUStackY_2c;
  UIPopupList *pUStackY_28;
  UIPanel *pUStackY_24;
  
  if (cRam0141bf04 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar5;
  }
  pUVar13 = (UIPopupList *)PTR_DAT_0127c380;
  pSVar15 = __this->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar4 = System.String::op_Inequality((void *)0x0,pSVar15,value,(void *)0x0);
  if (bVar4) {
    __this->mSelectedItem = value;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar4) {
      pUVar16 = __this->textLabel;
      if ((void *)(uint)__this->isLocalized != (void *)0x0) {
        value = Localization::Localize((void *)(uint)__this->isLocalized,value,method_03);
      }
      pUVar14 = (UIPopupList *)0x0;
      if (pUVar16 == (UILabel *)0x0) goto LAB_0002d5b2;
      UILabel::set_text(pUVar16,value,(void *)0x0);
    }
    pUVar14 = (UIPopupList *)PTR_DAT_0127c830;
    **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = __this;
    if (__this->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (__this->onSelectionChange,__this->mSelectedItem,(void *)0x0);
    }
    unaff_r10 = (UIPopupList *)0x0;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      value = __this->functionName;
      if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar4 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
      if ((!bVar4) &&
         (bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar4)) {
        if (__this->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
          uVar23 = func_0x00e899f0();
          pUVar17 = (UIPopupList *)((ulonglong)uVar23 >> 0x20);
          pUStackY_24 = (UIPanel *)0x2d5b7;
          pUVar8 = (UIPopupList *)&pUStackY_28;
          ppUVar19 = (UnityEngine_GameObject **)&pUStackY_2c;
          pUStackY_2c = __this;
          pUStackY_28 = (UIPopupList *)((int)register0x00000054 + -8);
          pLVar6 = Localization::get_instance((void *)uVar23,pUVar17);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pLVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          pLVar6 = Localization::get_instance((void *)0x1,method_00);
          uVar23 = CONCAT44(pUVar17,pLVar6);
          if (pLVar6 == (Localization *)0x0) {
            pUVar20 = (UIPanel *)0x2d5eb;
            uVar23 = func_0x00e899f0();
          }
          else {
            ppUVar19 = &aUStackY_4ca0[0x80].mChild;
            pUVar17 = pUStackY_2c;
            pUVar8 = pUStackY_28;
            pUVar20 = pUStackY_24;
          }
          do {
            b = (UIAtlas *)((ulonglong)uVar23 >> 0x20);
            parameter = (UIPopupList *)uVar23;
            ppUVar19[-1] = (UnityEngine_GameObject *)pUVar20;
            ppUVar19[-2] = (UnityEngine_GameObject *)pUVar8;
            ppUVar19[-3] = (UnityEngine_GameObject *)pUVar14;
            ppUVar19[-4] = (UnityEngine_GameObject *)value;
            ppUVar19[-5] = (UnityEngine_GameObject *)pUVar17;
            ppUVar19[-6] = (UnityEngine_GameObject *)unaff_r11;
            ppUVar19[-7] = (UnityEngine_GameObject *)unaff_r10;
            ppUVar19[-8] = (UnityEngine_GameObject *)pUVar13;
            pUVar13 = (UIPopupList *)0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar5 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar5;
              uVar5 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar5;
              uVar5 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar5;
            }
            puVar3 = PTR_DAT_0127c380;
            pUVar14 = parameter->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)pUVar14,(System_String *)b,(void *)0x0);
            if (!bVar4) {
              return;
            }
            parameter->atlas = b;
            iVar7 = *(int *)puVar3;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)b,(void *)0x0);
            if (bVar4) {
LAB_0002d7f4:
              if (parameter->textLabel != (UILabel *)0x0) {
                func_0x00e97d5c((UnityEngine_Color *)(ppUVar19 + -10),0x1f);
                (*((UIPopupList *)ppUVar19[-9])->klass)
                          ((UIPopupList *)((UnityEngine_Color *)(ppUVar19 + -10))->r);
                UnityEngine.PlayerPrefs::DeleteKey
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                return;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              __this_00 = (UIButtonColor *)func_0x00e899f0();
              ppUVar19[-0xc] = (UnityEngine_GameObject *)(UIButton::_ctor + 1);
              ppUVar19[-0xd] = (UnityEngine_GameObject *)(ppUVar19 + -2);
              ((UnityEngine_Color *)(ppUVar19 + -0xe))->r = (float)pUVar14;
              ppUVar19[-0xf] = (UnityEngine_GameObject *)pUVar13;
              UnityEngine.Color::get_grey(ppUVar19 + -0x13,(void *)0x0);
              uVar23 = *(undefined8 *)(ppUVar19 + -0x11);
              *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(ppUVar19 + -0x13);
              *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                   uVar23;
              UIButtonColor::_ctor(__this_00,method_01);
              return;
            }
            pUVar14 = (UIPopupList *)parameter->font;
            ppUVar19[-0xb] = (UnityEngine_GameObject *)b;
            if ((pUVar14 != (UIPopupList *)0x0) &&
               (pUVar13 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr, 0 < (int)pUVar13)) {
              pvVar18 = (void *)0x0;
              while( true ) {
                if (pUVar14 == (UIPopupList *)0x0) goto LAB_0002d828;
                if ((pUVar14->m_UnityRuntimeReferenceData).cachedPtr <= pvVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar17 = (UIPopupList *)(&pUVar14->atlas)[(int)pvVar18];
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar17,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar4) {
                  if (pUVar17 == (UIPopupList *)0x0) goto LAB_0002d82c;
                  pUVar14 = (UIPopupList *)
                            UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0);
                  iVar7 = *(int *)puVar3;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Equality
                                    ((void *)0x0,(System_String *)pUVar14,
                                     (System_String *)ppUVar19[-0xb],(void *)0x0);
                  if (bVar4) goto LAB_0002d7e2;
                }
                pvVar18 = (void *)((int)pvVar18 + 1);
                if ((int)pUVar13 <= (int)pvVar18) break;
                pUVar14 = (UIPopupList *)parameter->font;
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
            pUVar8 = (UIPopupList *)
                     UnityEngine.Resources::Load
                               ((void *)0x0,(System_String *)ppUVar19[-0xb],systemTypeInstance,
                                (void *)0x0);
            pUVar17 = (UIPopupList *)0x0;
            if (pUVar8 != (UIPopupList *)0x0) {
              pUVar14 = (UIPopupList *)(uint)*(byte *)((int)pUVar8->klass + 0xa8);
              pUVar12 = (UIPopupList *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              pUVar17 = (UIPopupList *)0x0;
              if ((pUVar12 <= pUVar14) &&
                 (*(int *)(*(int *)((int)pUVar8->klass + 0x58) + (int)pUVar12 * 4 + -4) ==
                  *(int *)PTR_DAT_0127c7f4)) {
                pUVar17 = pUVar8;
              }
            }
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar4) goto LAB_0002d7f4;
LAB_0002d7e2:
            pUVar13 = (UIPopupList *)ppUVar19[-8];
            unaff_r10 = (UIPopupList *)ppUVar19[-7];
            unaff_r11 = (UIPopupList *)ppUVar19[-6];
            ppUVar19[-1] = (UnityEngine_GameObject *)ppUVar19[-1];
            ppUVar19[-2] = (UnityEngine_GameObject *)ppUVar19[-2];
            ppUVar19[-3] = (UnityEngine_GameObject *)ppUVar19[-3];
            ppUVar19[-4] = (UnityEngine_GameObject *)ppUVar19[-4];
            ppUVar19[-5] = (UnityEngine_GameObject *)ppUVar19[-5];
            pUVar14 = (UIPopupList *)0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar5 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar5;
              uVar5 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar5;
              uVar5 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar5;
              uVar5 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar5;
              cRam0141bfec = '\x01';
            }
            if (pUVar17 != (UIPopupList *)0x0) {
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0);
              parameter->backgroundSprite = pSVar15;
              UnityEngine.PlayerPrefs::SetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar15,(void *)0x0);
              __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar17,method_04);
              pUVar14 = (UIPopupList *)0x0;
              if (__this_01 != (ByteReader *)0x0) {
                pUVar16 = ByteReader::ReadDictionary(__this_01,method_02);
                parameter->textLabel = pUVar16;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar14 = *(UIPopupList **)PTR_DAT_0127c920;
                ppUVar19[-1] = (UnityEngine_GameObject *)ppUVar19[-1];
                ppUVar19[-2] = (UnityEngine_GameObject *)ppUVar19[-2];
                ppUVar19[-3] = (UnityEngine_GameObject *)ppUVar19[-3];
                ppUVar19[-4] = (UnityEngine_GameObject *)ppUVar19[-4];
                ppUVar19[-5] = (UnityEngine_GameObject *)ppUVar19[-5];
                ppUVar19[-6] = (UnityEngine_GameObject *)unaff_r11;
                ppUVar19[-7] = (UnityEngine_GameObject *)unaff_r10;
                ppUVar19[-8] = (UnityEngine_GameObject *)pUVar13;
                ppUVar19[-0xb] = (UnityEngine_GameObject *)pUVar14;
                pUVar13 = (UIPopupList *)0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar5 = func_0x00e8e7f8(0x4a,pUVar14,parameter,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar5;
                  uVar5 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
                  cRam0141c32c = '\x01';
                }
                puVar3 = PTR_DAT_0127c834;
                if (parameter == (UIPopupList *)0x0) {
                  iVar7 = *(int *)PTR_DAT_0127cd84;
                  ppUVar19[-1] = (UnityEngine_GameObject *)ppUVar19[-1];
                  ppUVar19[-2] = (UnityEngine_GameObject *)ppUVar19[-2];
                  ppUVar19[-3] = (UnityEngine_GameObject *)ppUVar19[-4];
                  ppUVar19[-4] = (UnityEngine_GameObject *)ppUVar19[-5];
                  if (cRam0142463c == '\0') {
                    uVar5 = func_0x00e8f1d0(0x7c5,iVar7,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
                    cRam0142463c = '\x01';
                  }
                  if (iVar7 == 0) {
                    uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(ppUVar19 + -6,3,iVar7);
                    uVar5 = (*((UIPopupList *)ppUVar19[-5])->klass)(ppUVar19[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  (*pcRam014249d8)(2,uVar5,0);
                  return;
                }
                iVar7 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar3;
                }
                if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c((UnityEngine_Color *)(ppUVar19 + -10),0x14);
                iVar7 = (*((UIPopupList *)ppUVar19[-9])->klass)
                                  ((UIPopupList *)((UnityEngine_Color *)(ppUVar19 + -10))->r);
                if (iVar7 < 1) {
                  return;
                }
                pUVar13 = (UIPopupList *)0x0;
                goto LAB_00058abe;
              }
            }
            pUVar8 = (UIPopupList *)func_0x00e899f0();
            ppUVar19[-6] = (UnityEngine_GameObject *)0x3f093;
            ppUVar19[-7] = (UnityEngine_GameObject *)(ppUVar19 + -2);
            ppUVar19[-8] = (UnityEngine_GameObject *)pUVar14;
            pfVar21 = (float *)(ppUVar19 + -9);
            *pfVar21 = (float)pUVar17;
            pUVar22 = (UnityEngine_Color *)(ppUVar19 + -10);
            pUVar22->r = (float)parameter;
            if (cRam0141bfe0 == '\0') {
              uVar5 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar5;
            }
            puVar3 = PTR_DAT_0127c7a0;
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,
                               (UnityEngine_Object *)
                               **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar4) {
              pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar8,(void *)0x0);
              pUVar13 = (UIPopupList *)pUVar22->r;
              ppUVar19[-6] = (UnityEngine_GameObject *)ppUVar19[-6];
              ppUVar19[-7] = (UnityEngine_GameObject *)ppUVar19[-7];
              ppUVar19[-8] = (UnityEngine_GameObject *)*pfVar21;
              ppUVar19[-9] = (UnityEngine_GameObject *)pUVar13;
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
            **(undefined4 **)(*(int *)puVar3 + 0x50) = pUVar8;
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar8,(void *)0x0);
            UnityEngine.Object::DontDestroyOnLoad
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
            pSVar15 = UnityEngine.PlayerPrefs::GetString
                                ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                 (System_String *)pUVar8->atlas,(void *)0x0);
            Localization::set_currentLanguage((Localization *)pUVar8,pSVar15,method_05);
            pUVar14 = pUVar8->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar14,(void *)0x0);
            if ((!bVar4) || (pUVar10 = pUVar8->font, pUVar10 == (UIFont *)0x0)) {
              return;
            }
            if ((int)(pUVar10->m_UnityRuntimeReferenceData).cachedPtr < 1) {
              return;
            }
            if ((UnityEngine_Object *)pUVar10->mMat == (UnityEngine_Object *)0x0) {
              uVar5 = func_0x00e899f0();
              ppUVar19[-0xb] = (UnityEngine_GameObject *)(Localization::OnEnable + 1);
              ppUVar19[-0xc] = (UnityEngine_GameObject *)(ppUVar19 + -7);
              ppUVar19[-0xd] = (UnityEngine_GameObject *)pUVar14;
              ((UnityEngine_Color *)(ppUVar19 + -0xe))->r = (float)pUVar8;
              if (cRam0141bfe4 == '\x01') {
                iVar7 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar7 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar7;
                cRam0141bfe4 = '\x01';
              }
              bVar4 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar7 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar4) {
                **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar5;
                return;
              }
              return;
            }
            pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10->mMat,(void *)0x0);
            uVar23 = CONCAT44(pSVar15,pUVar8);
            pUVar17 = (UIPopupList *)pUVar22->r;
            value = (System_String *)*pfVar21;
            pUVar14 = (UIPopupList *)ppUVar19[-8];
            pUVar8 = (UIPopupList *)ppUVar19[-7];
            pUVar20 = (UIPanel *)ppUVar19[-6];
            ppUVar19 = ppUVar19 + -5;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (__this->eventReceiver,__this->functionName,__this->mSelectedItem,1,(void *)0x0);
      }
    }
    **(undefined4 **)(*(int *)pUVar14 + 0x50) = 0;
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar4) {
      __this->mSelectedItem = (void *)0x0;
    }
  }
  return;
LAB_00058abe:
  iVar11 = *(int *)puVar3;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar3;
  }
  if (**(int **)(iVar11 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((UnityEngine_Color *)(ppUVar19 + -10),0x1f);
  x = (UnityEngine_Object *)
      (*((UIPopupList *)ppUVar19[-9])->klass)
                ((UIPopupList *)((UnityEngine_Color *)(ppUVar19 + -10))->r,pUVar13);
  bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (x == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_02 = (UIWidget *)func_0x00e899f0();
      ppUVar19[-0xd] = (UnityEngine_GameObject *)0x58b47;
      ((UnityEngine_Color *)(ppUVar19 + -0xe))->r = (float)(ppUVar19 + -2);
      ppUVar19[-0xf] = (UnityEngine_GameObject *)pUVar13;
      *(undefined1 *)&__this_02[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_02[1].mMat = (UnityEngine_Material *)0x4;
      __this_02[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one((UnityEngine_Color *)(ppUVar19 + -0x12),(void *)0x0);
      fVar1 = ((UnityEngine_Color *)(ppUVar19 + -0x12))->r;
      fVar2 = ((UnityEngine_Color *)(ppUVar19 + -0x12))->g;
      __this_02[1].mVisibleFlag = (int)ppUVar19[-0x10];
      __this_02[1].mDiffScale.y = fVar1;
      __this_02[1].mDiffScale.z = fVar2;
      UIWidget::_ctor(__this_02,(void *)0x0);
      return;
    }
    ppUVar19[-0xc] = (UnityEngine_GameObject *)0x0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)x,(System_String *)ppUVar19[-0xb],parameter,1,ppUVar19[-0xc]
              );
  }
  pUVar13 = (UIPopupList *)((int)&pUVar13->klass + 1);
  if (iVar7 <= (int)pUVar13) {
    return;
  }
  goto LAB_00058abe;
}



// void UIPopupList___ctor (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::_ctor(UIPopupList *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Color __this_00;
  float y;
  float r;
  float g;
  float b;
  float a;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141bf00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55);
    *(undefined4 *)PTR_DAT_0127c788 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007c);
    *(undefined4 *)PTR_DAT_0127c770 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007d);
    *(undefined4 *)PTR_DAT_0127c774 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7c);
    method = PTR_DAT_0127c8f0;
    *(undefined4 *)PTR_DAT_0127c8f0 = uVar3;
    cRam0141bf00 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c784,method);
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c770);
  __this->items = pvVar4;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  UnityEngine.Vector3::_ctor(auVar5._0_12_,auVar5._12_4_,y,&uStack_24);
  UnityEngine.Vector2::op_Implicit(&fStack_2c,auVar5._0_12_,(void *)0x0);
  (__this->padding).x = fStack_2c;
  (__this->padding).y = fStack_28;
  __this->textScale = 1.0;
  UnityEngine.Color::get_white(&fStack_3c,(void *)0x0);
  (__this->textColor).r = fStack_3c;
  (__this->textColor).g = fStack_38;
  (__this->textColor).b = fStack_34;
  (__this->textColor).a = fStack_30;
  __this_00 = UnityEngine.Color::get_white(&uStack_4c,(void *)0x0);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__this->backgroundColor).r = (float)(undefined4)uStack_4c;
  (__this->backgroundColor).g = (float)uStack_4c._4_4_;
  (__this->backgroundColor).b = (float)(undefined4)uStack_44;
  (__this->backgroundColor).a = (float)uStack_44._4_4_;
  fStack_5c = 0.0;
  UnityEngine.Color::_ctor(__this_00,r,g,b,a,&fStack_5c);
  (__this->highlightColor).r = fStack_5c;
  (__this->highlightColor).g = fStack_58;
  (__this->highlightColor).b = fStack_54;
  (__this->highlightColor).a = fStack_50;
  puVar2 = PTR_DAT_0127c8f0;
  __this->isAnimated = true;
  puVar1 = PTR_DAT_0127c788;
  __this->functionName = *(void **)puVar2;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c774);
  __this->mLabelList = pvVar4;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// bool UIPopupList__get_isOpen (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPopupList::get_isOpen(UIPopupList *__this,void *method)

{
  byte bVar1;
  UnityEngine_GameObject *pUVar2;
  
  pUVar2 = __this->mChild;
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar2,0,0);
  }
  bVar1 = (*pcRam01424a58)(pUVar2,0);
  return (bool)(bVar1 ^ 1);
}



// System_String_o* UIPopupList__get_selection (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIPopupList::get_selection(UIPopupList *__this,void *method)

{
  return __this->mSelectedItem;
}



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



// void UIPopupList__Start (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Start(UIPopupList *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Localization *pLVar3;
  UIPopupList *parameter;
  System_Type *systemTypeInstance;
  UIPopupList *pUVar4;
  UIButtonColor *__this_00;
  undefined4 uVar5;
  int iVar6;
  System_String *pSVar7;
  ByteReader *__this_01;
  UnityEngine_GameObject *pUVar8;
  UIFont *pUVar9;
  UnityEngine_Object *x;
  UIWidget *__this_02;
  void *method_00;
  UIAtlas *b;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  UIPopupList *pUVar10;
  UIPopupList *pUVar11;
  UIPopupList *pUVar12;
  UILabel *pUVar13;
  UIPopupList *pUVar14;
  int iVar15;
  System_String *a;
  void *pvVar16;
  UIPopupList *unaff_r10;
  UIPopupList *unaff_r11;
  UIPopupList *pUVar17;
  UIPopupList **ppUVar18;
  UIPopupList **ppUVar20;
  UIPopupList **ppUVar19;
  undefined8 uVar21;
  UIPopupList *pUStackY_2c;
  UIPopupList *pUStackY_28;
  undefined4 uStackY_24;
  void *in_stack_ffffffe4;
  UIAtlas *in_stack_ffffffe8;
  
  if (cRam0141bf10 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar12 = __this->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar12,(void *)0x0);
  if (bVar2) {
    if (__this->items != (void *)0x0) {
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x14);
      iVar6 = (*in_stack_ffffffe8->klass)(in_stack_ffffffe4);
      if (iVar6 < 1) {
        return;
      }
      if (__this->items != (void *)0x0) {
        func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
        pSVar7 = (System_String *)(*in_stack_ffffffe8->klass)(in_stack_ffffffe4,0);
        set_selection(__this,pSVar7,method_04);
        return;
      }
    }
    uVar21 = func_0x00e899f0();
    pLVar3 = (Localization *)((ulonglong)uVar21 >> 0x20);
    iVar6 = (int)uVar21;
    pUStackY_28 = (void *)0x0;
    if (*(char *)(iVar6 + 0x69) != '\0') {
      pUStackY_2c = pUVar12;
      uStackY_24 = (void *)((int)register0x00000054 + -8);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      if (pLVar3 != (Localization *)0x0) {
        iVar15 = *(int *)(iVar6 + 0x18);
        pSVar7 = Localization::Get(pLVar3,*(System_String **)(iVar6 + 0x78),method_05);
        if (iVar15 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar6 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar6 = func_0x00e8e7f8(1,pSVar7,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar6;
          }
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
          puVar1 = PTR_DAT_0127c380;
          a = *(System_String **)(iVar15 + 0x74);
          iVar6 = *(int *)PTR_DAT_0127c380;
          if (bVar2) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
            if (!bVar2) {
              iVar6 = *(int *)puVar1;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar1;
              }
              *(undefined4 *)(iVar15 + 0x74) = **(undefined4 **)(iVar6 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar7,(void *)0x0);
            if (!bVar2) {
              return;
            }
            *(System_String **)(iVar15 + 0x74) = pSVar7;
          }
          *(undefined1 *)(iVar15 + 0x38) = 1;
          *(undefined1 *)(iVar15 + 0xb1) = 1;
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
  pUVar12 = __this->mSelectedItem;
  __this->mSelectedItem = (void *)0x0;
  if (cRam0141bf04 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar5;
  }
  pUVar11 = (UIPopupList *)PTR_DAT_0127c380;
  pSVar7 = __this->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Inequality((void *)0x0,pSVar7,(System_String *)pUVar12,(void *)0x0);
  if (bVar2) {
    __this->mSelectedItem = pUVar12;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      pUVar13 = __this->textLabel;
      if ((void *)(uint)__this->isLocalized != (void *)0x0) {
        pUVar12 = (UIPopupList *)
                  Localization::Localize
                            ((void *)(uint)__this->isLocalized,(System_String *)pUVar12,method_03);
      }
      pUVar14 = (UIPopupList *)0x0;
      if (pUVar13 == (UILabel *)0x0) goto LAB_0002d5b2;
      UILabel::set_text(pUVar13,(System_String *)pUVar12,(void *)0x0);
    }
    pUVar14 = (UIPopupList *)PTR_DAT_0127c830;
    **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = __this;
    if (__this->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (__this->onSelectionChange,__this->mSelectedItem,(void *)0x0);
    }
    unaff_r10 = (UIPopupList *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pUVar12 = __this->functionName;
      if (((*(byte *)(*(int *)pUVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar11 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar12,(void *)0x0);
      if ((!bVar2) &&
         (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
        if (__this->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
          uVar21 = func_0x00e899f0();
          pUVar4 = (UIPopupList *)((ulonglong)uVar21 >> 0x20);
          uStackY_24 = (UIPopupList *)0x2d5b7;
          pUVar10 = (UIPopupList *)&pUStackY_28;
          ppUVar18 = &pUStackY_2c;
          pUStackY_2c = __this;
          pUStackY_28 = (UIPopupList *)((int)register0x00000054 + -8);
          pLVar3 = Localization::get_instance((void *)uVar21,pUVar4);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return;
          }
          pLVar3 = Localization::get_instance((void *)0x1,method_00);
          uVar21 = CONCAT44(pUVar4,pLVar3);
          if (pLVar3 == (Localization *)0x0) {
            pUVar17 = (UIPopupList *)0x2d5eb;
            uVar21 = func_0x00e899f0();
          }
          else {
            ppUVar18 = (UIPopupList **)((int)register0x00000054 + -0x20);
            pUVar4 = pUStackY_2c;
            pUVar10 = pUStackY_28;
            pUVar17 = uStackY_24;
          }
          do {
            b = (UIAtlas *)((ulonglong)uVar21 >> 0x20);
            parameter = (UIPopupList *)uVar21;
            ppUVar18[-1] = pUVar17;
            ppUVar18[-2] = pUVar10;
            ppUVar18[-3] = pUVar14;
            ppUVar18[-4] = pUVar12;
            ppUVar18[-5] = pUVar4;
            ppUVar18[-6] = unaff_r11;
            ppUVar18[-7] = unaff_r10;
            ppUVar18[-8] = pUVar11;
            pUVar12 = (UIPopupList *)0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar5 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar5;
              uVar5 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar5;
              uVar5 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar5;
            }
            puVar1 = PTR_DAT_0127c380;
            pUVar11 = parameter->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)pUVar11,(System_String *)b,(void *)0x0);
            if (!bVar2) {
              return;
            }
            parameter->atlas = b;
            iVar6 = *(int *)puVar1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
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
              ppUVar18[-0xe] = pUVar11;
              ppUVar18[-0xf] = pUVar12;
              UnityEngine.Color::get_grey(ppUVar18 + -0x13,(void *)0x0);
              uVar21 = *(undefined8 *)(ppUVar18 + -0x11);
              *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(ppUVar18 + -0x13);
              *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                   uVar21;
              UIButtonColor::_ctor(__this_00,method_01);
              return;
            }
            pUVar11 = (UIPopupList *)parameter->font;
            ppUVar18[-0xb] = (UIPopupList *)b;
            if ((pUVar11 != (UIPopupList *)0x0) &&
               (pUVar12 = (pUVar11->m_UnityRuntimeReferenceData).cachedPtr, 0 < (int)pUVar12)) {
              pvVar16 = (void *)0x0;
              while( true ) {
                if (pUVar11 == (UIPopupList *)0x0) goto LAB_0002d828;
                if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr <= pvVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar14 = (UIPopupList *)(&pUVar11->atlas)[(int)pvVar16];
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar14,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  if (pUVar14 == (UIPopupList *)0x0) goto LAB_0002d82c;
                  pUVar11 = (UIPopupList *)
                            UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
                  iVar6 = *(int *)puVar1;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::op_Equality
                                    ((void *)0x0,(System_String *)pUVar11,
                                     (System_String *)ppUVar18[-0xb],(void *)0x0);
                  if (bVar2) goto LAB_0002d7e2;
                }
                pvVar16 = (void *)((int)pvVar16 + 1);
                if ((int)pUVar12 <= (int)pvVar16) break;
                pUVar11 = (UIPopupList *)parameter->font;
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
            pUVar14 = (UIPopupList *)0x0;
            if (pUVar4 != (UIPopupList *)0x0) {
              pUVar11 = (UIPopupList *)(uint)*(byte *)((int)pUVar4->klass + 0xa8);
              pUVar10 = (UIPopupList *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              pUVar14 = (UIPopupList *)0x0;
              if ((pUVar10 <= pUVar11) &&
                 (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (int)pUVar10 * 4 + -4) ==
                  *(int *)PTR_DAT_0127c7f4)) {
                pUVar14 = pUVar4;
              }
            }
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
            pUVar11 = ppUVar18[-8];
            unaff_r10 = ppUVar18[-7];
            unaff_r11 = ppUVar18[-6];
            ppUVar18[-1] = ppUVar18[-1];
            ppUVar18[-2] = ppUVar18[-2];
            ppUVar18[-3] = ppUVar18[-3];
            ppUVar18[-4] = ppUVar18[-4];
            ppUVar18[-5] = ppUVar18[-5];
            pUVar12 = (UIPopupList *)0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar5 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar5;
              uVar5 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar5;
              uVar5 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar5;
              uVar5 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar5;
              cRam0141bfec = '\x01';
            }
            if (pUVar14 != (UIPopupList *)0x0) {
              pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
              parameter->backgroundSprite = pSVar7;
              UnityEngine.PlayerPrefs::SetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar7,(void *)0x0);
              __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar14,method_06);
              pUVar12 = (UIPopupList *)0x0;
              if (__this_01 != (ByteReader *)0x0) {
                pUVar13 = ByteReader::ReadDictionary(__this_01,method_02);
                parameter->textLabel = pUVar13;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar12 = *(UIPopupList **)PTR_DAT_0127c920;
                ppUVar18[-1] = ppUVar18[-1];
                ppUVar18[-2] = ppUVar18[-2];
                ppUVar18[-3] = ppUVar18[-3];
                ppUVar18[-4] = ppUVar18[-4];
                ppUVar18[-5] = ppUVar18[-5];
                ppUVar18[-6] = unaff_r11;
                ppUVar18[-7] = unaff_r10;
                ppUVar18[-8] = pUVar11;
                ppUVar18[-0xb] = pUVar12;
                pUVar11 = (UIPopupList *)0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar5 = func_0x00e8e7f8(0x4a,pUVar12,parameter,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar5;
                  uVar5 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
                  cRam0141c32c = '\x01';
                }
                puVar1 = PTR_DAT_0127c834;
                if (parameter == (UIPopupList *)0x0) {
                  iVar6 = *(int *)PTR_DAT_0127cd84;
                  ppUVar18[-1] = ppUVar18[-1];
                  ppUVar18[-2] = ppUVar18[-2];
                  ppUVar18[-3] = ppUVar18[-4];
                  ppUVar18[-4] = ppUVar18[-5];
                  if (cRam0142463c == '\0') {
                    uVar5 = func_0x00e8f1d0(0x7c5,iVar6,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
                    cRam0142463c = '\x01';
                  }
                  if (iVar6 == 0) {
                    uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(ppUVar18 + -6,3,iVar6);
                    uVar5 = (*ppUVar18[-5]->klass)(ppUVar18[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  (*pcRam014249d8)(2,uVar5,0);
                  return;
                }
                iVar6 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar1;
                }
                if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(ppUVar18 + -10,0x14);
                iVar6 = (*ppUVar18[-9]->klass)(ppUVar18[-10]);
                if (iVar6 < 1) {
                  return;
                }
                pUVar11 = (UIPopupList *)0x0;
                goto LAB_00058abe;
              }
            }
            pUVar4 = (UIPopupList *)func_0x00e899f0();
            ppUVar18[-6] = (UIPopupList *)0x3f093;
            ppUVar18[-7] = (UIPopupList *)(ppUVar18 + -2);
            ppUVar18[-8] = pUVar12;
            ppUVar19 = ppUVar18 + -9;
            *ppUVar19 = pUVar14;
            ppUVar20 = ppUVar18 + -10;
            *ppUVar20 = parameter;
            if (cRam0141bfe0 == '\0') {
              uVar5 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar5;
            }
            puVar1 = PTR_DAT_0127c7a0;
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,
                               (UnityEngine_Object *)
                               **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) {
              pUVar8 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar4,(void *)0x0);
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
              (*pcRam01424a64)(pUVar8,0);
              return;
            }
            **(undefined4 **)(*(int *)puVar1 + 0x50) = pUVar4;
            pUVar8 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar4,(void *)0x0);
            UnityEngine.Object::DontDestroyOnLoad
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
            pSVar7 = UnityEngine.PlayerPrefs::GetString
                               ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                (System_String *)pUVar4->atlas,(void *)0x0);
            Localization::set_currentLanguage((Localization *)pUVar4,pSVar7,method_07);
            pUVar12 = pUVar4->backgroundSprite;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)pUVar12,(void *)0x0);
            if ((!bVar2) || (pUVar9 = pUVar4->font, pUVar9 == (UIFont *)0x0)) {
              return;
            }
            if ((int)(pUVar9->m_UnityRuntimeReferenceData).cachedPtr < 1) {
              return;
            }
            if ((UnityEngine_Object *)pUVar9->mMat == (UnityEngine_Object *)0x0) {
              uVar5 = func_0x00e899f0();
              ppUVar18[-0xb] = (UIPopupList *)(Localization::OnEnable + 1);
              ppUVar18[-0xc] = (UIPopupList *)(ppUVar18 + -7);
              ppUVar18[-0xd] = pUVar12;
              ppUVar18[-0xe] = pUVar4;
              if (cRam0141bfe4 == '\x01') {
                iVar6 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar6 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar6;
                cRam0141bfe4 = '\x01';
              }
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar5;
                return;
              }
              return;
            }
            pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9->mMat,(void *)0x0);
            uVar21 = CONCAT44(pSVar7,pUVar4);
            pUVar4 = *ppUVar20;
            pUVar12 = *ppUVar19;
            pUVar14 = ppUVar18[-8];
            pUVar10 = ppUVar18[-7];
            pUVar17 = ppUVar18[-6];
            ppUVar18 = ppUVar18 + -5;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (__this->eventReceiver,__this->functionName,__this->mSelectedItem,1,(void *)0x0);
      }
    }
    **(undefined4 **)(*(int *)pUVar14 + 0x50) = 0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      __this->mSelectedItem = (void *)0x0;
    }
  }
  return;
LAB_00058abe:
  iVar15 = *(int *)puVar1;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar1;
  }
  if (**(int **)(iVar15 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(ppUVar18 + -10,0x1f);
  x = (UnityEngine_Object *)(*ppUVar18[-9]->klass)(ppUVar18[-10],pUVar11);
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_02 = (UIWidget *)func_0x00e899f0();
      ppUVar18[-0xd] = (UIPopupList *)0x58b47;
      ppUVar18[-0xe] = (UIPopupList *)(ppUVar18 + -2);
      ppUVar18[-0xf] = pUVar11;
      *(undefined1 *)&__this_02[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_02[1].mMat = (UnityEngine_Material *)0x4;
      __this_02[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(ppUVar18 + -0x12,(void *)0x0);
      pUVar12 = ppUVar18[-0xffffffff00000012];
      pUVar11 = ppUVar18[-0xffffffff00000011];
      __this_02[1].mVisibleFlag = (int)ppUVar18[-0x10];
      __this_02[1].mDiffScale.y = (float)pUVar12;
      __this_02[1].mDiffScale.z = (float)pUVar11;
      UIWidget::_ctor(__this_02,(void *)0x0);
      return;
    }
    ppUVar18[-0xc] = (UIPopupList *)0x0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)x,(System_String *)ppUVar18[-0xb],parameter,1,ppUVar18[-0xc]
              );
  }
  pUVar11 = (UIPopupList *)((int)&pUVar11->klass + 1);
  if (iVar6 <= (int)pUVar11) {
    return;
  }
  goto LAB_00058abe;
}



// void UIPopupList__OnLocalize (UIPopupList_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x33a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnLocalize(UIPopupList *__this,Localization *loc,void *method)

{
  undefined *puVar1;
  bool bVar2;
  System_String *value;
  int iVar3;
  void *method_00;
  UILabel *pUVar4;
  System_String *a;
  
  if (__this->isLocalized != false) {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (loc != (Localization *)0x0) {
      pUVar4 = __this->textLabel;
      value = Localization::Get(loc,__this->mSelectedItem,method_00);
      if (pUVar4 != (UILabel *)0x0) {
        if (cRam0141c288 == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127c380;
        }
        else {
          iVar3 = func_0x00e8e7f8(1,value,0);
          cRam0141c288 = '\x01';
          *(int *)PTR_DAT_0127c380 = iVar3;
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        puVar1 = PTR_DAT_0127c380;
        a = pUVar4->mText;
        iVar3 = *(int *)PTR_DAT_0127c380;
        if (bVar2) {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
          if (!bVar2) {
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            pUVar4->mText = (void *)**(undefined4 **)(iVar3 + 0x50);
          }
        }
        else {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
          if (!bVar2) {
            return;
          }
          pUVar4->mText = value;
        }
        pUVar4->mChanged = true;
        pUVar4->mShouldBeProcessed = true;
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void UIPopupList__Highlight (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x33b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Highlight(UIPopupList *__this,UILabel *lbl,bool instant,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayer *x;
  UIAtlas_Sprite *pUVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *go;
  TweenPosition *pTVar7;
  UnityEngine_Component *__this_04;
  void *method_00;
  void *method_01;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float x_00;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  if (cRam0141bf14 == '\0') {
    uVar4 = func_0x00e8e864(0x8000005e);
    *(undefined4 *)PTR_DAT_0127c674 = uVar4;
    cRam0141bf14 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mHighlight,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if (lbl != (UILabel *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)lbl,*(void **)PTR_DAT_0127c674);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
      if (bVar3) {
        return;
      }
    }
    __this->mHighlightedLabel = lbl;
    if (__this->mHighlight != (UISprite *)0x0) {
      pUVar5 = UISprite::GetAtlasSprite(__this->mHighlight,(void *)0x0);
      if (pUVar5 == (UIAtlas_Sprite *)0x0) {
        return;
      }
      __this_00.m_YMin = (float)extraout_s1;
      __this_00.m_XMin = (float)extraout_s0;
      __this_00.m_Width = (float)extraout_s2;
      __this_00.m_Height = extraout_s3;
      fVar8 = UnityEngine.Rect::get_xMin(__this_00,&pUVar5->inner);
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = fVar8;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      fVar8 = UnityEngine.Rect::get_xMin(__this_01,&pUVar5->outer);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar8;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar8 = UnityEngine.Rect::get_yMin(__this_02,&pUVar5->inner);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar8;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      UnityEngine.Rect::get_yMin(__this_03,&pUVar5->outer);
      pUVar6 = UIWidget::get_cachedTransform((UIWidget *)lbl,method_00);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_4c,pUVar6)
        ;
        FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                       0x20);
        uStack_54 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        UVar2.z = UVar2.z;
        UVar2.x = (float)(int)uVar1;
        UVar2.y = (float)(int)((ulonglong)uVar1 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,&uStack_58);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_03;
        b.z = extraout_s5;
        a.y = (float)extraout_s1_03;
        a.x = (float)extraout_s0_00;
        a.z = extraout_s2_03;
        UnityEngine.Vector3::op_Addition(apvStack_64,a,b,(void *)0x0);
        if ((instant) || (__this->isAnimated == false)) {
          if ((__this->mHighlight != (UISprite *)0x0) &&
             (pUVar6 = UIWidget::get_cachedTransform((UIWidget *)__this->mHighlight,method_01),
             pUVar6 != (UnityEngine_Transform *)0x0)) {
            value.y = (float)extraout_s1_05;
            value.x = (float)extraout_s0_01;
            value.z = extraout_s2_05;
            UnityEngine.Transform::set_localPosition(pUVar6,value,apvStack_64[0]);
            return;
          }
        }
        else if (__this->mHighlight != (UISprite *)0x0) {
          go = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mHighlight,(void *)0x0);
          pos.y = (float)extraout_s2_04;
          pos.x = (float)extraout_s1_04;
          pos.z = extraout_s3_04;
          pTVar7 = TweenPosition::Begin(go,go,duration,pos,(void *)0x3dcccccd);
          if (pTVar7 != (TweenPosition *)0x0) {
            pTVar7->method = 2;
            return;
          }
        }
      }
    }
  }
LAB_00037cec:
  __this_04 = (UnityEngine_Component *)func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_04[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar6 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    __this_04[3].klass = pUVar6;
    return;
  }
  return;
}



// void UIPopupList__OnItemHover (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x33d18

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemHover
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isOver,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Color __this_00;
  UnityEngine_Color value_00;
  UnityEngine_Color __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_GUILayer *x;
  UIAtlas_Sprite *pUVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  TweenPosition *pTVar7;
  UnityEngine_Component *pUVar8;
  undefined4 uVar9;
  UILabel *pUVar10;
  UIPopupList *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  System_String *pSVar13;
  void *pvVar14;
  TweenColor *pTVar15;
  UnityEngine_Collider *__this_06;
  void *extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar16;
  void *method_00;
  void *method_01;
  System_String *value_01;
  int iVar17;
  void *method_02;
  UnityEngine_Object *x_00;
  void *method_03;
  UIWidget *__this_07;
  uint extraout_r2;
  void *extraout_r2_00;
  void *pvVar18;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_04;
  void *method_05;
  UnityEngine_GameObject *pUVar19;
  float extraout_r2_04;
  undefined4 extraout_r2_05;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  code *pcVar20;
  void *method_06;
  undefined4 extraout_r3_02;
  char *pcVar21;
  UnityEngine_Object *pUVar22;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined1 *puVar26;
  int unaff_r10;
  UIPopupList *__this_08;
  undefined *unaff_r11;
  undefined4 uVar27;
  undefined1 *puVar28;
  undefined4 extraout_s0;
  float fVar29;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float duration_00;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  float duration_01;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar30;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float x_01;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float g;
  float b;
  float a_00;
  void *pvVar31;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 pos;
  undefined8 uVar32;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  puVar26 = auStack_4c + 0x44;
  puVar28 = auStack_4c + 0x34;
  pcVar21 = &cRam0141bf18;
  if (cRam0141bf18 == '\0') {
    uVar9 = func_0x00e8e864(0x8000007f);
    *(undefined4 *)PTR_DAT_0127c72c = uVar9;
    cRam0141bf18 = '\x01';
  }
  if (!isOver) {
    return;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pUVar10 = (UILabel *)
              UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c72c);
    if (cRam0141bf14 == '\0') {
      uVar9 = func_0x00e8e864(0x8000005e);
      *(undefined4 *)PTR_DAT_0127c674 = uVar9;
      cRam0141bf14 = '\x01';
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mHighlight,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (pUVar10 != (UILabel *)0x0) {
      x = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)pUVar10,*(void **)PTR_DAT_0127c674);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
        bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
        if (bVar3) {
          return;
        }
      }
      __this->mHighlightedLabel = pUVar10;
      if (__this->mHighlight != (UISprite *)0x0) {
        pUVar4 = UISprite::GetAtlasSprite(__this->mHighlight,(void *)0x0);
        if (pUVar4 == (UIAtlas_Sprite *)0x0) {
          return;
        }
        __this_02.m_YMin = (float)extraout_s1;
        __this_02.m_XMin = (float)extraout_s0;
        __this_02.m_Width = (float)extraout_s2;
        __this_02.m_Height = extraout_s3;
        fVar29 = UnityEngine.Rect::get_xMin(__this_02,&pUVar4->inner);
        __this_03.m_YMin = (float)extraout_s1_00;
        __this_03.m_XMin = fVar29;
        __this_03.m_Width = (float)extraout_s2_00;
        __this_03.m_Height = extraout_s3_00;
        fVar29 = UnityEngine.Rect::get_xMin(__this_03,&pUVar4->outer);
        __this_04.m_YMin = (float)extraout_s1_01;
        __this_04.m_XMin = fVar29;
        __this_04.m_Width = (float)extraout_s2_01;
        __this_04.m_Height = extraout_s3_01;
        fVar29 = UnityEngine.Rect::get_yMin(__this_04,&pUVar4->inner);
        __this_05.m_YMin = (float)extraout_s1_02;
        __this_05.m_XMin = fVar29;
        __this_05.m_Width = (float)extraout_s2_02;
        __this_05.m_Height = extraout_s3_02;
        UnityEngine.Rect::get_yMin(__this_05,&pUVar4->outer);
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)pUVar10,method_00);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)auStack_4c,pUVar5);
          FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                         ,0x20);
          uStack_54 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          UVar1.z = UVar1.z;
          UVar1.x = (float)(int)uVar32;
          UVar1.y = (float)(int)((ulonglong)uVar32 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar1,x_01,y,z,&uStack_58);
          b_00.y = (float)extraout_s4;
          b_00.x = (float)extraout_s3_03;
          b_00.z = extraout_s5;
          a.y = (float)extraout_s1_03;
          a.x = (float)extraout_s0_00;
          a.z = extraout_s2_03;
          UnityEngine.Vector3::op_Addition(apvStack_64,a,b_00,(void *)0x0);
          if (__this->isAnimated == false) {
            if ((__this->mHighlight != (UISprite *)0x0) &&
               (pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mHighlight,method_01),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              value.y = (float)extraout_s1_05;
              value.x = (float)extraout_s0_01;
              value.z = extraout_s2_05;
              UnityEngine.Transform::set_localPosition(pUVar5,value,apvStack_64[0]);
              return;
            }
          }
          else if (__this->mHighlight != (UISprite *)0x0) {
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this->mHighlight,(void *)0x0);
            pos.y = (float)extraout_s2_04;
            pos.x = (float)extraout_s1_04;
            pos.z = extraout_s3_04;
            pTVar7 = TweenPosition::Begin(pUVar6,pUVar6,duration,pos,(void *)0x3dcccccd);
            if (pTVar7 != (TweenPosition *)0x0) {
              pTVar7->method = 2;
              return;
            }
          }
        }
      }
    }
LAB_00037cec:
    pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar8[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
      pUVar8[3].klass = pUVar5;
      return;
    }
    return;
  }
  uVar27 = 0x37d87;
  uVar32 = func_0x00e899f0();
  uVar9 = 1;
  uVar24 = 0;
  uVar25 = extraout_r2;
  pvVar18 = extraout_r3;
  while( true ) {
    pUVar10 = (UILabel *)((ulonglong)uVar32 >> 0x20);
    pUVar11 = (UIPopupList *)uVar32;
    *(undefined4 *)(puVar28 + -4) = uVar27;
    *(undefined1 **)(puVar28 + -8) = puVar26;
    *(undefined4 *)(puVar28 + -0xc) = uVar9;
    *(undefined4 *)(puVar28 + -0x10) = uVar24;
    *(char **)(puVar28 + -0x14) = pcVar21;
    *(undefined **)(puVar28 + -0x18) = unaff_r11;
    *(int *)(puVar28 + -0x1c) = unaff_r10;
    *(UIPopupList **)(puVar28 + -0x20) = __this;
    *(undefined8 *)(puVar28 + -0x28) = unaff_d8;
    pcVar21 = &cRam0141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = 1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
      uVar9 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar9;
      uVar9 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar9;
      pvVar18 = extraout_r3_00;
    }
    Highlight(pUVar11,pUVar10,SUB41(uVar25,0),pvVar18);
    if (((pUVar10 != (UILabel *)0x0) &&
        (pUVar6 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar10,(void *)0x0),
        pUVar6 != (UnityEngine_GameObject *)0x0)) &&
       (pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar6,*(void **)PTR_DAT_0127c728),
       pUVar12 != (UnityEngine_SpriteRenderer *)0x0)) {
      pSVar13 = pUVar12[1].klass;
      value_01 = (System_String *)0x0;
      pvVar18 = extraout_r2_00;
      if ((pSVar13 != (System_String *)0x0) &&
         (pvVar18 = *(void **)PTR_DAT_0127c380, pSVar13->klass == pvVar18)) {
        value_01 = pSVar13;
      }
      set_selection(pUVar11,value_01,pvVar18);
      pvVar18 = UnityEngine.Component::GetComponents<UIButtonSound>
                          ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127c6b0);
      puVar2 = PTR_DAT_0127c7d4;
      uVar30 = CONCAT44(extraout_s1_06,extraout_s0_02);
      uVar32 = CONCAT44(pUVar10,pvVar18);
      if (pvVar18 != (void *)0x0) {
        unaff_r10 = *(int *)((int)pvVar18 + 0xc);
        if (unaff_r10 < 1) {
          return;
        }
        pcVar21 = (char *)((int)pvVar18 + 0x10);
        uVar25 = 0;
        while( true ) {
          uVar32 = CONCAT44(pUVar10,pvVar18);
          if (*(uint *)((int)pvVar18 + 0xc) <= uVar25) {
            func_0x00e89b48();
            uVar30 = func_0x00e89944();
          }
          iVar17 = *(int *)((int)pcVar21 + uVar25 * 4);
          unaff_r11 = puVar2;
          if (iVar17 == 0) break;
          if (*(int *)(iVar17 + 0x14) == 0) {
            pvVar14 = *(void **)puVar2;
            pUVar10 = *(UILabel **)(iVar17 + 0x10);
            pvVar31 = *(void **)(iVar17 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar31);
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              uVar30 = CONCAT44(extraout_s1_07,extraout_s0_03);
            }
            NGUITools::PlaySound
                      (pvVar14,(UnityEngine_AudioClip *)pUVar10,(float)uVar30,
                       (float)((ulonglong)uVar30 >> 0x20),pvVar31);
            uVar30 = CONCAT44(extraout_s1_08,extraout_s0_04);
          }
          uVar25 = uVar25 + 1;
          if (unaff_r10 <= (int)uVar25) {
            return;
          }
        }
      }
    }
    uVar30 = func_0x00e899f0();
    pUVar6 = (UnityEngine_GameObject *)((ulonglong)uVar30 >> 0x20);
    pvVar18 = (void *)uVar30;
    *(undefined4 *)(puVar28 + -0x30) = 0x37ef1;
    *(undefined1 **)(puVar28 + -0x34) = puVar28 + -8;
    *(uint *)(puVar28 + -0x38) = uVar25;
    *(undefined8 *)(puVar28 + -0x40) = uVar32;
    *(char **)(puVar28 + -0x44) = pcVar21;
    if (cRam0141bf20 == '\0') {
      uVar9 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar9;
      cRam0141bf20 = '\x01';
    }
    if (extraout_r2_01 != 1) {
      return;
    }
    if (pUVar6 == (UnityEngine_GameObject *)0x0) break;
    pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (pUVar6,*(void **)PTR_DAT_0127c72c);
    uVar32 = CONCAT44(pUVar12,pvVar18);
    uVar25 = 1;
    __this = *(UIPopupList **)(puVar28 + -0x44);
    pcVar21 = *(char **)(puVar28 + -0x40);
    uVar24 = *(undefined4 *)(puVar28 + -0x3c);
    uVar9 = *(undefined4 *)(puVar28 + -0x38);
    puVar26 = *(undefined1 **)(puVar28 + -0x34);
    uVar27 = *(undefined4 *)(puVar28 + -0x30);
    puVar28 = puVar28 + -0x2c;
    pvVar18 = extraout_r3_01;
  }
  uVar32 = func_0x00e899f0();
  puVar26 = (undefined1 *)((ulonglong)uVar32 >> 0x20);
  pUVar11 = (UIPopupList *)uVar32;
  *(undefined4 *)(puVar28 + -0x48) = 0x37f5f;
  *(undefined1 **)(puVar28 + -0x4c) = puVar28 + -0x34;
  *(undefined4 *)(puVar28 + -0x50) = 1;
  *(undefined4 *)(puVar28 + -0x54) = 0;
  *(char **)(puVar28 + -0x58) = &cRam0141bf20;
  if (cRam0141bf24 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141bf24 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar11,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar11,(void *)0x0);
  pvVar31 = *(void **)PTR_DAT_0127c7d4;
  pvVar14 = extraout_r2_02;
  if (((*(byte *)((int)pvVar31 + 0xad) & 1) != 0) && (*(int *)((int)pvVar31 + 0x60) == 0)) {
    pvVar31 = (void *)func_0x00e97f1c();
    pvVar14 = extraout_r2_03;
  }
  bVar3 = NGUITools::GetActive(pvVar31,pUVar6,pvVar14);
  if (!bVar3) {
    return;
  }
  bVar3 = get_handleEvents(pUVar11,method_02);
  if (!bVar3) {
    return;
  }
  if (pUVar11->mLabelList != (void *)0x0) {
    pUVar10 = pUVar11->mHighlightedLabel;
    func_0x00e97d5c(puVar28 + -0x60,0x1c);
    pUVar6 = (UnityEngine_GameObject *)
             (*(code *)**(undefined4 **)(puVar28 + -0x5c))(*(undefined4 *)(puVar28 + -0x60),pUVar10)
    ;
    if (puVar26 == (undefined1 *)0x1b) {
      OnSelect(pUVar11,false,method_04);
      return;
    }
    if (puVar26 == (undefined1 *)0x112) {
      if (pUVar11->mLabelList != (void *)0x0) {
        func_0x00e97d5c(puVar28 + -0x60,0x14);
        iVar17 = (*(code *)**(undefined4 **)(puVar28 + -0x5c))(*(undefined4 *)(puVar28 + -0x60));
        puVar26 = (undefined1 *)((int)&pUVar6->klass + 1);
        if (iVar17 <= (int)puVar26) {
          return;
        }
        if (pUVar11->mLabelList != (void *)0x0) {
          func_0x00e97d5c(puVar28 + -0x60,0x1f);
          uVar9 = *(undefined4 *)(puVar28 + -0x60);
          pcVar20 = (code *)**(undefined4 **)(puVar28 + -0x5c);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (puVar26 != (undefined1 *)0x111) {
        return;
      }
      if ((int)pUVar6 < 1) {
        return;
      }
      if (pUVar11->mLabelList != (void *)0x0) {
        func_0x00e97d5c(puVar28 + -0x60,0x1f);
        uVar9 = *(undefined4 *)(puVar28 + -0x60);
        puVar26 = (undefined1 *)((int)&pUVar6[-1].m_UnityRuntimeReferenceData.cachedPtr + 3);
        pcVar20 = (code *)**(undefined4 **)(puVar28 + -0x5c);
LAB_00038066:
        pUVar10 = (UILabel *)(*pcVar20)(uVar9,puVar26);
        Select(pUVar11,pUVar10,false,method_06);
        return;
      }
    }
  }
  uVar32 = func_0x00e899f0();
  __this_08 = (UIPopupList *)uVar32;
  *(undefined4 *)(puVar28 + -100) = 0x3807b;
  *(undefined1 **)(puVar28 + -0x68) = puVar28 + -0x4c;
  *(UnityEngine_GameObject **)(puVar28 + -0x6c) = pUVar6;
  *(undefined1 **)(puVar28 + -0x70) = puVar26;
  *(UIPopupList **)(puVar28 + -0x74) = pUVar11;
  *(undefined **)(puVar28 + -0x78) = unaff_r11;
  *(int *)(puVar28 + -0x7c) = unaff_r10;
  *(void **)(puVar28 + -0x80) = pvVar18;
  pcVar21 = &cRam0141bf28;
  if (cRam0141bf28 == '\0') {
    uVar9 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar9;
    uVar9 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar9;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar32 >> 0x20) != 0) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_08->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  pvVar14 = (void *)0x0;
  if (__this_08->mLabelList != (void *)0x0) {
    func_0x00e97d5c(puVar28 + -0x88,0x17);
    (*(code *)**(undefined4 **)(puVar28 + -0x84))(*(undefined4 *)(puVar28 + -0x88));
    set_handleEvents(__this_08,false,method_05);
    pUVar19 = __this_08->mChild;
    if (__this_08->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
LAB_0003820e:
      __this_08->mChild = (UnityEngine_GameObject *)0x0;
      __this_08->mBackground = (UISprite *)0x0;
      __this_08->mHighlight = (UISprite *)0x0;
      return;
    }
    *(UIPopupList **)(puVar28 + -0x90) = __this_08;
    if ((pUVar19 != (UnityEngine_GameObject *)0x0) &&
       (pvVar14 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (pUVar19,*(void **)PTR_DAT_0127c744), pvVar14 != (void *)0x0)) {
      pUVar6 = *(UnityEngine_GameObject **)((int)pvVar14 + 0xc);
      if (0 < (int)pUVar6) {
        *(int *)(puVar28 + -0x8c) = (int)pvVar14 + 0x10;
        __this_08 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar14 + 0xc) <= __this_08) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar8 = *(UnityEngine_Component **)(*(int *)(puVar28 + -0x8c) + (int)__this_08 * 4);
          if (pUVar8 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          pcVar21 = (char *)pUVar8[1].m_UnityRuntimeReferenceData.instanceID;
          pvVar18 = pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = pUVar8[2].klass;
          pUVar19 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
          *(void **)(puVar28 + -0xa0) = pvVar18;
          *(undefined **)(puVar28 + -0x9c) = unaff_r11;
          *(undefined4 *)(puVar28 + -0x98) = 0;
          color.g = (float)extraout_s2_06;
          color.r = (float)extraout_s1_09;
          color.a = (float)extraout_s4_00;
          color.b = (float)extraout_s3_05;
          pTVar15 = TweenColor::Begin(pUVar19,pUVar19,duration_00,color,(void *)0x3e19999a);
          if (pTVar15 == (TweenColor *)0x0) goto LAB_00038224;
          __this_08 = (UIPopupList *)((int)&__this_08->klass + 1);
          pTVar15->method = 2;
        } while ((int)__this_08 < (int)pUVar6);
      }
      __this_08 = *(UIPopupList **)(puVar28 + -0x90);
      if ((__this_08->mChild != (UnityEngine_GameObject *)0x0) &&
         (pvVar18 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                              (__this_08->mChild,*(void **)PTR_DAT_0127c734), pvVar18 != (void *)0x0
         )) {
        pcVar21 = *(char **)((int)pvVar18 + 0xc);
        pvVar31 = pvVar18;
        fVar29 = extraout_s0_05;
        if (0 < (int)pcVar21) {
          pUVar6 = (UnityEngine_GameObject *)((int)pvVar18 + 0x10);
          pvVar14 = (void *)0x0;
          do {
            if (*(void **)((int)pvVar18 + 0xc) <= pvVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_06 = *(UnityEngine_Collider **)((int)pUVar6 + (int)pvVar14 * 4);
            if (__this_06 == (UnityEngine_Collider *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled(__this_06,false,(void *)0x0);
            pvVar14 = (void *)((int)pvVar14 + 1);
            pvVar31 = extraout_r0_03;
            fVar29 = extraout_s0_06;
          } while ((int)pvVar14 < (int)pcVar21);
        }
        UpdateManager::AddDestroy
                  (pvVar31,(UnityEngine_Object *)__this_08->mChild,fVar29,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0xa4) = 0x38229;
  *(undefined1 **)(puVar28 + -0xa8) = puVar28 + -0x68;
  *(UnityEngine_GameObject **)(puVar28 + -0xac) = pUVar6;
  *(void **)(puVar28 + -0xb0) = pvVar14;
  *(char **)(puVar28 + -0xb4) = pcVar21;
  *(undefined8 *)(puVar28 + -0xbc) = unaff_d8;
  pcVar21 = &cRam0141c120;
  if (cRam0141c120 == '\0') {
    uVar9 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar9;
    uVar9 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar9;
    cRam0141c120 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    return;
  }
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar3) {
    *(undefined4 *)(puVar28 + -0xa4) = *(undefined4 *)(puVar28 + -0xa4);
    *(undefined4 *)(puVar28 + -0xa8) = *(undefined4 *)(puVar28 + -0xa8);
    *(undefined4 *)(puVar28 + -0xac) = *(undefined4 *)(puVar28 + -0xb0);
    *(undefined4 *)(puVar28 + -0xb0) = *(undefined4 *)(puVar28 + -0xb4);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x_00,0);
    return;
  }
  if (extraout_r2_04 <= 0.0) {
    *(undefined4 *)(puVar28 + -0xa4) = *(undefined4 *)(puVar28 + -0xa4);
    *(undefined4 *)(puVar28 + -0xa8) = *(undefined4 *)(puVar28 + -0xa8);
    *(undefined4 *)(puVar28 + -0xac) = *(undefined4 *)(puVar28 + -0xb0);
    *(undefined4 *)(puVar28 + -0xb0) = *(undefined4 *)(puVar28 + -0xb4);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x_00,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_03);
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar14,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
LAB_0003834c:
    uVar9 = func_0x00e899f0();
    *(undefined4 *)(puVar28 + -0xc0) = 0x38351;
    *(undefined1 **)(puVar28 + -0xc4) = puVar28 + -0xa8;
    *(char **)(puVar28 + -200) = &cRam0141c120;
    *(void **)(puVar28 + -0xcc) = pvVar14;
    *(UnityEngine_Object **)(puVar28 + -0xd0) = x_00;
    *(UIPopupList **)(puVar28 + -0xd4) = __this_08;
    *(void **)(puVar28 + -0xd8) = pvVar18;
    pUVar22 = x_00;
    if (__this_07 != (UIWidget *)0x0) {
      pcVar21 = (char *)(__this_07->mColor).g;
      pUVar22 = (UnityEngine_Object *)(__this_07->mColor).b;
      pvVar18 = (void *)(__this_07->mColor).r;
      __this_08 = (UIPopupList *)(__this_07->mColor).a;
      *(undefined4 *)(puVar28 + -0xf8) = 0;
      *(undefined4 *)(puVar28 + -0xf4) = 0;
      *(undefined4 *)(puVar28 + -0xe8) = 0;
      *(undefined4 *)(puVar28 + -0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar28 + -0xe0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar28 + -0xdc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_00.g = (float)extraout_s1_10;
      __this_00.r = (float)uVar9;
      __this_00.b = (float)extraout_s2_07;
      __this_00.a = extraout_s3_06;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a_00,puVar28 + -0xe8);
      *(undefined4 *)(puVar28 + -0xf8) = *(undefined4 *)(puVar28 + -0xdc);
      value_00.g = (float)extraout_s1_11;
      value_00.r = (float)extraout_s0_07;
      value_00.b = (float)extraout_s2_08;
      value_00.a = extraout_s3_07;
      UIWidget::set_color(__this_07,value_00,*(void **)(puVar28 + -0xe8));
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_07,(void *)0x0)
      ;
      *(char **)(puVar28 + -0xf8) = pcVar21;
      *(UnityEngine_Object **)(puVar28 + -0xf4) = pUVar22;
      *(UIPopupList **)(puVar28 + -0xf0) = __this_08;
      color_00.g = (float)extraout_s2_09;
      color_00.r = (float)extraout_s1_12;
      color_00.a = (float)extraout_s4_01;
      color_00.b = (float)extraout_s3_08;
      pTVar15 = TweenColor::Begin(pUVar6,pUVar6,duration_01,color_00,(void *)0x3e19999a);
      if (pTVar15 != (TweenColor *)0x0) {
        pTVar15->method = 2;
        return;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar9 = (undefined4)((ulonglong)uVar32 >> 0x20);
    iVar17 = (int)uVar32;
    *(undefined4 *)(puVar28 + -0xfc) = 0x383c9;
    *(undefined1 **)(puVar28 + -0x100) = puVar28 + -0xc4;
    *(char **)(puVar28 + -0x104) = pcVar21;
    *(UIWidget **)(puVar28 + -0x108) = __this_07;
    *(UnityEngine_Object **)(puVar28 + -0x10c) = pUVar22;
    *(undefined **)(puVar28 + -0x110) = unaff_r11;
    *(UIPopupList **)(puVar28 + -0x114) = __this_08;
    *(void **)(puVar28 + -0x118) = pvVar18;
    uVar24 = *(undefined4 *)(puVar28 + -0xf8);
    if (cRam0141c0dc == '\x01') {
      uVar27 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar27 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar27;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)(puVar28 + -0x128) = uVar9;
    *(undefined4 *)(puVar28 + -0x124) = extraout_r2_05;
    *(undefined4 *)(puVar28 + -0x120) = extraout_r3_02;
    *(undefined4 *)(puVar28 + -0x11c) = uVar24;
    pvVar18 = (void *)func_0x00e91990(uVar27,puVar28 + -0x128);
    __this_01.g = (float)extraout_s1_13;
    __this_01.r = (float)extraout_s0_08;
    __this_01.b = (float)extraout_s2_10;
    __this_01.a = extraout_s3_09;
    bVar3 = UnityEngine.Color::Equals(__this_01,(void *)(iVar17 + 0x18),pvVar18);
    if (!bVar3) {
      *(undefined4 *)(iVar17 + 0x18) = uVar9;
      *(undefined4 *)(iVar17 + 0x1c) = extraout_r2_05;
      *(undefined4 *)(iVar17 + 0x20) = extraout_r3_02;
      *(undefined4 *)(iVar17 + 0x24) = uVar24;
      *(undefined1 *)(iVar17 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar14 + 8) = x_00;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c88c;
  uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                          CONCAT44(extraout_r2_04,extraout_r2_04),2);
  *(int *)((int)pvVar14 + 0xc) = (int)uVar32;
  iVar16 = **(int **)(*(int *)puVar2 + 0x50);
  iVar17 = 0;
  if (iVar16 != 0) {
    iVar17 = *(int *)(iVar16 + 0x1c);
  }
  if (iVar16 == 0 || iVar17 == 0) goto LAB_0003834c;
  iVar16 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)(puVar28 + -0xa4) = *(undefined4 *)(puVar28 + -0xa4);
  *(undefined4 *)(puVar28 + -0xa8) = *(undefined4 *)(puVar28 + -0xa8);
  *(undefined4 *)(puVar28 + -0xac) = *(undefined4 *)(puVar28 + -0xac);
  *(undefined4 *)(puVar28 + -0xb0) = *(undefined4 *)(puVar28 + -0xb0);
  *(undefined4 *)(puVar28 + -0xb4) = *(undefined4 *)(puVar28 + -0xb4);
  *(UIPopupList **)(puVar28 + -0xb8) = __this_08;
  *(void **)(puVar28 + -0xbc) = pvVar18;
  iVar23 = *(int *)(iVar17 + 8);
  if ((iVar23 == 0) || (uVar25 = *(uint *)(iVar17 + 0xc), uVar25 == *(uint *)(iVar23 + 0xc))) {
    iVar23 = *(int *)(iVar16 + 0xc);
    func_0x00e87108((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),iVar23);
    iVar16 = *(int *)(iVar16 + 0xc);
    pcVar20 = (code *)**(undefined4 **)(*(int *)(iVar23 + 0x54) + 0xc);
    func_0x00e87108(iVar16);
    (*pcVar20)(iVar17,*(undefined4 *)(*(int *)(iVar16 + 0x54) + 0xc));
    iVar23 = *(int *)(iVar17 + 8);
    uVar25 = *(uint *)(iVar17 + 0xc);
    *(uint *)(iVar17 + 0xc) = uVar25 + 1;
    if (iVar23 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar17 + 0xc) = uVar25 + 1;
LAB_002948ca:
  if (*(uint *)(iVar23 + 0xc) <= uVar25) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar23 + uVar25 * 4 + 0x10) = pvVar14;
  return;
}



// void UIPopupList__Select (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x33d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Select(UIPopupList *__this,UILabel *lbl,bool instant,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  System_String *pSVar6;
  UIPopupList *pUVar7;
  int iVar8;
  UnityEngine_Component *__this_02;
  TweenColor *pTVar9;
  UIPopupList *extraout_r0;
  undefined4 extraout_r0_00;
  int iVar10;
  undefined4 uVar11;
  System_String *value_00;
  UIAtlas *pUVar12;
  void *method_00;
  undefined1 *puVar13;
  UnityEngine_Object *x;
  void *method_01;
  UIWidget *__this_03;
  void *extraout_r2;
  void *pvVar14;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_02;
  void *method_03;
  UnityEngine_GameObject *pUVar15;
  float extraout_r2_03;
  undefined4 extraout_r2_04;
  void *extraout_r3;
  void *extraout_r3_00;
  code *pcVar16;
  void *method_04;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  UnityEngine_Object *pUVar17;
  int iVar18;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  void *pvVar19;
  UILabel *pUVar20;
  float fVar21;
  uint uVar22;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  UIAtlas **ppUVar23;
  void *unaff_r10;
  UIPopupList *__this_04;
  undefined4 uVar24;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float duration;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  float duration_00;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined8 uVar25;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  float r;
  undefined4 extraout_s4_00;
  float g;
  float b;
  float a;
  void *method_05;
  undefined8 unaff_d8;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  
  pvVar19 = (void *)(uint)instant;
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    ppUVar23 = (UIAtlas **)0x141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = (void *)0x1;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar3;
      uVar3 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar3;
      method = extraout_r3;
    }
    Highlight(__this,lbl,SUB41(pvVar19,0),method);
    pUVar7 = __this;
    if (((lbl != (UILabel *)0x0) &&
        (pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)lbl,(void *)0x0),
        pUVar4 != (UnityEngine_GameObject *)0x0)) &&
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (pUVar4,*(void **)PTR_DAT_0127c728),
       pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
      pSVar6 = pUVar5[1].klass;
      value_00 = (System_String *)0x0;
      pvVar14 = extraout_r2;
      if ((pSVar6 != (System_String *)0x0) &&
         (pvVar14 = *(void **)PTR_DAT_0127c380, pSVar6->klass == pvVar14)) {
        value_00 = pSVar6;
      }
      set_selection(__this,value_00,pvVar14);
      pUVar7 = UnityEngine.Component::GetComponents<UIButtonSound>
                         ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar25 = CONCAT44(extraout_s1,extraout_s0);
      if (pUVar7 != (UIPopupList *)0x0) {
        unaff_r10 = (pUVar7->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)unaff_r10 < 1) {
          return;
        }
        ppUVar23 = &pUVar7->atlas;
        pvVar19 = (void *)0x0;
        while( true ) {
          if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pvVar19) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
          }
          pUVar12 = ppUVar23[(int)pvVar19];
          unaff_r11 = puVar1;
          if (pUVar12 == (UIAtlas *)0x0) break;
          if (pUVar12->sprites == (void *)0x0) {
            pvVar14 = *(void **)puVar1;
            lbl = (UILabel *)pUVar12->material;
            method_05 = (void *)pUVar12->mCoordinates;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),method_05);
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              uVar25 = CONCAT44(extraout_s1_00,extraout_s0_00);
            }
            NGUITools::PlaySound
                      (pvVar14,(UnityEngine_AudioClip *)lbl,(float)uVar25,
                       (float)((ulonglong)uVar25 >> 0x20),method_05);
            uVar25 = CONCAT44(extraout_s1_01,extraout_s0_01);
          }
          pvVar19 = (void *)((int)pvVar19 + 1);
          if ((int)unaff_r10 <= (int)pvVar19) {
            return;
          }
        }
      }
    }
    uVar25 = func_0x00e899f0();
    pUVar4 = (UnityEngine_GameObject *)((ulonglong)uVar25 >> 0x20);
    __this = (UIPopupList *)uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x37ef1;
    *(undefined1 **)((int)register0x00000054 + -0x34) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(void **)((int)register0x00000054 + -0x38) = pvVar19;
    *(UILabel **)((int)register0x00000054 + -0x3c) = lbl;
    *(UIPopupList **)((int)register0x00000054 + -0x40) = pUVar7;
    *(UIAtlas ***)((int)register0x00000054 + -0x44) = ppUVar23;
    if (cRam0141bf20 == '\0') {
      uVar3 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar3;
      cRam0141bf20 = '\x01';
    }
    if (extraout_r2_00 != 1) {
      return;
    }
    if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
    lbl = (UILabel *)
          UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar4,*(void **)PTR_DAT_0127c72c);
    pvVar19 = (void *)0x1;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    method = extraout_r3_00;
  }
  uVar25 = func_0x00e899f0();
  puVar13 = (undefined1 *)((ulonglong)uVar25 >> 0x20);
  pUVar7 = (UIPopupList *)uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0x37f5f;
  *(undefined1 **)((int)register0x00000054 + -0x4c) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(undefined4 *)((int)register0x00000054 + -0x50) = 1;
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x141bf20;
  if (cRam0141bf24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141bf24 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
  pvVar14 = *(void **)PTR_DAT_0127c7d4;
  pvVar19 = extraout_r2_01;
  if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
    pvVar14 = (void *)func_0x00e97f1c();
    pvVar19 = extraout_r2_02;
  }
  bVar2 = NGUITools::GetActive(pvVar14,pUVar4,pvVar19);
  if (!bVar2) {
    return;
  }
  bVar2 = get_handleEvents(pUVar7,method_00);
  if (!bVar2) {
    return;
  }
  if (pUVar7->mLabelList != (void *)0x0) {
    pUVar20 = pUVar7->mHighlightedLabel;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1c);
    pUVar4 = (UnityEngine_GameObject *)
             (*(code *)**(undefined4 **)((int)register0x00000054 + -0x5c))
                       (*(undefined4 *)((int)register0x00000054 + -0x60),pUVar20);
    if (puVar13 == (undefined1 *)0x1b) {
      OnSelect(pUVar7,false,method_02);
      return;
    }
    if (puVar13 == (undefined1 *)0x112) {
      if (pUVar7->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x14);
        iVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x5c))
                          (*(undefined4 *)((int)register0x00000054 + -0x60));
        puVar13 = (undefined1 *)((int)&pUVar4->klass + 1);
        if (iVar8 <= (int)puVar13) {
          return;
        }
        if (pUVar7->mLabelList != (void *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1f);
          uVar3 = *(undefined4 *)((int)register0x00000054 + -0x60);
          pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5c);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (puVar13 != (undefined1 *)0x111) {
        return;
      }
      if ((int)pUVar4 < 1) {
        return;
      }
      if (pUVar7->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1f);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0x60);
        puVar13 = (undefined1 *)
                  ((int)&(((UIPopupList *)(pUVar4 + -1))->m_UnityRuntimeReferenceData).cachedPtr + 3
                  );
        pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5c);
LAB_00038066:
        pUVar20 = (UILabel *)(*pcVar16)(uVar3,puVar13);
        Select(pUVar7,pUVar20,false,method_04);
        return;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  __this_04 = (UIPopupList *)uVar25;
  *(undefined4 *)((int)register0x00000054 + -100) = 0x3807b;
  *(undefined1 **)((int)register0x00000054 + -0x68) =
       (undefined1 *)((int)register0x00000054 + -0x4c);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x6c) = pUVar4;
  *(undefined1 **)((int)register0x00000054 + -0x70) = puVar13;
  *(UIPopupList **)((int)register0x00000054 + -0x74) = pUVar7;
  *(undefined **)((int)register0x00000054 + -0x78) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x7c) = unaff_r10;
  *(UIPopupList **)((int)register0x00000054 + -0x80) = __this;
  pvVar19 = (void *)0x141bf28;
  if (cRam0141bf28 == '\0') {
    uVar3 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar3;
    uVar3 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar3;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar25 >> 0x20) != 0) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_04->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pvVar14 = (void *)0x0;
  if (__this_04->mLabelList != (void *)0x0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x88),0x17);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x84))
              (*(undefined4 *)((int)register0x00000054 + -0x88));
    set_handleEvents(__this_04,false,method_03);
    pUVar15 = __this_04->mChild;
    if (__this_04->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
LAB_0003820e:
      __this_04->mChild = (UnityEngine_GameObject *)0x0;
      __this_04->mBackground = (UISprite *)0x0;
      __this_04->mHighlight = (UISprite *)0x0;
      return;
    }
    *(UIPopupList **)((int)register0x00000054 + -0x90) = __this_04;
    if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
       (pvVar14 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (pUVar15,*(void **)PTR_DAT_0127c744), pvVar14 != (void *)0x0)) {
      pUVar4 = *(UnityEngine_GameObject **)((int)pvVar14 + 0xc);
      if (0 < (int)pUVar4) {
        *(int *)((int)register0x00000054 + -0x8c) = (int)pvVar14 + 0x10;
        __this_04 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar14 + 0xc) <= __this_04) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Component **)
                       (*(int *)((int)register0x00000054 + -0x8c) + (int)__this_04 * 4);
          if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          pvVar19 = (void *)__this_02[1].m_UnityRuntimeReferenceData.instanceID;
          __this = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_02[2].klass;
          pUVar15 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          *(UIPopupList **)((int)register0x00000054 + -0xa0) = __this;
          *(undefined **)((int)register0x00000054 + -0x9c) = unaff_r11;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1_02;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pTVar9 = TweenColor::Begin(pUVar15,pUVar15,duration,color,(void *)0x3e19999a);
          if (pTVar9 == (TweenColor *)0x0) goto LAB_00038224;
          __this_04 = (UIPopupList *)((int)&__this_04->klass + 1);
          pTVar9->method = 2;
        } while ((int)__this_04 < (int)pUVar4);
      }
      __this_04 = *(UIPopupList **)((int)register0x00000054 + -0x90);
      if ((__this_04->mChild != (UnityEngine_GameObject *)0x0) &&
         (__this = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                             (__this_04->mChild,*(void **)PTR_DAT_0127c734),
         __this != (UIPopupList *)0x0)) {
        pvVar19 = (__this->m_UnityRuntimeReferenceData).cachedPtr;
        pUVar7 = __this;
        fVar21 = extraout_s0_02;
        if (0 < (int)pvVar19) {
          pUVar4 = (UnityEngine_GameObject *)&__this->atlas;
          pvVar14 = (void *)0x0;
          do {
            if ((__this->m_UnityRuntimeReferenceData).cachedPtr <= pvVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIAtlas **)((int)pUVar4 + pvVar14 * 4) == (UIAtlas *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled
                      ((UnityEngine_Collider *)*(UIAtlas **)((int)pUVar4 + pvVar14 * 4),false,
                       (void *)0x0);
            pvVar14 = (void *)((int)pvVar14 + 1);
            pUVar7 = extraout_r0;
            fVar21 = extraout_s0_03;
          } while ((int)pvVar14 < (int)pvVar19);
        }
        UpdateManager::AddDestroy
                  (pUVar7,(UnityEngine_Object *)__this_04->mChild,fVar21,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0x38229;
  *(undefined1 **)((int)register0x00000054 + -0xa8) =
       (undefined1 *)((int)register0x00000054 + -0x68);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0xac) = pUVar4;
  *(void **)((int)register0x00000054 + -0xb0) = pvVar14;
  *(void **)((int)register0x00000054 + -0xb4) = pvVar19;
  *(undefined8 *)((int)register0x00000054 + -0xbc) = unaff_d8;
  fVar21 = 3.5587062e-38;
  if (cRam0141c120 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar3;
    cRam0141c120 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0xa8) =
         *(undefined4 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xac) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0xb0) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x,0);
    return;
  }
  if (extraout_r2_03 <= 0.0) {
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0xa8) =
         *(undefined4 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xac) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0xb0) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_01);
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar19,(void *)0x0);
  if (pvVar19 == (void *)0x0) {
LAB_0003834c:
    uVar3 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0x38351;
    *(undefined1 **)((int)register0x00000054 + -0xc4) =
         (undefined1 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -200) = 0x141c120;
    *(void **)((int)register0x00000054 + -0xcc) = pvVar19;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xd0) = x;
    *(UIPopupList **)((int)register0x00000054 + -0xd4) = __this_04;
    *(UIPopupList **)((int)register0x00000054 + -0xd8) = __this;
    pUVar17 = x;
    if (__this_03 != (UIWidget *)0x0) {
      fVar21 = (__this_03->mColor).g;
      pUVar17 = (UnityEngine_Object *)(__this_03->mColor).b;
      __this = (UIPopupList *)(__this_03->mColor).r;
      __this_04 = (UIPopupList *)(__this_03->mColor).a;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xe8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)register0x00000054 + -0xe0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)register0x00000054 + -0xdc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_00.g = (float)extraout_s1_03;
      __this_00.r = (float)uVar3;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,(undefined4 *)((int)register0x00000054 + -0xe8));
      *(undefined4 *)((int)register0x00000054 + -0xf8) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      value.g = (float)extraout_s1_04;
      value.r = (float)extraout_s0_04;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_03,value,*(void **)((int)register0x00000054 + -0xe8));
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_03,(void *)0x0)
      ;
      *(float *)((int)register0x00000054 + -0xf8) = fVar21;
      *(UnityEngine_Object **)((int)register0x00000054 + -0xf4) = pUVar17;
      *(UIPopupList **)((int)register0x00000054 + -0xf0) = __this_04;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_05;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pTVar9 = TweenColor::Begin(pUVar4,pUVar4,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar9 != (TweenColor *)0x0) {
        pTVar9->method = 2;
        return;
      }
    }
    uVar25 = func_0x00e899f0();
    uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
    iVar8 = (int)uVar25;
    *(undefined4 *)((int)register0x00000054 + -0xfc) = 0x383c9;
    *(undefined1 **)((int)register0x00000054 + -0x100) =
         (undefined1 *)((int)register0x00000054 + -0xc4);
    *(float *)((int)register0x00000054 + -0x104) = fVar21;
    *(UIWidget **)((int)register0x00000054 + -0x108) = __this_03;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x10c) = pUVar17;
    *(undefined **)((int)register0x00000054 + -0x110) = unaff_r11;
    *(UIPopupList **)((int)register0x00000054 + -0x114) = __this_04;
    *(UIPopupList **)((int)register0x00000054 + -0x118) = __this;
    uVar24 = *(undefined4 *)((int)register0x00000054 + -0xf8);
    if (cRam0141c0dc == '\x01') {
      uVar11 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar11 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar11;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0x128) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x124) = extraout_r2_04;
    *(undefined4 *)((int)register0x00000054 + -0x120) = extraout_r3_01;
    *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar24;
    pvVar19 = (void *)func_0x00e91990(uVar11,(undefined1 *)((int)register0x00000054 + -0x128));
    __this_01.g = (float)extraout_s1_06;
    __this_01.r = (float)extraout_s0_05;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar2 = UnityEngine.Color::Equals(__this_01,(void *)(iVar8 + 0x18),pvVar19);
    if (!bVar2) {
      *(undefined4 *)(iVar8 + 0x18) = uVar3;
      *(undefined4 *)(iVar8 + 0x1c) = extraout_r2_04;
      *(undefined4 *)(iVar8 + 0x20) = extraout_r3_01;
      *(undefined4 *)(iVar8 + 0x24) = uVar24;
      *(undefined1 *)(iVar8 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar19 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r2_03,extraout_r2_03),2);
  *(int *)((int)pvVar19 + 0xc) = (int)uVar25;
  iVar10 = **(int **)(*(int *)puVar1 + 0x50);
  iVar8 = 0;
  if (iVar10 != 0) {
    iVar8 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 == 0 || iVar8 == 0) goto LAB_0003834c;
  iVar10 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)((int)register0x00000054 + -0xa4) =
       *(undefined4 *)((int)register0x00000054 + -0xa4);
  *(undefined4 *)((int)register0x00000054 + -0xa8) =
       *(undefined4 *)((int)register0x00000054 + -0xa8);
  *(undefined4 *)((int)register0x00000054 + -0xac) =
       *(undefined4 *)((int)register0x00000054 + -0xac);
  *(undefined4 *)((int)register0x00000054 + -0xb0) =
       *(undefined4 *)((int)register0x00000054 + -0xb0);
  *(undefined4 *)((int)register0x00000054 + -0xb4) =
       *(undefined4 *)((int)register0x00000054 + -0xb4);
  *(UIPopupList **)((int)register0x00000054 + -0xb8) = __this_04;
  *(UIPopupList **)((int)register0x00000054 + -0xbc) = __this;
  iVar18 = *(int *)(iVar8 + 8);
  if ((iVar18 == 0) || (uVar22 = *(uint *)(iVar8 + 0xc), uVar22 == *(uint *)(iVar18 + 0xc))) {
    iVar18 = *(int *)(iVar10 + 0xc);
    func_0x00e87108((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),iVar18);
    iVar10 = *(int *)(iVar10 + 0xc);
    pcVar16 = (code *)**(undefined4 **)(*(int *)(iVar18 + 0x54) + 0xc);
    func_0x00e87108(iVar10);
    (*pcVar16)(iVar8,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0xc));
    iVar18 = *(int *)(iVar8 + 8);
    uVar22 = *(uint *)(iVar8 + 0xc);
    *(uint *)(iVar8 + 0xc) = uVar22 + 1;
    if (iVar18 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar8 + 0xc) = uVar22 + 1;
LAB_002948ca:
  if (*(uint *)(iVar18 + 0xc) <= uVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar18 + uVar22 * 4 + 0x10) = pvVar19;
  return;
}



// void UIPopupList__OnItemPress (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x33ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemPress
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  System_String *pSVar5;
  UIPopupList *__this_02;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_Component *__this_03;
  TweenColor *pTVar8;
  UIPopupList *extraout_r0;
  UIPopupList *pUVar9;
  undefined4 extraout_r0_00;
  int iVar10;
  undefined4 uVar11;
  System_String *value_00;
  UIAtlas *pUVar12;
  void *method_00;
  undefined1 *puVar13;
  UnityEngine_Object *x;
  void *method_01;
  UIWidget *__this_04;
  void *extraout_r2;
  void *pvVar14;
  uint extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_02;
  void *method_03;
  UnityEngine_GameObject *pUVar15;
  float extraout_r2_03;
  undefined4 extraout_r2_04;
  void *extraout_r3;
  void *extraout_r3_00;
  code *pcVar16;
  void *method_04;
  undefined4 extraout_r3_01;
  UIPopupList *unaff_r4;
  UnityEngine_Object *pUVar17;
  int iVar18;
  UILabel *unaff_r5;
  void *unaff_r6;
  UILabel *pUVar19;
  float fVar20;
  uint uVar21;
  undefined1 *unaff_r7;
  UIAtlas **unaff_r8;
  void *unaff_r10;
  UIPopupList *__this_05;
  undefined4 uVar22;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float duration;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  float duration_00;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined8 uVar23;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  float r;
  undefined4 extraout_s4_00;
  float g;
  float b;
  float a;
  void *pvVar24;
  undefined8 unaff_d8;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  
  uVar23 = CONCAT44(go,__this);
  uVar21 = (uint)isPressed;
  while( true ) {
    pUVar3 = (UnityEngine_GameObject *)((ulonglong)uVar23 >> 0x20);
    __this_02 = (UIPopupList *)uVar23;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UILabel **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UIPopupList **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UIAtlas ***)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141bf20 == '\0') {
      uVar6 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar6;
      cRam0141bf20 = '\x01';
    }
    if (uVar21 != 1) {
      return;
    }
    if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
    unaff_r5 = (UILabel *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar3,*(void **)PTR_DAT_0127c72c);
    unaff_r6 = (void *)0x1;
    uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(void **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar6;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = (UIAtlas **)0x141bf1c;
    pvVar14 = extraout_r3_00;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = (void *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar6;
      uVar6 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar6;
      pvVar14 = extraout_r3;
    }
    Highlight(__this_02,unaff_r5,true,pvVar14);
    if (((unaff_r5 != (UILabel *)0x0) &&
        (pUVar3 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)unaff_r5,(void *)0x0),
        pUVar3 != (UnityEngine_GameObject *)0x0)) &&
       (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (pUVar3,*(void **)PTR_DAT_0127c728),
       pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
      pSVar5 = pUVar4[1].klass;
      value_00 = (System_String *)0x0;
      pvVar14 = extraout_r2;
      if ((pSVar5 != (System_String *)0x0) &&
         (pvVar14 = *(void **)PTR_DAT_0127c380, pSVar5->klass == pvVar14)) {
        value_00 = pSVar5;
      }
      set_selection(__this_02,value_00,pvVar14);
      __this_02 = UnityEngine.Component::GetComponents<UIButtonSound>
                            ((UnityEngine_Component *)__this_02,*(void **)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar23 = CONCAT44(extraout_s1,extraout_s0);
      if (__this_02 != (UIPopupList *)0x0) {
        unaff_r10 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)unaff_r10 < 1) {
          return;
        }
        unaff_r8 = &__this_02->atlas;
        unaff_r6 = (void *)0x0;
        while( true ) {
          if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r6) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
          }
          pUVar12 = unaff_r8[(int)unaff_r6];
          unaff_r11 = puVar1;
          if (pUVar12 == (UIAtlas *)0x0) break;
          if (pUVar12->sprites == (void *)0x0) {
            pvVar14 = *(void **)puVar1;
            unaff_r5 = (UILabel *)pUVar12->material;
            pvVar24 = (void *)pUVar12->mCoordinates;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar24);
            if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0))
            {
              pvVar14 = (void *)func_0x00e97f1c();
              uVar23 = CONCAT44(extraout_s1_00,extraout_s0_00);
            }
            NGUITools::PlaySound
                      (pvVar14,(UnityEngine_AudioClip *)unaff_r5,(float)uVar23,
                       (float)((ulonglong)uVar23 >> 0x20),pvVar24);
            uVar23 = CONCAT44(extraout_s1_01,extraout_s0_01);
          }
          unaff_r6 = (void *)((int)unaff_r6 + 1);
          if ((int)unaff_r10 <= (int)unaff_r6) {
            return;
          }
        }
      }
    }
    unaff_lr = 0x37ef1;
    uVar23 = func_0x00e899f0();
    uVar21 = extraout_r2_00;
    unaff_r4 = __this_02;
  }
  uVar23 = func_0x00e899f0();
  puVar13 = (undefined1 *)((ulonglong)uVar23 >> 0x20);
  pUVar9 = (UIPopupList *)uVar23;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x37f5f;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x24) = 1;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x141bf20;
  if (cRam0141bf24 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141bf24 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar9,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  pvVar24 = *(void **)PTR_DAT_0127c7d4;
  pvVar14 = extraout_r2_01;
  if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
    pvVar24 = (void *)func_0x00e97f1c();
    pvVar14 = extraout_r2_02;
  }
  bVar2 = NGUITools::GetActive(pvVar24,pUVar3,pvVar14);
  if (!bVar2) {
    return;
  }
  bVar2 = get_handleEvents(pUVar9,method_00);
  if (!bVar2) {
    return;
  }
  if (pUVar9->mLabelList != (void *)0x0) {
    pUVar19 = pUVar9->mHighlightedLabel;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1c);
    pUVar3 = (UnityEngine_GameObject *)
             (*(code *)**(undefined4 **)((int)register0x00000054 + -0x30))
                       (*(undefined4 *)((int)register0x00000054 + -0x34),pUVar19);
    if (puVar13 == (undefined1 *)0x1b) {
      OnSelect(pUVar9,false,method_02);
      return;
    }
    if (puVar13 == (undefined1 *)0x112) {
      if (pUVar9->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x14);
        iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x30))
                          (*(undefined4 *)((int)register0x00000054 + -0x34));
        puVar13 = (undefined1 *)((int)&pUVar3->klass + 1);
        if (iVar7 <= (int)puVar13) {
          return;
        }
        if (pUVar9->mLabelList != (void *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1f);
          uVar6 = *(undefined4 *)((int)register0x00000054 + -0x34);
          pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (puVar13 != (undefined1 *)0x111) {
        return;
      }
      if ((int)pUVar3 < 1) {
        return;
      }
      if (pUVar9->mLabelList != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1f);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x34);
        puVar13 = (undefined1 *)
                  ((int)&(((UIPopupList *)(pUVar3 + -1))->m_UnityRuntimeReferenceData).cachedPtr + 3
                  );
        pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30);
LAB_00038066:
        pUVar19 = (UILabel *)(*pcVar16)(uVar6,puVar13);
        Select(pUVar9,pUVar19,false,method_04);
        return;
      }
    }
  }
  uVar23 = func_0x00e899f0();
  __this_05 = (UIPopupList *)uVar23;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0x3807b;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x20);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x40) = pUVar3;
  *(undefined1 **)((int)register0x00000054 + -0x44) = puVar13;
  *(UIPopupList **)((int)register0x00000054 + -0x48) = pUVar9;
  *(undefined **)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x50) = unaff_r10;
  *(UIPopupList **)((int)register0x00000054 + -0x54) = __this_02;
  pvVar14 = (void *)0x141bf28;
  if (cRam0141bf28 == '\0') {
    uVar6 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar6;
    uVar6 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar6;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar23 >> 0x20) != 0) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_05->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pvVar24 = (void *)0x0;
  if (__this_05->mLabelList != (void *)0x0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x5c),0x17);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x58))
              (*(undefined4 *)((int)register0x00000054 + -0x5c));
    set_handleEvents(__this_05,false,method_03);
    pUVar15 = __this_05->mChild;
    if (__this_05->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
LAB_0003820e:
      __this_05->mChild = (UnityEngine_GameObject *)0x0;
      __this_05->mBackground = (UISprite *)0x0;
      __this_05->mHighlight = (UISprite *)0x0;
      return;
    }
    *(UIPopupList **)((int)register0x00000054 + -100) = __this_05;
    if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
       (pvVar24 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (pUVar15,*(void **)PTR_DAT_0127c744), pvVar24 != (void *)0x0)) {
      pUVar3 = *(UnityEngine_GameObject **)((int)pvVar24 + 0xc);
      if (0 < (int)pUVar3) {
        *(int *)((int)register0x00000054 + -0x60) = (int)pvVar24 + 0x10;
        __this_05 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar24 + 0xc) <= __this_05) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = *(UnityEngine_Component **)
                       (*(int *)((int)register0x00000054 + -0x60) + (int)__this_05 * 4);
          if (__this_03 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          pvVar14 = (void *)__this_03[1].m_UnityRuntimeReferenceData.instanceID;
          __this_02 = __this_03[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_03[2].klass;
          pUVar15 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0);
          *(UIPopupList **)((int)register0x00000054 + -0x74) = __this_02;
          *(undefined **)((int)register0x00000054 + -0x70) = unaff_r11;
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1_02;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pTVar8 = TweenColor::Begin(pUVar15,pUVar15,duration,color,(void *)0x3e19999a);
          if (pTVar8 == (TweenColor *)0x0) goto LAB_00038224;
          __this_05 = (UIPopupList *)((int)&__this_05->klass + 1);
          pTVar8->method = 2;
        } while ((int)__this_05 < (int)pUVar3);
      }
      __this_05 = *(UIPopupList **)((int)register0x00000054 + -100);
      if ((__this_05->mChild != (UnityEngine_GameObject *)0x0) &&
         (__this_02 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                (__this_05->mChild,*(void **)PTR_DAT_0127c734),
         __this_02 != (UIPopupList *)0x0)) {
        pvVar14 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        pUVar9 = __this_02;
        fVar20 = extraout_s0_02;
        if (0 < (int)pvVar14) {
          pUVar3 = (UnityEngine_GameObject *)&__this_02->atlas;
          pvVar24 = (void *)0x0;
          do {
            if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pvVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(UIAtlas **)((int)pUVar3 + pvVar24 * 4) == (UIAtlas *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled
                      ((UnityEngine_Collider *)*(UIAtlas **)((int)pUVar3 + pvVar24 * 4),false,
                       (void *)0x0);
            pvVar24 = (void *)((int)pvVar24 + 1);
            pUVar9 = extraout_r0;
            fVar20 = extraout_s0_03;
          } while ((int)pvVar24 < (int)pvVar14);
        }
        UpdateManager::AddDestroy
                  (pUVar9,(UnityEngine_Object *)__this_05->mChild,fVar20,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x78) = 0x38229;
  *(undefined1 **)((int)register0x00000054 + -0x7c) =
       (undefined1 *)((int)register0x00000054 + -0x3c);
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x80) = pUVar3;
  *(void **)((int)register0x00000054 + -0x84) = pvVar24;
  *(void **)((int)register0x00000054 + -0x88) = pvVar14;
  *(undefined8 *)((int)register0x00000054 + -0x90) = unaff_d8;
  fVar20 = 3.5587062e-38;
  if (cRam0141c120 == '\0') {
    uVar6 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar6;
    uVar6 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar6;
    cRam0141c120 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    *(undefined4 *)((int)register0x00000054 + -0x78) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x7c) =
         *(undefined4 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x80) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x88);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x,0);
    return;
  }
  if (extraout_r2_03 <= 0.0) {
    *(undefined4 *)((int)register0x00000054 + -0x78) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x7c) =
         *(undefined4 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x80) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x88);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_01);
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar14,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
LAB_0003834c:
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0x38351;
    *(undefined1 **)((int)register0x00000054 + -0x98) =
         (undefined1 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0x141c120;
    *(void **)((int)register0x00000054 + -0xa0) = pvVar14;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xa4) = x;
    *(UIPopupList **)((int)register0x00000054 + -0xa8) = __this_05;
    *(UIPopupList **)((int)register0x00000054 + -0xac) = __this_02;
    pUVar17 = x;
    if (__this_04 != (UIWidget *)0x0) {
      fVar20 = (__this_04->mColor).g;
      pUVar17 = (UnityEngine_Object *)(__this_04->mColor).b;
      __this_02 = (UIPopupList *)(__this_04->mColor).r;
      __this_05 = (UIPopupList *)(__this_04->mColor).a;
      *(undefined4 *)((int)register0x00000054 + -0xcc) = 0;
      *(undefined4 *)((int)register0x00000054 + -200) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xb8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)register0x00000054 + -0xb4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)register0x00000054 + -0xb0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_00.g = (float)extraout_s1_03;
      __this_00.r = (float)uVar6;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,(undefined4 *)((int)register0x00000054 + -0xbc));
      *(undefined4 *)((int)register0x00000054 + -0xcc) =
           *(undefined4 *)((int)register0x00000054 + -0xb0);
      value.g = (float)extraout_s1_04;
      value.r = (float)extraout_s0_04;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_04,value,*(void **)((int)register0x00000054 + -0xbc));
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0)
      ;
      *(float *)((int)register0x00000054 + -0xcc) = fVar20;
      *(UnityEngine_Object **)((int)register0x00000054 + -200) = pUVar17;
      *(UIPopupList **)((int)register0x00000054 + -0xc4) = __this_05;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_05;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pTVar8 = TweenColor::Begin(pUVar3,pUVar3,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar8 != (TweenColor *)0x0) {
        pTVar8->method = 2;
        return;
      }
    }
    uVar23 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
    iVar7 = (int)uVar23;
    *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x383c9;
    *(undefined1 **)((int)register0x00000054 + -0xd4) =
         (undefined1 *)((int)register0x00000054 + -0x98);
    *(float *)((int)register0x00000054 + -0xd8) = fVar20;
    *(UIWidget **)((int)register0x00000054 + -0xdc) = __this_04;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xe0) = pUVar17;
    *(undefined **)((int)register0x00000054 + -0xe4) = unaff_r11;
    *(UIPopupList **)((int)register0x00000054 + -0xe8) = __this_05;
    *(UIPopupList **)((int)register0x00000054 + -0xec) = __this_02;
    uVar22 = *(undefined4 *)((int)register0x00000054 + -0xcc);
    if (cRam0141c0dc == '\x01') {
      uVar11 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar11 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar11;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xfc) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = extraout_r2_04;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = extraout_r3_01;
    *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar22;
    pvVar14 = (void *)func_0x00e91990(uVar11,(undefined1 *)((int)register0x00000054 + -0xfc));
    __this_01.g = (float)extraout_s1_06;
    __this_01.r = (float)extraout_s0_05;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar2 = UnityEngine.Color::Equals(__this_01,(void *)(iVar7 + 0x18),pvVar14);
    if (!bVar2) {
      *(undefined4 *)(iVar7 + 0x18) = uVar6;
      *(undefined4 *)(iVar7 + 0x1c) = extraout_r2_04;
      *(undefined4 *)(iVar7 + 0x20) = extraout_r3_01;
      *(undefined4 *)(iVar7 + 0x24) = uVar22;
      *(undefined1 *)(iVar7 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar14 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r2_03,extraout_r2_03),2);
  *(int *)((int)pvVar14 + 0xc) = (int)uVar23;
  iVar10 = **(int **)(*(int *)puVar1 + 0x50);
  iVar7 = 0;
  if (iVar10 != 0) {
    iVar7 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 == 0 || iVar7 == 0) goto LAB_0003834c;
  iVar10 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)((int)register0x00000054 + -0x78) =
       *(undefined4 *)((int)register0x00000054 + -0x78);
  *(undefined4 *)((int)register0x00000054 + -0x7c) =
       *(undefined4 *)((int)register0x00000054 + -0x7c);
  *(undefined4 *)((int)register0x00000054 + -0x80) =
       *(undefined4 *)((int)register0x00000054 + -0x80);
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((int)register0x00000054 + -0x84);
  *(undefined4 *)((int)register0x00000054 + -0x88) =
       *(undefined4 *)((int)register0x00000054 + -0x88);
  *(UIPopupList **)((int)register0x00000054 + -0x8c) = __this_05;
  *(UIPopupList **)((int)register0x00000054 + -0x90) = __this_02;
  iVar18 = *(int *)(iVar7 + 8);
  if ((iVar18 == 0) || (uVar21 = *(uint *)(iVar7 + 0xc), uVar21 == *(uint *)(iVar18 + 0xc))) {
    iVar18 = *(int *)(iVar10 + 0xc);
    func_0x00e87108((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),iVar18);
    iVar10 = *(int *)(iVar10 + 0xc);
    pcVar16 = (code *)**(undefined4 **)(*(int *)(iVar18 + 0x54) + 0xc);
    func_0x00e87108(iVar10);
    (*pcVar16)(iVar7,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0xc));
    iVar18 = *(int *)(iVar7 + 8);
    uVar21 = *(uint *)(iVar7 + 0xc);
    *(uint *)(iVar7 + 0xc) = uVar21 + 1;
    if (iVar18 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar7 + 0xc) = uVar21 + 1;
LAB_002948ca:
  if (*(uint *)(iVar18 + 0xc) <= uVar21) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar18 + uVar21 * 4 + 0x10) = pvVar14;
  return;
}



// void UIPopupList__OnKey (UIPopupList_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x33f60

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnKey(UIPopupList *__this,int key,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_Component *__this_02;
  TweenColor *pTVar10;
  UnityEngine_Collider *__this_03;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar11;
  void *method_00;
  UnityEngine_Object *x;
  void *method_01;
  UIWidget *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  float extraout_r2_01;
  undefined4 extraout_r2_02;
  code *pcVar12;
  void *method_04;
  undefined4 extraout_r3;
  UnityEngine_Object *pUVar13;
  int iVar14;
  uint uVar15;
  UILabel *pUVar16;
  char *pcVar17;
  void *unaff_r8;
  UIPopupList *pUVar18;
  void *unaff_r11;
  float duration;
  float extraout_s0;
  float extraout_s0_00;
  float delay;
  undefined4 extraout_s0_01;
  float duration_00;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  float r;
  undefined4 extraout_s4_00;
  float g;
  float b;
  float a;
  undefined8 uVar19;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  undefined4 auStack_e4 [3];
  char *pcStack_d8;
  void *pvStack_d4;
  UIPopupList *pUStack_d0;
  void *pvStack_cc;
  UnityEngine_Object *pUStack_c8;
  UIWidget *pUStack_c4;
  char *pcStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  UnityEngine_Object *pUStack_b0;
  UIPopupList *pUStack_ac;
  void *pvStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *pvStack_94;
  UIPopupList *pUStack_90;
  UnityEngine_Object *pUStack_8c;
  void *pvStack_88;
  char *pcStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  int **ppiStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  UIPopupList *pUStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bf24 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141bf24 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar6 = *(void **)PTR_DAT_0127c7d4;
  pvVar9 = extraout_r2;
  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
    pvVar6 = (void *)func_0x00e97f1c();
    pvVar9 = extraout_r2_00;
  }
  bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar9);
  if (!bVar3) {
    return;
  }
  bVar3 = get_handleEvents(__this,method_00);
  if (!bVar3) {
    return;
  }
  if (__this->mLabelList != (void *)0x0) {
    pUVar16 = __this->mHighlightedLabel;
    func_0x00e97d5c(&iStack_1c,0x1c);
    iVar7 = (*(code *)*puStack_18)(iStack_1c,pUVar16);
    if (key == 0x1b) {
      OnSelect(__this,false,method_02);
      return;
    }
    if (key == 0x112) {
      if (__this->mLabelList != (void *)0x0) {
        func_0x00e97d5c(&iStack_1c,0x14);
        iVar8 = (*(code *)*puStack_18)(iStack_1c);
        iVar7 = iVar7 + 1;
        if (iVar8 <= iVar7) {
          return;
        }
        if (__this->mLabelList != (void *)0x0) {
          func_0x00e97d5c(&iStack_1c,0x1f);
          pcVar12 = (code *)*puStack_18;
          goto LAB_00038066;
        }
      }
    }
    else {
      if (key != 0x111) {
        return;
      }
      if (iVar7 < 1) {
        return;
      }
      if (__this->mLabelList != (void *)0x0) {
        func_0x00e97d5c(&iStack_1c,0x1f);
        iVar7 = iVar7 + -1;
        pcVar12 = (code *)*puStack_18;
LAB_00038066:
        pUVar16 = (UILabel *)(*pcVar12)(iStack_1c,iVar7);
        Select(__this,pUVar16,false,method_04);
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  pUVar18 = (UIPopupList *)uVar19;
  uStack_20 = 0x3807b;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf28 == '\0') {
    uVar4 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar4;
    uVar4 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar4;
    cRam0141bf28 = '\x01';
  }
  if ((int)((ulonglong)uVar19 >> 0x20) != 0) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if (pUVar18->mLabelList != (void *)0x0) {
    func_0x00e97d5c(&uStack_44,0x17);
    (*(code *)*puStack_40)(uStack_44);
    set_handleEvents(pUVar18,false,method_03);
    pUVar5 = pUVar18->mChild;
    if (pUVar18->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
LAB_0003820e:
      pUVar18->mChild = (UnityEngine_GameObject *)0x0;
      pUVar18->mBackground = (UISprite *)0x0;
      pUVar18->mHighlight = (UISprite *)0x0;
      return;
    }
    pUStack_4c = pUVar18;
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pvVar9 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (pUVar5,*(void **)PTR_DAT_0127c744), pvVar9 != (void *)0x0)) {
      iVar7 = *(int *)((int)pvVar9 + 0xc);
      if (0 < iVar7) {
        iStack_48 = (int)pvVar9 + 0x10;
        pUVar18 = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar9 + 0xc) <= pUVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Component **)(iStack_48 + (int)pUVar18 * 4);
          if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          unaff_r8 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_02[2].klass;
          pUVar5 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          uStack_54 = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pvStack_5c = unaff_r8;
          pvStack_58 = unaff_r11;
          pTVar10 = TweenColor::Begin(pUVar5,pUVar5,duration,color,(void *)0x3e19999a);
          if (pTVar10 == (TweenColor *)0x0) goto LAB_00038224;
          pUVar18 = (UIPopupList *)((int)&pUVar18->klass + 1);
          pTVar10->method = 2;
        } while ((int)pUVar18 < iVar7);
      }
      pUVar18 = pUStack_4c;
      if ((pUStack_4c->mChild != (UnityEngine_GameObject *)0x0) &&
         (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                               (pUStack_4c->mChild,*(void **)PTR_DAT_0127c734),
         unaff_r8 != (void *)0x0)) {
        iVar7 = *(int *)((int)unaff_r8 + 0xc);
        pvVar9 = unaff_r8;
        delay = extraout_s0;
        if (0 < iVar7) {
          uVar15 = 0;
          do {
            if (*(uint *)((int)unaff_r8 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_03 = *(UnityEngine_Collider **)((int)unaff_r8 + uVar15 * 4 + 0x10);
            if (__this_03 == (UnityEngine_Collider *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled(__this_03,false,(void *)0x0);
            uVar15 = uVar15 + 1;
            pvVar9 = extraout_r0;
            delay = extraout_s0_00;
          } while ((int)uVar15 < iVar7);
        }
        UpdateManager::AddDestroy
                  (pvVar9,(UnityEngine_Object *)pUVar18->mChild,delay,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  uStack_60 = 0x38229;
  pcVar17 = &cRam0141c120;
  ppiStack_64 = &piStack_24;
  if (cRam0141c120 == '\0') {
    uVar4 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar4;
    uVar4 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar4;
    cRam0141c120 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    return;
  }
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar3) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x,0);
    return;
  }
  if (extraout_r2_01 <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_01);
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar9,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
LAB_0003834c:
    uVar4 = func_0x00e899f0();
    uStack_7c = 0x38351;
    pcStack_84 = &cRam0141c120;
    pUVar13 = x;
    pvVar6 = unaff_r8;
    pvStack_94 = unaff_r8;
    pUStack_90 = pUVar18;
    pUStack_8c = x;
    pvStack_88 = pvVar9;
    pppiStack_80 = &ppiStack_64;
    if (__this_04 != (UIWidget *)0x0) {
      pcVar17 = (char *)(__this_04->mColor).g;
      uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pUVar13 = (UnityEngine_Object *)(__this_04->mColor).b;
      pvVar6 = (void *)(__this_04->mColor).r;
      pUVar18 = (UIPopupList *)(__this_04->mColor).a;
      pcStack_b4 = (char *)0x0;
      pUStack_b0 = (UnityEngine_Object *)0x0;
      pvStack_a4 = (void *)0x0;
      __this_00.g = (float)extraout_s1_00;
      __this_00.r = (float)uVar4;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_a4);
      pcStack_b4 = (char *)uStack_98;
      value.g = (float)extraout_s1_01;
      value.r = (float)extraout_s0_01;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_04,value,pvStack_a4);
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0)
      ;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_02;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pcStack_b4 = pcVar17;
      pUStack_b0 = pUVar13;
      pUStack_ac = pUVar18;
      pTVar10 = TweenColor::Begin(pUVar5,pUVar5,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar10 != (TweenColor *)0x0) {
        pTVar10->method = 2;
        return;
      }
    }
    uVar19 = func_0x00e899f0();
    pcVar2 = pcStack_b4;
    uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar7 = (int)uVar19;
    uStack_b8 = 0x383c9;
    pvStack_d4 = pvVar6;
    pUStack_d0 = pUVar18;
    pvStack_cc = unaff_r11;
    pUStack_c8 = pUVar13;
    pUStack_c4 = __this_04;
    pcStack_c0 = pcVar17;
    pppiStack_bc = (int ***)&pppiStack_80;
    if (cRam0141c0dc == '\x01') {
      uVar11 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar11 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar11;
      cRam0141c0dc = '\x01';
    }
    pcStack_d8 = pcVar2;
    auStack_e4[0] = uVar4;
    pvVar9 = (void *)func_0x00e91990(uVar11,auStack_e4);
    __this_01.g = (float)extraout_s1_03;
    __this_01.r = (float)extraout_s0_02;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar3 = UnityEngine.Color::Equals(__this_01,(void *)(iVar7 + 0x18),pvVar9);
    if (!bVar3) {
      *(undefined4 *)(iVar7 + 0x18) = uVar4;
      *(undefined4 *)(iVar7 + 0x1c) = extraout_r2_02;
      *(undefined4 *)(iVar7 + 0x20) = extraout_r3;
      *(char **)(iVar7 + 0x24) = pcVar2;
      *(undefined1 *)(iVar7 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar9 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r2_01,extraout_r2_01),2);
  *(int *)((int)pvVar9 + 0xc) = (int)uVar19;
  iVar8 = **(int **)(*(int *)puVar1 + 0x50);
  iVar7 = 0;
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 == 0 || iVar7 == 0) goto LAB_0003834c;
  iVar8 = *(int *)PTR_DAT_0127c5d8;
  iVar14 = *(int *)(iVar7 + 8);
  if ((iVar14 == 0) || (uVar15 = *(uint *)(iVar7 + 0xc), uVar15 == *(uint *)(iVar14 + 0xc))) {
    iVar14 = *(int *)(iVar8 + 0xc);
    func_0x00e87108((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),iVar14);
    iVar8 = *(int *)(iVar8 + 0xc);
    pcVar12 = (code *)**(undefined4 **)(*(int *)(iVar14 + 0x54) + 0xc);
    func_0x00e87108(iVar8);
    (*pcVar12)(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x54) + 0xc));
    iVar14 = *(int *)(iVar7 + 8);
    uVar15 = *(uint *)(iVar7 + 0xc);
    *(uint *)(iVar7 + 0xc) = uVar15 + 1;
    if (iVar14 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar7 + 0xc) = uVar15 + 1;
LAB_002948ca:
  if (*(uint *)(iVar14 + 0xc) <= uVar15) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar14 + uVar15 * 4 + 0x10) = pvVar9;
  return;
}



// void UIPopupList__OnSelect (UIPopupList_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x3407c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnSelect(UIPopupList *__this,bool isSelected,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UnityEngine_Component *__this_02;
  TweenColor *pTVar6;
  UnityEngine_Collider *__this_03;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_Object *x;
  void *method_00;
  UIWidget *__this_04;
  void *method_01;
  UnityEngine_GameObject *pUVar9;
  float extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  UnityEngine_Object *pUVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  code *pcVar15;
  void *unaff_r8;
  void *pvVar16;
  UIPopupList *pUVar17;
  void *unaff_r11;
  float duration;
  float extraout_s0;
  float extraout_s0_00;
  float delay;
  undefined4 extraout_s0_01;
  float duration_00;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  float r;
  undefined4 extraout_s4_00;
  float g;
  float b;
  float a;
  undefined8 uVar18;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  undefined4 auStack_c8 [3];
  char *pcStack_bc;
  void *pvStack_b8;
  UIPopupList *pUStack_b4;
  void *pvStack_b0;
  UnityEngine_Object *pUStack_ac;
  UIWidget *pUStack_a8;
  char *pcStack_a4;
  int ***pppiStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  UnityEngine_Object *pUStack_94;
  UIPopupList *pUStack_90;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  UIPopupList *pUStack_74;
  UnityEngine_Object *pUStack_70;
  void *pvStack_6c;
  char *pcStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  int *piStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  UIPopupList *pUStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bf28 == '\0') {
    uVar4 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar4;
    uVar4 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar4;
    cRam0141bf28 = '\x01';
  }
  if (isSelected) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if (__this->mLabelList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    set_handleEvents(__this,false,method_01);
    pUVar9 = __this->mChild;
    if (__this->isAnimated == false) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
LAB_0003820e:
      __this->mChild = (UnityEngine_GameObject *)0x0;
      __this->mBackground = (UISprite *)0x0;
      __this->mHighlight = (UISprite *)0x0;
      return;
    }
    pUStack_30 = __this;
    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
       (pvVar5 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (pUVar9,*(void **)PTR_DAT_0127c744), pvVar5 != (void *)0x0)) {
      iVar13 = *(int *)((int)pvVar5 + 0xc);
      if (0 < iVar13) {
        iStack_2c = (int)pvVar5 + 0x10;
        __this = (UIPopupList *)0x0;
        do {
          if (*(UIPopupList **)((int)pvVar5 + 0xc) <= __this) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Component **)(iStack_2c + (int)__this * 4);
          if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_00038224;
          unaff_r8 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
          unaff_r11 = __this_02[2].klass;
          pUVar9 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          uStack_38 = 0;
          color.g = (float)extraout_s2;
          color.r = (float)extraout_s1;
          color.a = (float)extraout_s4;
          color.b = (float)extraout_s3;
          pvStack_40 = unaff_r8;
          pvStack_3c = unaff_r11;
          pTVar6 = TweenColor::Begin(pUVar9,pUVar9,duration,color,(void *)0x3e19999a);
          if (pTVar6 == (TweenColor *)0x0) goto LAB_00038224;
          __this = (UIPopupList *)((int)&__this->klass + 1);
          pTVar6->method = 2;
        } while ((int)__this < iVar13);
      }
      __this = pUStack_30;
      if ((pUStack_30->mChild != (UnityEngine_GameObject *)0x0) &&
         (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                               (pUStack_30->mChild,*(void **)PTR_DAT_0127c734),
         unaff_r8 != (void *)0x0)) {
        iVar13 = *(int *)((int)unaff_r8 + 0xc);
        pvVar5 = unaff_r8;
        delay = extraout_s0;
        if (0 < iVar13) {
          uVar12 = 0;
          do {
            if (*(uint *)((int)unaff_r8 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_03 = *(UnityEngine_Collider **)((int)unaff_r8 + uVar12 * 4 + 0x10);
            if (__this_03 == (UnityEngine_Collider *)0x0) goto LAB_00038224;
            UnityEngine.Collider::set_enabled(__this_03,false,(void *)0x0);
            uVar12 = uVar12 + 1;
            pvVar5 = extraout_r0;
            delay = extraout_s0_00;
          } while ((int)uVar12 < iVar13);
        }
        UpdateManager::AddDestroy
                  (pvVar5,(UnityEngine_Object *)__this->mChild,delay,(void *)0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  uStack_44 = 0x38229;
  pcVar14 = &cRam0141c120;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c120 == '\0') {
    uVar4 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar4;
    uVar4 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar4;
    cRam0141c120 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    return;
  }
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar3) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(x,0);
    return;
  }
  if (extraout_r2 <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(x,0);
    return;
  }
  UpdateManager::CreateInstance((void *)0x1,method_00);
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar5,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
LAB_0003834c:
    uVar4 = func_0x00e899f0();
    uStack_60 = 0x38351;
    pcStack_68 = &cRam0141c120;
    pUVar10 = x;
    pvVar16 = unaff_r8;
    pUVar17 = __this;
    pvStack_78 = unaff_r8;
    pUStack_74 = __this;
    pUStack_70 = x;
    pvStack_6c = pvVar5;
    ppiStack_64 = &piStack_48;
    if (__this_04 != (UIWidget *)0x0) {
      pcVar14 = (char *)(__this_04->mColor).g;
      uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pUVar10 = (UnityEngine_Object *)(__this_04->mColor).b;
      pvVar16 = (void *)(__this_04->mColor).r;
      pUVar17 = (UIPopupList *)(__this_04->mColor).a;
      pcStack_98 = (char *)0x0;
      pUStack_94 = (UnityEngine_Object *)0x0;
      pvStack_88 = (void *)0x0;
      __this_00.g = (float)extraout_s1_00;
      __this_00.r = (float)uVar4;
      __this_00.b = (float)extraout_s2_00;
      __this_00.a = extraout_s3_00;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_88);
      pcStack_98 = (char *)uStack_7c;
      value.g = (float)extraout_s1_01;
      value.r = (float)extraout_s0_01;
      value.b = (float)extraout_s2_01;
      value.a = extraout_s3_01;
      UIWidget::set_color(__this_04,value,pvStack_88);
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_04,(void *)0x0)
      ;
      color_00.g = (float)extraout_s2_02;
      color_00.r = (float)extraout_s1_02;
      color_00.a = (float)extraout_s4_00;
      color_00.b = (float)extraout_s3_02;
      pcStack_98 = pcVar14;
      pUStack_94 = pUVar10;
      pUStack_90 = pUVar17;
      pTVar6 = TweenColor::Begin(pUVar9,pUVar9,duration_00,color_00,(void *)0x3e19999a);
      if (pTVar6 != (TweenColor *)0x0) {
        pTVar6->method = 2;
        return;
      }
    }
    uVar18 = func_0x00e899f0();
    pcVar2 = pcStack_98;
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar13 = (int)uVar18;
    uStack_9c = 0x383c9;
    pvStack_b8 = pvVar16;
    pUStack_b4 = pUVar17;
    pvStack_b0 = unaff_r11;
    pUStack_ac = pUVar10;
    pUStack_a8 = __this_04;
    pcStack_a4 = pcVar14;
    pppiStack_a0 = &ppiStack_64;
    if (cRam0141c0dc == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar8;
      cRam0141c0dc = '\x01';
    }
    pcStack_bc = pcVar2;
    auStack_c8[0] = uVar4;
    pvVar5 = (void *)func_0x00e91990(uVar8,auStack_c8);
    __this_01.g = (float)extraout_s1_03;
    __this_01.r = (float)extraout_s0_02;
    __this_01.b = (float)extraout_s2_03;
    __this_01.a = extraout_s3_03;
    bVar3 = UnityEngine.Color::Equals(__this_01,(void *)(iVar13 + 0x18),pvVar5);
    if (!bVar3) {
      *(undefined4 *)(iVar13 + 0x18) = uVar4;
      *(undefined4 *)(iVar13 + 0x1c) = extraout_r2_00;
      *(undefined4 *)(iVar13 + 0x20) = extraout_r3;
      *(char **)(iVar13 + 0x24) = pcVar2;
      *(undefined1 *)(iVar13 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar5 + 8) = x;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(extraout_r2,extraout_r2),
                          2);
  *(int *)((int)pvVar5 + 0xc) = (int)uVar18;
  iVar7 = **(int **)(*(int *)puVar1 + 0x50);
  iVar13 = 0;
  if (iVar7 != 0) {
    iVar13 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar13 == 0) goto LAB_0003834c;
  iVar7 = *(int *)PTR_DAT_0127c5d8;
  iVar11 = *(int *)(iVar13 + 8);
  if ((iVar11 == 0) || (uVar12 = *(uint *)(iVar13 + 0xc), uVar12 == *(uint *)(iVar11 + 0xc))) {
    iVar11 = *(int *)(iVar7 + 0xc);
    func_0x00e87108((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),iVar11);
    iVar7 = *(int *)(iVar7 + 0xc);
    pcVar15 = (code *)**(undefined4 **)(*(int *)(iVar11 + 0x54) + 0xc);
    func_0x00e87108(iVar7);
    (*pcVar15)(iVar13,*(undefined4 *)(*(int *)(iVar7 + 0x54) + 0xc));
    iVar11 = *(int *)(iVar13 + 8);
    uVar12 = *(uint *)(iVar13 + 0xc);
    *(uint *)(iVar13 + 0xc) = uVar12 + 1;
    if (iVar11 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar13 + 0xc) = uVar12 + 1;
LAB_002948ca:
  if (*(uint *)(iVar11 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar11 + uVar12 * 4 + 0x10) = pvVar5;
  return;
}



// void UIPopupList__AnimateColor (UIPopupList_o* __this, UIWidget_o* widget, const MethodInfo* method);
// RVA 0x34350

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateColor(UIPopupList *__this,UIWidget *widget,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  bool bVar1;
  UnityEngine_GameObject *go;
  TweenColor *pTVar2;
  int iVar3;
  undefined4 uVar4;
  void *method_00;
  undefined4 uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float unaff_r8;
  float unaff_r10;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float in_s3;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float in_s4;
  undefined4 extraout_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined8 uVar6;
  UnityEngine_Color color;
  undefined4 auStack_6c [3];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_3c;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (widget != (UIWidget *)0x0) {
    fStack_3c = (widget->mColor).g;
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    unaff_r8 = (widget->mColor).r;
    unaff_r10 = (widget->mColor).a;
    pvStack_2c = (void *)0x0;
    __this_00.g = (float)in_s1;
    __this_00.r = (float)in_s0;
    __this_00.b = (float)in_s2;
    __this_00.a = in_s3;
    UnityEngine.Color::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_2c);
    value.g = (float)extraout_s1;
    value.r = (float)extraout_s0;
    value.b = (float)extraout_s2;
    value.a = extraout_s3;
    UIWidget::set_color(widget,value,pvStack_2c);
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
    color.g = (float)extraout_s2_00;
    color.r = (float)extraout_s1_00;
    color.a = (float)extraout_s4;
    color.b = (float)extraout_s3_00;
    pTVar2 = TweenColor::Begin(go,go,duration,color,(void *)0x3e19999a);
    __this = (UIPopupList *)0x0;
    if (pTVar2 != (TweenColor *)0x0) {
      pTVar2->method = 2;
      return;
    }
  }
  uVar6 = func_0x00e899f0(__this);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  fStack_5c = unaff_r8;
  fStack_58 = unaff_r10;
  if (cRam0141c0dc == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar4;
    cRam0141c0dc = '\x01';
  }
  fStack_60 = fStack_3c;
  auStack_6c[0] = uVar5;
  method_00 = (void *)func_0x00e91990(uVar4,auStack_6c);
  __this_01.g = (float)extraout_s1_01;
  __this_01.r = (float)extraout_s0_00;
  __this_01.b = (float)extraout_s2_01;
  __this_01.a = extraout_s3_01;
  bVar1 = UnityEngine.Color::Equals(__this_01,(void *)(iVar3 + 0x18),method_00);
  if (!bVar1) {
    *(undefined4 *)(iVar3 + 0x18) = uVar5;
    *(undefined4 *)(iVar3 + 0x1c) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x20) = extraout_r3;
    *(float *)(iVar3 + 0x24) = fStack_3c;
    *(undefined1 *)(iVar3 + 0x38) = 1;
  }
  return;
}



// void UIPopupList__AnimatePosition (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimatePosition
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  TweenPosition *pTVar4;
  int iVar5;
  int iVar6;
  void *__this_01;
  TweenScale *pTVar7;
  void *__this_02;
  UIPopupList *__this_03;
  UIWidget *pUVar8;
  void *method_00;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 *method_04;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  float duration_00;
  undefined4 extraout_s0_01;
  float duration_01;
  float bottom_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float x_00;
  float extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 pos_00;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  UnityEngine_Transform UStack_a0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  void *pvStack_84;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if ((widget != (UIWidget *)0x0) &&
     (pUVar2 = UIWidget::get_cachedTransform(widget,widget), __this = (UIPopupList *)0x0,
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,pUVar2);
    if (placeAbove) {
      method_04 = &uStack_38;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
    }
    else {
      method_04 = &uStack_44;
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
    }
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,method_04);
    method_03 = (void *)*method_04;
    pUVar2 = UIWidget::get_cachedTransform(widget,method_04 + 1);
    __this = (UIPopupList *)0x0;
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UnityEngine.Transform::set_localPosition(pUVar2,UVar1,method_03);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
      pos.y = (float)extraout_s2_00;
      pos.x = (float)extraout_s1_00;
      pos.z = extraout_s3;
      pTVar4 = TweenPosition::Begin(pUVar3,pUVar3,duration,pos,(void *)0x3e19999a);
      __this = (UIPopupList *)0x0;
      if (pTVar4 != (TweenPosition *)0x0) {
        pTVar4->method = 2;
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0(__this);
  pUVar8 = (UIWidget *)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  if (pUVar8 != (UIWidget *)0x0) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
    pUVar2 = UIWidget::get_cachedTransform(pUVar8,method_00);
    if (*(UIFont **)(iVar5 + 0x14) != (UIFont *)0x0) {
      iVar6 = UIFont::get_size(*(UIFont **)(iVar5 + 0x14),(void *)0x0);
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x94)),
                             CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x94)),2);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x34)),2,0x20)
      ;
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        uVar10 = FloatVectorAdd(uVar10,uVar9,2);
        UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_88,pUVar2);
        uStack_90 = 0;
        UStack_a0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_8c = 0;
        UnityEngine.Vector3::_ctor
                  (UVar1,x_00,y_00,z_00,&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_00;
        value.z = extraout_s2_01;
        UnityEngine.Transform::set_localScale
                  (pUVar2,value,UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
        scale.y = (float)extraout_s2_02;
        scale.x = (float)extraout_s1_03;
        scale.z = extraout_s3_01;
        pTVar7 = TweenScale::Begin(__this_01,pUVar3,duration_00,scale,(void *)0x3e19999a);
        if (pTVar7 != (TweenScale *)0x0) {
          pTVar7->method = 2;
          if (extraout_r2 == 1) {
            UVar1 = UnityEngine.Transform::get_localPosition(&UStack_a0,pUVar2);
            uStack_a8 = 0;
            uVar9 = FloatVectorSub(CONCAT44(UStack_a0.monitor,UStack_a0.monitor),
                                   CONCAT44(pvStack_84,pvStack_84),2,0x20);
            pvStack_ac = (void *)0x0;
            uStack_a4 = 0;
            uVar10 = FloatVectorAdd(uVar10,uVar9,2);
            __this_00.z = UVar1.z;
            __this_00.x = (float)(int)uVar10;
            __this_00.y = (float)(int)((ulonglong)uVar10 >> 0x20);
            UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&pvStack_ac);
            value_00.y = (float)extraout_s1_04;
            value_00.x = (float)extraout_s0_01;
            value_00.z = extraout_s2_03;
            UnityEngine.Transform::set_localPosition(pUVar2,value_00,pvStack_ac);
            pos_00.y = (float)extraout_s2_04;
            pos_00.x = (float)extraout_s1_05;
            pos_00.z = extraout_s3_02;
            pTVar4 = TweenPosition::Begin(__this_02,pUVar3,duration_01,pos_00,(void *)0x3e19999a);
            if (pTVar4 == (TweenPosition *)0x0) goto LAB_00038630;
            pTVar4->method = 2;
          }
          return;
        }
      }
    }
  }
LAB_00038630:
  uVar10 = func_0x00e899f0();
  pUVar8 = (UIWidget *)((ulonglong)uVar10 >> 0x20);
  AnimateColor((UIPopupList *)uVar10,pUVar8,method_01);
  AnimatePosition(__this_03,pUVar8,SUB41(method_01,0),bottom_00,method_02);
  return;
}



// void UIPopupList__AnimateScale (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateScale
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *__this_01;
  int iVar2;
  void *__this_02;
  TweenScale *pTVar3;
  void *__this_03;
  TweenPosition *pTVar4;
  UIPopupList *__this_04;
  void *method_00;
  UIWidget *widget_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  float duration_00;
  float bottom_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  float x;
  float extraout_s3_00;
  float x_00;
  float extraout_s3_01;
  float y;
  float y_00;
  float z;
  float z_00;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 pos;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  void *pvStack_30;
  
  if (widget != (UIWidget *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
    __this_01 = UIWidget::get_cachedTransform(widget,method_00);
    if (__this->font != (UIFont *)0x0) {
      iVar2 = UIFont::get_size(__this->font,(void *)0x0);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar6 = FloatVectorAdd(CONCAT44(extraout_s3,__this->mBgBorder),
                             CONCAT44(extraout_s3,__this->mBgBorder),2);
      uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,__this->textScale),2,0x20);
      if (__this_01 != (UnityEngine_Transform *)0x0) {
        uVar5 = FloatVectorAdd(uVar5,uVar6,2);
        UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_34,__this_01)
        ;
        uStack_3c = 0;
        UStack_4c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
        UVar1.y = (float)extraout_s1_00;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        UnityEngine.Transform::set_localScale
                  (__this_01,UVar1,UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
        scale.y = (float)extraout_s2_00;
        scale.x = (float)extraout_s1_01;
        scale.z = extraout_s3_00;
        pTVar3 = TweenScale::Begin(__this_02,go,duration,scale,(void *)0x3e19999a);
        if (pTVar3 != (TweenScale *)0x0) {
          pTVar3->method = 2;
          if (placeAbove) {
            UVar1 = UnityEngine.Transform::get_localPosition(&UStack_4c,__this_01);
            uStack_54 = 0;
            uVar6 = FloatVectorSub(CONCAT44(UStack_4c.monitor,UStack_4c.monitor),
                                   CONCAT44(pvStack_30,pvStack_30),2,0x20);
            pvStack_58 = (void *)0x0;
            uStack_50 = 0;
            uVar5 = FloatVectorAdd(uVar5,uVar6,2);
            __this_00.z = UVar1.z;
            __this_00.x = (float)(int)uVar5;
            __this_00.y = (float)(int)((ulonglong)uVar5 >> 0x20);
            UnityEngine.Vector3::_ctor(__this_00,x_00,y_00,z_00,&pvStack_58);
            value.y = (float)extraout_s1_02;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_01;
            UnityEngine.Transform::set_localPosition(__this_01,value,pvStack_58);
            pos.y = (float)extraout_s2_02;
            pos.x = (float)extraout_s1_03;
            pos.z = extraout_s3_01;
            pTVar4 = TweenPosition::Begin(__this_03,go,duration_00,pos,(void *)0x3e19999a);
            if (pTVar4 == (TweenPosition *)0x0) goto LAB_00038630;
            pTVar4->method = 2;
          }
          return;
        }
      }
    }
  }
LAB_00038630:
  uVar5 = func_0x00e899f0();
  widget_00 = (UIWidget *)((ulonglong)uVar5 >> 0x20);
  AnimateColor((UIPopupList *)uVar5,widget_00,method_01);
  AnimatePosition(__this_04,widget_00,SUB41(method_01,0),bottom_00,method_02);
  return;
}



// void UIPopupList__Animate (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Animate
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  UIPopupList *__this_00;
  float bottom_00;
  
  AnimateColor(__this,widget,(void *)(uint)placeAbove);
  AnimatePosition(__this_00,widget,placeAbove,bottom_00,method);
  return;
}



// void UIPopupList__OnClick (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x34654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnClick(UIPopupList *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Rect rhs;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  UIPanel *pUVar10;
  UIPopupList *__this_05;
  UnityEngine_Transform *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  void *pvVar14;
  UISprite *pUVar15;
  void *__this_06;
  UIAtlas_Sprite *pUVar16;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIPopupList *extraout_r0_01;
  UIPopupList *__this_07;
  UIPopupList *key;
  int iVar17;
  Localization *pLVar18;
  UIPopupList *pUVar19;
  UIPopupList *extraout_r0_02;
  UIEventListener *pUVar20;
  UIEventListener_BoolDelegate *pUVar21;
  float extraout_r0_03;
  UnityEngine_Component *__this_08;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UICamera *__this_09;
  UnityEngine_Camera *method_00;
  UIPopupList *__this_10;
  UIPopupList *pUVar22;
  UIPopupList *__this_11;
  UIPopupList *extraout_r0_06;
  UIWidget *w;
  int iVar23;
  UnityEngine_Material *mat;
  UnityEngine_SpriteRenderer *x;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r1;
  void *method_05;
  UnityEngine_GameObject *go;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_06;
  void *method_07;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UnityEngine_GameObject *__this_12;
  UnityEngine_GameObject *__this_13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *method_16;
  void *extraout_r2_09;
  UIAtlas *__this_14;
  void *method_17;
  void *extraout_r2_10;
  void *extraout_r2_11;
  undefined4 *extraout_r2_12;
  uint extraout_r3;
  uint extraout_r3_00;
  void *method_18;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  void *method_19;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  System_String *name;
  UISprite *pUVar24;
  UnityEngine_Rect *method_20;
  undefined4 *puVar25;
  UIPopupList *pUVar26;
  UnityEngine_Rect *method_21;
  UIPopupList *pUVar27;
  UIPopupList *unaff_r6;
  uint uVar28;
  System_String *pSVar29;
  UIPopupList *unaff_r10;
  UILabel *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Vector3 UVar30;
  UnityEngine_Quaternion value;
  float extraout_s3;
  UnityEngine_Color value_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_03 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_02;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar55 [12];
  undefined1 auVar49 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_18;
  undefined1 auVar50 [16];
  float x_00;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect lhs;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar54 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s4;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  float z_04;
  float z_05;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined8 unaff_d8;
  float fVar56;
  void *pvVar57;
  undefined8 unaff_d9;
  void *pvVar58;
  undefined8 unaff_d10;
  undefined4 uVar59;
  undefined8 unaff_d11;
  undefined4 uVar60;
  undefined8 unaff_d12;
  UIPopupList *method_22;
  undefined8 uVar61;
  undefined8 unaff_d15;
  undefined8 uVar62;
  double dVar63;
  double dVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined4 uStackY_2e4;
  undefined4 *puStackY_2e0;
  void *pvStackY_2dc;
  int iStackY_2d8;
  int ***pppiStackY_2d4;
  undefined4 uStackY_2d0;
  System_String *pSStackY_2cc;
  UIPopupList *pUStackY_2c8;
  undefined8 *puStackY_2c4;
  void *pvStackY_2c0;
  UnityEngine_Transform *pUStackY_2bc;
  int **ppiStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined1 auStackY_2ac [24];
  undefined1 auStackY_294 [12];
  double dStackY_288;
  undefined8 uStackY_280;
  undefined8 uStackY_278;
  undefined8 uStackY_270;
  undefined8 uStackY_268;
  undefined8 uStackY_260;
  UIPopupList *pUStackY_24c;
  UIAtlas_Sprite *pUStackY_244;
  UIPopupList *pUStackY_240;
  UnityEngine_GameObject *pUStackY_23c;
  int *piStackY_238;
  undefined4 uStackY_234;
  float fStackY_230;
  float fStackY_22c;
  UIPopupList *pUStackY_228;
  float fStackY_224;
  float fStackY_220;
  undefined4 uStackY_21c;
  undefined4 uStackY_218;
  undefined4 *puStackY_214;
  UIPopupList *pUStackY_210;
  UIPopupList *pUStackY_20c;
  UILabel *pUStackY_208;
  UISprite *pUStackY_204;
  UIPopupList *pUStackY_200;
  UIPopupList *pUStackY_1fc;
  int aiStackY_1f8 [2];
  void *in_stack_fffffe10;
  void *pvVar67;
  undefined4 in_stack_fffffe14;
  void *in_stack_fffffe18;
  void *pvStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [12];
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [20];
  undefined4 uStack_154;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [52];
  UISprite *pUStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  void *pvStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  void *apvStack_d8 [3];
  UnityEngine_GameObject *apUStack_cc [4];
  UIPanel *apUStack_bc [3];
  UnityEngine_Bounds UStack_b0;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  longlong lStack_80;
  UnityEngine_ReferenceData UStack_78;
  undefined8 uStack_70;
  UILabel *pUStack_68;
  undefined4 uStack_64;
  
  pUVar24 = (UISprite *)0x141bf2c;
  if (cRam0141bf2c == '\0') {
    uVar8 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x55);
    *(undefined4 *)PTR_DAT_0127c788 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
    uVar8 = func_0x00e8e864(0x8000007d);
    *(undefined4 *)PTR_DAT_0127c774 = uVar8;
    uVar8 = func_0x00e8e864(0x80000084);
    *(undefined4 *)PTR_DAT_0127c7b4 = uVar8;
    uVar8 = func_0x00e8e864(0x85);
    *(undefined4 *)PTR_DAT_0127c828 = uVar8;
    uVar8 = func_0x00e8e864(0x86);
    *(undefined4 *)PTR_DAT_0127c82c = uVar8;
    uVar8 = func_0x00e8f1d0(0x7d);
    cRam0141bf2c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8f4 = uVar8;
  }
  uStack_88 = 0;
  lStack_80 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  UStack_78.cachedPtr = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_78.instanceID = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_8c = (void *)0x0;
  uStack_94 = 0;
  pvStack_98 = (void *)0x0;
  uStack_70._0_4_ = 0.0;
  uStack_70._4_4_ = 0.0;
  iStack_84 = 0;
  uStack_90 = 0;
  bVar7 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mChild,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pvVar14 = extraout_r2;
  if (((!bVar7) ||
      (bVar7 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this->atlas,(UnityEngine_Object *)0x0,
                          (void *)0x0), pvVar14 = extraout_r2_00, !bVar7)) ||
     (bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->font,(UnityEngine_Object *)0x0,
                         (void *)0x0), pvVar14 = extraout_r2_01, !bVar7)) {
LAB_00038e26:
    OnSelect(__this,false,pvVar14);
    return;
  }
  pUVar26 = (UIPopupList *)&lStack_80;
  pUVar22 = __this;
  if (__this->items != (void *)0x0) {
    func_0x00e97d5c(&pUStack_68,0x14);
    iVar9 = (*(code *)*uStack_64)(pUStack_68);
    pvVar14 = extraout_r2_02;
    if (iVar9 < 1) goto LAB_00038e26;
    if (__this->mLabelList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_68,0x17);
      (*(code *)*uStack_64)(pUStack_68);
      set_handleEvents(__this,true,method_08);
      bVar7 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar7) {
        pUVar24 = (UISprite *)
                  UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar10 = UIPanel::Find((void *)0x0,(UnityEngine_Transform *)pUVar24,true,(void *)0x0);
        __this->mPanel = pUVar10;
      }
      __this_05 = (UIPopupList *)
                  UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      unaff_r10 = __this_05;
      if (__this_05 != (UIPopupList *)0x0) {
        pUVar11 = UnityEngine.Transform::get_parent((UnityEngine_Transform *)__this_05,(void *)0x0);
        NGUIMath::CalculateRelativeWidgetBounds
                  (&UStack_b0,pUVar11,pUVar11,(UnityEngine_Transform *)__this_05,in_stack_fffffe10);
        lStack_80 = UStack_b0.m_Center._0_8_;
        UStack_78 = UStack_b0._8_8_;
        uStack_70._0_4_ = UStack_b0.m_Extents.y;
        uStack_70._4_4_ = UStack_b0.m_Extents.z;
        pUVar24 = (UISprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
        UnityEngine.GameObject::_ctor
                  ((UnityEngine_GameObject *)pUVar24,*(System_String **)PTR_DAT_0127c8f4,(void *)0x0
                  );
        __this->mChild = (UnityEngine_GameObject *)pUVar24;
        pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
        ;
        if ((pUVar12 != (UnityEngine_GameObject *)0x0) &&
           (iVar9 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0),
           pUVar24 != (UISprite *)0x0)) {
          UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar24,iVar9,(void *)0x0);
          if (__this->mChild != (UnityEngine_GameObject *)0x0) {
            pUVar11 = UnityEngine.GameObject::get_transform(__this->mChild,(void *)0x0);
            pUVar13 = UnityEngine.Transform::get_parent
                                ((UnityEngine_Transform *)__this_05,(void *)0x0);
            pUVar26 = (UIPopupList *)0x0;
            unaff_r6 = (UIPopupList *)0x0;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar11,pUVar13,(void *)0x0);
              __this_00.m_Extents.z = (float)in_stack_fffffe14;
              __this_00.m_Extents.y = (float)in_stack_fffffe10;
              __this_00.m_Center.y = (float)&lStack_80;
              __this_00.m_Center.x = (float)apUStack_bc;
              __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
              __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
              UVar30 = UnityEngine.Bounds::get_min(__this_00,in_stack_fffffe18);
              UnityEngine.Transform::set_localPosition(pUVar11,UVar30,apUStack_bc[0]);
              value = UnityEngine.Quaternion::get_identity(apUStack_cc,(void *)0x0);
              auVar35._0_4_ = 0.0;
              UnityEngine.Transform::set_localRotation(pUVar11,value,apUStack_cc[0]);
              value_00._0_12_ = UnityEngine.Vector3::get_one(apvStack_d8,(void *)0x0);
              value_00.a = extraout_s3;
              pvVar67 = (void *)0x0;
              UnityEngine.Transform::set_localScale(pUVar11,value_00._0_12_,apvStack_d8[0]);
              puVar4 = PTR_DAT_0127c7d4;
              pUVar24 = (UISprite *)__this->atlas;
              pUVar26 = __this->backgroundSprite;
              unaff_r6 = (UIPopupList *)__this->mChild;
              pvVar14 = *(void **)PTR_DAT_0127c7d4;
              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                pvVar14 = (void *)func_0x00e97f1c();
                value_00.g = (float)extraout_var._0_4_;
                value_00.b = (float)extraout_var._4_4_;
                value_00.a = (float)extraout_var._8_4_;
                value_00.r = extraout_s0;
              }
              pUVar15 = NGUITools::AddSprite
                                  (pvVar14,(UnityEngine_GameObject *)unaff_r6,(UIAtlas *)pUVar24,
                                   (System_String *)pUVar26,pvVar67);
              __this->mBackground = pUVar15;
              if (pUVar15 != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)pUVar15,0,method_09);
                if (__this->mPanel != (UIPanel *)0x0) {
                  pUVar24 = __this->mBackground;
                  pUVar12 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)__this->mPanel,(void *)0x0);
                  iVar9 = NGUITools::CalculateNextDepth(pUVar12,pUVar12,method_10);
                  if (pUVar24 != (UISprite *)0x0) {
                    UIWidget::set_depth((UIWidget *)pUVar24,iVar9,method_11);
                    if (__this->mBackground != (UISprite *)0x0) {
                      unaff_r6 = (UIPopupList *)(__this->backgroundColor).a;
                      UIWidget::set_color((UIWidget *)__this->mBackground,value_00,
                                          (void *)(__this->backgroundColor).r);
                      if (__this->mBackground != (UISprite *)0x0) {
                        func_0x00e97d5c(&pUStack_68,0xe);
                        auVar31._0_4_ = (*(code *)*uStack_64)(&fStack_e8,pUStack_68);
                        auVar31._4_12_ = extraout_var_00;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_e4);
                        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fStack_e8);
                        __this->mBgBorder = fStack_e4;
                        __this_15._0_8_ = auVar31._0_8_;
                        __this_15._8_8_ = extraout_var_00._4_8_;
                        if (__this->mBackground != (UISprite *)0x0) {
                          pUVar24 = (UISprite *)
                                    UIWidget::get_cachedTransform
                                              ((UIWidget *)__this->mBackground,method_01);
                          pUVar26 = (UIPopupList *)0x0;
                          fStack_f0 = 0.0;
                          pvStack_f4 = (void *)0x0;
                          fStack_ec = 0.0;
                          UnityEngine.Vector3::_ctor
                                    (__this_15._0_12_,__this_15.m_Height,y,z,&pvStack_f4);
                          if (pUVar24 != (UISprite *)0x0) {
                            pvVar14 = (void *)0x0;
                            UnityEngine.Transform::set_localPosition
                                      ((UnityEngine_Transform *)pUVar24,__this_15._0_12_,pvStack_f4)
                            ;
                            pUVar15 = NGUITools::AddSprite
                                                (__this_06,__this->mChild,__this->atlas,
                                                 __this->highlightSprite,pvVar14);
                            __this->mHighlight = pUVar15;
                            if (pUVar15 != (UISprite *)0x0) {
                              UIWidget::set_pivot((UIWidget *)pUVar15,0,method_12);
                              if (__this->mHighlight != (UISprite *)0x0) {
                                unaff_r6 = (UIPopupList *)(__this->highlightColor).a;
                                pUVar19 = unaff_r6;
                                UIWidget::set_color((UIWidget *)__this->mHighlight,
                                                    (UnityEngine_Color)__this_15,
                                                    (void *)(__this->highlightColor).r);
                                if (__this->mHighlight != (UISprite *)0x0) {
                                  pUVar16 = UISprite::GetAtlasSprite(__this->mHighlight,(void *)0x0)
                                  ;
                                  if (pUVar16 == (UIAtlas_Sprite *)0x0) {
                                    return;
                                  }
                                  method_21 = &pUVar16->inner;
                                  __this_16.m_XMin = UnityEngine.Rect::get_yMin(__this_15,method_21)
                                  ;
                                  __this_16.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_16.m_Width = (float)extraout_var_01._4_4_;
                                  __this_16.m_Height = (float)extraout_var_01._8_4_;
                                  method_20 = &pUVar16->outer;
                                  unaff_d12 = CONCAT44(extraout_r0,extraout_r0);
                                  UnityEngine.Rect::get_yMin(__this_16,method_20);
                                  pUVar24 = (UISprite *)method_20;
                                  pUVar26 = (UIPopupList *)method_21;
                                  if (__this->font != (UIFont *)0x0) {
                                    pUVar24 = (UISprite *)UIFont::get_size(__this->font,(void *)0x0)
                                    ;
                                    if (__this->font != (UIFont *)0x0) {
                                      UIFont::get_pixelSize(__this->font,(void *)0x0);
                                      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                           (__this->padding).y);
                                      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                                          __this->textScale);
                                      __this_07 = (UIPopupList *)
                                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c788);
                                      System.Collections.Generic.List<Cookie>::_ctor
                                                (__this_07,*(void **)PTR_DAT_0127c774);
                                      uVar62 = FixedToFP(CONCAT44(pUVar24,pUVar24),0,0,0,0x20);
                                      uVar62 = FloatVectorMult(uVar62,CONCAT44(extraout_r0_01,
                                                                               extraout_r0_01),2,
                                                               0x20);
                                      pUVar26 = extraout_r0_01;
                                      unaff_r6 = __this_07;
                                      if (__this->items != (void *)0x0) {
                                        unaff_d12 = FloatVectorSub(unaff_d12,
                                                                   CONCAT44(extraout_r0_00,
                                                                            extraout_r0_00),2,0x20);
                                        unaff_d9 = FloatVectorMult(uVar62,unaff_d9,2,0x20);
                                        func_0x00e97d5c(&pUStack_68,0x14);
                                        unaff_d11 = FloatVectorNeg(unaff_d11,2,2);
                                        iVar9 = (*(code *)*uStack_64)(pUStack_68);
                                        puVar6 = PTR_DAT_0127c82c;
                                        puVar5 = PTR_DAT_0127c828;
                                        puVar3 = PTR_DAT_0127c7b4;
                                        puVar2 = PTR_DAT_0127c620;
                                        puVar1 = PTR_DAT_0127c380;
                                        if (iVar9 < 1) {
                                          pUVar26 = (UIPopupList *)0x0;
                                          uVar28 = extraout_r3_00;
                                          pUVar27 = extraout_r0_01;
                                        }
                                        else {
                                          method_22 = (UIPopupList *)0x0;
                                          pUVar27 = (UIPopupList *)0x0;
                                          do {
                                            pUVar24 = (UISprite *)0x0;
                                            pUVar26 = pUVar27;
                                            unaff_r10 = __this_07;
                                            if (__this->items == (void *)0x0) goto LAB_000391ec;
                                            func_0x00e97d5c(&pUStack_68,0x1f);
                                            key = (UIPopupList *)
                                                  (*(code *)*uStack_64)(pUStack_68,pUVar27);
                                            value_01.g = (float)extraout_var_02._0_4_;
                                            value_01.b = (float)extraout_var_02._4_4_;
                                            value_01.a = (float)extraout_var_02._8_4_;
                                            value_01.r = extraout_s0_00;
                                            pUVar26 = (UIPopupList *)__this->mChild;
                                            iVar17 = *(int *)puVar4;
                                            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar17 + 0x60) == 0)) {
                                              value_01.r = (float)func_0x00e97f1c();
                                              value_01.g = (float)extraout_var_03._0_4_;
                                              value_01.b = (float)extraout_var_03._4_4_;
                                              value_01.a = (float)extraout_var_03._8_4_;
                                            }
                                            unaff_r11 = (UILabel *)
                                                        NGUITools::AddWidget<UISprite>
                                                                  ((void *)0x0,
                                                                   (UnityEngine_GameObject *)pUVar26
                                                                   ,*(void **)puVar3);
                                            unaff_r6 = key;
                                            if (unaff_r11 == (UILabel *)0x0) goto LAB_000391ec;
                                            UIWidget::set_pivot((UIWidget *)unaff_r11,0,method_13);
                                            UILabel::set_font(unaff_r11,__this->font,(void *)0x0);
                                            pUVar19 = key;
                                            if ((void *)(uint)__this->isLocalized != (void *)0x0) {
                                              pLVar18 = Localization::get_instance
                                                                  ((void *)(uint)__this->isLocalized
                                                                   ,key);
                                              bVar7 = UnityEngine.Object::op_Inequality
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)pLVar18,
                                                                 (UnityEngine_Object *)0x0,
                                                                 (void *)0x0);
                                              if (bVar7) {
                                                pLVar18 = Localization::get_instance
                                                                    ((void *)0x1,key);
                                                if (pLVar18 == (Localization *)0x0)
                                                goto LAB_000391ec;
                                                pUVar19 = (UIPopupList *)
                                                          Localization::Get(pLVar18,(System_String *
                                                                                    )key,method_14);
                                              }
                                            }
                                            UILabel::set_text(unaff_r11,(System_String *)pUVar19,
                                                              (void *)0x0);
                                            UIWidget::set_color((UIWidget *)unaff_r11,value_01,
                                                                (void *)(__this->textColor).r);
                                            unaff_r6 = (UIPopupList *)
                                                       UIWidget::get_cachedTransform
                                                                 ((UIWidget *)unaff_r11,method_02);
                                            auVar32._4_12_ = value_01._4_12_;
                                            auVar32._0_4_ = (__this->padding).x;
                                            auVar33._8_8_ = value_01._8_8_;
                                            auVar33._0_8_ =
                                                 FloatVectorAdd(unaff_d10,auVar32._0_8_,2);
                                            fStack_fc = 0.0;
                                            pvStack_100 = (void *)0x0;
                                            fStack_f8 = 0.0;
                                            UnityEngine.Vector3::_ctor
                                                      (auVar33._0_12_,value_01.a,y_00,z_00,
                                                       &pvStack_100);
                                            if (unaff_r6 == (UIPopupList *)0x0) goto LAB_000391ec;
                                            pUVar19 = (UIPopupList *)0x0;
                                            UnityEngine.Transform::set_localPosition
                                                      ((UnityEngine_Transform *)unaff_r6,
                                                       auVar33._0_12_,pvStack_100);
                                            func_0x00e97d5c(&pUStack_68,0xb,unaff_r11);
                                            (*(code *)*uStack_64)(pUStack_68);
                                            if (__this->textScale != 1.0) {
                                              pUVar13 = UIWidget::get_cachedTransform
                                                                  ((UIWidget *)unaff_r11,method_03);
                                              if (pUVar13 == (UnityEngine_Transform *)0x0)
                                              goto LAB_000391ec;
                                              auVar34._0_12_ =
                                                   UnityEngine.Transform::get_localScale
                                                             ((UnityEngine_Transform *)
                                                              (auStack_138 + 0x2c),pUVar13);
                                              pUVar24 = pUStack_104;
                                              auVar34._12_4_ = extraout_s3_00;
                                              pUVar26 = (UIPopupList *)
                                                        UIWidget::get_cachedTransform
                                                                  ((UIWidget *)unaff_r11,method_04);
                                              auVar35._4_12_ = auVar34._4_12_;
                                              auVar35._0_4_ = __this->textScale;
                                              unaff_r6 = (UIPopupList *)0x0;
                                              in_stack_fffffe18 = (void *)0x0;
                                              auVar36._0_8_ = auVar35._0_8_;
                                              auVar36._8_8_ = auVar34._8_8_;
                                              UVar30 = UnityEngine.Vector3::op_Multiply
                                                                 (auStack_138 + 0x20,auVar36._0_12_,
                                                                  auVar34._12_4_,(void *)0x0);
                                              if (pUVar26 == (UIPopupList *)0x0) goto LAB_000391ec;
                                              pUVar19 = (UIPopupList *)0x0;
                                              UnityEngine.Transform::set_localScale
                                                        ((UnityEngine_Transform *)pUVar26,UVar30,
                                                         (void *)auStack_138._32_4_);
                                            }
                                            if (__this_07 == (UIPopupList *)0x0) goto LAB_000391ec;
                                            func_0x00e97d5c(&pUStack_68,0x16,__this_07);
                                            (*(code *)*uStack_64)(pUStack_68,unaff_r11);
                                            unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20)
                                                                 ,(__this->padding).y);
                                            func_0x00e97d5c(&pUStack_68,0xc,unaff_r11);
                                            (*(code *)*uStack_64)(auStack_138 + 0x18,pUStack_68);
                                            auVar37._4_12_ = extraout_var_04;
                                            auVar37._0_4_ = auStack_138._24_4_;
                                            uVar62 = FloatVectorMult(unaff_d9,auVar37._0_8_,2,0x20);
                                            UnityEngine.Mathf::Max
                                                      ((void *)0x0,(float)uVar62,
                                                       (float)((ulonglong)uVar62 >> 0x20),method_22)
                                            ;
                                            uVar62 = FloatVectorSub(unaff_d11,unaff_d9,2,0x20);
                                            pUVar12 = UnityEngine.Component::get_gameObject
                                                                ((UnityEngine_Component *)unaff_r11,
                                                                 (void *)0x0);
                                            pUVar20 = UIEventListener::Get
                                                                (pUVar12,pUVar12,method_15);
                                            pUVar24 = *(UISprite **)puVar5;
                                            pUVar21 = (UIEventListener_BoolDelegate *)
                                                      func_0x00e919f4(*(undefined4 *)puVar2);
                                            pUVar21->method_ptr = pUVar24->klass;
                                            pUVar21->m_target = __this;
                                            pUVar21->method = pUVar24;
                                            pUVar26 = (UIPopupList *)0x0;
                                            unaff_r6 = extraout_r0_02;
                                            unaff_r10 = (UIPopupList *)puVar2;
                                            if (pUVar20 == (UIEventListener *)0x0)
                                            goto LAB_000391ec;
                                            pUVar20->onHover = pUVar21;
                                            puVar25 = *(undefined4 **)puVar6;
                                            pUVar21 = (UIEventListener_BoolDelegate *)
                                                      func_0x00e919f4(*(undefined4 *)puVar2);
                                            pUVar21->method_ptr = (void *)*puVar25;
                                            pUVar21->m_target = __this;
                                            pUVar21->method = puVar25;
                                            pUVar20->onPress = pUVar21;
                                            pUVar20->parameter = key;
                                            pUVar26 = __this->mSelectedItem;
                                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar7 = System.String::op_Equality
                                                              ((void *)0x0,(System_String *)pUVar26,
                                                               (System_String *)key,(void *)0x0);
                                            pUVar24 = (UISprite *)0x0;
                                            if (bVar7) {
                                              Highlight(__this,unaff_r11,true,method_18);
                                            }
                                            unaff_r6 = extraout_r0_02;
                                            unaff_r10 = __this_07;
                                            if (__this->mLabelList == (void *)0x0)
                                            goto LAB_000391ec;
                                            unaff_d11 = FloatVectorSub(uVar62,unaff_d15,2,0x20);
                                            func_0x00e97d5c(&pUStack_68,0x16);
                                            (*(code *)*uStack_64)(pUStack_68,unaff_r11);
                                            pUVar27 = (UIPopupList *)((int)&pUVar27->klass + 1);
                                            uVar28 = extraout_r3_01;
                                            unaff_r6 = extraout_r0_02;
                                            method_22 = extraout_r0_02;
                                            pUVar26 = extraout_r0_02;
                                          } while ((int)pUVar27 < iVar9);
                                        }
                                        pUVar24 = (UISprite *)0x0;
                                        __this_01.m_Extents.z = auVar35._0_4_;
                                        __this_01.m_Extents.y = (float)pUVar19;
                                        __this_01.m_Center.y = (float)&lStack_80;
                                        __this_01.m_Center.x = (float)(auStack_138 + 0xc);
                                        __this_01.m_Center.z =
                                             (float)(int)((ulonglong)uVar28 << 0x20);
                                        __this_01.m_Extents.x =
                                             (float)(int)(((ulonglong)uVar28 << 0x20) >> 0x20);
                                        auVar38._0_12_ =
                                             UnityEngine.Bounds::get_size
                                                       (__this_01,in_stack_fffffe18);
                                        auVar38._12_4_ = extraout_s3_01;
                                        auVar39._4_12_ = auVar38._4_12_;
                                        auVar39._0_4_ = (__this->padding).x;
                                        uVar62 = FloatVectorAdd(unaff_d10,auVar39._0_8_,2);
                                        auVar40._4_12_ = auVar39._4_12_;
                                        auVar40._0_4_ = auStack_138._12_4_;
                                        uVar62 = FloatVectorMult(uVar62,0xc0000000c0000000,2,0x20);
                                        uVar62 = FloatVectorAdd(auVar40._0_8_,uVar62,2);
                                        UnityEngine.Mathf::Max
                                                  ((void *)0x0,(float)uVar62,
                                                   (float)((ulonglong)uVar62 >> 0x20),pUVar26);
                                        auVar41._8_8_ = extraout_var_05._4_8_;
                                        auVar41._0_8_ =
                                             FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03)
                                                             ,0x3f0000003f000000,2,0x20);
                                        auVar42._4_12_ = auVar41._4_12_;
                                        fVar56 = (float)unaff_d9;
                                        auVar42._0_4_ = (float)auVar41._0_8_ / fVar56;
                                        UnityEngine.Vector3::_ctor
                                                  (auVar42._0_12_,extraout_var_05._8_4_,y_01,z_01,
                                                   &pvStack_8c);
                                        auVar43._4_12_ = auVar42._4_12_;
                                        auVar43._0_4_ = (__this->padding).y;
                                        auVar44._8_8_ = auVar42._8_8_;
                                        auVar44._0_8_ = FloatVectorAdd(unaff_d9,auVar43._0_8_,2);
                                        auVar45._4_12_ = auVar44._4_12_;
                                        auVar45._0_4_ = (float)auVar44._0_8_ / fVar56;
                                        UnityEngine.Vector3::_ctor
                                                  (auVar45._0_12_,auVar42._12_4_,
                                                   extraout_r0_03 / fVar56,z_02,&pvStack_98);
                                        pUVar26 = pUVar27;
                                        unaff_r10 = __this_07;
                                        if (__this_07 != (UIPopupList *)0x0) {
                                          func_0x00e97d5c(&pUStack_68,0x14,__this_07);
                                          uVar62 = (*(code *)*uStack_64)(pUStack_68);
                                          pvVar14 = (void *)((ulonglong)uVar62 >> 0x20);
                                          pUVar24 = (UISprite *)uVar62;
                                          auVar55 = extraout_var_06;
                                          if (0 < (int)pUVar24) {
                                            unaff_r11 = (UILabel *)0x0;
                                            pUVar22 = (UIPopupList *)&pUStack_68;
                                            unaff_r10 = (UIPopupList *)auStack_138;
                                            pUVar27 = (UIPopupList *)0x0;
                                            do {
                                              func_0x00e97d5c(pUVar22,0x1f,__this_07);
                                              __this_08 = (UnityEngine_Component *)
                                                          (*(code *)*uStack_64)(pUStack_68,pUVar27);
                                              pUVar26 = pUVar27;
                                              if (__this_08 == (UnityEngine_Component *)0x0)
                                              goto LAB_000391ec;
                                              pUVar12 = UnityEngine.Component::get_gameObject
                                                                  (__this_08,(void *)0x0);
                                              pvVar67 = *(void **)puVar4;
                                              pvVar14 = extraout_r2_03;
                                              if (((*(byte *)((int)pvVar67 + 0xad) & 1) != 0) &&
                                                 (*(int *)((int)pvVar67 + 0x60) == 0)) {
                                                pvVar67 = (void *)func_0x00e97f1c();
                                                pvVar14 = extraout_r2_04;
                                              }
                                              unaff_r6 = (UIPopupList *)
                                                         NGUITools::AddWidgetCollider
                                                                   (pvVar67,pUVar12,pvVar14);
                                              if (unaff_r6 == (UIPopupList *)0x0) goto LAB_000391ec;
                                              auVar46._0_12_ =
                                                   UnityEngine.BoxCollider::get_center
                                                             ((UnityEngine_BoxCollider *)unaff_r10,
                                                              unaff_r6);
                                              auVar46._12_4_ = extraout_s3_02;
                                              auVar47._4_12_ = auVar46._4_12_;
                                              auVar47._0_4_ = auStack_138._8_4_;
                                              iStack_84 = auStack_138._8_4_;
                                              auVar48._0_8_ = auVar47._0_8_;
                                              auVar48._8_8_ = auVar46._8_8_;
                                              UnityEngine.BoxCollider::set_center
                                                        ((UnityEngine_BoxCollider *)unaff_r6,
                                                         auVar48._0_12_,pvStack_8c);
                                              UnityEngine.BoxCollider::set_size
                                                        ((UnityEngine_BoxCollider *)unaff_r6,
                                                         auVar48._0_12_,pvStack_98);
                                              auVar55 = auVar48._4_12_;
                                              pUVar27 = (UIPopupList *)((int)&pUVar27->klass + 1);
                                              pvVar14 = extraout_r1;
                                            } while ((int)pUVar27 < (int)pUVar24);
                                          }
                                          auVar49._0_4_ = (__this->padding).x;
                                          auVar49._4_12_ = auVar55;
                                          uVar62 = FloatVectorAdd(unaff_d10,auVar49._0_8_,2);
                                          uVar62 = FloatVectorAdd(uVar62,uVar62,2);
                                          pUVar26 = pUVar27;
                                          unaff_r6 = __this;
                                          if (__this->mBackground != (UISprite *)0x0) {
                                            uVar61 = FloatVectorSub(unaff_d11,unaff_d8,2,0x20);
                                            unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_03,
                                                                                extraout_r0_03),
                                                                       uVar62,2);
                                            FloatVectorSub(unaff_d8,uVar61,2,0x20);
                                            pUVar24 = (UISprite *)
                                                      UIWidget::get_cachedTransform
                                                                ((UIWidget *)__this->mBackground,
                                                                 pvVar14);
                                            uStack_140 = 0;
                                            pvStack_144 = (void *)0x0;
                                            uStack_13c = 0;
                                            UnityEngine.Vector3::_ctor
                                                      (auVar49._0_12_,auVar49._12_4_,y_02,z_03,
                                                       &pvStack_144);
                                            pUVar26 = (UIPopupList *)0x0;
                                            unaff_r10 = __this_05;
                                            if (pUVar24 != (UISprite *)0x0) {
                                              UnityEngine.Transform::set_localScale
                                                        ((UnityEngine_Transform *)pUVar24,
                                                         auVar49._0_12_,pvStack_144);
                                              if (__this->mHighlight != (UISprite *)0x0) {
                                                pUVar24 = (UISprite *)
                                                          UIWidget::get_cachedTransform
                                                                    ((UIWidget *)__this->mHighlight,
                                                                     method_05);
                                                __this_17._4_12_ = auVar49._4_12_;
                                                __this_17.m_XMin = (__this->padding).x;
                                                unaff_d10 = FloatVectorAdd(unaff_d10,__this_17._0_8_
                                                                           ,2);
                                                __this_18.m_XMin =
                                                     UnityEngine.Rect::get_xMin(__this_17,method_21)
                                                ;
                                                __this_18.m_YMin = (float)extraout_var_07._0_4_;
                                                __this_18.m_Width = (float)extraout_var_07._4_4_;
                                                __this_18.m_Height = (float)extraout_var_07._8_4_;
                                                UnityEngine.Rect::get_xMin(__this_18,method_20);
                                                uVar65 = FloatVectorMult(unaff_d10,
                                                                         0xc0000000c0000000,2,0x20);
                                                uVar62 = FloatVectorSub(CONCAT44(extraout_r0_04,
                                                                                 extraout_r0_04),
                                                                        CONCAT44(extraout_r0_05,
                                                                                 extraout_r0_05),2,
                                                                        0x20);
                                                uStack_14c = 0;
                                                uVar66 = FloatVectorAdd(unaff_d12,unaff_d12,2);
                                                pvStack_150 = (void *)0x0;
                                                uStack_148 = 0;
                                                uVar65 = FloatVectorAdd(unaff_d11,uVar65,2);
                                                uVar62 = FloatVectorAdd(uVar62,uVar62,2);
                                                auVar50._0_8_ = FloatVectorAdd(uVar66,unaff_d9,2);
                                                auVar50._8_8_ = FloatVectorAdd(uVar65,uVar62,2);
                                                UnityEngine.Vector3::_ctor
                                                          (auVar50._0_12_,
                                                           (float)((ulonglong)auVar50._8_8_ >> 0x20)
                                                           ,y_03,z_04,&pvStack_150);
                                                pUVar26 = (UIPopupList *)0x0;
                                                if (pUVar24 != (UISprite *)0x0) {
                                                  uVar8 = 0;
                                                  UnityEngine.Transform::set_localScale
                                                            ((UnityEngine_Transform *)pUVar24,
                                                             auVar50._0_12_,pvStack_150);
                                                  pUVar19 = (UIPopupList *)
                                                            (uint)(__this->position == 1);
                                                  pvVar14 = extraout_r2_05;
                                                  uVar28 = extraout_r3_02;
                                                  if (__this->position != 0) {
LAB_0003910a:
                                                    if ((UIPopupList *)(uint)__this->isAnimated !=
                                                        (UIPopupList *)0x0) {
                                                      pUVar24 = __this->mHighlight;
                                                      AnimateColor((UIPopupList *)
                                                                   (uint)__this->isAnimated,
                                                                   (UIWidget *)pUVar24,pvVar14);
                                                      uVar62 = FloatVectorAdd(unaff_d9,uVar61,2);
                                                      pvVar67 = (void *)uVar62;
                                                      bVar7 = SUB41(pUVar19,0);
                                                      AnimatePosition(__this_10,(UIWidget *)pUVar24,
                                                                      bVar7,(float)pvVar67,pvVar67);
                                                      func_0x00e97d5c(&pUStack_68,0x14,__this_07);
                                                      pUVar22 = (UIPopupList *)
                                                                (*(code *)*uStack_64)(pUStack_68);
                                                      pUVar26 = pUVar22;
                                                      pvVar14 = extraout_r2_08;
                                                      fVar56 = extraout_s0_01;
                                                      if (0 < (int)pUVar22) {
                                                        iVar9 = 0;
                                                        do {
                                                          func_0x00e97d5c(&pUStack_68,0x1f,__this_07
                                                                         );
                                                          pUVar26 = (UIPopupList *)
                                                                    (*(code *)*uStack_64)
                                                                              (pUStack_68,iVar9);
                                                          fVar56 = extraout_s0_02;
                                                          AnimateColor(pUVar26,(UIWidget *)pUVar26,
                                                                       method_16);
                                                          AnimatePosition(__this_11,
                                                                          (UIWidget *)pUVar26,bVar7,
                                                                          fVar56,pvVar67);
                                                          iVar9 = iVar9 + 1;
                                                          pUVar26 = extraout_r0_06;
                                                          pvVar14 = extraout_r2_09;
                                                        } while (iVar9 < (int)pUVar22);
                                                      }
                                                      AnimateColor(pUVar26,(UIWidget *)
                                                                           __this->mBackground,
                                                                   pvVar14);
                                                      AnimateScale(__this,(UIWidget *)
                                                                          __this->mBackground,bVar7,
                                                                   fVar56,method_19);
                                                      uVar28 = extraout_r3_05;
                                                    }
                                                    if (pUVar19 == (UIPopupList *)0x1) {
                                                      __this_02.m_Extents.z = auVar35._0_4_;
                                                      __this_02.m_Extents.y = (float)uVar8;
                                                      __this_02.m_Center.y = (float)&lStack_80;
                                                      __this_02.m_Center.x = (float)auStack_174;
                                                      __this_02.m_Center.z =
                                                           (float)(int)((ulonglong)uVar28 << 0x20);
                                                      __this_02.m_Extents.x =
                                                           (float)(int)(((ulonglong)uVar28 << 0x20)
                                                                       >> 0x20);
                                                      UnityEngine.Bounds::get_min
                                                                (__this_02,in_stack_fffffe18);
                                                      __this_03.m_Extents.z = auVar35._0_4_;
                                                      __this_03.m_Extents.y = (float)uVar8;
                                                      __this_03.m_Center.y = (float)&lStack_80;
                                                      __this_03.m_Center.x = (float)auStack_180;
                                                      __this_03.m_Center.z =
                                                           (float)(int)((ulonglong)extraout_r3_06 <<
                                                                       0x20);
                                                      __this_03.m_Extents.x =
                                                           (float)(int)(((ulonglong)extraout_r3_06
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.Bounds::get_max
                                                                (__this_03,in_stack_fffffe18);
                                                      __this_04.m_Extents.z = auVar35._0_4_;
                                                      __this_04.m_Extents.y = (float)uVar8;
                                                      __this_04.m_Center.y = (float)&lStack_80;
                                                      __this_04.m_Center.x = (float)auStack_18c;
                                                      __this_04.m_Center.z =
                                                           (float)(int)((ulonglong)extraout_r3_07 <<
                                                                       0x20);
                                                      __this_04.m_Extents.x =
                                                           (float)(int)(((ulonglong)extraout_r3_07
                                                                        << 0x20) >> 0x20);
                                                      auVar51._0_12_ =
                                                           UnityEngine.Bounds::get_min
                                                                     (__this_04,in_stack_fffffe18);
                                                      auVar51._12_4_ = x_00;
                                                      uVar62 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d9 >> 0x20),uStack_17c),uVar61,2,
                                                  0x20);
                                                  uStack_194 = 0;
                                                  pvStack_198 = (void *)0x0;
                                                  auVar52._8_8_ = auVar51._8_8_;
                                                  auVar52._0_8_ =
                                                       FloatVectorSub(uVar62,unaff_d8,2,0x20);
                                                  uStack_190 = 0;
                                                  UnityEngine.Vector3::_ctor
                                                            (auVar52._0_12_,x_00,y_04,z_05,
                                                             &pvStack_198);
                                                  UnityEngine.Transform::set_localPosition
                                                            (pUVar11,auVar52._0_12_,pvStack_198);
                                                  return;
                                                  }
                                                  return;
                                                  }
                                                  pUVar12 = UnityEngine.Component::get_gameObject
                                                                      ((UnityEngine_Component *)
                                                                       __this,(void *)0x0);
                                                  pUVar26 = __this;
                                                  unaff_r6 = (UIPopupList *)0x0;
                                                  if (pUVar12 != (UnityEngine_GameObject *)0x0) {
                                                    iVar9 = UnityEngine.GameObject::get_layer
                                                                      (pUVar12,(void *)0x0);
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    __this_09 = UICamera::FindCameraForLayer
                                                                          ((void *)0x0,iVar9,
                                                                           (void *)0x0);
                                                    bVar7 = UnityEngine.Object::op_Inequality
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)
                                                                       __this_09,
                                                                       (UnityEngine_Object *)0x0,
                                                                       (void *)0x0);
                                                    pvVar14 = extraout_r2_06;
                                                    uVar28 = extraout_r3_03;
                                                    if (!bVar7) goto LAB_0003910a;
                                                    pUVar24 = (UISprite *)0x0;
                                                    if (__this_09 != (UICamera *)0x0) {
                                                      pUVar19 = (UIPopupList *)0x0;
                                                      method_00 = UICamera::get_cachedCamera
                                                                            (__this_09,(void *)0x0);
                                                      UVar30 = UnityEngine.Transform::get_position
                                                                         ((UnityEngine_Transform *)
                                                                          (auStack_168 + 0xc),
                                                                          __this_05);
                                                      pUVar24 = (UISprite *)0x0;
                                                      unaff_r6 = pUVar19;
                                                      if (method_00 != (UnityEngine_Camera *)0x0) {
                                                        auVar35._0_4_ = 0.0;
                                                        UnityEngine.Camera::WorldToViewportPoint
                                                                  ((UnityEngine_Camera *)auStack_168
                                                                   ,UVar30,method_00);
                                                        pvVar14 = extraout_r2_07;
                                                        uVar28 = extraout_r3_04;
                                                        uVar8 = uStack_154;
                                                        if ((float)auStack_168._4_4_ < 0.5) {
                                                          pUVar19 = (UIPopupList *)0x1;
                                                        }
                                                        goto LAB_0003910a;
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
          }
        }
      }
    }
  }
LAB_000391ec:
  lhs.m_XMin = (float)func_0x00e899f0();
  lhs.m_YMin = (float)extraout_var_08._0_4_;
  lhs.m_Width = (float)extraout_var_08._4_4_;
  lhs.m_Height = (float)extraout_var_08._8_4_;
  aiStackY_1f8[1] = 0x391f1;
  pUStackY_210 = pUVar22;
  pUStackY_20c = unaff_r10;
  pUStackY_208 = unaff_r11;
  pUStackY_204 = pUVar24;
  pUStackY_200 = pUVar26;
  pUStackY_1fc = unaff_r6;
  aiStackY_1f8[0] = (int)register0x00000054 + -8;
  if (cRam0141c054 == '\0') {
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e864(0x800000a1);
    lhs.m_YMin = (float)extraout_var_09._0_4_;
    lhs.m_Width = (float)extraout_var_09._4_4_;
    lhs.m_Height = (float)extraout_var_09._8_4_;
    lhs.m_XMin = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127c7b8 = uVar8;
    cRam0141c054 = '\x01';
  }
  pUVar16 = (UIAtlas_Sprite *)0x0;
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_14,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar7) {
    pUVar12 = go;
    if (__this_14 != (UIAtlas *)0x0) {
      pUVar16 = UIAtlas::GetSprite(__this_14,name,(void *)0x0);
      goto LAB_00039262;
    }
  }
  else {
LAB_00039262:
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      lhs.m_XMin = (float)func_0x00e97f1c();
      lhs.m_YMin = (float)extraout_var_10._0_4_;
      lhs.m_Width = (float)extraout_var_10._4_4_;
      lhs.m_Height = (float)extraout_var_10._8_4_;
    }
    unaff_r10 = (UIPopupList *)0x0;
    pUVar24 = NGUITools::AddWidget<UISprite>((void *)0x0,go,*(void **)PTR_DAT_0127c7b8);
    if (pUVar16 == (UIAtlas_Sprite *)0x0) {
LAB_000392c6:
      pUVar16 = (UIAtlas_Sprite *)0x0;
    }
    else {
      fStackY_22c = (pUVar16->outer).m_XMin;
      pUVar26 = (UIPopupList *)(pUVar16->outer).m_YMin;
      fStackY_224 = (pUVar16->outer).m_Width;
      fStackY_220 = (pUVar16->outer).m_Height;
      fStackY_230 = (pUVar16->inner).m_Height;
      uStackY_21c = 0;
      rhs.m_YMin = (float)extraout_s5;
      rhs.m_XMin = (float)extraout_s4;
      rhs.m_Width = (float)(int)extraout_d3;
      rhs.m_Height = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      pUStackY_228 = pUVar26;
      bVar7 = UnityEngine.Rect::op_Equality((void *)0x0,lhs,rhs,(void *)(pUVar16->inner).m_XMin);
      if (bVar7) goto LAB_000392c6;
      pUVar16 = (UIAtlas_Sprite *)0x1;
    }
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if (pUVar24 != (UISprite *)0x0) {
      func_0x00e97d5c(&uStackY_218,0x15,pUVar24);
      (*(code *)*puStackY_214)(uStackY_218,pUVar16);
      UISprite::set_atlas(pUVar24,__this_14,(void *)0x0);
      UISprite::set_spriteName(pUVar24,name,(void *)0x0);
      return;
    }
  }
  uVar62 = func_0x00e899f0();
  pvVar14 = (void *)((ulonglong)uVar62 >> 0x20);
  w = (UIWidget *)uVar62;
  uStackY_234 = 0x39305;
  if ((void *)w->mPivot == pvVar14) {
    return;
  }
  uStackY_280 = unaff_d8;
  uStackY_278 = unaff_d9;
  uStackY_270 = unaff_d10;
  uStackY_268 = unaff_d11;
  uStackY_260 = unaff_d12;
  pUStackY_24c = unaff_r10;
  pUStackY_244 = pUVar16;
  pUStackY_240 = pUVar26;
  pUStackY_23c = pUVar12;
  piStackY_238 = aiStackY_1f8;
  pUVar11 = NGUIMath::CalculateWidgetCorners((void *)w->mPivot,w,method_17);
  puStackY_2c4 = &uStackY_280;
  pSVar29 = name;
  pUStackY_2c8 = unaff_r10;
  if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  pvVar67 = extraout_r2_10;
  if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar67 = extraout_r2_11;
  }
  uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  pvVar57 = pUVar11[1].klass;
  pvVar58 = pUVar11[1].monitor;
  w->mPivot = (int)pvVar14;
  w->mChanged = true;
  pvVar14 = NGUIMath::CalculateWidgetCorners((void *)0x1,w,pvVar67);
  if (pvVar14 == (void *)0x0) goto LAB_00039574;
  pvVar67 = extraout_r1_00;
  if (*(int *)((int)pvVar14 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar67 = extraout_r1_01;
  }
  uVar59 = *(undefined4 *)((int)pvVar14 + 0x10);
  uVar60 = *(undefined4 *)((int)pvVar14 + 0x14);
  pUVar11 = UIWidget::get_cachedTransform(w,pvVar67);
  if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  pSVar29 = (System_String *)0x0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_294,pUVar11);
  UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStackY_2ac + 0xc),pUVar11);
  pUVar13 = UIWidget::get_cachedTransform(w,method_06);
  puStackY_2c4 = (undefined8 *)auStackY_294._4_4_;
  pvVar14 = (void *)auStackY_294._0_4_;
  pUStackY_2c8 = (UIPopupList *)auStackY_294._8_4_;
  if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  uVar62 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar58),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uVar60),2,0x20);
  uVar61 = FloatVectorSub(CONCAT44(uVar8,pvVar57),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar59),2,0x20);
  uStackY_2b0 = 0;
  auVar53._8_8_ = FloatVectorAdd(uVar62,CONCAT44(auStackY_294._4_4_,auStackY_294._4_4_),2);
  auVar53._0_8_ = FloatVectorAdd(uVar61,CONCAT44(auStackY_294._0_4_,auStackY_294._0_4_),2);
  UnityEngine.Transform::set_position(pUVar13,auVar53._0_12_,(void *)auVar53._0_8_);
  pUVar13 = UIWidget::get_cachedTransform(w,method_07);
  if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_2ac,pUVar13);
  dVar63 = (double)func_0x00e0c234(SUB84((double)(float)auStackY_2ac._0_4_,0),
                                   (int)((ulonglong)(double)(float)auStackY_2ac._0_4_ >> 0x20),
                                   &dStackY_288);
  dVar64 = dStackY_288;
  uVar59 = (undefined4)((ulonglong)dStackY_288 >> 0x20);
  if (0.0 <= (float)auStackY_2ac._0_4_) {
    if (dVar63 != 0.5) {
      uVar62 = FloatVectorAdd(CONCAT44(uVar8,auStackY_2ac._0_4_),0x3f0000003f000000,2);
      uVar8 = func_0x00e0c228((int)uVar62);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(dStackY_288,0),uVar59);
    uVar62 = FloatVectorAdd(CONCAT44(uVar8,(float)dVar64),0x3f8000003f800000,2);
  }
  else if (dVar63 == -0.5) {
    func_0x00e0c230(SUB84(dStackY_288,0),uVar59);
    uVar62 = FloatVectorAdd(CONCAT44(uVar8,(float)dVar64),0xbf800000bf800000,2);
  }
  else {
    uVar62 = FloatVectorAdd(CONCAT44(uVar8,auStackY_2ac._0_4_),0xbf000000bf000000,2);
    uVar8 = func_0x00e0c22c((int)uVar62);
LAB_0003949a:
    uVar62 = CONCAT44(uVar8,uVar8);
  }
  dVar64 = (double)func_0x00e0c234(SUB84((double)(float)auStackY_2ac._4_4_,0),
                                   (int)((ulonglong)(double)(float)auStackY_2ac._4_4_ >> 0x20),
                                   &dStackY_288);
  pvVar14 = (void *)uVar62;
  uVar59 = (undefined4)((ulonglong)uVar62 >> 0x20);
  uVar8 = (undefined4)((ulonglong)dStackY_288 >> 0x20);
  if (0.0 <= (float)auStackY_2ac._4_4_) {
    if (dVar64 == 0.5) {
      auVar54._0_4_ = func_0x00e0c230(SUB84(dStackY_288,0),uVar8);
      auVar54._4_12_ = extraout_var_12;
      FloatVectorAdd(CONCAT44(uVar59,(float)dStackY_288),0x3f8000003f800000,2);
      pvVar67 = extraout_r1_03;
    }
    else {
      uVar62 = FloatVectorAdd(CONCAT44(auStackY_2ac._4_4_,auStackY_2ac._4_4_),0x3f0000003f000000,2);
      auVar54._0_4_ = func_0x00e0c228((int)uVar62);
      auVar54._4_12_ = extraout_var_14;
      pvVar67 = extraout_r1_05;
    }
  }
  else if (dVar64 == -0.5) {
    auVar54._0_4_ = func_0x00e0c230(SUB84(dStackY_288,0),uVar8);
    auVar54._4_12_ = extraout_var_11;
    FloatVectorAdd(CONCAT44(uVar59,(float)dStackY_288),0xbf800000bf800000,2);
    pvVar67 = extraout_r1_02;
  }
  else {
    uVar62 = FloatVectorAdd(CONCAT44(auStackY_2ac._4_4_,auStackY_2ac._4_4_),0xbf000000bf000000,2);
    auVar54._0_4_ = func_0x00e0c22c((int)uVar62);
    auVar54._4_12_ = extraout_var_13;
    pvVar67 = extraout_r1_04;
  }
  pUVar13 = UIWidget::get_cachedTransform(w,pvVar67);
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    uStackY_2b0 = 0;
    UnityEngine.Transform::set_localPosition(pUVar13,auVar54._0_12_,pvVar14);
    return;
  }
LAB_00039574:
  func_0x00e899f0();
  uStackY_2b4 = 0x39579;
  iVar9 = 0x141c050;
  pSStackY_2cc = pSVar29;
  pvStackY_2c0 = pvVar14;
  pUStackY_2bc = pUVar11;
  ppiStackY_2b8 = &piStackY_238;
  if (cRam0141c050 == '\0') {
    uVar8 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar8;
    cRam0141c050 = '\x01';
  }
  pvVar14 = (void *)0x0;
  if ((__this_12 != (UnityEngine_GameObject *)0x0) &&
     (pvVar14 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (__this_12,*(void **)PTR_DAT_0127c744), pvVar14 != (void *)0x0)) {
    iVar17 = *(int *)((int)pvVar14 + 0xc);
    if (0 < iVar17) {
      uVar28 = 0;
      iVar9 = -1;
      do {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar23 = *(int *)((int)pvVar14 + uVar28 * 4 + 0x10);
        if (iVar23 == 0) goto LAB_0003960e;
        iVar9 = UnityEngine.Mathf::Max((void *)0x0,iVar9,*(int *)(iVar23 + 0x2c),(void *)0x0);
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar17);
    }
    return;
  }
LAB_0003960e:
  uVar62 = func_0x00e899f0();
  iVar23 = (int)((ulonglong)uVar62 >> 0x20);
  iVar17 = (int)uVar62;
  uStackY_2d0 = 0x39613;
  if (*(int *)(iVar17 + 0x2c) != iVar23) {
    *(int *)(iVar17 + 0x2c) = iVar23;
    pvStackY_2dc = pvVar14;
    iStackY_2d8 = iVar9;
    pppiStackY_2d4 = &ppiStackY_2b8;
    bVar7 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x34),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar7) {
      pUVar10 = *(UIPanel **)(iVar17 + 0x34);
      func_0x00e97d5c(&uStackY_2e4,4,iVar17);
      mat = (UnityEngine_Material *)(*(code *)*puStackY_2e0)(uStackY_2e4);
      if (pUVar10 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar8 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar8;
          uVar8 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar8;
          cRam0141c0c0 = '\x01';
        }
        if (__this_13 == (UnityEngine_GameObject *)0x0) {
          uVar62 = func_0x00e899f0();
          iVar9 = (int)uVar62;
          *(undefined4 *)(iVar9 + 8) = *extraout_r2_12;
          *(int *)(iVar9 + 0x10) = (int)((ulonglong)uVar62 >> 0x20);
          *(undefined4 **)(iVar9 + 0x14) = extraout_r2_12;
          return;
        }
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_13,*(void **)PTR_DAT_0127c728);
        bVar7 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar7) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (__this_13,*(void **)PTR_DAT_0127c708);
        }
        return;
      }
      UIPanel::MarkMaterialAsChanged(pUVar10,mat,true,(void *)0x0);
    }
  }
  return;
}



