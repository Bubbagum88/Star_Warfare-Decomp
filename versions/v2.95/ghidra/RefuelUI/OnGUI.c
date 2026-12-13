// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI__OnGUI (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x2004dc

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::OnGUI(RefuelUI *__this,void *method)

{
  UnityEngine_Rect position;
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  undefined4 uVar5;
  UIStateManager *pUVar6;
  UnityEngine_GUIStyle *pUVar7;
  UnityEngine_RectOffset *pUVar8;
  int iVar9;
  GameApp *__this_00;
  UserState *__this_01;
  int max;
  RefuelUI *__this_02;
  UISliderCustomize *__this_03;
  UIControl *pUVar10;
  undefined *extraout_r1;
  undefined *puVar11;
  void *method_00;
  UIControl *extraout_r2;
  float maxLength;
  void *method_01;
  System_String *replacement;
  void *pvVar12;
  UnityEngine_GUIStyle *unaff_r8;
  System_String *pSVar13;
  int extraout_r12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar15;
  float extraout_s3;
  float extraout_s3_00;
  float fVar16;
  undefined4 extraout_s3_01;
  undefined4 *puStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 uStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 *puStackY_1ac;
  UIPanelX *pUStackY_1a8;
  undefined1 auStackY_1a4 [4];
  undefined4 uStackY_1a0;
  undefined *puStackY_18c;
  undefined *puStackY_188;
  int ***pppiStackY_184;
  undefined *puStackY_180;
  undefined1 *puStackY_17c;
  int **ppiStackY_118;
  undefined4 uStackY_114;
  undefined1 auStackY_110 [12];
  UIControl *pUStackY_104;
  undefined4 *puStackY_100;
  undefined4 *puStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  undefined4 uStackY_e8;
  undefined4 *puStackY_e4;
  undefined4 uStackY_e0;
  undefined4 *puStackY_dc;
  int iStackY_d8;
  undefined1 auStackY_d4 [4];
  undefined4 uStackY_d0;
  undefined *puStackY_bc;
  undefined *puStackY_b8;
  int **ppiStackY_b4;
  undefined *puStackY_b0;
  undefined1 *puStackY_ac;
  int *piStackY_40;
  undefined4 uStackY_3c;
  
  if (cRam0141e588 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4f1);
    *(undefined4 *)PTR_DAT_0127f1a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0xf);
    *(undefined4 *)PTR_DAT_0127c440 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8c);
    cRam0141e588 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar5;
  }
  pUVar6 = __this->stateMgr;
  pUVar7 = (UnityEngine_GUIStyle *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->txtStyle;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UnityEngine_GUIStyle *)0x0) {
    pUVar8 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1c,(void *)0x0);
    if (pUVar8 != (UnityEngine_RectOffset *)0x0) {
      UnityEngine.RectOffset::set_right(pUVar8,iVar9,(void *)0x0);
      pUVar6 = __this->stateMgr;
      pUVar7 = (UnityEngine_GUIStyle *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->txtStyle;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UnityEngine_GUIStyle *)0x0) {
        pUVar8 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
        iVar9 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1e,(void *)0x0);
        if (pUVar8 != (UnityEngine_RectOffset *)0x0) {
          UnityEngine.RectOffset::set_bottom(pUVar8,iVar9,(void *)0x0);
          if (__this->stateMgr != (UIStateManager *)0x0) {
            pSVar13 = (System_String *)(__this->energyTxtRect).m_XMin;
            maxLength = (__this->energyTxtRect).m_YMin;
            pUVar7 = (UnityEngine_GUIStyle *)(__this->energyTxtRect).m_Width;
            pvVar12 = (void *)(__this->energyTxtRect).m_Height;
            unaff_r8 = __this->stateMgr->txtStyle;
            uVar5 = extraout_s0;
            uVar14 = extraout_s1;
            uVar15 = extraout_s2;
            fVar16 = extraout_s3;
            if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar5 = extraout_s0_00;
              uVar14 = extraout_s1_00;
              uVar15 = extraout_s2_00;
              fVar16 = extraout_s3_00;
            }
            position.m_YMin = (float)uVar14;
            position.m_XMin = (float)uVar5;
            position.m_Width = (float)uVar15;
            position.m_Height = fVar16;
            pSVar13 = UnityEngine.GUI::TextField
                                ((void *)0x0,position,pSVar13,(int)maxLength,pUVar7,pvVar12);
            __this->strEnergy = pSVar13;
            puVar11 = PTR_DAT_0127c380;
            iVar9 = *(int *)PTR_DAT_0127c380;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar11;
            }
            replacement = (System_String *)**(undefined4 **)(iVar9 + 0x50);
            if (((*(byte *)(*(int *)PTR_DAT_0127eebc + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127eebc + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar13 = System.Text.RegularExpressions.Regex::Replace
                                ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127f1a0,replacement
                                 ,(void *)0x0);
            __this->strEnergy = pSVar13;
            if (pSVar13 != (System_String *)0x0) {
              iVar9 = System.String::get_Length(pSVar13,(void *)0x0);
              if (iVar9 < 1) {
                return;
              }
              if (__this->strEnergy != (System_String *)0x0) {
                pSVar13 = System.String::Replace
                                    (__this->strEnergy,*(System_String **)PTR_DAT_0127c440,
                                     *(System_String **)PTR_DAT_0127c930,(void *)0x0);
                iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                __this->energy = iVar9;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((__this_00 != (GameApp *)0x0) &&
                   (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0),
                   __this_01 != (UserState *)0x0)) {
                  max = UserState::GetCash(__this_01,(void *)0x0);
                  __this_02 = (RefuelUI *)
                              UnityEngine.Mathf::Clamp((void *)0x0,iVar9,0,max,(void *)0x0);
                  __this->energy = (int)__this_02;
                  pSVar13 = FormatNum(__this_02,(int)__this_02,method_01);
                  __this->strEnergy = pSVar13;
                  if (__this->energySlider != (UISliderCustomize *)0x0) {
                    bVar3 = UISliderCustomize::GetScrollerMoving(__this->energySlider,(void *)0x0);
                    if (bVar3) {
                      return;
                    }
                    pvVar12 = (void *)__this->energyFactor;
                    __this_03 = __this->energySlider;
                    if ((float)pvVar12 == 0.0) {
                      if (__this_03 != (UISliderCustomize *)0x0) {
                        method_00 = (void *)0x0;
LAB_002047c4:
                        UISliderCustomize::SetSelection(__this_03,(float)pvVar12,method_00);
                        __this->cash = __this->energy;
                        return;
                      }
                    }
                    else if (__this_03 != (UISliderCustomize *)0x0) {
                      uVar1 = FixedToFP(CONCAT44(extraout_s3_01,__this->energy),0,0,0,0x20);
                      method_00 = (void *)((float)uVar1 / (float)pvVar12);
                      pvVar12 = method_00;
                      goto LAB_002047c4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pUVar10 = (UIControl *)func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStackY_3c = 0x2047db;
  puStackY_ac = auStackY_110;
  puStackY_bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_b8 = &UNK_012580f0;
  puStackY_b0 = &UNK_00088745;
  ppiStackY_b4 = &piStackY_40;
  piStackY_40 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStackY_d4);
  if (cVar2 == '\0') {
    uStackY_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStackY_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStackY_d0 = 0xffffffff;
  UIControl::Draw(pUVar10,(void *)0x0);
  uStackY_d0 = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar10,(void *)0x0);
  if (bVar3) {
    if (pUVar10[1].klass == (void *)0x0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_d0 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_d0 = 0xffffffff;
      iVar9 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      pUStackY_1a8 = (UIPanelX *)((iVar9 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_114 = 0x887fb;
      pppiStackY_184 = &ppiStackY_118;
      puStackY_17c = (undefined1 *)&puStackY_1e0;
      puStackY_18c = PTR____gxx_personality_sj0_0127c070;
      puStackY_188 = &UNK_01258110;
      puStackY_180 = &UNK_0008897b;
      ppiStackY_118 = &piStackY_40;
      func_0x00e0bfbc(auStackY_1a4);
      puVar11 = extraout_r1;
      if (cVar2 == '\0') {
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStackY_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        puVar11 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStackY_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_1c8 = 0;
      uStackY_1a0 = 0xffffffff;
      UIPanelX::Destory(pUStackY_1a8,puVar11);
      pvVar12 = (void *)pUStackY_1a8[1].m_Rect.m_XMin;
      if (pvVar12 == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_1a8[1].m_Rect.m_YMin != 0.0) {
          uStackY_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1b0,7);
          uStackY_1a0 = 0xffffffff;
          (*(code *)*puStackY_1ac)(uStackY_1b0);
        }
        if (pUStackY_1a8[1].m_Rect.m_Width != 0.0) {
          uStackY_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1b0,7);
          uStackY_1a0 = 0xffffffff;
          (*(code *)*puStackY_1ac)(uStackY_1b0);
        }
        func_0x00e0bfa4(auStackY_1a4);
        return;
      }
      uStackY_1a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_1c8,pvVar12);
      puStackY_1dc = (undefined4 *)PTR_DAT_0127d140;
      puStackY_1e0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_1a0 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1c8,(void *)*puStackY_1dc);
        if (!bVar3) break;
        uStackY_1a0 = 4;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_1c8,(void *)*puStackY_1e0);
        if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_1a0 = 1;
          func_0x00e97d5c(&uStackY_1b8,7);
          uStackY_1a0 = 2;
          (*(code *)*puStackY_1b4)(uStackY_1b8);
        }
      }
      uStackY_1d8 = uStackY_1c8;
      uStackY_1d4 = uStackY_1c4;
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      uStackY_1a0 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar9 == 0) {
        uStackY_1a0 = 0xffffffff;
        func_0x00e899f0();
        uStackY_1a0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_1a0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_1a0 = 0xffffffff;
        (*(code *)*puStackY_1ac)(uStackY_1b0);
        if (pUStackY_1a8[1].m_Rect.m_XMin != 0.0) {
          uStackY_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1b0,0x17);
          uStackY_1a0 = 0xffffffff;
          (*(code *)*puStackY_1ac)(uStackY_1b0);
          goto LAB_00088a24;
        }
      }
      uStackY_1a0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1a0 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_e0,0x2b);
    uStackY_d0 = 0xffffffff;
    iStackY_d8 = (*(code *)*puStackY_dc)(uStackY_e0);
    if (iStackY_d8 == 0) {
      uStackY_d0 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_fc = (undefined4 *)PTR_DAT_0127c754;
      puStackY_100 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_d0 = 9;
      func_0x00e97d9c(&uStackY_e8,1,*puStackY_fc,iStackY_d8);
      uStackY_d0 = 10;
      iVar9 = (*(code *)*puStackY_e4)(uStackY_e8);
      puVar11 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStackY_d0 = 1;
      func_0x00e97d9c(&uStackY_f8,0,*puStackY_fc,iStackY_d8);
      uStackY_d0 = 2;
      uVar5 = (*(code *)*puStackY_f4)(uStackY_f8);
      uStackY_d0 = 3;
      pUVar10 = (UIControl *)func_0x0008a690(uVar5,*puStackY_100);
      if (pUVar10 == (UIControl *)0x0) {
        uStackY_d0 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r2;
      }
      uStackY_d0 = 5;
      pUStackY_104 = pUVar10;
      bVar3 = UIControl::get_Visible(pUVar10,(void *)0x0);
      if (bVar3) {
        uStackY_d0 = 6;
        func_0x00e97d5c(&uStackY_f0,5,pUStackY_104);
        uStackY_d0 = 7;
        (*(code *)*puStackY_ec)(uStackY_f0);
      }
    }
    uStackY_d0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStackY_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_e0,0,*(undefined4 *)puVar11);
      uStackY_d0 = 0xffffffff;
      (*(code *)*puStackY_dc)(uStackY_e0);
    }
  }
  func_0x00e0bfa4(auStackY_d4);
  return;
}
