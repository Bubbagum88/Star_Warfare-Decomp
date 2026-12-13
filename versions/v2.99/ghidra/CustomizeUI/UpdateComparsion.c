// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__UpdateComparsion (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34e8e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateComparsion(CustomizeUI *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int *piVar28;
  undefined4 uVar29;
  float fVar30;
  float extraout_r0;
  float extraout_r0_00;
  Weapon *__this_00;
  float fVar31;
  Weapon *__this_01;
  float fVar32;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 *puVar37;
  System_String *pSVar38;
  int iVar39;
  void *pvVar40;
  PlayerSkill *pPVar41;
  UserState *pUVar42;
  UITextImage *pUVar43;
  void *pvVar44;
  FrUIText *pFVar45;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar46;
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color UVar47;
  UnityEngine_Color color_02;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_21 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  UnityEngine_Color UVar48;
  UnityEngine_Color color_05;
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_35 [12];
  UnityEngine_Color color_07;
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 auVar56 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_54 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  
  if (cRam00e72ace == '\0') {
    func_0x00b9583c(0xb30);
    method = (void *)0x1;
    cRam00e72ace = '\x01';
  }
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  iVar39 = __this->compareImg;
  if (iVar39 == 0) {
    func_0x00bbf674(0,method);
  }
  piVar28 = *(int **)(iVar39 + 8);
  if (*piVar28 == 0) {
    uVar29 = func_0x00bc04b4();
    func_0x00bbf534(uVar29,0);
    piVar28 = *(int **)(iVar39 + 8);
  }
  if ((uint)piVar28[2] < 2) {
    uVar29 = func_0x00bc04b4();
    func_0x00bbf534(uVar29,0);
  }
  pvVar40 = *(void **)(iVar39 + 0x14);
  if (pvVar40 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)&pvStack_88,pvVar40);
  pvStack_78 = pvStack_88;
  pvStack_74 = pvStack_84;
  pvStack_70 = pvStack_80;
  fStack_6c = fStack_7c;
  fVar30 = (float)func_0x00ae9298(&pvStack_78,0);
  pPVar41 = __this->playerSkill;
  if (pPVar41 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar41,0,(void *)0x0);
  pPVar41 = __this->playerSkillPrev;
  if (pPVar41 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar41,0,(void *)0x0);
  pUVar42 = __this->userState;
  if (pUVar42 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar40 = UserState::GetWeapons(pUVar42,(void *)0x0);
  pvVar44 = __this->m_equipSel;
  if (pvVar44 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar44 + 0xc) < 6) {
    uVar29 = func_0x00bc04b4();
    func_0x00bbf534(uVar29,0);
  }
  iVar39 = *(int *)((int)pvVar44 + 0x24);
  if (pvVar40 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar40,iVar39,_DAT_00e689ec);
  pPVar41 = __this->playerSkill;
  if (__this_00 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  fVar31 = (float)(**(code **)((int)__this_00->klass + 0x134))
                            (__this_00,pPVar41,*(undefined4 *)((int)__this_00->klass + 0x138));
  pUVar42 = __this->userState;
  if (pUVar42 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar40 = UserState::GetBattleWeapons(pUVar42,(void *)0x0);
  if (pvVar40 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar40,0,_DAT_00e689ec);
  pPVar41 = __this->playerSkillPrev;
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  fVar32 = (float)(**(code **)((int)__this_01->klass + 0x134))
                            (__this_01,pPVar41,*(undefined4 *)((int)__this_01->klass + 0x138));
  pPVar41 = __this->playerSkill;
  if (pPVar41 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar41,2,(void *)0x0);
  if (__this_00 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  Weapon::GetSpeedDrag(__this_00,(void *)0x0);
  fVar33 = extraout_var._0_4_;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar33 = extraout_var_00._0_4_;
  }
  UnityEngine.Mathf::Max
            ((void *)0x0,extraout_r0_01 + 7.0 + extraout_r0_02,fVar33,(void *)0x40600000);
  pPVar41 = __this->playerSkillPrev;
  if (pPVar41 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar41,2,(void *)0x0);
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  Weapon::GetSpeedDrag(__this_01,(void *)0x0);
  UnityEngine.Mathf::Max
            ((void *)0x0,extraout_r0_04 + 7.0 + extraout_r0_05,extraout_var_01._0_4_,
             (void *)0x40600000);
  fVar33 = (float)func_0x00111e24(extraout_r0_00 / 10.0,0x3e4ccccd);
  fVar34 = (float)func_0x00111e24(extraout_r0 / 10.0,0x3e4ccccd);
  fVar35 = (float)func_0x00111e24(fVar32,0x3e4ccccd);
  fVar36 = (float)func_0x00111e24(fVar31,0x3e4ccccd);
  UVar46.r = (float)(int)(extraout_r0_00 - extraout_r0);
  UVar46.g = (float)extraout_var_02._0_4_;
  UVar46.b = (float)extraout_var_02._4_4_;
  UVar46.a = (float)extraout_var_02._8_4_;
  if ((int)UVar46.r < 1) {
    pvVar40 = __this->compareTitleImg;
    color_00 = UVar46;
    if (pvVar40 == (void *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
    }
    if (*(int *)((int)pvVar40 + 0xc) == 0) {
      uVar29 = func_0x00bc04b4();
      color_00.r = (float)func_0x00bbf534(uVar29,0);
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x10);
    if ((int)UVar46.r < 0) {
      color_01 = UnityEngine.Color::get_green(&pvStack_88,(void *)0x0);
      if (pUVar43 == (UITextImage *)0x0) {
        color_01.r = (float)func_0x00bbf674();
        color_01.g = (float)extraout_var_08._0_4_;
        color_01.b = (float)extraout_var_08._4_4_;
        color_01.a = (float)extraout_var_08._8_4_;
      }
      UITextImage::SetTextColor(pUVar43,color_01,pvStack_88);
      pvVar40 = __this->compareTitleImg;
      if (pvVar40 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar40 + 0xc) == 0) {
        uVar29 = func_0x00bc04b4();
        func_0x00bbf534(uVar29,0);
      }
      fStack_8c = (float)-(int)UVar46.r;
      pUVar43 = *(UITextImage **)((int)pvVar40 + 0x10);
      pvVar40 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_8c);
      auVar23._12_4_ = 0;
      auVar23._0_12_ = extraout_var_09;
      color_00 = (UnityEngine_Color)(auVar23 << 0x20);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_10;
        color_00 = (UnityEngine_Color)(auVar2 << 0x20);
      }
      puVar37 = (undefined4 *)&DAT_00e6c80c;
      goto LAB_0035ee90;
    }
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      color_00.r = (float)func_0x00ba83b8();
      color_00.g = (float)extraout_var_11._0_4_;
      color_00.b = (float)extraout_var_11._4_4_;
      color_00.a = (float)extraout_var_11._8_4_;
    }
    pvVar40 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
    if (pUVar43 == (UITextImage *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_12._0_4_;
      color_00.b = (float)extraout_var_12._4_4_;
      color_00.a = (float)extraout_var_12._8_4_;
    }
    UITextImage::SetTextColor(pUVar43,color_00,pvVar40);
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
      auVar3._12_4_ = 0;
      auVar3._0_12_ = extraout_var_13;
      color_00 = (UnityEngine_Color)(auVar3 << 0x20);
    }
    if (*(int *)((int)pvVar40 + 0xc) == 0) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_14;
      color_00 = (UnityEngine_Color)(auVar4 << 0x20);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_15;
      color_00 = (UnityEngine_Color)(auVar5 << 0x20);
    }
    pSVar38 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  else {
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar40 + 0xc) == 0) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x10);
    color = UnityEngine.Color::get_red(&pvStack_88,(void *)0x0);
    if (pUVar43 == (UITextImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_03._0_4_;
      color.b = (float)extraout_var_03._4_4_;
      color.a = (float)extraout_var_03._8_4_;
    }
    UITextImage::SetTextColor(pUVar43,color,pvStack_88);
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar40 + 0xc) == 0) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x10);
    fStack_8c = UVar46.r;
    pvVar40 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_8c);
    auVar22._12_4_ = 0;
    auVar22._0_12_ = extraout_var_04;
    color_00 = (UnityEngine_Color)(auVar22 << 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var_05;
      color_00 = (UnityEngine_Color)(auVar1 << 0x20);
    }
    puVar37 = (undefined4 *)&DAT_00e6c7fc;
