// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Localization__Localize (Il2CppObject* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x3382c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Localize(void *__this,System_String *key,void *method)

{
  bool bVar1;
  System_Type *systemTypeInstance;
  UnityEngine_Object *pUVar2;
  System_String *extraout_r0;
  UIButtonColor *__this_00;
  System_String *extraout_r0_00;
  Localization *pLVar3;
  UIPopupList *__this_01;
  System_String *extraout_r0_01;
  undefined4 uVar4;
  System_String *pSVar5;
  int iVar6;
  UnityEngine_GUILayer *pUVar7;
  UIAtlas_Sprite *pUVar8;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  TweenPosition *pTVar11;
  System_String *extraout_r0_06;
  UnityEngine_Component *pUVar12;
  undefined4 uVar13;
  ByteReader *__this_02;
  void *pvVar14;
  System_String *extraout_r0_07;
  UIWidget *__this_03;
  System_String *extraout_r0_08;
  void *method_00;
  void *method_01;
  void *method_02;
  UIWidget *__this_04;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  int extraout_r2;
  void *method_09;
  void *method_10;
  UIPopupList *method_11;
  UILabel *__this_05;
  UnityEngine_Object *pUVar15;
  int iVar16;
  void *pvVar17;
  code *pcVar18;
  undefined *puVar19;
  System_String *pSVar20;
  System_String **ppSVar21;
  uint uVar22;
  undefined *puVar23;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar25;
  undefined4 *puVar24;
  undefined1 *puVar26;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  float x;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  void *apvStackY_88 [3];
  undefined4 uStackY_7c;
  undefined4 uStackY_78;
  undefined4 uStackY_74;
  undefined1 auStackY_70 [12];
  undefined8 in_stack_ffffffb4;
  undefined1 auStack_42 [2];
  System_String *pSStack_38;
  Localization *pLStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  System_String *pSStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  
  pLVar3 = get_instance(__this,key);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return key;
  }
  pLVar3 = get_instance((void *)0x1,method_02);
  if (pLVar3 != (Localization *)0x0) {
    if (cRam0141bff0 == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x89);
      cRam0141bff0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c924 = uVar4;
    }
    pSStack_24 = (System_String *)0x0;
    pvVar17 = pLVar3->mDictionary;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat((void *)0x0,key,*(System_String **)PTR_DAT_0127c924,(void *)0x0);
    pcVar18 = (code *)0x0;
    if (pvVar17 != (void *)0x0) {
      func_0x00e97d5c(&pcStack_20,0x27,pvVar17);
      pcVar18 = uStack_1c->klass;
      iVar6 = (*pcVar18)(pcStack_20,pSVar5,&pSStack_24);
      if (iVar6 == 1) {
        return pSStack_24;
      }
      if (pLVar3->mDictionary != (void *)0x0) {
        func_0x00e97d5c(&pcStack_20,0x27);
        iVar6 = (*uStack_1c->klass)(pcStack_20,key,&pSStack_24);
        if (iVar6 == 0) {
          return key;
        }
        return pSStack_24;
      }
    }
    iVar6 = func_0x00e899f0();
    __this_06.m_YMin = (float)extraout_var._0_4_;
    __this_06.m_Width = (float)extraout_var._4_4_;
    __this_06.m_Height = (float)extraout_var._8_4_;
    __this_06.m_XMin = extraout_s0;
    pSStack_38 = pSVar5;
    pLStack_34 = pLVar3;
    pcStack_30 = pcVar18;
    puStack_2c = auStack_42 + 0x3a;
    if (cRam0141bf14 == '\0') {
      uVar4 = func_0x00e8e864(0x8000005e);
      __this_06.m_YMin = (float)extraout_var_00._0_4_;
      __this_06.m_Width = (float)extraout_var_00._4_4_;
      __this_06.m_Height = (float)extraout_var_00._8_4_;
      __this_06.m_XMin = extraout_s0_00;
      *(undefined4 *)PTR_DAT_0127c674 = uVar4;
      cRam0141bf14 = '\x01';
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x88),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
      return (System_String *)(uint)bVar1;
    }
    if (__this_04 != (UIWidget *)0x0) {
      pUVar7 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)__this_04,*(void **)PTR_DAT_0127c674);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar7 == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
        if ((System_String *)(uint)bVar1 != (System_String *)0x0) {
          return (System_String *)(uint)bVar1;
        }
      }
      *(UIWidget **)(iVar6 + 0x8c) = __this_04;
      if (*(UISprite **)(iVar6 + 0x88) != (UISprite *)0x0) {
        pUVar8 = UISprite::GetAtlasSprite(*(UISprite **)(iVar6 + 0x88),(void *)0x0);
        if (pUVar8 == (UIAtlas_Sprite *)0x0) {
          return (System_String *)0x0;
        }
        __this_07.m_XMin = UnityEngine.Rect::get_xMin(__this_06,&pUVar8->inner);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,&pUVar8->outer);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_yMin(__this_08,&pUVar8->inner);
        __this_09.m_YMin = (float)extraout_var_03._0_4_;
        __this_09.m_Width = (float)extraout_var_03._4_4_;
        __this_09.m_Height = (float)extraout_var_03._8_4_;
        UnityEngine.Rect::get_yMin(__this_09,&pUVar8->outer);
        pUVar9 = UIWidget::get_cachedTransform(__this_04,method_03);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          auVar27._0_12_ =
               UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_70,pUVar9)
          ;
          auVar27._12_4_ = x;
          auVar28._8_8_ = auVar27._8_8_;
          FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                         CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          uStackY_78 = 0;
          uStackY_7c = 0;
          uStackY_74 = 0;
          auVar28._0_8_ =
               FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                              CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          UnityEngine.Vector3::_ctor(auVar28._0_12_,x,y,z,&uStackY_7c);
          b.x = auVar28._12_4_;
          b.y = (float)extraout_s4;
          b.z = extraout_s5;
          auVar29._0_12_ =
               UnityEngine.Vector3::op_Addition(apvStackY_88,auVar28._0_12_,b,(void *)0x0);
          auVar29._12_4_ = b.x;
          if ((extraout_r2 == 0) && (*(char *)(iVar6 + 0x68) != '\0')) {
            if (*(UnityEngine_Component **)(iVar6 + 0x88) != (UnityEngine_Component *)0x0) {
              pUVar10 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar6 + 0x88),(void *)0x0);
              pTVar11 = TweenPosition::Begin
                                  (pUVar10,pUVar10,auVar29._0_4_,auVar29._4_12_,(void *)0x3dcccccd);
              if (pTVar11 != (TweenPosition *)0x0) {
                pTVar11->method = 2;
                return (System_String *)pTVar11;
              }
            }
          }
          else if ((*(UIWidget **)(iVar6 + 0x88) != (UIWidget *)0x0) &&
                  (pUVar9 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar6 + 0x88),method_04),
                  pUVar9 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::set_localPosition(pUVar9,auVar29._0_12_,apvStackY_88[0]);
            return extraout_r0_06;
          }
        }
      }
    }
