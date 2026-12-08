// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISavedOption___ctor (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::_ctor(UISavedOption *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_String_o* UISavedOption__get_key (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISavedOption::get_key(UISavedOption *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__this_00;
  void *__this_01;
  System_String *pSVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  System_String *pSVar6;
  int iVar7;
  System_String *__this_02;
  int unaff_r8;
  undefined8 uVar8;
  void *in_stack_ffffffe4;
  
  if (cRam0141bf30 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7e);
    cRam0141bf30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8f8 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  pSVar6 = __this->keyName;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
  if (bVar2) {
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = *(System_String **)PTR_DAT_0127c8f8;
    iVar7 = 0x1425038;
    if (cRam01425038 == '\0') {
      unaff_r8 = 1;
      uVar3 = func_0x00e8e7f8(1,pSVar5,pSVar6,0);
      cRam01425038 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    }
    puVar1 = PTR_DAT_0127c380;
    if (pSVar5 != (System_String *)0x0) {
      iVar7 = pSVar5->length;
    }
    if (pSVar5 != (System_String *)0x0 && iVar7 != 0) {
      if (pSVar6 != (System_String *)0x0) {
        unaff_r8 = pSVar6->length;
      }
      if (pSVar6 != (System_String *)0x0 && unaff_r8 != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = func_0x00e6e6e4(unaff_r8 + iVar7);
        __this_02 = (System_String *)uVar8;
        pvVar4 = (void *)FUN_00e73f58(__this_02,(void *)((ulonglong)uVar8 >> 0x20));
        __this_00 = (void *)FUN_00e73f58(pvVar4,method_00);
        System.String::CharCopy
                  (__this_00,(ushort *)((int)&__this_02->klass + (int)pvVar4),
                   (ushort *)((int)__this_00 + (int)pSVar5),pSVar5->length,in_stack_ffffffe4);
        pvVar4 = (void *)FUN_00e73f58(__this_01,method_01);
        iVar7 = FUN_00e73f58(pvVar4,method_02);
        System.String::CharCopy
                  ((void *)((int)pvVar4 + (int)__this_02),
                   (ushort *)((int)pvVar4 + (int)__this_02 + pSVar5->length * 2),
                   (ushort *)((int)&pSVar6->klass + iVar7),pSVar6->length,in_stack_ffffffe4);
      }
      else {
        __this_02 = pSVar5;
      }
    }
    else if ((pSVar6 == (System_String *)0x0) || (__this_02 = pSVar6, pSVar6->length == 0)) {
      iVar7 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      __this_02 = (System_String *)**(undefined4 **)(iVar7 + 0x50);
    }
    return __this_02;
  }
  return __this->keyName;
}



// void UISavedOption__Awake (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35a04

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::Awake(UISavedOption *__this,void *method)

