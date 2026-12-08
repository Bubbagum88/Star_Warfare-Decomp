// LanguageSelection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LanguageSelection___ctor (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x29144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::_ctor(LanguageSelection *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void LanguageSelection__Start (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x2914c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::Start(LanguageSelection *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIPopupList *pUVar4;
  void *__this_00;
  Localization *pLVar5;
  int iVar6;
  void *pvVar7;
  System_String *pSVar8;
  System_Type *type;
  UnityEngine_Object *pUVar9;
  UnityEngine_GameObject *__this_01;
  Prime31_ThreadingCallbackHelper *pPVar10;
  void *method_00;
  void *method_01;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int iVar11;
  void *method_02;
  UnityEngine_Object *pUVar12;
  UIPopupList *pUVar13;
  UIAtlas *x;
  undefined8 uVar14;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141bdc4 == '\0') {
    uVar3 = func_0x00e8e864(0x8000005a);
    *(undefined4 *)PTR_DAT_0127c69c = uVar3;
    uVar3 = func_0x00e8f1d0(0x6a);
    *(undefined4 *)PTR_DAT_0127c8a8 = uVar3;
    cRam0141bdc4 = '\x01';
  }
  pUVar4 = (UIPopupList *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c69c);
  __this->mList = pUVar4;
  UpdateList(__this,method_00);
  pUVar13 = __this->mList;
  pUVar4 = (UIPopupList *)
           UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar13 != (UIPopupList *)0x0) {
    pUVar13->eventReceiver = (UnityEngine_GameObject *)pUVar4;
    pUVar4 = __this->mList;
  }
  if (pUVar13 != (UIPopupList *)0x0 && pUVar4 != (UIPopupList *)0x0) {
    pUVar4->functionName = *(void **)PTR_DAT_0127c8a8;
    return;
  }
  uVar14 = func_0x00e899f0();
  __this_00 = (void *)uVar14;
  pLVar5 = Localization::get_instance(__this_00,(void *)((ulonglong)uVar14 >> 0x20));
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pLVar5 = Localization::get_instance((void *)0x1,method_01);
  if (pLVar5 != (Localization *)0x0) {
    if (pLVar5->languages == (void *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)__this_00 + 0x10);
    iVar11 = extraout_r2;
    if (iVar6 != 0) {
      iVar11 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar11 != 0) {
      func_0x00e97d5c(&uStack_38,0x17);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      pLVar5 = Localization::get_instance((void *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
      pvVar7 = (void *)0x0;
      if (pLVar5 != (Localization *)0x0) {
        pvVar7 = pLVar5->languages;
      }
      uVar14 = CONCAT44(extraout_r1,pvVar7);
      if (pLVar5 != (Localization *)0x0 && pvVar7 != (void *)0x0) {
        iVar11 = *(int *)((int)pvVar7 + 0xc);
        if (0 < iVar11) {
          pvVar7 = (void *)0x0;
          do {
            pLVar5 = Localization::get_instance((void *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
            if (pLVar5 != (Localization *)0x0) {
              pUVar13 = pLVar5->languages;
            }
            if (pLVar5 == (Localization *)0x0 || pUVar13 == (UIPopupList *)0x0) goto LAB_0002d2c6;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pvVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            x = (&pUVar13->atlas)[(int)pvVar7];
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            uVar14 = CONCAT44(extraout_r1_00,(uint)bVar2);
            if (bVar2 == 1) {
              if (*(int *)((int)__this_00 + 0x10) == 0 || x == (UIAtlas *)0x0) goto LAB_0002d2c6;
              pUVar13 = *(UIPopupList **)(*(int *)((int)__this_00 + 0x10) + 0x28);
              pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)x,(void *)0x0);
              if (pUVar13 == (UIPopupList *)0x0) goto LAB_0002d2c6;
              func_0x00e97d5c(&uStack_38,0x16,pUVar13);
              uVar14 = (*(code *)*puStack_34)(uStack_38,pSVar8);
            }
            pvVar7 = (void *)((int)pvVar7 + 1);
          } while ((int)pvVar7 < iVar11);
        }
        pUVar4 = *(UIPopupList **)((int)__this_00 + 0x10);
        pLVar5 = Localization::get_instance((void *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
        if (pLVar5 != (Localization *)0x0 && pUVar4 != (UIPopupList *)0x0) {
          UIPopupList::set_selection(pUVar4,pLVar5->mLanguage,method_02);
          return;
        }
      }
    }
  }
LAB_0002d2c6:
  func_0x00e899f0();
  if (cRam0141bfd8 == '\0') {
    uVar3 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar3;
    uVar3 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar3;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    type = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c79c,(void *)0x0);
    pUVar9 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    iVar11 = *(int *)puVar1;
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar9 != (UnityEngine_Object *)0x0) {
      pUVar12 = (UnityEngine_Object *)0x0;
      if (((uint)*(byte *)(iVar11 + 0xa8) <= (uint)*(byte *)((int)pUVar9->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar9->klass + 0x58) + (uint)*(byte *)(iVar11 + 0xa8) * 4 + -4) ==
          iVar11)) {
        pUVar12 = pUVar9;
      }
    }
    **(undefined4 **)(iVar11 + 0x50) = pUVar12;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(__this_01,*(System_String **)PTR_DAT_0127c918,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)__this_01,(void *)0x0)
      ;
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        return;
      }
      pPVar10 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (__this_01,*(void **)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pPVar10;
    }
  }
  return;
}