LAB_0035ee90:
    pSVar38 = System.String::Concat((void *)0x0,(void *)*puVar37,pvVar40,(void *)0x0);
  }
  if (pUVar43 == (UITextImage *)0x0) {
    func_0x00bbf674();
    auVar6._12_4_ = 0;
    auVar6._0_12_ = extraout_var_16;
    color_00 = (UnityEngine_Color)(auVar6 << 0x20);
  }
  UITextImage::SetText(pUVar43,pSVar38,(void *)0x0);
  UVar47._4_12_ = color_00._4_12_;
  UVar47.r = (float)(int)(fVar32 - fVar31);
  if ((int)UVar47.r < 1) {
    pvVar40 = __this->compareTitleImg;
    color_03 = UVar47;
    if (pvVar40 == (void *)0x0) {
      color_03.r = (float)func_0x00bbf674();
      color_03.g = (float)extraout_var_20._0_4_;
      color_03.b = (float)extraout_var_20._4_4_;
      color_03.a = (float)extraout_var_20._8_4_;
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 2) {
      uVar29 = func_0x00bc04b4();
      color_03.r = (float)func_0x00bbf534(uVar29,0);
      color_03.g = (float)extraout_var_21._0_4_;
      color_03.b = (float)extraout_var_21._4_4_;
      color_03.a = (float)extraout_var_21._8_4_;
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x14);
    if ((int)UVar47.r < 0) {
      color_04 = UnityEngine.Color::get_green(&pvStack_88,(void *)0x0);
      if (pUVar43 == (UITextImage *)0x0) {
        color_04.r = (float)func_0x00bbf674();
        color_04.g = (float)extraout_var_22._0_4_;
        color_04.b = (float)extraout_var_22._4_4_;
        color_04.a = (float)extraout_var_22._8_4_;
      }
      UITextImage::SetTextColor(pUVar43,color_04,pvStack_88);
      pvVar40 = __this->compareTitleImg;
      if (pvVar40 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar40 + 0xc) < 2) {
        uVar29 = func_0x00bc04b4();
        func_0x00bbf534(uVar29,0);
      }
      fStack_8c = (float)-(int)UVar47.r;
      pUVar43 = *(UITextImage **)((int)pvVar40 + 0x14);
      pvVar40 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_8c);
      auVar25._12_4_ = 0;
      auVar25._0_12_ = extraout_var_23;
      color_03 = (UnityEngine_Color)(auVar25 << 0x20);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar8._12_4_ = 0;
        auVar8._0_12_ = extraout_var_24;
        color_03 = (UnityEngine_Color)(auVar8 << 0x20);
      }
      puVar37 = (undefined4 *)&DAT_00e6c80c;
      goto LAB_0035f1b0;
    }
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      color_03.r = (float)func_0x00ba83b8();
      color_03.g = (float)extraout_var_25._0_4_;
      color_03.b = (float)extraout_var_25._4_4_;
      color_03.a = (float)extraout_var_25._8_4_;
    }
    pvVar40 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
    if (pUVar43 == (UITextImage *)0x0) {
      color_03.r = (float)func_0x00bbf674();
      color_03.g = (float)extraout_var_26._0_4_;
      color_03.b = (float)extraout_var_26._4_4_;
      color_03.a = (float)extraout_var_26._8_4_;
    }
    UITextImage::SetTextColor(pUVar43,color_03,pvVar40);
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
      auVar9._12_4_ = 0;
      auVar9._0_12_ = extraout_var_27;
      color_03 = (UnityEngine_Color)(auVar9 << 0x20);
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 2) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
      auVar10._12_4_ = 0;
      auVar10._0_12_ = extraout_var_28;
      color_03 = (UnityEngine_Color)(auVar10 << 0x20);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x14);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar11._12_4_ = 0;
      auVar11._0_12_ = extraout_var_29;
      color_03 = (UnityEngine_Color)(auVar11 << 0x20);
    }
    pSVar38 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  else {
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 2) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x14);
    color_02 = UnityEngine.Color::get_red(&pvStack_88,(void *)0x0);
    if (pUVar43 == (UITextImage *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_17._0_4_;
      color_02.b = (float)extraout_var_17._4_4_;
      color_02.a = (float)extraout_var_17._8_4_;
    }
    UITextImage::SetTextColor(pUVar43,color_02,pvStack_88);
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 2) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x14);
    fStack_8c = UVar47.r;
    pvVar40 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_8c);
    auVar24._12_4_ = 0;
    auVar24._0_12_ = extraout_var_18;
    color_03 = (UnityEngine_Color)(auVar24 << 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar7._12_4_ = 0;
      auVar7._0_12_ = extraout_var_19;
      color_03 = (UnityEngine_Color)(auVar7 << 0x20);
    }
    puVar37 = (undefined4 *)&DAT_00e6c7fc;
