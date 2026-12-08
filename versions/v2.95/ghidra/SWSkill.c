// SWSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SWSkill___ctor (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x232e0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWSkill::_ctor(SWSkill *__this,void *method)

{
  return;
}



// void SWSkill__set_SkillUI (SWSkill_o* __this, UserStateUI_SkillUI_o* value, const MethodInfo* method);
// RVA 0x232e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWSkill::set_SkillUI(SWSkill *__this,UserStateUI_SkillUI *value,void *method)

{
  __this-><SkillUI>k__BackingField = value;
  return;
}



// void SWSkill__set_IsJustCoolDown (SWSkill_o* __this, bool value, const MethodInfo* method);
// RVA 0x232e18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWSkill::set_IsJustCoolDown(SWSkill *__this,bool value,void *method)

{
  __this-><IsJustCoolDown>k__BackingField = value;
  return;
}



// void SWSkill__set_SkillButton (SWSkill_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x232e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWSkill::set_SkillButton(SWSkill *__this,UnityEngine_GameObject *value,void *method)

{
  undefined1 auVar1 [12];
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  void *pvVar5;
  bool bVar6;
  undefined4 uVar7;
  uint uVar8;
  UnityEngine_GameObject *pUVar9;
  void *pvVar10;
  UnityEngine_GameObject *pUVar11;
  System_String *pSVar12;
  UIEventListener *pUVar13;
  UIEventListener_VoidDelegate *pUVar14;
  System_Delegate *pSVar15;
  UIEventListener_BoolDelegate *pUVar16;
  UIEventListener_VectorDelegate *pUVar17;
  int iVar18;
  UnityEngine_GUILayoutEntry *pUVar19;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *pUVar20;
  UITweenX *__this_01;
  UnityEngine_Behaviour *__this_02;
  int iVar21;
  float fVar22;
  float extraout_r1;
  float extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  void *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  UnityEngine_GameObject *extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_GameObject *pUVar23;
  UISprite *pUVar24;
  UnityEngine_GameObject *unaff_r8;
  UIEventListener_VoidDelegate *pUVar25;
  UIEventListener_BoolDelegate *pUVar26;
  void *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar27 [12];
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  ulonglong extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar28;
  undefined4 auStack_1a0 [3];
  UnityEngine_Transform *pUStack_194;
  UnityEngine_GameObject *pUStack_190;
  UnityEngine_GUILayoutEntry *pUStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  void *pvStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [24];
  UnityEngine_Transform UStack_148;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  int iStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int ***pppiStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  int **ppiStack_80;
  undefined4 uStack_7c;
  UIEventListener_VectorDelegate *pUStack_78;
  undefined1 auStack_74 [4];
  void *pvStack_70;
  UnityEngine_GameObject *pUStack_6c;
  SWSkill *pSStack_68;
  void *pvStack_64;
  UnityEngine_GameObject *pUStack_60;
  UnityEngine_GameObject *pUStack_5c;
  UISprite *pUStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUVar24 = (UISprite *)0x141e978;
  if (cRam0141e978 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd);
    unaff_r8 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x528);
    *(undefined4 *)PTR_DAT_0127f5d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x529);
    *(undefined4 *)PTR_DAT_0127f5dc = uVar7;
    uVar7 = func_0x00e8f1d0(0x52a);
    cRam0141e978 = '\x01';
    *(undefined4 *)PTR_DAT_0127f5e0 = uVar7;
  }
  __this->mSkillButton = value;
  if (__this-><SkillUI>k__BackingField != (UserStateUI_SkillUI *)0x0) {
    uVar8 = __this-><SkillUI>k__BackingField-><SkillId>k__BackingField - 1;
    if (uVar8 < 9) {
      iStack_48 = *(int *)(&UNK_011996e0 + uVar8 * 4);
    }
    else {
      iStack_48 = 0;
    }
    if ((value != (UnityEngine_GameObject *)0x0) &&
       (pUVar9 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                           (value,true,*(void **)PTR_DAT_0127eda8), unaff_r4 = pUVar9,
       pUVar9 != (UnityEngine_GameObject *)0x0)) {
      pUVar23 = pUVar9 + 1;
      unaff_r11 = (void *)0x0;
      iStack_4c = iStack_48 + 1;
      puStack_34 = (undefined4 *)PTR_DAT_0127f5d8;
      puStack_38 = (undefined4 *)PTR_DAT_0127c318;
      piStack_3c = (int *)PTR_DAT_0127c380;
      puStack_40 = (undefined4 *)PTR_DAT_0127f5dc;
      puStack_44 = (undefined4 *)PTR_DAT_0127f5e0;
      do {
        pvVar10 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar10 <= (int)unaff_r11) {
          return;
        }
        if (pvVar10 <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar24 = (&pUVar23->klass)[(int)unaff_r11];
        unaff_r4 = pUVar9;
        value = pUVar23;
        if (((pUVar24 == (UISprite *)0x0) ||
            (pUVar11 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar24,(void *)0x0),
            pUVar11 == (UnityEngine_GameObject *)0x0)) ||
           (pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar11,(void *)0x0),
           pSVar12 == (System_String *)0x0)) break;
        bVar6 = System.String::Equals(pSVar12,(System_String *)*puStack_34,(void *)0x0);
        if (bVar6) {
          __this->mSkillSprite = pUVar24;
          iStack_2c = iStack_4c;
          unaff_r8 = (UnityEngine_GameObject *)func_0x00e91990(*puStack_38,&iStack_2c);
          if (((*(byte *)(*piStack_3c + 0xad) & 1) != 0) && (*(int *)(*piStack_3c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar12 = System.String::Concat((void *)0x0,(void *)*puStack_40,unaff_r8,(void *)0x0);
          UISprite::set_spriteName(pUVar24,pSVar12,(void *)0x0);
          if (__this->mSkillSprite == (UISprite *)0x0) break;
          func_0x00e97d5c(&uStack_28,0xb);
          (*(code *)*puStack_24)(uStack_28);
        }
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar24,(void *)0x0);
        if ((pUVar11 == (UnityEngine_GameObject *)0x0) ||
           (pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar11,(void *)0x0),
           pSVar12 == (System_String *)0x0)) break;
        bVar6 = System.String::Equals(pSVar12,(System_String *)*puStack_44,(void *)0x0);
        if (bVar6) {
          __this->mSkillShadow = pUVar24;
          iStack_30 = iStack_48;
          value = (UnityEngine_GameObject *)func_0x00e91990(*puStack_38,&iStack_30);
          if (((*(byte *)(*piStack_3c + 0xad) & 1) != 0) && (*(int *)(*piStack_3c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar12 = System.String::Concat((void *)0x0,(void *)*puStack_40,value,(void *)0x0);
          UISprite::set_spriteName(pUVar24,pSVar12,(void *)0x0);
          unaff_r4 = pUVar23;
          unaff_r8 = pUVar9;
          if (__this->mSkillShadow == (UISprite *)0x0) break;
          func_0x00e97d5c(&uStack_28,0xb);
          (*(code *)*puStack_24)(uStack_28);
        }
        unaff_r11 = (void *)((int)unaff_r11 + 1);
      } while( true );
    }
  }
  uVar28 = func_0x00e899f0();
  pvVar10 = (void *)uVar28;
  uStack_50 = 0x2370a7;
  pUStack_6c = unaff_r8;
  pSStack_68 = __this;
  pvStack_64 = unaff_r11;
  pUStack_60 = unaff_r4;
  pUStack_5c = value;
  pUStack_58 = pUVar24;
  piStack_54 = (int *)(auStack_74 + 0x6c);
  if (cRam0141e9e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar7;
    cRam0141e9e0 = '\x01';
  }
  pUVar13 = UIEventListener::Get
                      ((void *)0x0,(UnityEngine_GameObject *)((ulonglong)uVar28 >> 0x20),(void *)0x0
                      );
  if (pUVar13 != (UIEventListener *)0x0) {
    pUVar25 = pUVar13->onClick;
    func_0x00e97d5c(auStack_74,4,pvVar10);
    pvVar5 = pvStack_70;
    puVar2 = PTR_DAT_0127f5c8;
    pUVar14 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c8);
    UIEventListener.VoidDelegate::_ctor(pUVar14,pvVar10,pvVar5,(void *)0x0);
    pSVar15 = System.Delegate::Combine
                        ((void *)0x0,(System_Delegate *)pUVar25,(System_Delegate *)pUVar14,
                         (void *)0x0);
    pUVar14 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar15,*(undefined4 *)puVar2);
    pUVar13->onClick = pUVar14;
    pUVar25 = pUVar13->onDoubleClick;
    func_0x00e97d5c(auStack_74,5,pvVar10);
    pvVar5 = pvStack_70;
    pUVar14 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIEventListener.VoidDelegate::_ctor(pUVar14,pvVar10,pvVar5,(void *)0x0);
    pSVar15 = System.Delegate::Combine
                        ((void *)0x0,(System_Delegate *)pUVar25,(System_Delegate *)pUVar14,
                         (void *)0x0);
    pUVar14 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar15,*(undefined4 *)puVar2);
    pUVar13->onDoubleClick = pUVar14;
    pUVar26 = pUVar13->onHover;
    func_0x00e97d5c(auStack_74,6,pvVar10);
    pvVar5 = pvStack_70;
    puVar2 = PTR_DAT_0127c620;
    pUVar16 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
    UIEventListener.BoolDelegate::_ctor(pUVar16,pvVar10,pvVar5,(void *)0x0);
    pSVar15 = System.Delegate::Combine
                        ((void *)0x0,(System_Delegate *)pUVar26,(System_Delegate *)pUVar16,
                         (void *)0x0);
    pUVar16 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar15,*(undefined4 *)puVar2);
    pUVar13->onHover = pUVar16;
    pUStack_78 = pUVar13->onDrag;
    func_0x00e97d5c(auStack_74,7,pvVar10);
    pvVar5 = pvStack_70;
    puVar3 = PTR_DAT_0127c89c;
    pUVar17 = (UIEventListener_VectorDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
    UIEventListener.VectorDelegate::_ctor(pUVar17,pvVar10,pvVar5,(void *)0x0);
    pSVar15 = System.Delegate::Combine
                        ((void *)0x0,(System_Delegate *)pUStack_78,(System_Delegate *)pUVar17,
                         (void *)0x0);
    pUVar17 = (UIEventListener_VectorDelegate *)func_0x0023b7ac(pSVar15,*(undefined4 *)puVar3);
    pUVar13->onDrag = pUVar17;
    pUVar26 = pUVar13->onPress;
    func_0x00e97d5c(auStack_74,8,pvVar10);
    pUVar16 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIEventListener.BoolDelegate::_ctor(pUVar16,pvVar10,pvStack_70,(void *)0x0);
    pSVar15 = System.Delegate::Combine
                        ((void *)0x0,(System_Delegate *)pUVar26,(System_Delegate *)pUVar16,
                         (void *)0x0);
    pUVar16 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar15,*(undefined4 *)puVar2);
    pUVar13->onPress = pUVar16;
    return;
  }
  iVar18 = func_0x00e899f0();
  cVar4 = cRam0141e970;
  uStack_7c = 0x23726b;
  pppiStack_f4 = &ppiStack_80;
  puStack_ec = (undefined1 *)auStack_1a0;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_0125b5a0;
  puStack_f0 = &UNK_00237711;
  ppiStack_80 = &piStack_54;
  value_02.x = (float)__Unwind_SjLj_Register(auStack_114);
  value_02.y = (float)(int)extraout_var;
  value_02.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (cVar4 == '\0') {
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar7;
    iStack_110 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000020c);
    value_02.y = (float)(int)extraout_var_00;
    value_02.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    value_02.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar7;
    cRam0141e970 = '\x01';
  }
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_12c = (void *)0x0;
  iStack_180 = iVar18;
  if (*(void **)(iVar18 + 0x1c) == (void *)0x0) {
    iStack_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_110 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,*(void **)(iVar18 + 0x1c));
    pvStack_12c = UStack_148.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_128 = uStack_138;
    uStack_124 = uStack_134;
    uStack_120 = uStack_130;
    puStack_174 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_178 = (undefined4 *)PTR_DAT_0127f2f8;
    puStack_17c = (undefined4 *)PTR_DAT_0127c750;
    puStack_184 = (undefined4 *)PTR_DAT_0127eda4;
    puStack_188 = (undefined4 *)PTR_DAT_0127db68;
    while( true ) {
      iStack_110 = 0x2b;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_12c,(void *)*puStack_174);
      if (!bVar6) break;
      iStack_110 = 0x2c;
      pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pvStack_12c,(void *)*puStack_178);
      if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_110 = 1;
        value_02.x = (float)func_0x00e899f0();
        value_02.y = (float)(int)extraout_var_01;
        value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        pUVar19 = extraout_r2_00;
      }
      fVar22 = (pUVar19->rect).m_XMin;
      if (fVar22 == 0.0) {
        iStack_110 = 2;
        value_02.x = (float)func_0x00e899f0();
        value_02.y = (float)(int)extraout_var_02;
        value_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        fVar22 = extraout_r1;
        pUVar19 = extraout_r2_01;
      }
      if (*(char *)((int)fVar22 + 0xc) == '\0') {
        if (*(char *)((int)fVar22 + 0x14) == '\0') {
          if ((*(char *)&pUVar19->maxHeight == '\0') && (*(char *)((int)fVar22 + 0x1c) != '\0')) {
            *(undefined1 *)&pUVar19->maxHeight = 1;
            iStack_110 = 7;
            pUStack_18c = pUVar19;
            pUVar9 = (UnityEngine_GameObject *)
                     UnityEngine.Object::Instantiate
                               ((void *)0x0,(UnityEngine_Object *)pUVar19->minHeight,(void *)0x0);
            if ((pUVar9 == (UnityEngine_GameObject *)0x0) ||
               ((((UnityEngine_Object *)pUVar9)->klass != (void *)*puStack_17c ||
                (pUVar9 == (UnityEngine_GameObject *)0x0)))) {
              iStack_110 = 8;
              func_0x00e899f0();
              pUVar9 = extraout_r2_02;
            }
            iStack_110 = 9;
            pUStack_190 = pUVar9;
            pUStack_194 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            __this_00 = *(UnityEngine_Component **)(iStack_180 + 0x18);
            if (__this_00 == (UnityEngine_Component *)0x0) {
              iStack_110 = 10;
              __this_00 = (UnityEngine_Component *)func_0x00e899f0();
            }
            iStack_110 = 0xb;
            pUVar9 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              iStack_110 = 0xc;
              pUVar9 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_110 = 0xd;
            pUVar20 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            uVar28 = CONCAT44(pUVar20,pUStack_194);
            if (pUStack_194 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0xe;
              uVar28 = func_0x00e899f0();
            }
            iStack_110 = 0xf;
            UnityEngine.Transform::set_parent
                      ((UnityEngine_Transform *)uVar28,
                       (UnityEngine_Transform *)((ulonglong)uVar28 >> 0x20),(void *)0x0);
            iStack_110 = 0x10;
            pUStack_194 = UnityEngine.GameObject::get_transform(pUStack_190,(void *)0x0);
            pUVar9 = (UnityEngine_GameObject *)pUStack_18c->minHeight;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              iStack_110 = 0x11;
              pUVar9 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_110 = 0x12;
            pUVar20 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (pUVar20 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0x13;
              func_0x00e899f0();
              pUVar20 = extraout_r1_01;
            }
            iStack_110 = 0x14;
            value_00 = UnityEngine.Transform::get_localPosition(&UStack_148,pUVar20);
            pUVar20 = pUStack_194;
            if (pUStack_194 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0x15;
              pUVar20 = (UnityEngine_Transform *)func_0x00e899f0();
              value_00.y = (float)(int)extraout_var_05;
              value_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
              value_00.x = extraout_s0_01;
            }
            iStack_110 = 0x16;
            auStack_1a0[0] = 0;
            UnityEngine.Transform::set_localPosition(pUVar20,value_00,UStack_148.klass);
            iStack_110 = 0x17;
            pUStack_194 = UnityEngine.GameObject::get_transform(pUStack_190,(void *)0x0);
            pUVar9 = (UnityEngine_GameObject *)pUStack_18c->minHeight;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              iStack_110 = 0x18;
              pUVar9 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_110 = 0x19;
            pUVar20 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (pUVar20 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0x1a;
              func_0x00e899f0();
              pUVar20 = extraout_r1_02;
            }
            iStack_110 = 0x1b;
            value_01 = UnityEngine.Transform::get_localEulerAngles
                                 ((UnityEngine_Transform *)(auStack_160 + 0xc),pUVar20);
            pUVar20 = pUStack_194;
            if (pUStack_194 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0x1c;
              pUVar20 = (UnityEngine_Transform *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_06;
              value_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
              value_01.x = extraout_s0_02;
            }
            iStack_110 = 0x1d;
            auStack_1a0[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(pUVar20,value_01,(void *)auStack_160._12_4_)
            ;
            iStack_110 = 0x1e;
            pUStack_194 = UnityEngine.GameObject::get_transform(pUStack_190,(void *)0x0);
            pUVar9 = (UnityEngine_GameObject *)pUStack_18c->minHeight;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              iStack_110 = 0x1f;
              pUVar9 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_110 = 0x20;
            pUVar20 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (pUVar20 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0x21;
              func_0x00e899f0();
              pUVar20 = extraout_r1_03;
            }
            iStack_110 = 0x22;
            value_02 = UnityEngine.Transform::get_localScale
                                 ((UnityEngine_Transform *)auStack_160,pUVar20);
            pUVar20 = pUStack_194;
            if (pUStack_194 == (UnityEngine_Transform *)0x0) {
              iStack_110 = 0x23;
              pUVar20 = (UnityEngine_Transform *)func_0x00e899f0();
              value_02.y = (float)(int)extraout_var_07;
              value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
              value_02.x = extraout_s0_03;
            }
            iStack_110 = 0x24;
            auStack_1a0[0] = 0;
            UnityEngine.Transform::set_localScale(pUVar20,value_02,(void *)auStack_160._0_4_);
            iStack_110 = 0x25;
            __this_01 = (UITweenX *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUStack_190,(void *)*puStack_184);
            pvVar10 = extraout_r2;
            if (__this_01 == (UITweenX *)0x0) {
              iStack_110 = 0x26;
              __this_01 = (UITweenX *)func_0x00e899f0();
              value_02.y = (float)(int)extraout_var_08;
              value_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
              value_02.x = extraout_s0_04;
              pvVar10 = extraout_r2_03;
            }
            __this_01->playDirection = 1;
            iStack_110 = 0x27;
            UITweenX::Play(__this_01,(UITweenX_VoidAction *)0x0,pvVar10);
            iStack_110 = 0x28;
            __this_02 = (UnityEngine_Behaviour *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUStack_190,(void *)*puStack_188);
            if (__this_02 == (UnityEngine_Behaviour *)0x0) {
              iStack_110 = 0x29;
              __this_02 = (UnityEngine_Behaviour *)func_0x00e899f0();
              value_02.y = (float)(int)extraout_var_09;
              value_02.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
              value_02.x = extraout_s0_05;
            }
            iStack_110 = 0x2a;
            UnityEngine.Behaviour::set_enabled(__this_02,true,(void *)0x0);
          }
        }
        else {
          *(undefined1 *)&pUVar19->maxHeight = 0;
          pUVar24 = (UISprite *)pUVar19->maxWidth;
          if (pUVar24 == (UISprite *)0x0) {
            iStack_110 = 5;
            pUVar24 = (UISprite *)func_0x00e899f0();
            value_02.y = (float)(int)extraout_var_04;
            value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
            value_02.x = extraout_s0_00;
            fVar22 = extraout_r1_00;
          }
          iStack_110 = 6;
          UISprite::set_fillAmount(pUVar24,value_02.x,*(void **)((int)fVar22 + 0x18));
        }
      }
      else {
        uVar28 = CONCAT44(fVar22,pUVar19->maxWidth);
        if (pUVar19->maxWidth == 0.0) {
          iStack_110 = 3;
          uVar28 = func_0x00e899f0();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var_03;
          value_02 = (UnityEngine_Vector3)(auVar1 << 0x20);
        }
        auVar27._4_8_ = value_02._4_8_;
        auVar27._0_4_ = *(undefined4 *)((int)((ulonglong)uVar28 >> 0x20) + 0x10);
        iStack_110 = 4;
        value_02._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar27._0_8_,2,0x20);
        UISprite::set_fillAmount
                  ((UISprite *)uVar28,(float)value_02._0_8_,(void *)(float)value_02._0_8_);
      }
    }
    unaff_r8 = (UnityEngine_GameObject *)0x0;
    iVar18 = -1;
    pvStack_170 = pvStack_12c;
    uStack_16c = uStack_128;
    uStack_168 = uStack_124;
    uStack_164 = uStack_120;
    iStack_110 = 0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar21 != 0) {
      iStack_110 = 0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_110 = 0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      __Unwind_SjLj_Unregister(auStack_114);
      return;
    }
  }
  iStack_110 = iVar18;
  func_0x00e899f0();
  iStack_110 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_110 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// UserStateUI_SkillUI_o* SWSkill__get_SkillUI (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x233814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_SkillUI * SWSkill::get_SkillUI(SWSkill *__this,void *method)

{
  return __this-><SkillUI>k__BackingField;
}



// UISprite_o* SWSkill__get_SkillSprite (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x23381c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * SWSkill::get_SkillSprite(SWSkill *__this,void *method)

{
  return __this->mSkillSprite;
}



// bool SWSkill__get_IsJustCoolDown (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x23382c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SWSkill::get_IsJustCoolDown(SWSkill *__this,void *method)

{
  return __this-><IsJustCoolDown>k__BackingField;
}



// UnityEngine_GameObject_o* SWSkill__get_SkillButton (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x233834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * SWSkill::get_SkillButton(SWSkill *__this,void *method)

{
  return __this->mSkillButton;
}



// int32_t SWSkill__GetSkillIconId (SWSkill_o* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x233c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SWSkill::GetSkillIconId(SWSkill *__this,int skillId,void *method)

{
  if (skillId - 1U < 9) {
    return *(int *)(&UNK_011996e0 + (skillId - 1U) * 4);
  }
  return 0;
}



// UISprite_o* SWSkill__get_SkillShadow (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x233c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * SWSkill::get_SkillShadow(SWSkill *__this,void *method)

{
  return __this->mSkillShadow;
}