{
  char cVar1;
  bool bVar2;
  Localization *pLVar3;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar4;
  UIButtonColor *__this_00;
  void **ppvVar5;
  UISprite *pUVar6;
  UnityEngine_Component *__this_01;
  UnityEngine_Transform *pUVar7;
  undefined4 uVar8;
  UIPopupList *pUVar9;
  UICheckbox *pUVar10;
  System_Delegate *pSVar11;
  UIPopupList_OnSelectionChange *pUVar12;
  void *pvVar13;
  UISavedOption *__this_02;
  System_String *pSVar14;
  ByteReader *__this_03;
  void *pvVar15;
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  UIWidget *pUVar18;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void **ppvVar19;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  char *pcVar20;
  UICheckbox *__this_04;
  UIPopupList_OnSelectionChange *a;
  UICheckbox_OnStateChange *pUVar21;
  System_Delegate *pSVar22;
  UIPopupList *method_10;
  int iVar23;
  System_String *pSVar24;
  UILabel *__this_05;
  UnityEngine_Object *pUVar25;
  undefined *unaff_r6;
  undefined *puVar26;
  int ***pppiVar27;
  uint uVar28;
  undefined *puVar29;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar30;
  undefined1 *puVar31;
  bool bVar32;
  undefined4 *puVar33;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined8 uVar34;
  void *in_stack_ffffff9c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_40;
  undefined4 uStack_3c;
  UISavedOption *pUStack_38;
  undefined4 *puStack_34;
  UIPopupList_OnSelectionChange *pUStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  int iStack_20;
  
  a = (UIPopupList_OnSelectionChange *)&cRam0141bf34;
  if (cRam0141bf34 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar8;
    uVar8 = func_0x00e8e864(0x8000005a);
    *(undefined4 *)PTR_DAT_0127c69c = uVar8;
    uVar8 = func_0x00e8e864(0x80000067);
    *(undefined4 *)PTR_DAT_0127c684 = uVar8;
    uVar8 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar8;
    uVar8 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar8;
    cRam0141bf34 = '\x01';
  }
  pUVar9 = (UIPopupList *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c69c);
  __this->mList = pUVar9;
  pUVar10 = (UICheckbox *)
            UnityEngine.Component::GetComponent<GUILayer>
                      ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c684);
  __this->mCheck = pUVar10;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar29 = PTR_DAT_0127c7e8;
  if (bVar2) {
    pUVar9 = __this->mList;
    if (pUVar9 != (UIPopupList *)0x0) {
      a = pUVar9->onSelectionChange;
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c838;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      pSVar11->method_ptr = (void *)*unaff_r11;
      pSVar11->m_target = __this;
      pSVar11->method = unaff_r11;
      pSVar11 = System.Delegate::Combine((void *)0x0,(System_Delegate *)a,pSVar11,(void *)0x0);
      pUVar12 = (UIPopupList_OnSelectionChange *)func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      pUVar9->onSelectionChange = pUVar12;
      unaff_r6 = puVar29;
      goto LAB_00039b32;
    }
  }
  else {
LAB_00039b32:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar29 = PTR_DAT_0127c7ec;
    if (!bVar2) {
      return;
    }
    pUVar10 = __this->mCheck;
    if (pUVar10 != (UICheckbox *)0x0) {
      pUVar21 = pUVar10->onStateChange;
      puVar30 = *(undefined4 **)PTR_DAT_0127c83c;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar11->method_ptr = (void *)*puVar30;
      pSVar11->m_target = __this;
      pSVar11->method = puVar30;
      pSVar11 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar21,pSVar11,(void *)0x0)
      ;
      pUVar21 = (UICheckbox_OnStateChange *)func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      pUVar10->onStateChange = pUVar21;
      return;
    }
  }
  pvVar13 = (void *)func_0x00e899f0();
  iStack_20 = 0x39b9b;
  pUStack_38 = __this;
  puStack_34 = unaff_r11;
  pUStack_30 = a;
  uStack_2c = 0;
  puStack_28 = unaff_r6;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf38 == '\0') {
    uVar8 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar8;
    uVar8 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar8;
    uVar8 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar8;
    cRam0141bf38 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar13 + 0x18),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar29 = PTR_DAT_0127c7ec;
  if (bVar2) {
    iVar23 = *(int *)((int)pvVar13 + 0x18);
    if (iVar23 != 0) {
      pSVar22 = *(System_Delegate **)(iVar23 + 0x2c);
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c83c;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar11->method_ptr = (void *)*unaff_r11;
      pSVar11->m_target = pvVar13;
      pSVar11->method = unaff_r11;
      pSVar11 = System.Delegate::Remove((void *)0x0,pSVar22,pSVar11,(void *)0x0);
      uVar8 = func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      *(undefined4 *)(iVar23 + 0x2c) = uVar8;
      goto LAB_00039c68;
    }
  }
  else {
LAB_00039c68:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)((int)pvVar13 + 0x14),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    puVar29 = PTR_DAT_0127c7e8;
    if (!bVar2) {
      return;
    }
    iVar23 = *(int *)((int)pvVar13 + 0x14);
    if (iVar23 != 0) {
      pSVar22 = *(System_Delegate **)(iVar23 + 0x74);
      puVar30 = *(undefined4 **)PTR_DAT_0127c838;
      pSVar11 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      pSVar11->method_ptr = (void *)*puVar30;
      pSVar11->m_target = pvVar13;
      pSVar11->method = puVar30;
      pSVar11 = System.Delegate::Remove((void *)0x0,pSVar22,pSVar11,(void *)0x0);
      uVar8 = func_0x00031b08(pSVar11,*(undefined4 *)puVar29);
      *(undefined4 *)(iVar23 + 0x74) = uVar8;
      return;
    }
  }
  __this_02 = (UISavedOption *)func_0x00e899f0();
  value_01.g = (float)extraout_var_03._0_4_;
  value_01.b = (float)extraout_var_03._4_4_;
  value_01.a = (float)extraout_var_03._8_4_;
  value_01.r = extraout_s0_02;
  uStack_3c = 0x39cd1;
  ppiStack_40 = &piStack_24;
  if (cRam0141bf3c == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var_04._0_4_;
    value_01.b = (float)extraout_var_04._4_4_;
    value_01.a = (float)extraout_var_04._8_4_;
    value_01.r = extraout_s0_03;
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar8;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00039d8a;
  pSVar14 = get_key(__this_02,method_02);
  pSVar14 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar14,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
  if (bVar2) {
    return;
  }
  pUVar9 = __this_02->mList;
  if (pUVar9 != (UIPopupList *)0x0) {
    if (cRam0141bf04 == '\0') {
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar8;
    }
    puVar29 = PTR_DAT_0127c380;
    pSVar24 = pUVar9->mSelectedItem;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar24,pSVar14,(void *)0x0);
    if (bVar2) {
      pUVar9->mSelectedItem = pSVar14;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_05 = pUVar9->textLabel;
        if ((void *)(uint)pUVar9->isLocalized != (void *)0x0) {
          pSVar14 = Localization::Localize((void *)(uint)pUVar9->isLocalized,pSVar14,method_05);
        }
        puVar26 = (undefined *)0x0;
        if (__this_05 == (UILabel *)0x0) goto LAB_0002d5b2;
        UILabel::set_text(__this_05,pSVar14,(void *)0x0);
      }
      puVar26 = PTR_DAT_0127c830;
      **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar9;
      if (pUVar9->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
        UIPopupList.OnSelectionChange::Invoke
                  (pUVar9->onSelectionChange,pUVar9->mSelectedItem,(void *)0x0);
      }
      unaff_r10 = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pSVar14 = pUVar9->functionName;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
        if ((!bVar2) &&
           (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
          if (pUVar9->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
            uVar34 = func_0x00e899f0();
            method_10 = (UIPopupList *)((ulonglong)uVar34 >> 0x20);
            uStack_5c = (System_String *)0x2d5b7;
            pppiVar27 = (int ***)&uStack_60;
            puVar31 = (undefined1 *)((int)register0x00000054 + -100);
            uStack_60 = &ppiStack_40;
            pLVar3 = Localization::get_instance((void *)uVar34,method_10);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) {
              return;
            }
            pLVar3 = Localization::get_instance((void *)0x1,method_00);
            uVar34 = CONCAT44(method_10,pLVar3);
            if (pLVar3 == (Localization *)0x0) {
              uVar8 = 0x2d5eb;
              uVar34 = func_0x00e899f0();
            }
            else {
              puVar31 = (undefined1 *)((int)register0x00000054 + -0x58);
              method_10 = pUVar9;
              pppiVar27 = uStack_60;
              uVar8 = uStack_5c;
            }
            do {
              pSVar24 = (System_String *)((ulonglong)uVar34 >> 0x20);
              pvVar13 = (void *)uVar34;
              *(undefined4 *)(puVar31 + -4) = uVar8;
              *(int ****)(puVar31 + -8) = pppiVar27;
              *(undefined **)(puVar31 + -0xc) = puVar26;
              *(System_String **)(puVar31 + -0x10) = pSVar14;
              *(UIPopupList **)(puVar31 + -0x14) = method_10;
              *(undefined4 **)(puVar31 + -0x18) = unaff_r11;
              *(undefined4 *)(puVar31 + -0x1c) = unaff_r10;
              *(undefined **)(puVar31 + -0x20) = puVar29;
              pcVar20 = &cRam0141bfdc;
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
              puVar29 = PTR_DAT_0127c380;
              pSVar14 = *(System_String **)((int)pvVar13 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::op_Inequality((void *)0x0,pSVar14,pSVar24,(void *)0x0);
              if (!bVar2) {
                return;
              }
              *(System_String **)((int)pvVar13 + 0x10) = pSVar24;
              iVar23 = *(int *)puVar29;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar24,(void *)0x0);
              if (bVar2) {
LAB_0002d7f4:
                if (*(int *)((int)pvVar13 + 0x18) != 0) {
                  func_0x00e97d5c((int)puVar31 + -0x28,0x1f);
                  (*(code *)**(undefined4 **)(puVar31 + -0x24))(*(undefined4 *)(puVar31 + -0x28));
                  UnityEngine.PlayerPrefs::DeleteKey
                            ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                __this_00 = (UIButtonColor *)func_0x00e899f0();
                *(undefined4 *)(puVar31 + -0x30) = 0x2d831;
                *(int *)(puVar31 + -0x34) = (int)puVar31 + -8;
                *(System_String **)(puVar31 + -0x38) = pSVar14;
                *(char **)(puVar31 + -0x3c) = pcVar20;
                UnityEngine.Color::get_grey(puVar31 + -0x4c,(void *)0x0);
                uVar34 = *(undefined8 *)(puVar31 + -0x44);
                *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar31 + -0x4c);
                *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                     uVar34;
                UIButtonColor::_ctor(__this_00,method_01);
                return;
              }
              pSVar14 = *(System_String **)((int)pvVar13 + 0x14);
              *(System_String **)(puVar31 + -0x2c) = pSVar24;
              if ((pSVar14 != (System_String *)0x0) &&
                 (pcVar20 = *(char **)&pSVar14->start_char, 0 < (int)pcVar20)) {
                uVar28 = 0;
                while( true ) {
                  if (pSVar14 == (System_String *)0x0) goto LAB_0002d828;
                  if (*(uint *)&pSVar14->start_char <= uVar28) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar25 = *(UnityEngine_Object **)((int)&pSVar14[1].klass + uVar28 * 4 + 2);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,pUVar25,(UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    if (pUVar25 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                    pSVar14 = UnityEngine.Object::get_name(pUVar25,(void *)0x0);
                    iVar23 = *(int *)puVar29;
                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::op_Equality
                                      ((void *)0x0,pSVar14,*(System_String **)(puVar31 + -0x2c),
                                       (void *)0x0);
                    if (bVar2) goto LAB_0002d7e2;
                  }
                  uVar28 = uVar28 + 1;
                  if ((int)pcVar20 <= (int)uVar28) break;
                  pSVar14 = *(System_String **)((int)pvVar13 + 0x14);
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
              pUVar4 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)(puVar31 + -0x2c),
                                  systemTypeInstance,(void *)0x0);
              pUVar25 = (UnityEngine_Object *)0x0;
              if (pUVar4 != (UnityEngine_Object *)0x0) {
                pSVar14 = (System_String *)(uint)*(byte *)((int)pUVar4->klass + 0xa8);
                pSVar24 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                pUVar25 = (UnityEngine_Object *)0x0;
                if ((pSVar24 <= pSVar14) &&
                   (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + (int)pSVar24 * 4 + -4) ==
                    *(int *)PTR_DAT_0127c7f4)) {
                  pUVar25 = pUVar4;
                }
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar25,(UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar29 = *(undefined **)(puVar31 + -0x20);
              unaff_r10 = *(undefined4 *)(puVar31 + -0x1c);
              unaff_r11 = *(undefined4 **)(puVar31 + -0x18);
              *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
              *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
              *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar31 + -0xc);
              *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x10);
              *(undefined4 *)(puVar31 + -0x14) = *(undefined4 *)(puVar31 + -0x14);
              pcVar20 = &cRam0141bfec;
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
              if (pUVar25 != (UnityEngine_Object *)0x0) {
                pSVar14 = UnityEngine.Object::get_name(pUVar25,(void *)0x0);
                *(System_String **)((int)pvVar13 + 0x1c) = pSVar14;
                UnityEngine.PlayerPrefs::SetString
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar14,(void *)0x0);
                __this_03 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(__this_03,(UnityEngine_TextAsset *)pUVar25,method_08);
                pcVar20 = (char *)0x0;
                if (__this_03 != (ByteReader *)0x0) {
                  pvVar15 = ByteReader::ReadDictionary(__this_03,method_04);
                  *(void **)((int)pvVar13 + 0x18) = pvVar15;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar8 = *(undefined4 *)PTR_DAT_0127c920;
                  *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
                  *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
                  *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar31 + -0xc);
                  *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x10);
                  *(undefined4 *)(puVar31 + -0x14) = *(undefined4 *)(puVar31 + -0x14);
                  *(undefined4 **)(puVar31 + -0x18) = unaff_r11;
                  *(undefined4 *)(puVar31 + -0x1c) = unaff_r10;
                  *(undefined **)(puVar31 + -0x20) = puVar29;
                  *(undefined4 *)(puVar31 + -0x2c) = uVar8;
                  pcVar20 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar8 = func_0x00e8e7f8(0x4a,uVar8,pvVar13,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar8;
                    uVar8 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar8;
                    cRam0141c32c = '\x01';
                  }
                  puVar29 = PTR_DAT_0127c834;
                  if (pvVar13 == (void *)0x0) {
                    iVar23 = *(int *)PTR_DAT_0127cd84;
                    *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
                    *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
                    *(undefined4 *)(puVar31 + -0xc) = *(undefined4 *)(puVar31 + -0x10);
                    *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x14);
                    if (cRam0142463c == '\0') {
                      uVar8 = func_0x00e8f1d0(0x7c5,iVar23,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
                      cRam0142463c = '\x01';
                    }
                    if (iVar23 == 0) {
                      uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c((int)puVar31 + -0x18,3,iVar23);
                      uVar8 = (*(code *)**(undefined4 **)(puVar31 + -0x14))
                                        (*(undefined4 *)(puVar31 + -0x18));
                    }
                    if (pcRam014249d8 == (code *)0x0) {
                      pcRam014249d8 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                    }
                    (*pcRam014249d8)(2,uVar8,0);
                    return;
                  }
                  iVar23 = *(int *)PTR_DAT_0127c834;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar23 = *(int *)puVar29;
                  }
                  if (**(int **)(iVar23 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c((int)puVar31 + -0x28,0x14);
                  iVar23 = (*(code *)**(undefined4 **)(puVar31 + -0x24))
                                     (*(undefined4 *)(puVar31 + -0x28));
                  if (iVar23 < 1) {
                    return;
                  }
                  pcVar20 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              pLVar3 = (Localization *)func_0x00e899f0();
              *(undefined4 *)(puVar31 + -0x18) = 0x3f093;
              *(int *)(puVar31 + -0x1c) = (int)puVar31 + -8;
              *(char **)(puVar31 + -0x20) = pcVar20;
              puVar30 = (undefined4 *)(puVar31 + -0x24);
              *puVar30 = pUVar25;
              puVar33 = (undefined4 *)(puVar31 + -0x28);
              *puVar33 = pvVar13;
              if (cRam0141bfe0 == '\0') {
                uVar8 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar8;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uVar8 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar8;
              }
              puVar26 = PTR_DAT_0127c7a0;
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,
                                 (UnityEngine_Object *)
                                 **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) {
                pUVar16 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pLVar3,(void *)0x0);
                *(undefined4 *)(puVar31 + -0x18) = *(undefined4 *)(puVar31 + -0x18);
                *(undefined4 *)(puVar31 + -0x1c) = *(undefined4 *)(puVar31 + -0x1c);
                *(undefined4 *)(puVar31 + -0x20) = *puVar30;
                *(undefined4 *)(puVar31 + -0x24) = *puVar33;
                if (pcRam01424a64 == (code *)0x0) {
                  pcRam01424a64 =
                       (code *)func_0x00e8c184(
                                              "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                              );
                }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01424a64)(pUVar16,0);
                return;
              }
              **(undefined4 **)(*(int *)puVar26 + 0x50) = pLVar3;
              pUVar16 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,(void *)0x0);
              pSVar14 = UnityEngine.PlayerPrefs::GetString
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                   pLVar3->startingLanguage,(void *)0x0);
              Localization::set_currentLanguage(pLVar3,pSVar14,method_09);
              pSVar14 = pLVar3->mLanguage;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
              if ((!bVar2) || (pvVar13 = pLVar3->languages, pvVar13 == (void *)0x0)) {
                return;
              }
              if (*(int *)((int)pvVar13 + 0xc) < 1) {
                return;
              }
              if (*(UnityEngine_Object **)((int)pvVar13 + 0x10) == (UnityEngine_Object *)0x0) {
                uVar8 = func_0x00e899f0();
                *(undefined4 *)(puVar31 + -0x2c) = 0x3f1b1;
                *(int *)(puVar31 + -0x30) = (int)puVar31 + -0x1c;
                *(System_String **)(puVar31 + -0x34) = pSVar14;
                *(Localization **)(puVar31 + -0x38) = pLVar3;
                if (cRam0141bfe4 == '\x01') {
                  iVar23 = *(int *)PTR_DAT_0127c7a0;
                }
                else {
                  iVar23 = func_0x00e8e7f8(0x6f);
                  *(int *)PTR_DAT_0127c7a0 = iVar23;
                  cRam0141bfe4 = '\x01';
                }
                bVar2 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,
                                   (UnityEngine_Object *)**(undefined4 **)(iVar23 + 0x50),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar8;
                  return;
                }
                return;
              }
              pSVar14 = UnityEngine.Object::get_name
                                  (*(UnityEngine_Object **)((int)pvVar13 + 0x10),(void *)0x0);
              uVar34 = CONCAT44(pSVar14,pLVar3);
              method_10 = (UIPopupList *)*puVar33;
              pSVar14 = (System_String *)*puVar30;
              puVar26 = *(undefined **)(puVar31 + -0x20);
              pppiVar27 = *(int ****)(puVar31 + -0x1c);
              uVar8 = *(undefined4 *)(puVar31 + -0x18);
              puVar31 = puVar31 + -0x14;
            } while( true );
          }
          UnityEngine.GameObject::SendMessage
                    (pUVar9->eventReceiver,pUVar9->functionName,pUVar9->mSelectedItem,1,(void *)0x0)
          ;
        }
      }
      **(undefined4 **)(*(int *)puVar26 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar9->mSelectedItem = (void *)0x0;
      }
    }
    return;
  }
  do {
    while( true ) {
      value_01.r = (float)func_0x00e899f0();
      value_01.g = (float)extraout_var_05._0_4_;
      value_01.b = (float)extraout_var_05._4_4_;
      value_01.a = (float)extraout_var_05._8_4_;
LAB_00039d8a:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_02->mCheck,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) break;
      pSVar14 = get_key(__this_02,method_03);
      uStack_5c = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar14,(void *)0x0);
      __this_02 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)__this_02,true,*(void **)PTR_DAT_0127c6a8);
      puVar29 = PTR_DAT_0127c380;
      if (__this_02 != (UISavedOption *)0x0) {
        pvVar13 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar13 < 1) {
          return;
        }
        uStack_60 = &__this_02->keyName;
        pvVar15 = (void *)0x0;
        while( true ) {
          if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar10 = uStack_60[(int)pvVar15];
          if (pUVar10 == (UICheckbox *)0x0) break;
          pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
          if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality((void *)0x0,pSVar14,uStack_5c,(void *)0x0);
          UICheckbox::set_isChecked(pUVar10,bVar2,method_07);
          pvVar15 = (void *)((int)pvVar15 + 1);
          if ((int)pvVar13 <= (int)pvVar15) {
            return;
          }
        }
      }
    }
    pUVar10 = __this_02->mCheck;
    pSVar14 = get_key(__this_02,method_03);
    iVar23 = UnityEngine.PlayerPrefs::GetInt((void *)0x0,pSVar14,1,(void *)0x0);
  } while (pUVar10 == (UICheckbox *)0x0);
  bVar32 = iVar23 != 0;
  ppvVar19 = (void **)(uint)bVar32;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    cVar1 = '\0';
    if (ppvVar19 == (void **)0x0) {
      cVar1 = pUVar10->optionCanBeNone;
    }
    if ((ppvVar19 == (void **)0x0 && cVar1 == '\0') && (pUVar10->mStarted != false)) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar8 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
    uVar8 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var._0_4_;
    value_01.b = (float)extraout_var._4_4_;
    value_01.a = (float)extraout_var._8_4_;
    value_01.r = extraout_s0;
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar8;
  }
  if (pUVar10->mStarted == false) {
    pUVar10->mChecked = bVar32;
    pUVar10->startsChecked = bVar32;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = pUVar10->checkSprite;
    if (pUVar6 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar6,value_01,(void *)(pUVar6->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if ((void **)(uint)pUVar10->mChecked == ppvVar19) {
    return;
  }
  uStack_60 = ppvVar19;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  ppvVar5 = (void **)(uint)bVar2;
  ppvVar19 = ppvVar5;
  if (ppvVar5 == (void **)0x1) {
    ppvVar19 = uStack_60;
  }
  if (ppvVar5 == (void **)0x1 && ppvVar19 == (void **)0x1) {
    if (((UnityEngine_Component *)pUVar10->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar13 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)pUVar10->radioButtonRoot,true,
                             *(void **)PTR_DAT_0127c6a8), pvVar13 == (void *)0x0))
    goto LAB_00031868;
    iVar23 = *(int *)((int)pvVar13 + 0xc);
    if (0 < iVar23) {
      uVar28 = 0;
      do {
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar28) {
          func_0x00e89b48();
          value_01.r = (float)func_0x00e89944();
          value_01.g = (float)extraout_var_00._0_4_;
          value_01.b = (float)extraout_var_00._4_4_;
          value_01.a = (float)extraout_var_00._8_4_;
        }
        __this_04 = *(UICheckbox **)((int)pvVar13 + uVar28 * 4 + 0x10);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)pUVar10
                           ,(void *)0x0);
        if (bVar2) {
          if (__this_04 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_04->radioButtonRoot,
                             (UnityEngine_Object *)pUVar10->radioButtonRoot,(void *)0x0);
          if (bVar2) {
            UICheckbox::Set(__this_04,false,method_06);
          }
        }
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar23);
    }
  }
  ppvVar19 = uStack_60;
  pUVar10->mChecked = SUB41(uStack_60,0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10->checkSprite,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar6 = pUVar10->checkSprite;
    if (pUVar10->instantTween == false) {
      if (pUVar6 != (UISprite *)0x0) {
        pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar16,pUVar16,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar6 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar6,value_01,(void *)(pUVar6->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar29 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = pUVar10;
    if (pUVar10->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(pUVar10->onStateChange,pUVar10->mChecked,(void *)0x0);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar29 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar23 = -1;
        if (ppvVar19 != (void **)0x0) {
          iVar23 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,pUVar10->checkAnimation,(System_String *)0x0,iVar23,0,0,
                   in_stack_ffffff9c);
      }
      return;
    }
    pSVar14 = pUVar10->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
    if (bVar2) goto LAB_0003182c;
    pUVar16 = pUVar10->eventReceiver;
    pSVar14 = pUVar10->functionName;
    uStack_5c = (System_String *)CONCAT31(uStack_5c._1_3_,pUVar10->mChecked);
    pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_5c);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar16,pSVar14,pvVar13,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  value.g = (float)extraout_var_01._0_4_;
  value.b = (float)extraout_var_01._4_4_;
  value.a = (float)extraout_var_01._8_4_;
  value.r = extraout_s0_00;
  pUVar7 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
  __this_01[3].monitor = pUVar7;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar18 = __this_01[1].klass;
    if (pUVar18 == (UIWidget *)0x0) goto LAB_000318d2;
    UIWidget::set_color(pUVar18,value,(void *)(pUVar18->mColor).r);
  }
  if (*(char *)&__this_01[3].klass != '\0') {
    *(undefined1 *)&__this_01[3].klass = 0;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_01[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this_01[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar18 = (UIWidget *)func_0x00e899f0();
        value_00.g = (float)extraout_var_02._0_4_;
        value_00.b = (float)extraout_var_02._4_4_;
        value_00.a = (float)extraout_var_02._8_4_;
        value_00.r = extraout_s0_01;
        UIWidget::set_color(pUVar18,value_00,(void *)(pUVar18->mColor).r);
        return;
      }
      pUVar7 = UnityEngine.Transform::get_parent(__this_01[3].monitor,(void *)0x0);
      __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar7;
    }
  }
  return;
LAB_00058abe:
  iVar17 = *(int *)puVar29;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar29;
  }
  if (**(int **)(iVar17 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((int)puVar31 + -0x28,0x1f);
  pUVar25 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar31 + -0x24))(*(undefined4 *)(puVar31 + -0x28),pcVar20);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar25,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar25 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      pUVar18 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar31 + -0x34) = 0x58b47;
      *(int *)(puVar31 + -0x38) = (int)puVar31 + -8;
      *(char **)(puVar31 + -0x3c) = pcVar20;
      *(undefined1 *)&pUVar18[1].m_UnityRuntimeReferenceData.instanceID = 1;
      pUVar18[1].mMat = (UnityEngine_Material *)0x4;
      pUVar18[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar31 + -0x48,(void *)0x0);
      uVar34 = *(undefined8 *)(puVar31 + -0x48);
      pUVar18[1].mVisibleFlag = *(int *)(puVar31 + -0x40);
      pUVar18[1].mDiffScale.y = (float)(int)uVar34;
      pUVar18[1].mDiffScale.z = (float)(int)((ulonglong)uVar34 >> 0x20);
      UIWidget::_ctor(pUVar18,(void *)0x0);
      return;
    }
    *(undefined4 *)(puVar31 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar25,*(System_String **)(puVar31 + -0x2c),pvVar13,1,
               *(void **)(puVar31 + -0x30));
  }
  pcVar20 = pcVar20 + 1;
  if (iVar23 <= (int)pcVar20) {
    return;
  }
  goto LAB_00058abe;
}