LAB_0035f1b0:
    pSVar38 = System.String::Concat((void *)0x0,(void *)*puVar37,pvVar40,(void *)0x0);
  }
  if (pUVar43 == (UITextImage *)0x0) {
    func_0x00bbf674();
    auVar12._12_4_ = 0;
    auVar12._0_12_ = extraout_var_30;
    color_03 = (UnityEngine_Color)(auVar12 << 0x20);
  }
  UITextImage::SetText(pUVar43,pSVar38,(void *)0x0);
  UVar48._4_12_ = color_03._4_12_;
  UVar48.r = (float)(int)(extraout_r0_06 - extraout_r0_03);
  if ((int)UVar48.r < 1) {
    pvVar40 = __this->compareTitleImg;
    color_06 = UVar48;
    if (pvVar40 == (void *)0x0) {
      color_06.r = (float)func_0x00bbf674();
      color_06.g = (float)extraout_var_34._0_4_;
      color_06.b = (float)extraout_var_34._4_4_;
      color_06.a = (float)extraout_var_34._8_4_;
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 3) {
      uVar29 = func_0x00bc04b4();
      color_06.r = (float)func_0x00bbf534(uVar29,0);
      color_06.g = (float)extraout_var_35._0_4_;
      color_06.b = (float)extraout_var_35._4_4_;
      color_06.a = (float)extraout_var_35._8_4_;
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x18);
    if (-1 < (int)UVar48.r) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color_06.r = (float)func_0x00ba83b8();
        color_06.g = (float)extraout_var_39._0_4_;
        color_06.b = (float)extraout_var_39._4_4_;
        color_06.a = (float)extraout_var_39._8_4_;
      }
      pvVar40 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
      if (pUVar43 == (UITextImage *)0x0) {
        color_06.r = (float)func_0x00bbf674();
        color_06.g = (float)extraout_var_40._0_4_;
        color_06.b = (float)extraout_var_40._4_4_;
        color_06.a = (float)extraout_var_40._8_4_;
      }
      UITextImage::SetTextColor(pUVar43,color_06,pvVar40);
      pvVar40 = __this->compareTitleImg;
      if (pvVar40 == (void *)0x0) {
        func_0x00bbf674();
        auVar15._12_4_ = 0;
        auVar15._0_12_ = extraout_var_41;
        color_06 = (UnityEngine_Color)(auVar15 << 0x20);
      }
      if (*(uint *)((int)pvVar40 + 0xc) < 3) {
        uVar29 = func_0x00bc04b4();
        func_0x00bbf534(uVar29,0);
        auVar16._12_4_ = 0;
        auVar16._0_12_ = extraout_var_42;
        color_06 = (UnityEngine_Color)(auVar16 << 0x20);
      }
      pUVar43 = *(UITextImage **)((int)pvVar40 + 0x18);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar17._12_4_ = 0;
        auVar17._0_12_ = extraout_var_43;
        color_06 = (UnityEngine_Color)(auVar17 << 0x20);
      }
      pSVar38 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      goto joined_r0x0035f5c0;
    }
    color_07 = UnityEngine.Color::get_green(&pvStack_88,(void *)0x0);
    if (pUVar43 == (UITextImage *)0x0) {
      color_07.r = (float)func_0x00bbf674();
      color_07.g = (float)extraout_var_36._0_4_;
      color_07.b = (float)extraout_var_36._4_4_;
      color_07.a = (float)extraout_var_36._8_4_;
    }
    UITextImage::SetTextColor(pUVar43,color_07,pvStack_88);
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 3) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    fStack_8c = (float)-(int)UVar48.r;
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x18);
    pvVar40 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_8c);
    auVar27._12_4_ = 0;
    auVar27._0_12_ = extraout_var_37;
    color_06 = (UnityEngine_Color)(auVar27 << 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar14._12_4_ = 0;
      auVar14._0_12_ = extraout_var_38;
      color_06 = (UnityEngine_Color)(auVar14 << 0x20);
    }
    puVar37 = (undefined4 *)&DAT_00e6c80c;
  }
  else {
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 3) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x18);
    color_05 = UnityEngine.Color::get_red(&pvStack_88,(void *)0x0);
    if (pUVar43 == (UITextImage *)0x0) {
      color_05.r = (float)func_0x00bbf674();
      color_05.g = (float)extraout_var_31._0_4_;
      color_05.b = (float)extraout_var_31._4_4_;
      color_05.a = (float)extraout_var_31._8_4_;
    }
    UITextImage::SetTextColor(pUVar43,color_05,pvStack_88);
    pvVar40 = __this->compareTitleImg;
    if (pvVar40 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar40 + 0xc) < 3) {
      uVar29 = func_0x00bc04b4();
      func_0x00bbf534(uVar29,0);
    }
    pUVar43 = *(UITextImage **)((int)pvVar40 + 0x18);
    fStack_8c = UVar48.r;
    pvVar40 = (void *)func_0x00bcd24c(_DAT_00e635dc,&fStack_8c);
    auVar26._12_4_ = 0;
    auVar26._0_12_ = extraout_var_32;
    color_06 = (UnityEngine_Color)(auVar26 << 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar13._12_4_ = 0;
      auVar13._0_12_ = extraout_var_33;
      color_06 = (UnityEngine_Color)(auVar13 << 0x20);
    }
    puVar37 = (undefined4 *)&DAT_00e6c7fc;
  }
  pSVar38 = System.String::Concat((void *)0x0,(void *)*puVar37,pvVar40,(void *)0x0);