// void LanguageSelection__UpdateList (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x291d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::UpdateList(LanguageSelection *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Localization *pLVar3;
  UIPopupList *pUVar4;
  System_String *pSVar5;
  undefined4 uVar6;
  System_Type *type;
  UnityEngine_Object *pUVar7;
  UnityEngine_GameObject *__this_00;
  Prime31_ThreadingCallbackHelper *pPVar8;
  void *method_00;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *pvVar9;
  void *method_01;
  uint uVar10;
  void *unaff_r5;
  UnityEngine_Object *pUVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pLVar3 = Localization::get_instance(__this,method);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pLVar3 = Localization::get_instance((void *)0x1,method_00);
  if (pLVar3 != (Localization *)0x0) {
    if (pLVar3->languages == (void *)0x0) {
      return;
    }
    pUVar4 = __this->mList;
    pvVar9 = extraout_r2;
    if (pUVar4 != (UIPopupList *)0x0) {
      pvVar9 = pUVar4->items;
    }
    if (pUVar4 != (UIPopupList *)0x0 && pvVar9 != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x17);
      uVar13 = (*(code *)*puStack_24)(uStack_28);
      pLVar3 = Localization::get_instance((void *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      pvVar9 = (void *)0x0;
      if (pLVar3 != (Localization *)0x0) {
        pvVar9 = pLVar3->languages;
      }
      uVar13 = CONCAT44(extraout_r1,pvVar9);
      if (pLVar3 != (Localization *)0x0 && pvVar9 != (void *)0x0) {
        iVar12 = *(int *)((int)pvVar9 + 0xc);
        if (0 < iVar12) {
          uVar10 = 0;
          do {
            pLVar3 = Localization::get_instance((void *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
            if (pLVar3 != (Localization *)0x0) {
              unaff_r5 = pLVar3->languages;
            }
            if (pLVar3 == (Localization *)0x0 || unaff_r5 == (void *)0x0) goto LAB_0002d2c6;
            if (*(uint *)((int)unaff_r5 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar11 = *(UnityEngine_Object **)((int)unaff_r5 + uVar10 * 4 + 0x10);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
            uVar13 = CONCAT44(extraout_r1_00,(uint)bVar2);
            if (bVar2 == 1) {
              if (__this->mList == (UIPopupList *)0x0 || pUVar11 == (UnityEngine_Object *)0x0)
              goto LAB_0002d2c6;
              unaff_r5 = __this->mList->items;
              pSVar5 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
              if (unaff_r5 == (void *)0x0) goto LAB_0002d2c6;
              func_0x00e97d5c(&uStack_28,0x16,unaff_r5);
              uVar13 = (*(code *)*puStack_24)(uStack_28,pSVar5);
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < iVar12);
        }
        pUVar4 = __this->mList;
        pLVar3 = Localization::get_instance((void *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
        if (pLVar3 != (Localization *)0x0 && pUVar4 != (UIPopupList *)0x0) {
          UIPopupList::set_selection(pUVar4,pLVar3->mLanguage,method_01);
          return;
        }
      }
    }
  }
LAB_0002d2c6:
  func_0x00e899f0();
  if (cRam0141bfd8 == '\0') {
    uVar6 = func_0x00e8e844(0x6f);
    *(undefined4 *)PTR_DAT_0127c79c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6f);
    *(undefined4 *)PTR_DAT_0127c7a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x80000099);
    *(undefined4 *)PTR_DAT_0127c6e8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x86);
    *(undefined4 *)PTR_DAT_0127c918 = uVar6;
    cRam0141bfd8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7a0;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    type = System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c79c,(void *)0x0);
    pUVar7 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    iVar12 = *(int *)puVar1;
    pUVar11 = (UnityEngine_Object *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      pUVar11 = (UnityEngine_Object *)0x0;
      if (((uint)*(byte *)(iVar12 + 0xa8) <= (uint)*(byte *)((int)pUVar7->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar7->klass + 0x58) + (uint)*(byte *)(iVar12 + 0xa8) * 4 + -4) ==
          iVar12)) {
        pUVar11 = pUVar7;
      }
    }
    **(undefined4 **)(iVar12 + 0x50) = pUVar11;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(__this_00,*(System_String **)PTR_DAT_0127c918,(void *)0x0);
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)__this_00,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        return;
      }
      pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (__this_00,*(void **)PTR_DAT_0127c6e8);
      **(undefined4 **)(*(int *)puVar1 + 0x50) = pPVar8;
    }
  }
  return;
}