// void UISavedOption__OnDestroy (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35b9c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnDestroy(UISavedOption *__this,void *method)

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
  System_Delegate *pSVar10;
  UISavedOption *__this_02;
  System_String *pSVar11;
  ByteReader *__this_03;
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
  UICheckbox *__this_04;
  UICheckbox_OnStateChange *pUVar19;
  UIPopupList_OnSelectionChange *pUVar20;
  UIPopupList *method_10;
  UICheckbox *pUVar21;
  UIPopupList *pUVar22;
  System_String *pSVar23;
  UILabel *__this_05;
  UnityEngine_Object *pUVar24;
  undefined *puVar25;
  void ***pppvVar26;
  uint uVar27;
  undefined *puVar28;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar29;
  undefined1 *puVar30;
  bool bVar31;
  undefined4 *puVar32;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined8 uVar33;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void **ppvStack_24;
  void *pvStack_20;
  
  if (cRam0141bf38 == '\0') {
    uVar9 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x5c);
    *(undefined4 *)PTR_DAT_0127c7e8 = uVar9;
    uVar9 = func_0x00e8e864(0x88);
    *(undefined4 *)PTR_DAT_0127c83c = uVar9;
    uVar9 = func_0x00e8e864(0x87);
    *(undefined4 *)PTR_DAT_0127c838 = uVar9;
    cRam0141bf38 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar28 = PTR_DAT_0127c7ec;
  if (bVar2) {
    pUVar21 = __this->mCheck;
    if (pUVar21 != (UICheckbox *)0x0) {
      pUVar19 = pUVar21->onStateChange;
      unaff_r11 = *(undefined4 **)PTR_DAT_0127c83c;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar10->method_ptr = (void *)*unaff_r11;
      pSVar10->m_target = __this;
      pSVar10->method = unaff_r11;
      pSVar10 = System.Delegate::Remove((void *)0x0,(System_Delegate *)pUVar19,pSVar10,(void *)0x0);
      pUVar19 = (UICheckbox_OnStateChange *)func_0x00031b08(pSVar10,*(undefined4 *)puVar28);
      pUVar21->onStateChange = pUVar19;
      goto LAB_00039c68;
    }
  }
  else {
LAB_00039c68:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar28 = PTR_DAT_0127c7e8;
    if (!bVar2) {
      return;
    }
    pUVar22 = __this->mList;
    if (pUVar22 != (UIPopupList *)0x0) {
      pUVar20 = pUVar22->onSelectionChange;
      puVar29 = *(undefined4 **)PTR_DAT_0127c838;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e8);
      pSVar10->method_ptr = (void *)*puVar29;
      pSVar10->m_target = __this;
      pSVar10->method = puVar29;
      pSVar10 = System.Delegate::Remove((void *)0x0,(System_Delegate *)pUVar20,pSVar10,(void *)0x0);
      pUVar20 = (UIPopupList_OnSelectionChange *)func_0x00031b08(pSVar10,*(undefined4 *)puVar28);
      pUVar22->onSelectionChange = pUVar20;
      return;
    }
  }
  __this_02 = (UISavedOption *)func_0x00e899f0();
  value_01.g = (float)extraout_var_03._0_4_;
  value_01.b = (float)extraout_var_03._4_4_;
  value_01.a = (float)extraout_var_03._8_4_;
  value_01.r = extraout_s0_02;
  pvStack_20 = (void *)0x39cd1;
  ppvStack_24 = (void **)((int)register0x00000054 + -8);
  if (cRam0141bf3c == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x80000066);
    value_01.g = (float)extraout_var_04._0_4_;
    value_01.b = (float)extraout_var_04._4_4_;
    value_01.a = (float)extraout_var_04._8_4_;
    value_01.r = extraout_s0_03;
    cRam0141bf3c = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar9;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->mList,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00039d8a;
  pSVar11 = get_key(__this_02,method_02);
  pSVar11 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar11,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
  if (bVar2) {
    return;
  }
  pUVar22 = __this_02->mList;
  if (pUVar22 != (UIPopupList *)0x0) {
    if (cRam0141bf04 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x36);
      cRam0141bf04 = '\x01';
      *(undefined4 *)PTR_DAT_0127c830 = uVar9;
    }
    puVar28 = PTR_DAT_0127c380;
    pSVar23 = pUVar22->mSelectedItem;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,pSVar23,pSVar11,(void *)0x0);
    if (bVar2) {
      pUVar22->mSelectedItem = pSVar11;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_05 = pUVar22->textLabel;
        if ((void *)(uint)pUVar22->isLocalized != (void *)0x0) {
          pSVar11 = Localization::Localize((void *)(uint)pUVar22->isLocalized,pSVar11,method_05);
        }
        puVar25 = (undefined *)0x0;
        if (__this_05 == (UILabel *)0x0) goto LAB_0002d5b2;
        UILabel::set_text(__this_05,pSVar11,(void *)0x0);
      }
      puVar25 = PTR_DAT_0127c830;
      **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = pUVar22;
      if (pUVar22->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
        UIPopupList.OnSelectionChange::Invoke
                  (pUVar22->onSelectionChange,pUVar22->mSelectedItem,(void *)0x0);
      }
      unaff_r10 = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pSVar11 = pUVar22->functionName;
        if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
        if ((!bVar2) &&
           (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
          if (pUVar22->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
            uVar33 = func_0x00e899f0();
            method_10 = (UIPopupList *)((ulonglong)uVar33 >> 0x20);
            uStack_40 = (System_String *)0x2d5b7;
            pppvVar26 = (void ***)&uStack_44;
            puVar30 = (undefined1 *)((int)register0x00000054 + -0x48);
            uStack_44 = &ppvStack_24;
            pLVar3 = Localization::get_instance((void *)uVar33,method_10);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) {
              return;
            }
            pLVar3 = Localization::get_instance((void *)0x1,method_00);
            uVar33 = CONCAT44(method_10,pLVar3);
            if (pLVar3 == (Localization *)0x0) {
              uVar9 = 0x2d5eb;
              uVar33 = func_0x00e899f0();
            }
            else {
              puVar30 = (undefined1 *)((int)register0x00000054 + -0x3c);
              method_10 = pUVar22;
              pppvVar26 = uStack_44;
              uVar9 = uStack_40;
            }
            do {
              pSVar23 = (System_String *)((ulonglong)uVar33 >> 0x20);
              pvVar14 = (void *)uVar33;
              *(undefined4 *)(puVar30 + -4) = uVar9;
              *(void ****)(puVar30 + -8) = pppvVar26;
              *(undefined **)(puVar30 + -0xc) = puVar25;
              *(System_String **)(puVar30 + -0x10) = pSVar11;
              *(UIPopupList **)(puVar30 + -0x14) = method_10;
              *(undefined4 **)(puVar30 + -0x18) = unaff_r11;
              *(undefined4 *)(puVar30 + -0x1c) = unaff_r10;
              *(undefined **)(puVar30 + -0x20) = puVar28;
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
              puVar28 = PTR_DAT_0127c380;
              pSVar11 = *(System_String **)((int)pvVar14 + 0x1c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::op_Inequality((void *)0x0,pSVar11,pSVar23,(void *)0x0);
              if (!bVar2) {
                return;
              }
              *(System_String **)((int)pvVar14 + 0x10) = pSVar23;
              iVar4 = *(int *)puVar28;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar23,(void *)0x0);
              if (bVar2) {
LAB_0002d7f4:
                if (*(int *)((int)pvVar14 + 0x18) != 0) {
                  func_0x00e97d5c((int)puVar30 + -0x28,0x1f);
                  (*(code *)**(undefined4 **)(puVar30 + -0x24))(*(undefined4 *)(puVar30 + -0x28));
                  UnityEngine.PlayerPrefs::DeleteKey
                            ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                  return;
                }
LAB_0002d828:
                func_0x00e899f0();
LAB_0002d82c:
                __this_00 = (UIButtonColor *)func_0x00e899f0();
                *(undefined4 *)(puVar30 + -0x30) = 0x2d831;
                *(int *)(puVar30 + -0x34) = (int)puVar30 + -8;
                *(System_String **)(puVar30 + -0x38) = pSVar11;
                *(char **)(puVar30 + -0x3c) = pcVar18;
                UnityEngine.Color::get_grey(puVar30 + -0x4c,(void *)0x0);
                uVar33 = *(undefined8 *)(puVar30 + -0x44);
                *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar30 + -0x4c);
                *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                     uVar33;
                UIButtonColor::_ctor(__this_00,method_01);
                return;
              }
              pSVar11 = *(System_String **)((int)pvVar14 + 0x14);
              *(System_String **)(puVar30 + -0x2c) = pSVar23;
              if ((pSVar11 != (System_String *)0x0) &&
                 (pcVar18 = *(char **)&pSVar11->start_char, 0 < (int)pcVar18)) {
                uVar27 = 0;
                while( true ) {
                  if (pSVar11 == (System_String *)0x0) goto LAB_0002d828;
                  if (*(uint *)&pSVar11->start_char <= uVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar24 = *(UnityEngine_Object **)((int)&pSVar11[1].klass + uVar27 * 4 + 2);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,pUVar24,(UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    if (pUVar24 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                    pSVar11 = UnityEngine.Object::get_name(pUVar24,(void *)0x0);
                    iVar4 = *(int *)puVar28;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::op_Equality
                                      ((void *)0x0,pSVar11,*(System_String **)(puVar30 + -0x2c),
                                       (void *)0x0);
                    if (bVar2) goto LAB_0002d7e2;
                  }
                  uVar27 = uVar27 + 1;
                  if ((int)pcVar18 <= (int)uVar27) break;
                  pSVar11 = *(System_String **)((int)pvVar14 + 0x14);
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
                                 ((void *)0x0,*(System_String **)(puVar30 + -0x2c),
                                  systemTypeInstance,(void *)0x0);
              pUVar24 = (UnityEngine_Object *)0x0;
              if (pUVar5 != (UnityEngine_Object *)0x0) {
                pSVar11 = (System_String *)(uint)*(byte *)((int)pUVar5->klass + 0xa8);
                pSVar23 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
                pUVar24 = (UnityEngine_Object *)0x0;
                if ((pSVar23 <= pSVar11) &&
                   (*(int *)(*(int *)((int)pUVar5->klass + 0x58) + (int)pSVar23 * 4 + -4) ==
                    *(int *)PTR_DAT_0127c7f4)) {
                  pUVar24 = pUVar5;
                }
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar24,(UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) goto LAB_0002d7f4;
LAB_0002d7e2:
              puVar28 = *(undefined **)(puVar30 + -0x20);
              unaff_r10 = *(undefined4 *)(puVar30 + -0x1c);
              unaff_r11 = *(undefined4 **)(puVar30 + -0x18);
              *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
              *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
              *(undefined4 *)(puVar30 + -0xc) = *(undefined4 *)(puVar30 + -0xc);
              *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x10);
              *(undefined4 *)(puVar30 + -0x14) = *(undefined4 *)(puVar30 + -0x14);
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
              if (pUVar24 != (UnityEngine_Object *)0x0) {
                pSVar11 = UnityEngine.Object::get_name(pUVar24,(void *)0x0);
                *(System_String **)((int)pvVar14 + 0x1c) = pSVar11;
                UnityEngine.PlayerPrefs::SetString
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar11,(void *)0x0);
                __this_03 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
                ByteReader::_ctor(__this_03,(UnityEngine_TextAsset *)pUVar24,method_08);
                pcVar18 = (char *)0x0;
                if (__this_03 != (ByteReader *)0x0) {
                  pvVar12 = ByteReader::ReadDictionary(__this_03,method_04);
                  *(void **)((int)pvVar14 + 0x18) = pvVar12;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar9 = *(undefined4 *)PTR_DAT_0127c920;
                  *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
                  *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
                  *(undefined4 *)(puVar30 + -0xc) = *(undefined4 *)(puVar30 + -0xc);
                  *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x10);
                  *(undefined4 *)(puVar30 + -0x14) = *(undefined4 *)(puVar30 + -0x14);
                  *(undefined4 **)(puVar30 + -0x18) = unaff_r11;
                  *(undefined4 *)(puVar30 + -0x1c) = unaff_r10;
                  *(undefined **)(puVar30 + -0x20) = puVar28;
                  *(undefined4 *)(puVar30 + -0x2c) = uVar9;
                  pcVar18 = &cRam0141c32c;
                  if (cRam0141c32c == '\0') {
                    uVar9 = func_0x00e8e7f8(0x4a,uVar9,pvVar14,0);
                    *(undefined4 *)PTR_DAT_0127c834 = uVar9;
                    uVar9 = func_0x00e8f1d0(0xb1);
                    *(undefined4 *)PTR_DAT_0127cd84 = uVar9;
                    cRam0141c32c = '\x01';
                  }
                  puVar28 = PTR_DAT_0127c834;
                  if (pvVar14 == (void *)0x0) {
                    iVar4 = *(int *)PTR_DAT_0127cd84;
                    *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
                    *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
                    *(undefined4 *)(puVar30 + -0xc) = *(undefined4 *)(puVar30 + -0x10);
                    *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x14);
                    if (cRam0142463c == '\0') {
                      uVar9 = func_0x00e8f1d0(0x7c5,iVar4,0);
                      *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
                      cRam0142463c = '\x01';
                    }
                    if (iVar4 == 0) {
                      uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
                    }
                    else {
                      func_0x00e97d5c((int)puVar30 + -0x18,3,iVar4);
                      uVar9 = (*(code *)**(undefined4 **)(puVar30 + -0x14))
                                        (*(undefined4 *)(puVar30 + -0x18));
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
                    iVar4 = *(int *)puVar28;
                  }
                  if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
                  func_0x00e97d5c((int)puVar30 + -0x28,0x14);
                  iVar4 = (*(code *)**(undefined4 **)(puVar30 + -0x24))
                                    (*(undefined4 *)(puVar30 + -0x28));
                  if (iVar4 < 1) {
                    return;
                  }
                  pcVar18 = (char *)0x0;
                  goto LAB_00058abe;
                }
              }
              pLVar3 = (Localization *)func_0x00e899f0();
              *(undefined4 *)(puVar30 + -0x18) = 0x3f093;
              *(int *)(puVar30 + -0x1c) = (int)puVar30 + -8;
              *(char **)(puVar30 + -0x20) = pcVar18;
              puVar29 = (undefined4 *)(puVar30 + -0x24);
              *puVar29 = pUVar24;
              puVar32 = (undefined4 *)(puVar30 + -0x28);
              *puVar32 = pvVar14;
              if (cRam0141bfe0 == '\0') {
                uVar9 = func_0x00e8e7f8(0x6f);
                *(undefined4 *)PTR_DAT_0127c7a0 = uVar9;
                uVar9 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                uVar9 = func_0x00e8f1d0(0x87);
                cRam0141bfe0 = '\x01';
                *(undefined4 *)PTR_DAT_0127c91c = uVar9;
              }
              puVar25 = PTR_DAT_0127c7a0;
              bVar2 = UnityEngine.Object::op_Equality
                                ((void *)0x0,
                                 (UnityEngine_Object *)
                                 **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (!bVar2) {
                pUVar13 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pLVar3,(void *)0x0);
                *(undefined4 *)(puVar30 + -0x18) = *(undefined4 *)(puVar30 + -0x18);
                *(undefined4 *)(puVar30 + -0x1c) = *(undefined4 *)(puVar30 + -0x1c);
                *(undefined4 *)(puVar30 + -0x20) = *puVar29;
                *(undefined4 *)(puVar30 + -0x24) = *puVar32;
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
              **(undefined4 **)(*(int *)puVar25 + 0x50) = pLVar3;
              pUVar13 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(void *)0x0);
              pSVar11 = UnityEngine.PlayerPrefs::GetString
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                   pLVar3->startingLanguage,(void *)0x0);
              Localization::set_currentLanguage(pLVar3,pSVar11,method_09);
              pSVar11 = pLVar3->mLanguage;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
              if ((!bVar2) || (pvVar14 = pLVar3->languages, pvVar14 == (void *)0x0)) {
                return;
              }
              if (*(int *)((int)pvVar14 + 0xc) < 1) {
                return;
              }
              if (*(UnityEngine_Object **)((int)pvVar14 + 0x10) == (UnityEngine_Object *)0x0) {
                uVar9 = func_0x00e899f0();
                *(undefined4 *)(puVar30 + -0x2c) = 0x3f1b1;
                *(int *)(puVar30 + -0x30) = (int)puVar30 + -0x1c;
                *(System_String **)(puVar30 + -0x34) = pSVar11;
                *(Localization **)(puVar30 + -0x38) = pLVar3;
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
              pSVar11 = UnityEngine.Object::get_name
                                  (*(UnityEngine_Object **)((int)pvVar14 + 0x10),(void *)0x0);
              uVar33 = CONCAT44(pSVar11,pLVar3);
              method_10 = (UIPopupList *)*puVar32;
              pSVar11 = (System_String *)*puVar29;
              puVar25 = *(undefined **)(puVar30 + -0x20);
              pppvVar26 = *(void ****)(puVar30 + -0x1c);
              uVar9 = *(undefined4 *)(puVar30 + -0x18);
              puVar30 = puVar30 + -0x14;
            } while( true );
          }
          UnityEngine.GameObject::SendMessage
                    (pUVar22->eventReceiver,pUVar22->functionName,pUVar22->mSelectedItem,1,
                     (void *)0x0);
        }
      }
      **(undefined4 **)(*(int *)puVar25 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar22->textLabel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar22->mSelectedItem = (void *)0x0;
      }
    }
    return;
  }
  do {
    while( true ) {
      value_01.r = (float)func_0x00e899f0();
      value_01.g = (float)extraout_var_05._0_4_;
      value_01.b = (float)extraout_var_05._4_4_;
      value_01.a = (float)extraout_var_05._8_4_;
LAB_00039d8a:
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_02->mCheck,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) break;
      pSVar11 = get_key(__this_02,method_03);
      uStack_40 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar11,(void *)0x0);
      __this_02 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)__this_02,true,*(void **)PTR_DAT_0127c6a8);
      puVar28 = PTR_DAT_0127c380;
      if (__this_02 != (UISavedOption *)0x0) {
        pvVar14 = (__this_02->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar14 < 1) {
          return;
        }
        uStack_44 = &__this_02->keyName;
        pvVar12 = (void *)0x0;
        while( true ) {
          if ((__this_02->m_UnityRuntimeReferenceData).cachedPtr <= pvVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar21 = uStack_44[(int)pvVar12];
          if (pUVar21 == (UICheckbox *)0x0) break;
          pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar21,(void *)0x0);
          if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality((void *)0x0,pSVar11,uStack_40,(void *)0x0);
          UICheckbox::set_isChecked(pUVar21,bVar2,method_07);
          pvVar12 = (void *)((int)pvVar12 + 1);
          if ((int)pvVar14 <= (int)pvVar12) {
            return;
          }
        }
      }
    }
    pUVar21 = __this_02->mCheck;
    pSVar11 = get_key(__this_02,method_03);
    iVar4 = UnityEngine.PlayerPrefs::GetInt((void *)0x0,pSVar11,1,(void *)0x0);
  } while (pUVar21 == (UICheckbox *)0x0);
  bVar31 = iVar4 != 0;
  ppvVar17 = (void **)(uint)bVar31;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    cVar1 = '\0';
    if (ppvVar17 == (void **)0x0) {
      cVar1 = pUVar21->optionCanBeNone;
    }
    if ((ppvVar17 == (void **)0x0 && cVar1 == '\0') && (pUVar21->mStarted != false)) {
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
    value_01.g = (float)extraout_var._0_4_;
    value_01.b = (float)extraout_var._4_4_;
    value_01.a = (float)extraout_var._8_4_;
    value_01.r = extraout_s0;
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar9;
  }
  if (pUVar21->mStarted == false) {
    pUVar21->mChecked = bVar31;
    pUVar21->startsChecked = bVar31;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar21->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar7 = pUVar21->checkSprite;
    if (pUVar7 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar7,value_01,(void *)(pUVar7->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if ((void **)(uint)pUVar21->mChecked == ppvVar17) {
    return;
  }
  uStack_44 = ppvVar17;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  ppvVar6 = (void **)(uint)bVar2;
  ppvVar17 = ppvVar6;
  if (ppvVar6 == (void **)0x1) {
    ppvVar17 = uStack_44;
  }
  if (ppvVar6 == (void **)0x1 && ppvVar17 == (void **)0x1) {
    if (((UnityEngine_Component *)pUVar21->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar14 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                            ((UnityEngine_Component *)pUVar21->radioButtonRoot,true,
                             *(void **)PTR_DAT_0127c6a8), pvVar14 == (void *)0x0))
    goto LAB_00031868;
    iVar4 = *(int *)((int)pvVar14 + 0xc);
    if (0 < iVar4) {
      uVar27 = 0;
      do {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar27) {
          func_0x00e89b48();
          value_01.r = (float)func_0x00e89944();
          value_01.g = (float)extraout_var_00._0_4_;
          value_01.b = (float)extraout_var_00._4_4_;
          value_01.a = (float)extraout_var_00._8_4_;
        }
        __this_04 = *(UICheckbox **)((int)pvVar14 + uVar27 * 4 + 0x10);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)pUVar21
                           ,(void *)0x0);
        if (bVar2) {
          if (__this_04 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_04->radioButtonRoot,
                             (UnityEngine_Object *)pUVar21->radioButtonRoot,(void *)0x0);
          if (bVar2) {
            UICheckbox::Set(__this_04,false,method_06);
          }
        }
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar4);
    }
  }
  ppvVar17 = uStack_44;
  pUVar21->mChecked = SUB41(uStack_44,0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21->checkSprite,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar7 = pUVar21->checkSprite;
    if (pUVar21->instantTween == false) {
      if (pUVar7 != (UISprite *)0x0) {
        pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar13,pUVar13,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar7 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar7,value_01,(void *)(pUVar7->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar28 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = pUVar21;
    if (pUVar21->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(pUVar21->onStateChange,pUVar21->mChecked,(void *)0x0);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar21->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar28 + 0x50) = 0;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar21->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        iVar4 = -1;
        if (ppvVar17 != (void **)0x0) {
          iVar4 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,pUVar21->checkAnimation,(System_String *)0x0,iVar4,0,0,
                   in_stack_ffffffb8);
      }
      return;
    }
    pSVar11 = pUVar21->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
    if (bVar2) goto LAB_0003182c;
    pUVar13 = pUVar21->eventReceiver;
    pSVar11 = pUVar21->functionName;
    uStack_40 = (System_String *)CONCAT31(uStack_40._1_3_,pUVar21->mChecked);
    pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&uStack_40);
    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar13,pSVar11,pvVar14,1,(void *)0x0);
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
  iVar15 = *(int *)puVar28;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar28;
  }
  if (**(int **)(iVar15 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c((int)puVar30 + -0x28,0x1f);
  pUVar24 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar30 + -0x24))(*(undefined4 *)(puVar30 + -0x28),pcVar18);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar24,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (pUVar24 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      pUVar16 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar30 + -0x34) = 0x58b47;
      *(int *)(puVar30 + -0x38) = (int)puVar30 + -8;
      *(char **)(puVar30 + -0x3c) = pcVar18;
      *(undefined1 *)&pUVar16[1].m_UnityRuntimeReferenceData.instanceID = 1;
      pUVar16[1].mMat = (UnityEngine_Material *)0x4;
      pUVar16[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar30 + -0x48,(void *)0x0);
      uVar33 = *(undefined8 *)(puVar30 + -0x48);
      pUVar16[1].mVisibleFlag = *(int *)(puVar30 + -0x40);
      pUVar16[1].mDiffScale.y = (float)(int)uVar33;
      pUVar16[1].mDiffScale.z = (float)(int)((ulonglong)uVar33 >> 0x20);
      UIWidget::_ctor(pUVar16,(void *)0x0);
      return;
    }
    *(undefined4 *)(puVar30 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar24,*(System_String **)(puVar30 + -0x2c),pvVar14,1,
               *(void **)(puVar30 + -0x30));
  }
  pcVar18 = pcVar18 + 1;
  if (iVar4 <= (int)pcVar18) {
    return;
  }
  goto LAB_00058abe;
}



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



