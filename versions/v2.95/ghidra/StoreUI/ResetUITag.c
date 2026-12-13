// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ResetUITag (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x20b15c

/* WARNING: Removing unreachable block (ram,0x0020f76e) */
/* WARNING: Removing unreachable block (ram,0x0020f778) */
/* WARNING: Removing unreachable block (ram,0x0020f7da) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ResetUITag(StoreUI *__this,void *method)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UnitUI *ui;
  int iVar10;
  UISliderTag_UITagIcon *__this_00;
  UIImage *pUVar11;
  Armor *pAVar12;
  UnityEngine_GUILayoutEntry *pUVar13;
  ArmorRewards *__this_01;
  undefined1 extraout_r1;
  void *pvVar14;
  UserState *pUVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  UnityEngine_Rect UVar19;
  undefined1 auStackY_1b0 [16];
  undefined *puStackY_1a0;
  int *piStackY_19c;
  undefined4 uStackY_198;
  undefined4 *puStackY_194;
  undefined4 *puStackY_190;
  undefined4 *puStackY_18c;
  undefined4 *puStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 uStackY_154;
  undefined4 uStackY_150;
  undefined4 uStackY_14c;
  undefined4 uStackY_148;
  undefined4 uStackY_144;
  undefined4 uStackY_140;
  undefined4 uStackY_13c;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  undefined4 *puStackY_130;
  undefined8 uStackY_12c;
  PlayerSkill *pPStackY_124;
  int *piStackY_120;
  undefined4 uStackY_11c;
  uint uStackY_118;
  undefined1 auStackY_114 [4];
  undefined4 *puStackY_110;
  undefined *puStackY_fc;
  undefined *puStackY_f8;
  void ***pppvStackY_f4;
  undefined *puStackY_f0;
  undefined1 *puStackY_ec;
  void **ppvStackY_7c;
  undefined4 uStackY_78;
  void *apvStack_58 [4];
  void *apvStack_48 [4];
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  pvVar14 = (void *)0x141e60c;
  if (cRam0141e60c == '\0') {
    uVar8 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e60c = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar14 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(uint *)((int)pvVar14 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar5 = PTR_DAT_0127efec;
    puVar4 = PTR_DAT_0127d3a0;
    puVar3 = PTR_DAT_0127ccd8;
    ui = *(UnitUI **)((int)pvVar14 + 0x3c);
    iVar16 = 0;
    while( true ) {
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x60);
      if (iVar10 == 0) goto LAB_0020f366;
      if (*(int *)(iVar10 + 0xc) <= iVar16) break;
      __this_00 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_00,(void *)0x0);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar11,(void *)0x0);
      if (__this_00 != (UISliderTag_UITagIcon *)0x0) {
        __this_00->m_background = pUVar11;
      }
      if (__this_00 == (UISliderTag_UITagIcon *)0x0 || pUVar11 == (UIImage *)0x0) goto LAB_0020f366;
      UIImage::AddObject(pUVar11,ui,0,0x11,(void *)0x0);
      pUVar11 = __this_00->m_background;
      if (pUVar11 == (UIImage *)0x0) goto LAB_0020f366;
      UVar19 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar11);
      UIImage::set_Rect(pUVar11,UVar19,apvStack_38[0]);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_00->m_tagIcon = pUVar11;
      if (pUVar11 == (UIImage *)0x0) goto LAB_0020f366;
      UIImage::AddObject(pUVar11,ui,0,iVar16 + 0x2a,(void *)0x0);
      pUVar11 = __this_00->m_tagIcon;
      if (pUVar11 == (UIImage *)0x0) goto LAB_0020f366;
      UVar19 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar11);
      UIImage::set_Rect(pUVar11,UVar19,apvStack_48[0]);
      if (__this_00->m_background == (UIImage *)0x0) goto LAB_0020f366;
      UVar19 = UIImage::get_Rect((UIImage *)apvStack_58,__this_00->m_background);
      UISliderTag.UITagIcon::set_Rect(__this_00,UVar19,apvStack_58[0]);
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_00,iVar16,(void *)0x0);
      if (__this->swapTag == (UISliderTag *)0x0) goto LAB_0020f366;
      func_0x00e97d5c(&fStack_28,0x11);
      (*(code *)*puStack_24)(fStack_28,__this_00);
      iVar16 = iVar16 + 1;
    }
    if (__this->swapTag != (UISliderTag *)0x0) {
      UISliderTag::SetSelection(__this->swapTag,(uint)__this->curTag,(void *)0x0);
      return;
    }
  }
LAB_0020f366:
  uStackY_12c = func_0x00e899f0();
  uStackY_78 = 0x20f36b;
  pppvStackY_f4 = &ppvStackY_7c;
  puStackY_ec = auStackY_1b0;
  puVar17 = (undefined4 *)(uint)bRam0141e604;
  puStackY_fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_f8 = &UNK_0125b200;
  puStackY_f0 = &UNK_0020f6fb;
  ppvStackY_7c = apvStack_38 + 0xc;
  __Unwind_SjLj_Register(auStackY_114);
  if (puVar17 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0xffffffff;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x10d);
    *(undefined4 *)PTR_DAT_0127cc50 = uVar8;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar8;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar8;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar8;
    puStackY_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar8;
    bRam0141e604 = 1;
  }
  uStackY_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_144 = 0;
  uStackY_154 = 0;
  puStackY_110 = (undefined4 *)0xffffffff;
  uStackY_140 = uStackY_150;
  uStackY_13c = uStackY_14c;
  uStackY_138 = uStackY_148;
  pPStackY_124 = (PlayerSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc50);
  puStackY_110 = (undefined4 *)0xffffffff;
  PlayerSkill::_ctor(pPStackY_124,(void *)0x0);
  if (pPStackY_124 != (PlayerSkill *)0x0) {
    puStackY_110 = (undefined4 *)0xffffffff;
    PlayerSkill::CreateSkills(pPStackY_124,(void *)0x0);
    uVar8 = 0;
    piStackY_120 = (int *)((int)uStackY_12c._4_4_ + 0x10);
    piStackY_19c = (int *)PTR_DAT_0127cb44;
    puStackY_1a0 = PTR_DAT_0127cb78;
    puStackY_188 = (undefined4 *)PTR_DAT_0127cad0;
    puStackY_18c = (undefined4 *)PTR_DAT_0127cae4;
    puStackY_190 = (undefined4 *)PTR_DAT_0127caf8;
    puStackY_194 = (undefined4 *)PTR_DAT_0127c314;
    uStackY_118 = 0;
    piVar18 = (int *)PTR_DAT_0127cb44;
    while( true ) {
      iVar16 = *piVar18;
      uStackY_11c = 0;
      uVar2 = uStackY_12c;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        puStackY_110 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar16 = *piVar18;
        uVar2 = uStackY_12c;
      }
      uStackY_12c._4_4_ = (void *)((ulonglong)uVar2 >> 0x20);
      uStackY_12c._0_4_ = (int)uVar2;
      pUVar15 = *(UserState **)((int)uStackY_12c + 0xc);
      if (*(int *)(*(int *)(iVar16 + 0x50) + 8) <= (int)uStackY_118) break;
      if (uStackY_12c._4_4_ == (void *)0x0) goto LAB_0020f804;
      puVar1 = (uint *)((int)uStackY_12c._4_4_ + 0xc);
      uStackY_12c = uVar2;
      if (*puVar1 <= uStackY_118) {
        puStackY_110 = (undefined4 *)0xffffffff;
        func_0x00e89b48();
        puStackY_110 = (undefined4 *)0xffffffff;
        func_0x00e89944();
      }
      uVar2 = uStackY_12c;
      if (pUVar15 == (UserState *)0x0) goto LAB_0020f804;
      puStackY_110 = (undefined4 *)0xffffffff;
      pAVar12 = UserState::GetArmor(pUVar15,uStackY_118,piStackY_120[uStackY_118],(void *)0x0);
      uVar2 = uStackY_12c;
      if (pAVar12 == (Armor *)0x0) goto LAB_0020f804;
      puStackY_110 = (undefined4 *)0xffffffff;
      pvVar14 = Armor::GetSkills(pAVar12,(void *)0x0);
      uVar2 = uStackY_12c;
      if (pvVar14 == (void *)0x0) goto LAB_0020f804;
      puStackY_110 = (undefined4 *)0xffffffff;
      uStackY_198 = uVar8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_164,pvVar14);
      uStackY_144 = uStackY_164;
      uStackY_140 = uStackY_160;
      uStackY_13c = uStackY_15c;
      uStackY_138 = uStackY_158;
      while( true ) {
        puStackY_110 = (undefined4 *)0x2;
        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_144,(void *)*puStackY_188);
        uVar8 = uStackY_198;
        piVar18 = piStackY_19c;
        if (!bVar6) break;
        puStackY_110 = (undefined4 *)0x3;
        pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStackY_144,(void *)*puStackY_18c);
        puStackY_110 = (undefined4 *)0x1;
        PlayerSkill::AddSkill(pPStackY_124,(Skill *)pUVar13,(void *)0x0);
      }
      uStackY_174 = uStackY_144;
      uStackY_170 = uStackY_140;
      uStackY_16c = uStackY_13c;
      uStackY_168 = uStackY_138;
      puStackY_110 = (undefined4 *)0xffffffff;
      iVar16 = func_0x00e91990(*puStackY_190);
      uVar2 = uStackY_12c;
      if (iVar16 == 0) goto LAB_0020f804;
      puStackY_110 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_134,0,*puStackY_194);
      puStackY_110 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_130)(uStackY_134);
      uStackY_118 = uStackY_118 + 1;
    }
    if (pUVar15 != (UserState *)0x0) {
      puStackY_110 = (undefined4 *)0xffffffff;
      bVar6 = UserState::ArmorInOneCollection(pUVar15,uStackY_12c._4_4_,(void *)0x0);
      uStackY_12c = uVar2;
      if (!bVar6) goto LAB_0020f7de;
      uVar2 = uStackY_12c;
      if (uStackY_12c._4_4_ != (void *)0x0) {
        pUVar15 = *(UserState **)((int)uStackY_12c + 0xc);
        if (*(int *)((int)uStackY_12c._4_4_ + 0xc) == 0) {
          puStackY_110 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStackY_110 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        uVar2 = uStackY_12c;
        if (pUVar15 != (UserState *)0x0) {
          puStackY_110 = (undefined4 *)0xffffffff;
          pAVar12 = UserState::GetArmor(pUVar15,0,*piStackY_120,(void *)0x0);
          uVar2 = uStackY_12c;
          if (pAVar12 != (Armor *)0x0) {
            puStackY_110 = (undefined4 *)0xffffffff;
            bVar7 = Armor::GetArmorGroupID(pAVar12,(void *)0x0);
            uVar2 = uStackY_12c;
            if (*(UserState **)((int)uStackY_12c + 0xc) != (UserState *)0x0) {
              puStackY_110 = (undefined4 *)0xffffffff;
              pvVar14 = UserState::GetArmorRewards
                                  (*(UserState **)((int)uStackY_12c + 0xc),(void *)0x0);
              uVar2 = uStackY_12c;
              if (pvVar14 != (void *)0x0) {
                puStackY_110 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStackY_134,0x1f);
                puStackY_110 = (undefined4 *)0xffffffff;
                __this_01 = (ArmorRewards *)(*(code *)*puStackY_130)(uStackY_134,bVar7);
                uVar2 = uStackY_12c;
                if (__this_01 != (ArmorRewards *)0x0) {
                  puStackY_110 = (undefined4 *)0xffffffff;
                  pvVar14 = ArmorRewards::GetSkills(__this_01,(void *)0x0);
                  uVar2 = uStackY_12c;
                  if (pvVar14 != (void *)0x0) {
                    puStackY_110 = (undefined4 *)0xffffffff;
                    uStackY_198 = uVar8;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_154,pvVar14);
                    while( true ) {
                      puStackY_110 = (undefined4 *)0x5;
                      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStackY_154,(void *)*puStackY_188);
                      uVar8 = uStackY_198;
                      if (!bVar6) break;
                      puStackY_110 = (undefined4 *)0x6;
                      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStackY_154,(void *)*puStackY_18c);
                      puStackY_110 = (undefined4 *)0x4;
                      PlayerSkill::AddSkill(pPStackY_124,(Skill *)pUVar13,(void *)0x0);
                    }
                    puVar17 = (undefined4 *)0xffffffff;
                    uStackY_184 = uStackY_154;
                    uStackY_180 = uStackY_150;
                    uStackY_17c = uStackY_14c;
                    uStackY_178 = uStackY_148;
                    puStackY_110 = (undefined4 *)0xffffffff;
                    iVar16 = func_0x00e91990(*puStackY_190);
                    if (iVar16 == 0) goto LAB_0020f81e;
                    puStackY_110 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStackY_134,0,*puStackY_194);
                    puStackY_110 = (undefined4 *)0xffffffff;
                    (*(code *)*puStackY_130)(uStackY_134);
LAB_0020f7de:
                    __Unwind_SjLj_Unregister(auStackY_114);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0020f804:
    puVar17 = &uStackY_164;
    puStackY_110 = (undefined4 *)0xffffffff;
    uStackY_12c = uVar2;
    func_0x00e899f0();
  }
  uVar8 = 0xffffffff;
  puStackY_110 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStackY_110 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0020f81e:
  puStackY_110 = puVar17;
  func_0x00e899f0();
  puStackY_110 = (undefined4 *)0xffffffff;
  iVar16 = func_0x001c50f0(uVar8);
  software_bkpt(0x58);
  *(undefined1 *)(iVar16 + 0x52) = extraout_r1;
  return;
}