LAB_00037cec:
    pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar12[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
      pUVar12[3].klass = pUVar9;
      return (System_String *)pUVar9;
    }
    return pUVar12[3].klass;
  }
  pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_1c = key;
  if (cRam0141bf08 == '\x01') {
    pvVar17 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar17 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar17;
    cRam0141bf08 = '\x01';
  }
  pUVar7 = UnityEngine.Component::GetComponent<GUILayer>(pUVar12,pvVar17);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    return (System_String *)0x1;
  }
  if (pUVar7 != (UnityEngine_GUILayer *)0x0) {
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar7,(void *)0x0);
    return (System_String *)(bVar1 ^ 1);
  }
  uVar30 = func_0x00e899f0();
  pcStack_20 = UIPopupList::set_handleEvents + 1;
  puStack_2c = (undefined1 *)0x141bf08;
  pcStack_30 = (code *)0x0;
  pSStack_24 = (System_String *)(auStack_42 + 0x2e);
  if (cRam0141bf0c == '\x01') {
    pvVar17 = *(void **)PTR_DAT_0127c680;
  }
  else {
    pvVar17 = (void *)func_0x00e8e864(0x8000007e);
    *(void **)PTR_DAT_0127c680 = pvVar17;
    cRam0141bf0c = '\x01';
  }
  pUVar7 = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)uVar30,pvVar17);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
    return (System_String *)(uint)bVar1;
  }
  if (pUVar7 != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar5 = (System_String *)(*pcRam01424934)(pUVar7,(uint)((ulonglong)uVar30 >> 0x20) ^ 1);
    return pSVar5;
  }
  __this_01 = (UIPopupList *)func_0x00e899f0();
  pLStack_34 = (Localization *)0x3794f;
  pSStack_38 = (System_String *)&pSStack_24;
  if (cRam0141bf10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01->textLabel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
    return (System_String *)(uint)bVar1;
  }
  pSVar5 = __this_01->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar1) {
    if (__this_01->items != (void *)0x0) {
      func_0x00e97d5c(auStack_42 + -10,0x14);
      puVar24 = (undefined4 *)((ulonglong)in_stack_ffffffb4 >> 0x20);
      pSVar5 = (System_String *)(*(code *)*puVar24)((int)in_stack_ffffffb4);
      if ((int)pSVar5 < 1) {
        return pSVar5;
      }
      if (__this_01->items != (void *)0x0) {
        func_0x00e97d5c(auStack_42 + -10,0x1f);
        pSVar5 = (System_String *)(*(code *)*puVar24)((int)in_stack_ffffffb4,0);
        UIPopupList::set_selection(__this_01,pSVar5,method_07);
        return extraout_r0_01;
      }
    }
    uVar30 = func_0x00e899f0();
    pLVar3 = (Localization *)((ulonglong)uVar30 >> 0x20);
    iVar6 = (int)uVar30;
    pSVar5 = (System_String *)0x0;
    if (*(char *)(iVar6 + 0x69) != '\0') {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
        return (System_String *)(uint)bVar1;
      }
      if (pLVar3 != (Localization *)0x0) {
        iVar16 = *(int *)(iVar6 + 0x18);
        pSVar5 = Get(pLVar3,*(System_String **)(iVar6 + 0x78),method_08);
        if (iVar16 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar6 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar6 = func_0x00e8e7f8(1,pSVar5,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar6;
          }
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
          puVar23 = PTR_DAT_0127c380;
          pSVar20 = *(System_String **)(iVar16 + 0x74);
          iVar6 = *(int *)PTR_DAT_0127c380;
          if (bVar1) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar20,(void *)0x0);
            if (!bVar1) {
              iVar6 = *(int *)puVar23;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar23;
              }
              *(undefined4 *)(iVar16 + 0x74) = **(undefined4 **)(iVar6 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar5,(void *)0x0);
            if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
              return (System_String *)(uint)bVar1;
            }
            *(System_String **)(iVar16 + 0x74) = pSVar5;
          }
          *(undefined1 *)(iVar16 + 0x38) = 1;
          *(undefined1 *)(iVar16 + 0xb1) = 1;
          return (System_String *)0x1;
        }
      }
      pSVar5 = (System_String *)func_0x00e899f0();
    }
    return pSVar5;
  }
  pSVar5 = __this_01->mSelectedItem;
  __this_01->mSelectedItem = (void *)0x0;
  if (cRam0141bf04 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar4;
  }
  puVar23 = PTR_DAT_0127c380;
  pSVar20 = __this_01->mSelectedItem;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar20,pSVar5,(void *)0x0);
  pSVar20 = (System_String *)(uint)bVar1;
  if (pSVar20 == (System_String *)0x1) {
    __this_01->mSelectedItem = pSVar5;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->textLabel,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_05 = __this_01->textLabel;
      if ((void *)(uint)__this_01->isLocalized != (void *)0x0) {
        pSVar5 = Localize((void *)(uint)__this_01->isLocalized,pSVar5,method_06);
      }
      puVar19 = (undefined *)0x0;
      if (__this_05 == (UILabel *)0x0) goto LAB_0002d5b2;
      UILabel::set_text(__this_05,pSVar5,(void *)0x0);
    }
    puVar19 = PTR_DAT_0127c830;
    **(undefined4 **)(*(int *)PTR_DAT_0127c830 + 0x50) = __this_01;
    if (__this_01->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (__this_01->onSelectionChange,__this_01->mSelectedItem,(void *)0x0);
    }
    unaff_r10 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pSVar5 = __this_01->functionName;
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
      if ((!bVar1) &&
         (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) {
        if (__this_01->eventReceiver == (UnityEngine_GameObject *)0x0) {
LAB_0002d5b2:
          uVar30 = func_0x00e899f0();
          method_11 = (UIPopupList *)((ulonglong)uVar30 >> 0x20);
          ppSVar21 = (System_String **)(auStackY_70 + 0x18);
          puVar26 = auStackY_70 + 0x14;
          pLVar3 = get_instance((void *)uVar30,method_11);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
            return (System_String *)(uint)bVar1;
          }
          pLVar3 = get_instance((void *)0x1,method_00);
          uVar30 = CONCAT44(method_11,pLVar3);
          if (pLVar3 == (Localization *)0x0) {
            uVar4 = 0x2d5eb;
            uVar30 = func_0x00e899f0();
          }
          else {
            uVar4 = 0x2d5b7;
            puVar26 = auStack_42 + -0xe;
            method_11 = __this_01;
            ppSVar21 = &pSStack_38;
          }
          do {
            pSVar20 = (System_String *)((ulonglong)uVar30 >> 0x20);
            pvVar17 = (void *)uVar30;
            *(undefined4 *)(puVar26 + -4) = uVar4;
            *(System_String ***)(puVar26 + -8) = ppSVar21;
            *(undefined **)(puVar26 + -0xc) = puVar19;
            *(System_String **)(puVar26 + -0x10) = pSVar5;
            *(UIPopupList **)(puVar26 + -0x14) = method_11;
            *(undefined4 *)(puVar26 + -0x18) = unaff_r11;
            *(undefined4 *)(puVar26 + -0x1c) = unaff_r10;
            *(undefined **)(puVar26 + -0x20) = puVar23;
            iVar6 = 0x141bfdc;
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
            puVar23 = PTR_DAT_0127c380;
            pSVar5 = *(System_String **)((int)pvVar17 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::op_Inequality((void *)0x0,pSVar5,pSVar20,(void *)0x0);
            if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
              return (System_String *)(uint)bVar1;
            }
            *(System_String **)((int)pvVar17 + 0x10) = pSVar20;
            iVar16 = *(int *)puVar23;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar20,(void *)0x0);
            if (bVar1) {
LAB_0002d7f4:
              if (*(int *)((int)pvVar17 + 0x18) != 0) {
                func_0x00e97d5c(puVar26 + -0x28,0x1f);
                (*(code *)**(undefined4 **)(puVar26 + -0x24))(*(undefined4 *)(puVar26 + -0x28));
                UnityEngine.PlayerPrefs::DeleteKey
                          ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,(void *)0x0);
                return extraout_r0;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              __this_00 = (UIButtonColor *)func_0x00e899f0();
              *(undefined4 *)(puVar26 + -0x30) = 0x2d831;
              *(undefined1 **)(puVar26 + -0x34) = puVar26 + -8;
              *(System_String **)(puVar26 + -0x38) = pSVar5;
              *(int *)(puVar26 + -0x3c) = iVar6;
              UnityEngine.Color::get_grey(puVar26 + -0x4c,(void *)0x0);
              uVar30 = *(undefined8 *)(puVar26 + -0x44);
              *(undefined8 *)((int)&__this_00[1].klass + 2) = *(undefined8 *)(puVar26 + -0x4c);
              *(undefined8 *)((int)&__this_00[1].m_UnityRuntimeReferenceData.instanceID + 2) =
                   uVar30;
              UIButtonColor::_ctor(__this_00,method_01);
              return extraout_r0_00;
            }
            pSVar5 = *(System_String **)((int)pvVar17 + 0x14);
            *(System_String **)(puVar26 + -0x2c) = pSVar20;
            if ((pSVar5 != (System_String *)0x0) && (iVar6 = *(int *)&pSVar5->start_char, 0 < iVar6)
               ) {
              uVar22 = 0;
              while( true ) {
                if (pSVar5 == (System_String *)0x0) goto LAB_0002d828;
                if (*(uint *)&pSVar5->start_char <= uVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar15 = *(UnityEngine_Object **)((int)&pSVar5[1].klass + uVar22 * 4 + 2);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  if (pUVar15 == (UnityEngine_Object *)0x0) goto LAB_0002d82c;
                  pSVar5 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
                  iVar16 = *(int *)puVar23;
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar1 = System.String::op_Equality
                                    ((void *)0x0,pSVar5,*(System_String **)(puVar26 + -0x2c),
                                     (void *)0x0);
                  if (bVar1) goto LAB_0002d7e2;
                }
                uVar22 = uVar22 + 1;
                if (iVar6 <= (int)uVar22) break;
                pSVar5 = *(System_String **)((int)pvVar17 + 0x14);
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
            pUVar2 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)(puVar26 + -0x2c),systemTypeInstance,
                                (void *)0x0);
            pUVar15 = (UnityEngine_Object *)0x0;
            if (pUVar2 != (UnityEngine_Object *)0x0) {
              pSVar5 = (System_String *)(uint)*(byte *)((int)pUVar2->klass + 0xa8);
              pSVar20 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              pUVar15 = (UnityEngine_Object *)0x0;
              if ((pSVar20 <= pSVar5) &&
                 (*(int *)(*(int *)((int)pUVar2->klass + 0x58) + (int)pSVar20 * 4 + -4) ==
                  *(int *)PTR_DAT_0127c7f4)) {
                pUVar15 = pUVar2;
              }
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) goto LAB_0002d7f4;
LAB_0002d7e2:
            puVar23 = *(undefined **)(puVar26 + -0x20);
            unaff_r10 = *(undefined4 *)(puVar26 + -0x1c);
            unaff_r11 = *(undefined4 *)(puVar26 + -0x18);
            *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
            *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
            *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0xc);
            *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x10);
            *(undefined4 *)(puVar26 + -0x14) = *(undefined4 *)(puVar26 + -0x14);
            uVar4 = 0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar13 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar13;
              uVar13 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar13;
              uVar13 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar13;
              uVar13 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar13;
              cRam0141bfec = '\x01';
            }
            if (pUVar15 != (UnityEngine_Object *)0x0) {
              pSVar5 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
              *(System_String **)((int)pvVar17 + 0x1c) = pSVar5;
              UnityEngine.PlayerPrefs::SetString
                        ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,pSVar5,(void *)0x0);
              __this_02 = (ByteReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(__this_02,(UnityEngine_TextAsset *)pUVar15,method_09);
              uVar4 = 0;
              if (__this_02 != (ByteReader *)0x0) {
                pvVar14 = ByteReader::ReadDictionary(__this_02,method_05);
                *(void **)((int)pvVar17 + 0x18) = pvVar14;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = *(undefined4 *)PTR_DAT_0127c920;
                *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
                *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0xc);
                *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x10);
                *(undefined4 *)(puVar26 + -0x14) = *(undefined4 *)(puVar26 + -0x14);
                *(undefined4 *)(puVar26 + -0x18) = unaff_r11;
                *(undefined4 *)(puVar26 + -0x1c) = unaff_r10;
                *(undefined **)(puVar26 + -0x20) = puVar23;
                *(undefined4 *)(puVar26 + -0x2c) = uVar4;
                iVar6 = 0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar4 = func_0x00e8e7f8(0x4a,uVar4,pvVar17,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar4;
                  uVar4 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar4;
                  cRam0141c32c = '\x01';
                }
                puVar23 = PTR_DAT_0127c834;
                if (pvVar17 == (void *)0x0) {
                  iVar6 = *(int *)PTR_DAT_0127cd84;
                  *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(puVar26 + -4);
                  *(undefined4 *)(puVar26 + -8) = *(undefined4 *)(puVar26 + -8);
                  *(undefined4 *)(puVar26 + -0xc) = *(undefined4 *)(puVar26 + -0x10);
                  *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(puVar26 + -0x14);
                  if (cRam0142463c == '\0') {
                    uVar4 = func_0x00e8f1d0(0x7c5,iVar6,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
                    cRam0142463c = '\x01';
                  }
                  if (iVar6 == 0) {
                    uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(puVar26 + -0x18,3,iVar6);
                    uVar4 = (*(code *)**(undefined4 **)(puVar26 + -0x14))
                                      (*(undefined4 *)(puVar26 + -0x18));
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  pSVar5 = (System_String *)(*pcRam014249d8)(2,uVar4,0);
                  return pSVar5;
                }
                iVar16 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar23;
                }
                if (**(int **)(iVar16 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(puVar26 + -0x28,0x14);
                pSVar5 = (System_String *)
                         (*(code *)**(undefined4 **)(puVar26 + -0x24))
                                   (*(undefined4 *)(puVar26 + -0x28));
                if ((int)pSVar5 < 1) {
                  return pSVar5;
                }
                iVar6 = 0;
                goto LAB_00058abe;
              }
            }
            pLVar3 = (Localization *)func_0x00e899f0();
            *(undefined4 *)(puVar26 + -0x18) = 0x3f093;
            *(undefined1 **)(puVar26 + -0x1c) = puVar26 + -8;
            *(undefined4 *)(puVar26 + -0x20) = uVar4;
            puVar24 = (undefined4 *)(puVar26 + -0x24);
            *puVar24 = pUVar15;
            puVar25 = (undefined4 *)(puVar26 + -0x28);
            *puVar25 = pvVar17;
            if (cRam0141bfe0 == '\0') {
              uVar4 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar4;
            }
            puVar19 = PTR_DAT_0127c7a0;
            bVar1 = UnityEngine.Object::op_Equality
                              ((void *)0x0,
                               (UnityEngine_Object *)
                               **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) {
              pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pLVar3,(void *)0x0);
              *(undefined4 *)(puVar26 + -0x18) = *(undefined4 *)(puVar26 + -0x18);
              *(undefined4 *)(puVar26 + -0x1c) = *(undefined4 *)(puVar26 + -0x1c);
              *(undefined4 *)(puVar26 + -0x20) = *puVar24;
              *(undefined4 *)(puVar26 + -0x24) = *puVar25;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pSVar5 = (System_String *)(*pcRam01424a64)(pUVar10,0);
              return pSVar5;
            }
            **(undefined4 **)(*(int *)puVar19 + 0x50) = pLVar3;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pLVar3,(void *)0x0);
            UnityEngine.Object::DontDestroyOnLoad
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
            pSVar5 = UnityEngine.PlayerPrefs::GetString
                               ((void *)0x0,*(System_String **)PTR_DAT_0127c91c,
                                pLVar3->startingLanguage,(void *)0x0);
            set_currentLanguage(pLVar3,pSVar5,method_10);
            pSVar5 = pLVar3->mLanguage;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
            if ((System_String *)(uint)bVar1 != (System_String *)0x1) {
              return (System_String *)(uint)bVar1;
            }
            pSVar20 = pLVar3->languages;
            if (pSVar20 == (System_String *)0x0) {
              return (System_String *)0x0;
            }
            if (*(int *)&pSVar20->start_char < 1) {
              return pSVar20;
            }
            pUVar15 = *(UnityEngine_Object **)((int)&pSVar20[1].klass + 2);
            if (pUVar15 == (UnityEngine_Object *)0x0) {
              pvVar17 = (void *)func_0x00e899f0();
              *(undefined4 *)(puVar26 + -0x2c) = 0x3f1b1;
              *(undefined1 **)(puVar26 + -0x30) = puVar26 + -0x1c;
              *(System_String **)(puVar26 + -0x34) = pSVar5;
              *(Localization **)(puVar26 + -0x38) = pLVar3;
              if (cRam0141bfe4 == '\x01') {
                iVar6 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar6 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar6;
                cRam0141bfe4 = '\x01';
              }
              bVar1 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if ((System_String *)(uint)bVar1 == (System_String *)0x1) {
                pSVar5 = *(System_String **)(*(int *)PTR_DAT_0127c7a0 + 0x50);
                pSVar5->klass = pvVar17;
                return pSVar5;
              }
              return (System_String *)(uint)bVar1;
            }
            pSVar5 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
            uVar30 = CONCAT44(pSVar5,pLVar3);
            method_11 = (UIPopupList *)*puVar25;
            pSVar5 = (System_String *)*puVar24;
            puVar19 = *(undefined **)(puVar26 + -0x20);
            ppSVar21 = *(System_String ***)(puVar26 + -0x1c);
            uVar4 = *(undefined4 *)(puVar26 + -0x18);
            puVar26 = puVar26 + -0x14;
          } while( true );
        }
        UnityEngine.GameObject::SendMessage
                  (__this_01->eventReceiver,__this_01->functionName,__this_01->mSelectedItem,1,
                   (void *)0x0);
      }
    }
    **(undefined4 **)(*(int *)puVar19 + 0x50) = 0;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->textLabel,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pSVar20 = (System_String *)(uint)bVar1;
    if (pSVar20 == (System_String *)0x1) {
      pSVar20 = (System_String *)0x0;
      __this_01->mSelectedItem = (void *)0x0;
    }
  }
  return pSVar20;