// void UISavedOption__OnDisable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnDisable(UISavedOption *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_Object *__this_00;
  System_String *method_00;
  System_String *pSVar4;
  int iVar5;
  System_Exception *__this_01;
  void *method_01;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint unaff_r4;
  uint uVar6;
  void *unaff_r5;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar8;
  undefined4 uStack_20;
  
  iVar5 = (int)register0x00000054 + -8;
  if (cRam0141bf40 == '\0') {
    uVar2 = func_0x00e8e864(0x80000066);
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar2;
    cRam0141bf40 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    pvVar3 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       ((UnityEngine_Component *)__this,true,*(void **)PTR_DAT_0127c6a8);
    uVar6 = 0x141bf40;
    iVar7 = unaff_r6;
    if (pvVar3 == (void *)0x0) {
LAB_00039f3e:
      unaff_r6 = iVar7;
      unaff_r4 = uVar6;
      uVar8 = func_0x00e899f0();
      method_00 = (System_String *)((ulonglong)uVar8 >> 0x20);
      uStack_20 = 0x39f43;
      pSVar4 = get_key((UISavedOption *)uVar8,method_00);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
      unaff_lr = uStack_20;
UnityEngine_PlayerPrefs_SetString:
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(int *)((int)register0x00000054 + -8) = iVar5;
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(void **)((int)register0x00000054 + -0x10) = pvVar3;
      *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
      if (cRam014246bc == '\0') {
        uVar2 = func_0x00e8e7f8(0x63f,pSVar4,method_00,0);
        *(undefined4 *)PTR_DAT_01283e60 = uVar2;
        uVar2 = func_0x00e8f1d0(0x7c9);
        *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
        cRam014246bc = '\x01';
      }
      if (pcRam01424b7c == (code *)0x0) {
        pcRam01424b7c =
             (code *)func_0x00e8c184(
                                    "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                    );
      }
      iVar5 = (*pcRam01424b7c)(pSVar4,method_00);
      if (iVar5 != 0) {
        return;
      }
      __this_01 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
      System.Exception::_ctor(__this_01,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
      func_0x00508eb8(__this_01);
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x51e72f;
      *(undefined1 **)((int)register0x00000054 + -0x1c) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x14246d0;
      *(System_String **)((int)register0x00000054 + -0x24) = pSVar4;
      *(System_Exception **)((int)register0x00000054 + -0x28) = __this_01;
      if (pcRam01424b88 == (code *)0x0) {
        pcRam01424b88 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424b88)(extraout_r1,extraout_r2);
      return;
    }
    iVar7 = *(int *)((int)pvVar3 + 0xc);
    if (0 < iVar7) {
      uVar6 = 0;
      do {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UnityEngine_Object **)((int)pvVar3 + uVar6 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Object *)0x0) goto LAB_00039f3e;
        if (*(char *)((int)&__this_00[3].klass + 1) != '\0') {
          method_00 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
          pSVar4 = get_key(__this,method_01);
          pvVar3 = unaff_r5;
          iVar5 = unaff_r7;
          goto UnityEngine_PlayerPrefs_SetString;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar7);
    }
  }
  return;
}



