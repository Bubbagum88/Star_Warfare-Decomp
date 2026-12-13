// LanguageSelection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