LAB_00058abe:
  iVar16 = *(int *)puVar23;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar23;
  }
  if (**(int **)(iVar16 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(puVar26 + -0x28,0x1f);
  pUVar15 = (UnityEngine_Object *)
            (*(code *)**(undefined4 **)(puVar26 + -0x24))(*(undefined4 *)(puVar26 + -0x28),iVar6);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
  pSVar20 = (System_String *)(uint)bVar1;
  if (pSVar20 == (System_String *)0x1) {
    if (pUVar15 == (UnityEngine_Object *)0x0) {
LAB_00058b42:
      __this_03 = (UIWidget *)func_0x00e899f0();
      *(undefined4 *)(puVar26 + -0x34) = 0x58b47;
      *(undefined1 **)(puVar26 + -0x38) = puVar26 + -8;
      *(int *)(puVar26 + -0x3c) = iVar6;
      *(undefined1 *)&__this_03[1].m_UnityRuntimeReferenceData.instanceID = 1;
      __this_03[1].mMat = (UnityEngine_Material *)0x4;
      __this_03[1].mTex = (UnityEngine_Texture *)0x3f800000;
      UnityEngine.Vector3::get_one(puVar26 + -0x48,(void *)0x0);
      uVar30 = *(undefined8 *)(puVar26 + -0x48);
      __this_03[1].mVisibleFlag = *(int *)(puVar26 + -0x40);
      __this_03[1].mDiffScale.y = (float)(int)uVar30;
      __this_03[1].mDiffScale.z = (float)(int)((ulonglong)uVar30 >> 0x20);
      UIWidget::_ctor(__this_03,(void *)0x0);
      return extraout_r0_08;
    }
    *(undefined4 *)(puVar26 + -0x30) = 0;
    UnityEngine.Component::BroadcastMessage
              ((UnityEngine_Component *)pUVar15,*(System_String **)(puVar26 + -0x2c),pvVar17,1,
               *(void **)(puVar26 + -0x30));
    pSVar20 = extraout_r0_07;
  }
  iVar6 = iVar6 + 1;
  if ((int)pSVar5 <= iVar6) {
    return pSVar20;
  }
  goto LAB_00058abe;
}