// void LanguageSelection__OnLanguageSelection (LanguageSelection_o* __this, System_String_o* language, const MethodInfo* method);
// RVA 0x295b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::OnLanguageSelection
               (LanguageSelection *__this,System_String *language,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Localization *pLVar3;
  undefined4 uVar4;
  int iVar5;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar6;
  UIButtonColor *__this_00;
  undefined4 uVar7;
  ByteReader *__this_01;
  void *pvVar8;
  Localization *__this_02;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  UIWidget *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  System_String *pSVar11;
  System_String *unaff_r4;
  int iVar12;
  undefined4 unaff_r5;
  System_String *a;
  undefined4 unaff_r6;
  UnityEngine_Object *pUVar13;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  uint uVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar16;
  undefined4 *puVar15;
  undefined8 uVar17;
  undefined1 auStack_8c [128];
  
  pLVar3 = Localization::get_instance(__this,language);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  pLVar3 = Localization::get_instance((void *)0x1,method_00);
  pSVar11 = language;
  if (pLVar3 == (Localization *)0x0) {
    unaff_lr = 0x2d5eb;
    uVar17 = func_0x00e899f0();
    pLVar3 = (Localization *)uVar17;
    pSVar11 = (System_String *)((ulonglong)uVar17 >> 0x20);
    unaff_r4 = language;
    unaff_r7 = auStack_8c + 0x84;
    register0x00000054 = (BADSPACEBASE *)(auStack_8c + 0x80);
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(System_String **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar12 = 0x141bfdc;
    if (cRam0141bfdc == '\0') {
      uVar4 = func_0x00e8e844(0x70);
      *(undefined4 *)PTR_DAT_0127c7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar4;
      uVar4 = func_0x00e8e7f8(0x70);
      *(undefined4 *)PTR_DAT_0127c7f4 = uVar4;
      uVar4 = func_0x00e8f1d0(0x87);
      cRam0141bfdc = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar4;
    }
    puVar1 = PTR_DAT_0127c380;
    a = pLVar3->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar11,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pLVar3->startingLanguage = pSVar11;
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
    if (bVar2) {
LAB_0002d7f4:
      if (pLVar3->mDictionary != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        UnityEngine.PlayerPrefs::DeleteKey
                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
        return;
      }
LAB_0002d828:
      func_0x00e899f0();
LAB_0002d82c:
      __this_00 = (UIButtonColor *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2d831;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(System_String **)((int)register0x00000054 + -0x38) = a;
      *(int *)((int)register0x00000054 + -0x3c) = iVar12;
      UnityEngine.Color::get_grey((undefined1 *)((int)register0x00000054 + -0x4c),(void *)0x0);
      uVar17 = *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined8 *)((int)&__this_00[1].klass + 2) =
           *(undefined8 *)((int)register0x00000054 + -0x4c);
      *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) = uVar17;
      UIButtonColor::_ctor(__this_00,method_01);
      return;
    }
    a = pLVar3->languages;
    *(System_String **)((int)register0x00000054 + -0x2c) = pSVar11;
    if ((a != (System_String *)0x0) && (iVar12 = *(int *)&a->start_char, 0 < iVar12)) {
      uVar14 = 0;
      while( true ) {
        if (a == (System_String *)0x0) goto LAB_0002d828;
        if (*(uint *)&a->start_char <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar13 = *(UnityEngine_Object **)((int)&a[1].klass + uVar14 * 4 + 2);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (pUVar13 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
          a = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,a,*(System_String **)((int)register0x00000054 + -0x2c),
                             (void *)0x0);
          if (bVar2) goto LAB_0002d7e2;
        }
        uVar14 = uVar14 + 1;
        if (iVar12 <= (int)uVar14) break;
        a = pLVar3->languages;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    systemTypeInstance =
         System.Type::GetTypeFromHandle
                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c7f0,(void *)0x0);
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)((int)register0x00000054 + -0x2c),
                        systemTypeInstance,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      a = (System_String *)(uint)*(byte *)((int)pUVar6->klass + 0xa8);
      pSVar11 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      pUVar13 = (UnityEngine_Object *)0x0;
      if ((pSVar11 <= a) &&
         (*(int *)(*(int *)((int)pUVar6->klass + 0x58) + (int)pSVar11 * 4 + -4) ==
          *(int *)PTR_DAT_0127c7f4)) {
        pUVar13 = pUVar6;
      }
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar4 = 0x141bfec;
    if (cRam0141bfec == '\0') {
      uVar7 = func_0x00e8e7f8(0x71);
      *(undefined4 *)PTR_DAT_0127c630 = uVar7;
      uVar7 = func_0x00e8e7f8(0x4a);
      *(undefined4 *)PTR_DAT_0127c834 = uVar7;
      uVar7 = func_0x00e8f1d0(0x87);
      *(undefined4 *)PTR_DAT_0127c91c = uVar7;
      uVar7 = func_0x00e8f1d0(0x88);
      *(undefined4 *)PTR_DAT_0127c920 = uVar7;
      cRam0141bfec = '\x01';
    }
    if (pUVar13 != (UnityEngine_Object *)0x0) {
      pSVar11 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      pLVar3->mLanguage = pSVar11;
      UnityEngine.PlayerPrefs::SetString
                ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar11,(void *)0x0);
      __this_01 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
      ByteReader::_ctor(__this_01,(UnityEngine_TextAsset *)pUVar13,method_03);
      uVar4 = 0;
      if (__this_01 != (ByteReader *)0x0) {
        pvVar8 = ByteReader::ReadDictionary(__this_01,method_02);
        pLVar3->mDictionary = pvVar8;
        if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c920;
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x14) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar4;
        iVar12 = 0x141c32c;
        if (cRam0141c32c == '\0') {
          uVar4 = func_0x00e8e7f8(0x4a,uVar4,pLVar3,0);
          *(undefined4 *)PTR_DAT_0127c834 = uVar4;
          uVar4 = func_0x00e8f1d0(0xb1);
          *(undefined4 *)PTR_DAT_0127cd84 = uVar4;
          cRam0141c32c = '\x01';
        }
        puVar1 = PTR_DAT_0127c834;
        if (pLVar3 == (Localization *)0x0) {
          iVar12 = *(int *)PTR_DAT_0127cd84;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0142463c == '\0') {
            uVar4 = func_0x00e8f1d0(0x7c5,iVar12,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
            cRam0142463c = '\x01';
          }
          if (iVar12 == 0) {
            uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),3,iVar12);
            uVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                              (*(undefined4 *)((int)register0x00000054 + -0x18));
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(2,uVar4,0);
          return;
        }
        iVar5 = *(int *)PTR_DAT_0127c834;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14);
        iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
        if (iVar5 < 1) {
          return;
        }
        iVar12 = 0;
        break;
      }
    }
    __this_02 = (Localization *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x3f093;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar4;
    puVar15 = (undefined4 *)((int)register0x00000054 + -0x24);
    *puVar15 = pUVar13;
    puVar16 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar16 = pLVar3;
    if (cRam0141bfe0 == '\0') {
      uVar4 = func_0x00e8e7f8(0x6f);
      *(undefined4 *)PTR_DAT_0127c7a0 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x87);
      cRam0141bfe0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c91c = uVar4;
    }
    puVar1 = PTR_DAT_0127c7a0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,
                       (UnityEngine_Object *)**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x20) = *puVar15;
      *(undefined4 *)((int)register0x00000054 + -0x24) = *puVar16;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar9,0);
      return;
    }
    **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_02;
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    pSVar11 = UnityEngine.PlayerPrefs::GetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,__this_02->startingLanguage
                         ,(void *)0x0);
    Localization::set_currentLanguage(__this_02,pSVar11,method_04);
    pSVar11 = __this_02->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
    if ((!bVar2) || (pvVar8 = __this_02->languages, pvVar8 == (void *)0x0)) {
      return;
    }
    if (*(int *)((int)pvVar8 + 0xc) < 1) {
      return;
    }
    if (*(UnityEngine_Object **)((int)pvVar8 + 0x10) == (UnityEngine_Object *)0x0) {
      uVar4 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x3f1b1;
      *(undefined1 **)((int)register0x00000054 + -0x30) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(System_String **)((int)register0x00000054 + -0x34) = pSVar11;
      *(Localization **)((int)register0x00000054 + -0x38) = __this_02;
      if (cRam0141bfe4 == '\x01') {
        iVar12 = *(int *)PTR_DAT_0127c7a0;
      }
      else {
        iVar12 = func_0x00e8e7f8(0x6f);
        *(int *)PTR_DAT_0127c7a0 = iVar12;
        cRam0141bfe4 = '\x01';
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar12 + 0x50),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar4;
        return;
      }
      return;
    }
    pSVar11 = UnityEngine.Object::get_name(*(UnityEngine_Object **)((int)pvVar8 + 0x10),(void *)0x0)
    ;
    unaff_r5 = *puVar15;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    pLVar3 = __this_02;
    unaff_r4 = (System_String *)*puVar16;
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -0x1c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  } while( true );
LAB_00058abe:
  iVar10 = *(int *)puVar1;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  if (**(int **)(iVar10 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f);
  pUVar13 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28),iVar12);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar13 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_03 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x58b47;
      *(undefined1 **)((int)register0x00000054 + -0x38) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int *)((int)register0x00000054 + -0x3c) = iVar12;
      *(undefined1 *)&__this_03[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_03[1].mMat = (UnityEngine_Material *)0x4;
      __this_03[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0x48),(void *)0x0);
      uVar17 = *(undefined8 *)((int)register0x00000054 + -0x48);
      __this_03[1].mVisibleFlag = *(int *)((int)register0x00000054 + -0x40);
      __this_03[1].mDiffScale.y = (float)(int)uVar17;
      __this_03[1].mDiffScale.z = (float)(int)((ulonglong)uVar17 >> 0x20);
      UIWidget::_ctor(__this_03,(void *)0x0);
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar13,*(System_String **)((int)register0x00000054 + -0x2c)
               ,pLVar3,1,*(void **)((int)register0x00000054 + -0x30));
  }
  iVar12 = iVar12 + 1;
  if (iVar5 <= iVar12) {
    return;
  }
  goto LAB_00058abe;
}



