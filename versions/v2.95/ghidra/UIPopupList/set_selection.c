// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
