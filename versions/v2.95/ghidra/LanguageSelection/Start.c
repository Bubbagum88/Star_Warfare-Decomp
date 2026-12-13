// LanguageSelection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
