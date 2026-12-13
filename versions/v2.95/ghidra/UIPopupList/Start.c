// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