// void UISavedOption__SaveSelection (UISavedOption_o* __this, System_String_o* selection, const MethodInfo* method);
// RVA 0x35f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::SaveSelection(UISavedOption *__this,System_String *selection,void *method)

{
  System_String *pSVar1;
  undefined4 uVar2;
  int iVar3;
  System_Exception *__this_00;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  
  pSVar1 = get_key(__this,selection);
  if (cRam014246bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,pSVar1,selection,0,unaff_r4);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246bc = '\x01';
  }
  if (pcRam01424b7c == (code *)0x0) {
    pcRam01424b7c =
         (code *)func_0x00e8c184(
                                "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                );
  }
  iVar3 = (*pcRam01424b7c)(pSVar1,selection);
  if (iVar3 != 0) {
    return;
  }
  __this_00 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(__this_00,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
  func_0x00508eb8(__this_00);
  if (pcRam01424b88 == (code *)0x0) {
    pcRam01424b88 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b88)(extraout_r1,extraout_r2);
  return;
}



// void UISavedOption__SaveState (UISavedOption_o* __this, bool state, const MethodInfo* method);
// RVA 0x35f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::SaveState(UISavedOption *__this,bool state,void *method)

{
  System_String *pSVar1;
  undefined4 uVar2;
  int iVar3;
  System_Exception *__this_00;
  void *method_00;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  
  method_00 = (void *)(uint)state;
  pSVar1 = get_key(__this,method_00);
  if (cRam014246b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,pSVar1,method_00,0,unaff_r4);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246b4 = '\x01';
  }
  if (pcRam01424b74 == (code *)0x0) {
    pcRam01424b74 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetInt(System.String,System.Int32)");
  }
  iVar3 = (*pcRam01424b74)(pSVar1,method_00);
  if (iVar3 != 0) {
    return;
  }
  __this_00 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(__this_00,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
  func_0x00508eb8(__this_00);
  if (pcRam01424b80 == (code *)0x0) {
    pcRam01424b80 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b80)(extraout_r1,extraout_r2);
  return;
}