joined_r0x0035f5c0:
  if (pUVar43 == (UITextImage *)0x0) {
    func_0x00bbf674();
    auVar18._12_4_ = 0;
    auVar18._0_12_ = extraout_var_44;
    color_06 = (UnityEngine_Color)(auVar18 << 0x20);
  }
  UITextImage::SetText(pUVar43,pSVar38,(void *)0x0);
  auVar56 = color_06._4_12_;
  pvVar40 = __this->compareTxt;
  if (pvVar40 == (void *)0x0) {
    func_0x00bbf674();
    auVar56 = extraout_var_45;
  }
  if (*(int *)((int)pvVar40 + 0xc) == 0) {
    uVar29 = func_0x00bc04b4();
    func_0x00bbf534(uVar29,0);
    auVar56 = extraout_var_46;
  }
  pFVar45 = *(FrUIText **)((int)pvVar40 + 0x10);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar56 = extraout_var_47;
  }
  auVar49._0_4_ = (int)extraout_r0;
  auVar49._4_12_ = auVar56;
  pSVar38 = UIConstant::FormatNum((void *)0x0,auVar49._0_4_,(void *)0x0);
  if (pFVar45 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar19._12_4_ = 0;
    auVar19._0_12_ = extraout_var_48;
    auVar49 = auVar19 << 0x20;
  }
  FrUIText::SetText(pFVar45,pSVar38,(void *)0x0);
  auVar56 = auVar49._4_12_;
  pvVar40 = __this->compareTxt;
  if (pvVar40 == (void *)0x0) {
    func_0x00bbf674();
    auVar56 = extraout_var_49;
  }
  if (*(uint *)((int)pvVar40 + 0xc) < 2) {
    uVar29 = func_0x00bc04b4();
    func_0x00bbf534(uVar29,0);
    auVar56 = extraout_var_50;
  }
  pFVar45 = *(FrUIText **)((int)pvVar40 + 0x14);
  auVar50._0_4_ = (int)fVar31;
  auVar50._4_12_ = auVar56;
  pSVar38 = UIConstant::FormatNum((void *)0x0,auVar50._0_4_,(void *)0x0);
  if (pFVar45 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar20._12_4_ = 0;
    auVar20._0_12_ = extraout_var_51;
    auVar50 = auVar20 << 0x20;
  }
  FrUIText::SetText(pFVar45,pSVar38,(void *)0x0);
  auVar56 = auVar50._4_12_;
  pvVar40 = __this->compareTxt;
  if (pvVar40 == (void *)0x0) {
    func_0x00bbf674();
    auVar56 = extraout_var_52;
  }
  if (*(uint *)((int)pvVar40 + 0xc) < 3) {
    uVar29 = func_0x00bc04b4();
    func_0x00bbf534(uVar29,0);
    auVar56 = extraout_var_53;
  }
  pFVar45 = *(FrUIText **)((int)pvVar40 + 0x18);
  auVar51._0_4_ = (int)extraout_r0_03;
  auVar51._4_12_ = auVar56;
  pSVar38 = UIConstant::FormatNum((void *)0x0,auVar51._0_4_,(void *)0x0);
  if (pFVar45 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar21._12_4_ = 0;
    auVar21._0_12_ = extraout_var_54;
    auVar51 = auVar21 << 0x20;
  }
  FrUIText::SetText(pFVar45,pSVar38,(void *)0x0);
  auVar52._4_12_ = auVar51._4_12_;
  auVar52._0_4_ = fVar33 * 45.0 + -73.0 + 10.0;
  auVar53._12_4_ = auVar51._12_4_;
  auVar53._0_8_ = auVar52._0_8_;
  auVar53._8_4_ = fVar34 * 45.0 + -73.0 + 10.0;
  DrawComparsion(__this,0,auVar52._0_4_,auVar51._4_4_,(void *)auVar52._0_4_);
  auVar54._4_12_ = auVar53._4_12_;
  auVar54._0_4_ = fVar35 * 45.0 + -73.0 + 10.0;
  auVar55._12_4_ = auVar53._12_4_;
  auVar55._0_8_ = auVar54._0_8_;
  auVar55._8_4_ = fVar36 * 45.0 + -73.0 + 10.0;
  DrawComparsion(__this,1,auVar54._0_4_,auVar53._4_4_,(void *)auVar54._0_4_);
  fVar30 = ((fVar30 + -10.0) * extraout_r0_06) / 15.0 + 10.0;
  DrawComparsion(__this,2,fVar30,auVar55._4_4_,(void *)fVar30);
  return;
}
