// LanguageSelection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LanguageSelection__UpdateList (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x1fd0e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::UpdateList(LanguageSelection *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  Localization *pLVar3;
  void *__this_00;
  undefined4 uVar4;
  System_String *pSVar5;
  undefined *extraout_r0;
  void *method_00;
  void *method_01;
  undefined4 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UIPopupList *pUVar6;
  uint uVar7;
  void *pvVar8;
  UnityEngine_Object *pUVar9;
  System_String *a;
  UILabel *pUVar10;
  uint uVar11;
  UnityEngine_GameObject *__this_01;
  undefined8 uVar12;
  
  puVar2 = (undefined *)(uint)bRam00e7255a;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x17cb);
    puVar2 = &UNK_00c6542e;
    method = (void *)0x1;
    bRam00e7255a = 1;
  }
  pLVar3 = Localization::get_instance(puVar2,method);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pLVar3 = Localization::get_instance((void *)0x1,method_00);
    if (pLVar3 == (Localization *)0x0) {
      func_0x00bbf674();
    }
    if (pLVar3->languages != (void *)0x0) {
      pUVar6 = __this->mList;
      if (pUVar6 == (UIPopupList *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = pUVar6->items;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar8,_DAT_00e67828);
      pLVar3 = Localization::get_instance(__this_00,method_01);
      uVar12 = CONCAT44(extraout_r1,pLVar3);
      if (pLVar3 == (Localization *)0x0) {
        uVar12 = func_0x00bbf674();
      }
      pvVar8 = pLVar3->languages;
      if (pvVar8 == (void *)0x0) {
        uVar12 = func_0x00bbf674();
      }
      method_02 = (void *)((ulonglong)uVar12 >> 0x20);
      uVar11 = *(uint *)((int)pvVar8 + 0xc);
      if (0 < (int)uVar11) {
        uVar7 = 0;
        puVar2 = &UNK_00c2abb8;
        do {
          pLVar3 = Localization::get_instance(puVar2,method_02);
          if (pLVar3 == (Localization *)0x0) {
            func_0x00bbf674();
          }
          pvVar8 = pLVar3->languages;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pUVar9 = *(UnityEngine_Object **)((int)pvVar8 + uVar7 * 4 + 0x10);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
          puVar2 = (undefined *)(uint)bVar1;
          method_02 = extraout_r1_00;
          if (puVar2 == (undefined *)0x1) {
            pUVar6 = __this->mList;
            if (pUVar6 == (UIPopupList *)0x0) {
              func_0x00bbf674();
            }
            pvVar8 = pUVar6->items;
            if (pUVar9 == (UnityEngine_Object *)0x0) {
              func_0x00bbf674();
            }
            pSVar5 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
            if (pvVar8 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add
                      (pvVar8,(UnityEngine_Renderer *)pSVar5,_DAT_00e66e10);
            puVar2 = extraout_r0;
            method_02 = extraout_r1_01;
          }
          uVar12 = CONCAT44(method_02,puVar2);
          uVar7 = uVar7 + 1;
        } while (uVar11 != uVar7);
      }
      pUVar6 = __this->mList;
      pLVar3 = Localization::get_instance((void *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
      if (pLVar3 == (Localization *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = pLVar3->mLanguage;
      if (pUVar6 == (UIPopupList *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72de9 == '\0') {
        func_0x00b9583c(0x2ddf,pSVar5,0);
        cRam00e72de9 = '\x01';
      }
      a = pUVar6->mSelectedItem;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Inequality((void *)0x0,a,pSVar5,(void *)0x0);
      if (bVar1) {
        pUVar6->mSelectedItem = pSVar5;
        pUVar10 = pUVar6->textLabel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          pUVar10 = pUVar6->textLabel;
          pvVar8 = extraout_r2;
          if (pUVar6->isLocalized != false) {
            pSVar5 = Localization::Localize((void *)0x0,pSVar5,(void *)0x0);
            pvVar8 = extraout_r2_00;
          }
          if (pUVar10 == (UILabel *)0x0) {
            func_0x00bbf674();
            pvVar8 = extraout_r2_01;
          }
          UILabel::set_text(pUVar10,pSVar5,pvVar8);
        }
        **(undefined4 **)(_DAT_00e65cf0 + 0x50) = pUVar6;
        if (pUVar6->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
          UIPopupList.OnSelectionChange::Invoke
                    (pUVar6->onSelectionChange,pUVar6->mSelectedItem,(void *)0x0);
        }
        pUVar9 = (UnityEngine_Object *)pUVar6->eventReceiver;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          pSVar5 = pUVar6->functionName;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
          if ((!bVar1) &&
             (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) {
            __this_01 = pUVar6->eventReceiver;
            pSVar5 = pUVar6->functionName;
            pvVar8 = pUVar6->mSelectedItem;
            if (__this_01 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.GameObject::SendMessage(__this_01,pSVar5,pvVar8,1,(void *)0x0);
          }
        }
        **(undefined4 **)(_DAT_00e65cf0 + 0x50) = 0;
        pUVar10 = pUVar6->textLabel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          pUVar6->mSelectedItem = (void *)0x0;
        }
      }
      return;
    }
  }
  return;
}
