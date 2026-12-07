// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStageChoiseUI___ctor (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5074

void NetStageChoiseUI::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141e4b4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar1;
    cRam0141e4b4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void NetStageChoiseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f50f4

void NetStageChoiseUI::_cctor(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined *puVar14;
  code *pcVar15;
  undefined4 *extraout_r3;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined4 *unaff_r6;
  int iVar20;
  int ***pppiVar21;
  undefined4 *puVar22;
  undefined4 unaff_r10;
  undefined4 *puVar23;
  int unaff_r11;
  undefined4 **ppuVar24;
  undefined8 uVar25;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar26;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  int *piStack_154;
  undefined4 *puStack_150;
  int *piStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  int iStack_140;
  int *piStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined1 auStack_11c [16];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e4b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b1);
    *(undefined4 *)PTR_DAT_0127ee6c = uVar6;
    cRam0141e4b8 = '\x01';
  }
  puVar14 = PTR_DAT_0127ca38;
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6);
  iVar7 = func_0x00e860a0(uVar6,2);
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar7 + 0xc);
    if (uVar8 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar7 + 0xc);
    }
    *(undefined1 *)(iVar7 + 0x10) = 0x1a;
    if (uVar8 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (undefined4 *)PTR_DAT_0127ee6c;
    *(undefined1 *)(iVar7 + 0x11) = 0x1e;
    **(int **)(*unaff_r6 + 0x50) = iVar7;
    uVar6 = *(undefined4 *)puVar14;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,2);
    if (iVar7 != 0) {
      uVar8 = *(uint *)(iVar7 + 0xc);
      if (uVar8 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(uint *)(iVar7 + 0xc);
      }
      *(undefined1 *)(iVar7 + 0x10) = 0x18;
      if (uVar8 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar7 + 0x11) = 0x1d;
      *(int *)(*(int *)(*unaff_r6 + 0x50) + 4) = iVar7;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  iStack_18 = 0x1f91cf;
  puVar19 = (undefined4 *)0x141e4bc;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e4bc == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b1);
    *(undefined4 *)PTR_DAT_0127ee6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar6;
    cRam0141e4bc = '\x01';
  }
  puVar22 = (undefined4 *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
    puVar19 = (undefined4 *)UserState::GetNetStage(iVar9,0);
    *(char *)(iVar7 + 0x58) = (char)puVar19;
    unaff_r6 = (undefined4 *)PTR_DAT_0127cb44;
    iVar9 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *unaff_r6;
    }
    if ((int)puVar19 < *(int *)(*(int *)(iVar9 + 0x50) + 100)) {
      if (((*(byte *)(*puVar22 + 0xad) & 1) != 0) && (*(int *)(*puVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) ||
         (piVar10 = (int *)UserState::GetStageState(iVar9,0), piVar10 == (int *)0x0))
      goto LAB_001f9690;
      if (*(char *)((int)piVar10 +
                   (uint)*(byte *)(iVar7 + 0x58) * *(int *)(*piVar10 + 0x80) *
                   *(int *)(piVar10[2] + 8) + 0x10) == '\0') {
        *(undefined1 *)(iVar7 + 0x58) = 0;
        if (((*(byte *)(*puVar22 + 0xad) & 1) != 0) && (*(int *)(*puVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001f9690;
        UserState::SetNetStage(iVar9,*(undefined1 *)(iVar7 + 0x58),0);
      }
    }
    if (((*(byte *)(*puVar22 + 0xad) & 1) != 0) && (*(int *)(*puVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
      uVar6 = GameMode::get_ModePlay(iVar9,0);
      *(undefined4 *)(iVar7 + 0x5c) = uVar6;
      iVar9 = Res2DManager::GetInstance(0,0);
      if (iVar9 != 0) {
        puVar19 = *(undefined4 **)(iVar9 + 0x1c);
      }
      if (iVar9 != 0 && puVar19 != (undefined4 *)0x0) {
        if ((uint)puVar19[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = puVar19[7];
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
        unaff_r11 = 0;
        UIBlock::_ctor(iVar9,0);
        *(int *)(iVar7 + 0x4c) = iVar9;
        uVar6 = UnityEngine.Screen::get_width(0,0);
        unaff_d8 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = UnityEngine.Screen::get_height(0,0);
        uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_80 = 0;
        uStack_54 = 0;
        uStack_84 = (undefined4)uVar25;
        UnityEngine.Rect::_ctor(uStack_84,&uStack_54,0,0,(int)unaff_d8);
        unaff_r6 = (undefined4 *)0x0;
        if (iVar9 != 0) {
          uStack_84 = uStack_48;
          uStack_80 = 0;
          UIControl::set_Rect(iVar9,uStack_54,uStack_50,uStack_4c);
          uVar6 = *(undefined4 *)(iVar7 + 0x4c);
          func_0x00e97d5c(&uStack_44,0xf,iVar7);
          (*(code *)*puStack_40)(uStack_44,uVar6);
          puVar22 = (undefined4 *)PTR_DAT_0127d3a0;
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar9,0);
          *(int *)(iVar7 + 0x3c) = iVar9;
          unaff_r6 = (undefined4 *)0x0;
          if (iVar9 != 0) {
            puVar19 = (undefined4 *)0x0;
            uStack_84 = 0;
            UIImage::AddObject(iVar9,unaff_r10,0,0x1b);
            iVar9 = *(int *)(iVar7 + 0x3c);
            unaff_r6 = (undefined4 *)0x0;
            if (iVar9 != 0) {
              UIImage::GetObjectRect(&uStack_64,iVar9,0);
              uStack_84 = uStack_58;
              uStack_80 = 0;
              UIImage::set_Rect(iVar9,uStack_64,uStack_60,uStack_5c);
              puVar19 = (undefined4 *)PTR_DAT_0127ccd8;
              iVar20 = *(int *)(iVar7 + 0x3c);
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *puVar19;
              }
              uStack_68 = 0;
              uStack_6c = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_6c,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc),0);
              unaff_r6 = (undefined4 *)0x0;
              if (iVar20 != 0) {
                UIImage::SetSize(iVar20,uStack_6c,uStack_68,0);
                unaff_r6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                UIClickButton::_ctor(unaff_r6,0);
                *(undefined4 **)(iVar7 + 0x44) = unaff_r6;
                puVar19 = (undefined4 *)PTR_DAT_0127ee6c;
                if (((*(byte *)(*(int *)PTR_DAT_0127ee6c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ee6c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (unaff_r6 != (undefined4 *)0x0) {
                  unaff_r11 = 0;
                  uStack_84 = **(undefined4 **)(*puVar19 + 0x50);
                  uStack_80 = 0;
                  UIButtonBase::AddObject(unaff_r6,0,unaff_r10,0);
                  if (*(int *)(iVar7 + 0x44) != 0) {
                    uStack_84 = *(undefined4 *)(*(int *)(*puVar19 + 0x50) + 4);
                    uStack_80 = 0;
                    UIButtonBase::AddObject(*(int *)(iVar7 + 0x44),1,unaff_r10,0);
                    iVar9 = *(int *)(iVar7 + 0x44);
                    unaff_r6 = (undefined4 *)0x0;
                    if (iVar9 != 0) {
                      puVar19 = (undefined4 *)0x0;
                      UIButtonBase::GetObjectRect(&uStack_7c,iVar9,0,0);
                      uStack_84 = uStack_70;
                      uStack_80 = 0;
                      UIClickButton::set_Rect(iVar9,uStack_7c,uStack_78,uStack_74);
                      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
                      UISliderStage::_ctor(iVar9,0);
                      *(int *)(iVar7 + 0x48) = iVar9;
                      unaff_r6 = (undefined4 *)0x0;
                      if (iVar9 != 0) {
                        puVar19 = (undefined4 *)0x0;
                        UISliderStage::Create(iVar9,unaff_r10,0);
                        ResetUIStage(iVar7);
                        uVar6 = *(undefined4 *)(iVar7 + 0x3c);
                        func_0x00e97d5c(&uStack_44,0xf,iVar7);
                        (*(code *)*puStack_40)(uStack_44,uVar6);
                        uVar6 = *(undefined4 *)(iVar7 + 0x44);
                        func_0x00e97d5c(&uStack_44,0xf,iVar7);
                        (*(code *)*puStack_40)(uStack_44,uVar6);
                        uVar6 = *(undefined4 *)(iVar7 + 0x48);
                        func_0x00e97d5c(&uStack_44,0xf,iVar7);
                        (*(code *)*puStack_40)(uStack_44,uVar6);
                        iVar9 = func_0x00e919f4(*puVar22);
                        UIImage::_ctor(iVar9,0);
                        *(int *)(iVar7 + 0x54) = iVar9;
                        unaff_r6 = (undefined4 *)0x0;
                        if (iVar9 != 0) {
                          uStack_84 = 0;
                          UIImage::AddObject(iVar9,unaff_r10,0,0x17);
                          ResetPageNav(iVar7);
                          UIPanelX::SetUIHandler(iVar7,iVar7,0);
                          return;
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
    }
  }
LAB_001f9690:
  puVar11 = (undefined4 *)func_0x00e899f0();
  uStack_88 = 0x1f9695;
  pppiVar21 = &ppiStack_8c;
  ppuVar24 = &puStack_16c;
  puVar17 = (undefined4 *)0x141e4c0;
  puStack_150 = puVar11;
  puStack_a4 = puVar22;
  uStack_a0 = unaff_r10;
  iStack_9c = unaff_r11;
  iStack_98 = iVar7;
  puStack_94 = puVar19;
  puStack_90 = unaff_r6;
  ppiStack_8c = &piStack_1c;
  if (cRam0141e4c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e4c0 = '\x01';
  }
  uStack_bc = 0;
  uStack_b4 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  puVar23 = puVar11;
  if (puVar11[0x12] != 0) {
    UISliderStage::Clear(puVar11[0x12],0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      puVar17 = *(undefined4 **)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && puVar17 != (undefined4 *)0x0) {
      if ((uint)puVar17[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar19 = (undefined4 *)puVar17[7];
      puVar11[0x18] = 0;
      puVar17 = (undefined4 *)PTR_DAT_0127cb44;
      if (puVar11[0x17] == 2) {
        iVar7 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *puVar17;
        }
        iStack_140 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
        puVar11[0x18] = iStack_140;
      }
      else {
        iVar7 = *(int *)PTR_DAT_0127cb44;
        if (puVar11[0x17] == 1) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *puVar17;
          }
          iStack_140 = *(int *)(*(int *)(iVar7 + 0x50) + 100);
          puVar11[0x18] = iStack_140;
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *puVar17;
          }
          iStack_140 = *(int *)(*(int *)(iVar7 + 0x50) + 0x5c);
          puVar11[0x18] = iStack_140;
          iStack_140 = iStack_140 + 2;
        }
      }
      puStack_120 = puVar19;
      if (0 < iStack_140) {
        puStack_144 = (undefined4 *)PTR_DAT_0127efe0;
        puStack_148 = (undefined4 *)PTR_DAT_0127d890;
        puStack_128 = (undefined4 *)PTR_DAT_0127d3a0;
        piStack_13c = (int *)PTR_DAT_0127cb44;
        piStack_154 = (int *)PTR_DAT_0127cb14;
        piStack_14c = (int *)PTR_DAT_0127ccd8;
        puVar19 = (undefined4 *)0x0;
        do {
          unaff_r11 = func_0x00e919f4(*puStack_144);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,0);
          puVar17 = (undefined4 *)func_0x00e919f4(*puStack_148);
          UIClickButton::_ctor(puVar17,0);
          puVar23 = puVar11;
          if (unaff_r11 == 0) goto LAB_001f9dcc;
          *(undefined4 **)(unaff_r11 + 0x44) = puVar17;
          puVar23 = (undefined4 *)puVar11[0x17];
          puVar12 = (undefined4 *)___modsi3(puVar19,puVar11[0x18]);
          puVar5 = puStack_120;
          puVar22 = puVar12;
          unaff_r6 = puVar11;
          if (puVar23 == (undefined4 *)0x1) {
            if (puVar17 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puStack_168 = (undefined4 *)0x0;
            puStack_16c = puVar12;
            puStack_12c = puVar19;
            UIButtonBase::AddObject(puVar17,0,puStack_120,8);
            puVar17 = puVar5;
            puVar23 = (undefined4 *)0x0;
            if (*(int *)(unaff_r11 + 0x44) == 0) goto LAB_001f9dcc;
            puStack_168 = (undefined4 *)0x0;
            puStack_16c = puVar12;
            puStack_124 = puVar12;
            UIButtonBase::AddObject(*(int *)(unaff_r11 + 0x44),1,puVar5,8);
            puVar12 = puVar19;
          }
          else {
            if (puVar23 == (undefined4 *)0x2) {
              puStack_12c = puVar19;
              if (puVar17 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar23 = (undefined4 *)0x0;
              puStack_168 = (undefined4 *)0x0;
              puStack_16c = puVar12;
              UIButtonBase::AddObject(puVar17,0,puStack_120,9);
              iVar7 = *(int *)(unaff_r11 + 0x44);
              puVar19 = puVar12;
              puVar22 = puVar5;
              if (iVar7 == 0) goto LAB_001f9dcc;
              uVar6 = 9;
            }
            else {
              puStack_12c = puVar19;
              if (puVar17 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar23 = (undefined4 *)0x0;
              puStack_168 = (undefined4 *)0x0;
              puStack_16c = puVar12;
              UIButtonBase::AddObject(puVar17,0,puStack_120,10);
              iVar7 = *(int *)(unaff_r11 + 0x44);
              puVar19 = puVar12;
              puVar22 = puVar5;
              if (iVar7 == 0) goto LAB_001f9dcc;
              uVar6 = 10;
            }
            puStack_168 = (undefined4 *)0x0;
            puStack_16c = puVar12;
            puStack_124 = puVar12;
            UIButtonBase::AddObject(iVar7,1,puVar5,uVar6);
          }
          iVar7 = *(int *)(unaff_r11 + 0x44);
          puVar17 = (undefined4 *)0x0;
          puVar19 = puVar12;
          puVar22 = puVar5;
          puVar23 = (undefined4 *)0x0;
          if (iVar7 == 0) goto LAB_001f9dcc;
          UIButtonBase::GetObjectRect(&uStack_dc,iVar7,0,0);
          puStack_16c = puStack_d0;
          puStack_168 = (undefined4 *)0x0;
          UIClickButton::set_Rect(iVar7,uStack_dc,uStack_d8,uStack_d4);
          puVar17 = (undefined4 *)func_0x00e919f4(*puStack_128);
          UIImage::_ctor(puVar17,0);
          *(undefined4 **)(unaff_r11 + 0x3c) = puVar17;
          if (puVar11[0x17] == 1) {
            iVar7 = *piStack_13c;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *piStack_13c;
            }
            if ((int)puStack_124 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
              if (((*(byte *)(*piStack_154 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_154 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              puVar23 = puVar11;
              if (((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) ||
                 (piVar10 = (int *)UserState::GetStageState(iVar7,0), piVar10 == (int *)0x0))
              goto LAB_001f9dcc;
              if (*(char *)((int)piVar10 +
                           (int)puStack_124 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                           0x10) == '\0') {
                if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001f9dcc;
                puStack_16c = (undefined4 *)0x0;
                UIImage::AddObject(*(int *)(unaff_r11 + 0x3c),puVar5,0,0x1c);
                puVar17 = *(undefined4 **)(unaff_r11 + 0x3c);
                puVar23 = (undefined4 *)0x0;
                if (puVar17 == (undefined4 *)0x0) goto LAB_001f9dcc;
                UIImage::GetObjectRect(&uStack_ec,puVar17,0);
                puStack_16c = puStack_e0;
                puStack_168 = (undefined4 *)0x0;
                UIImage::set_Rect(puVar17,uStack_ec,uStack_e8,uStack_e4);
                *(undefined1 *)(unaff_r11 + 0x40) = 1;
              }
            }
          }
          puVar23 = puVar11;
          if (puVar5 == (undefined4 *)0x0) goto LAB_001f9dcc;
          puStack_16c = (undefined4 *)0x1f;
          puStack_168 = (undefined4 *)0x0;
          puStack_120 = puVar5;
          UnitUI::GetModulePositionRect(&puStack_fc,puVar5,0,0);
          uVar6 = uStack_f8;
          puVar19 = puStack_fc;
          uStack_134 = uStack_f4;
          puStack_138 = puStack_f0;
          unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_128);
          UIImage::_ctor(unaff_r6,0);
          puVar22 = puStack_124;
          *(undefined4 **)(unaff_r11 + 0x48) = unaff_r6;
          if (puVar11[0x17] == 2) {
            iVar7 = *piStack_14c;
            if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
              uStack_130 = uVar6;
            }
            else {
              uStack_130 = uVar6;
              if (*(int *)(iVar7 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar7 = *piStack_14c;
              }
            }
            puVar22 = puStack_124;
            puVar23 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x3c);
            if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            puVar17 = (undefined4 *)0x0;
            if (puVar23 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puVar17 = (undefined4 *)(*(int *)(*(int *)(*piStack_13c + 0x50) + 100) + (int)puVar22);
            if ((undefined4 *)puVar23[3] <= puVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (unaff_r6 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puStack_16c = (undefined4 *)0x0;
            UIImage::AddObject(unaff_r6,puStack_120,7,
                               ((undefined *)((int)puVar23 + (int)puVar17))[0x10]);
            puVar11 = puStack_150;
LAB_001f9b9c:
            unaff_r6 = *(undefined4 **)(unaff_r11 + 0x48);
          }
          else {
            uStack_130 = uVar6;
            if (puVar11[0x17] == 1) {
              iVar7 = *piStack_14c;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *piStack_14c;
              }
              puVar17 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x3c);
              if (puVar17 != (undefined4 *)0x0) {
                if ((undefined4 *)puVar17[3] <= puVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r6 != (undefined4 *)0x0) {
                  puStack_16c = (undefined4 *)0x0;
                  UIImage::AddObject(unaff_r6,puStack_120,7,
                                     ((undefined *)((int)puVar17 + (int)puVar22))[0x10]);
                  goto LAB_001f9b9c;
                }
              }
              goto LAB_001f9dcc;
            }
          }
          puVar17 = (undefined4 *)0x0;
          puVar23 = puVar11;
          if (unaff_r6 == (undefined4 *)0x0) goto LAB_001f9dcc;
          puStack_16c = puStack_138;
          puStack_168 = (undefined4 *)0x0;
          UIImage::set_Rect(unaff_r6,puVar19,uStack_130,uStack_134);
          *(undefined1 *)(unaff_r11 + 0x4c) = 1;
          UIControl::set_Id(unaff_r11,puVar22,0);
          if (*(int *)(unaff_r11 + 0x44) == 0) goto LAB_001f9dcc;
          UIClickButton::get_Rect(&uStack_10c,*(int *)(unaff_r11 + 0x44),0);
          puStack_16c = puStack_100;
          puStack_168 = (undefined4 *)0x0;
          UIControl::set_Rect(unaff_r11,uStack_10c,uStack_108,uStack_104);
          unaff_r6 = &uStack_ac;
          uVar6 = *(undefined4 *)(unaff_r11 + 0x44);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_a8)(uStack_ac,uVar6);
          uVar6 = *(undefined4 *)(unaff_r11 + 0x3c);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_a8)(uStack_ac,uVar6);
          puVar17 = *(undefined4 **)(unaff_r11 + 0x48);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_a8)(uStack_ac,puVar17);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (*(code *)*puStack_a8)(uStack_ac);
          puVar19 = puStack_12c;
          if (puVar11[0x12] == 0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (*(code *)*puStack_a8)(uStack_ac,unaff_r11);
          puVar19 = (undefined4 *)((int)puVar19 + 1);
        } while ((int)puVar19 < iStack_140);
      }
      unaff_r6 = puVar11;
      puVar23 = puVar11;
      if (puStack_120 != (undefined4 *)0x0) {
        unaff_r11 = 0;
        puStack_16c = (undefined4 *)0x2;
        puStack_168 = (undefined4 *)0x0;
        UnitUI::GetModulePositionRect(auStack_11c,puStack_120,0,0);
        uStack_bc = auStack_11c._0_8_;
        uStack_b4 = auStack_11c._8_8_;
        puVar17 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_bc,0);
        puVar14 = PTR_DAT_0127ccd8;
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar14;
        }
        puVar19 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 8);
        puVar23 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_bc,0);
        puStack_168 = (undefined4 *)0x0;
        puStack_16c = puVar23;
        UnityEngine.Rect::_ctor(&uStack_cc,0,puVar17,puVar19);
        puVar22 = puVar11;
        if (puVar11[0x12] != 0) {
          unaff_r11 = 0;
          puVar17 = uStack_c4._4_4_;
          puStack_16c = uStack_c4._4_4_;
          puStack_168 = (undefined4 *)0x0;
          UISliderStage::SetClipRect
                    (puVar11[0x12],(undefined4 *)uStack_cc,uStack_cc._4_4_,(undefined4 *)uStack_c4);
          uVar6 = UnityEngine.Rect::get_width(&uStack_bc,0);
          if (puVar11[0x12] != 0) {
            uVar25 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s1,uRam001f9dd0),2);
            puVar17 = (undefined4 *)uStack_c4;
            puVar5 = uStack_cc._4_4_;
            uVar26 = FixedToFP(CONCAT44(iStack_140,iStack_140),0,0,0,0x20);
            puVar19 = uStack_c4._4_4_;
            puStack_16c = (undefined4 *)uStack_cc;
            puStack_168 = uStack_cc._4_4_;
            puStack_164 = (undefined4 *)uStack_c4;
            puStack_160 = uStack_c4._4_4_;
            uStack_15c = 0;
            uVar26 = FloatVectorMult(uVar26,uVar25,2,0x20);
            UISliderStage::SetScroller(puVar11[0x12],0,(int)uVar26,(int)uVar25);
            unaff_r6 = (undefined4 *)PTR_DAT_0127cb44;
            if (puVar11[0x17] == 1) {
              puVar12 = (undefined4 *)puVar11[0x12];
              unaff_r6 = puVar5;
              if (puVar12 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar14 = (undefined *)(uint)*(byte *)(puVar11 + 0x16);
            }
            else {
              puVar19 = (undefined4 *)(uint)*(byte *)(puVar11 + 0x16);
              puVar12 = (undefined4 *)puVar11[0x12];
              iVar7 = *(int *)PTR_DAT_0127cb44;
              puVar17 = puVar12;
              if (puVar11[0x17] == 2) {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (puVar12 == (undefined4 *)0x0) goto LAB_001f9dcc;
                iVar7 = -*(int *)(*(int *)(*unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *unaff_r6;
                }
                if (puVar12 == (undefined4 *)0x0) goto LAB_001f9dcc;
                iVar7 = -*(int *)(*(int *)(iVar7 + 0x50) + 100) -
                        *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
              }
              puVar14 = (undefined *)((int)puVar19 + iVar7);
            }
            UISliderStage::SetSelection(puVar12,puVar14,0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar6 = 0x1f9dd1;
  uVar25 = func_0x00e899f0();
  iVar7 = (int)uVar25;
  *extraout_r3 = (int)((ulonglong)uVar25 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = puVar17;
  extraout_r3[3] = puVar19;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)ppuVar24 + -4) = uVar6;
    *(int ****)((int)ppuVar24 + -8) = pppiVar21;
    *(undefined4 **)((int)ppuVar24 + -0xc) = unaff_r6;
    *(undefined4 **)((int)ppuVar24 + -0x10) = puVar19;
    *(undefined4 **)((int)ppuVar24 + -0x14) = puVar17;
    puVar1 = (undefined8 *)((int)ppuVar24 + -8);
    *(int *)((int)ppuVar24 + -0x18) = unaff_r11;
    *(undefined4 **)((int)ppuVar24 + -0x1c) = puVar23;
    *(undefined4 **)((int)ppuVar24 + -0x20) = puVar22;
    puVar18 = (undefined8 *)((uint)((int)ppuVar24 + -0x60) & 0xfffffff0);
    *puVar18 = unaff_d8;
    puVar18[1] = unaff_d9;
    puVar18[2] = unaff_d10;
    puVar18[3] = unaff_d11;
    puVar18[4] = unaff_d12;
    puVar18[5] = unaff_d13;
    *(undefined4 *)(puVar18 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar18 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar18 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar18 + 0x3c) = unaff_s31;
    iVar9 = iRam001fa344;
    *(int *)((int)puVar18 - 0x3c) = iVar7;
    uVar8 = uRam001fa348;
    puVar19 = (undefined4 *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar18 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)(puVar18 + -3) = iVar9 + 0x1f9e10;
    *(undefined8 **)((int)puVar18 - 0x14) = puVar1;
    *(undefined8 **)((int)puVar18 - 0xc) = puVar18 + -0x1a;
    *(uint *)(puVar18 + -2) = (uVar8 | 1) + 0x1f9e24;
    __Unwind_SjLj_Register((int)puVar18 - 0x34);
    if (puVar19 == (undefined4 *)0x0) {
      puVar19 = (undefined4 *)0xffffffff;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar6;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar6;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar6;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar6;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar14 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar18 - 0x54) = 0;
    *(undefined4 *)(puVar18 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar18 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar18 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar18 - 100) = 0;
    *(undefined4 *)(puVar18 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar18 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar18 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 == 0) {
LAB_001fa320:
      *(undefined **)(puVar18 + -6) = puVar14;
      func_0x00e899f0();
    }
    else {
      puVar14 = *(undefined **)(iVar7 + 0x1c);
      if (puVar14 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar14 + 0xc) < 4) {
        puVar19 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar18 + -7) = *(undefined4 *)(puVar14 + 0x1c);
      iVar7 = *(int *)(*(int *)((int)puVar18 - 0x3c) + 0x50);
      if (iVar7 == 0) goto LAB_001fa316;
      uVar6 = *(undefined4 *)PTR_DAT_0127d2a4;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar18 - 0x74U),iVar7,uVar6);
      uVar6 = *(undefined4 *)(puVar18 + -0xe);
      uVar13 = *(undefined4 *)((int)puVar18 - 0x6c);
      uVar16 = *(undefined4 *)(puVar18 + -0xd);
      *(undefined4 *)((int)puVar18 - 0x54) = *(undefined4 *)((int)puVar18 - 0x74U);
      *(undefined4 *)(puVar18 + -10) = uVar6;
      *(undefined4 *)((int)puVar18 - 0x4c) = uVar13;
      *(undefined4 *)(puVar18 + -9) = uVar16;
      *(undefined **)(puVar18 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar18 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        uVar6 = **(undefined4 **)(puVar18 + -0x17);
        *(undefined4 *)(puVar18 + -6) = 2;
        iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar18 - 0x54,uVar6);
        puVar14 = PTR_DAT_0127d1d0;
        if (iVar7 != 1) break;
        uVar6 = **(undefined4 **)((int)puVar18 - 0xbc);
        *(undefined4 *)(puVar18 + -6) = 3;
        uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar18 - 0x54,uVar6);
        uVar13 = *(undefined4 *)((int)puVar18 - 0x3c);
        *(undefined4 *)(puVar18 + -6) = 1;
        UIPanelX::Remove(uVar13,uVar6,0);
      }
      puVar22 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0x1;
      auVar4 = *(undefined1 (*) [16])((int)puVar18 - 0x54);
      unaff_r6 = (undefined4 *)0xffffffff;
      *(longlong *)((int)puVar18 - 0x84) = auVar4._0_8_;
      *(longlong *)((int)puVar18 - 0x7c) = auVar4._8_8_;
      uVar6 = *(undefined4 *)puVar14;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      iVar7 = func_0x00e91990(uVar6);
      if (iVar7 != 0) {
        uVar6 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar18 - 0x44,0,uVar6);
        uVar6 = *(undefined4 *)((int)puVar18 - 0x44);
        pcVar15 = (code *)**(undefined4 **)(puVar18 + -8);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        (*pcVar15)(uVar6);
        puVar14 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar18 - 0x3c) + 0x50) != 0) {
          puVar19 = (undefined4 *)0xffffffff;
          uVar13 = *(undefined4 *)((int)puVar18 - 0x3c);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar18 - 0x44,0x17);
          uVar6 = *(undefined4 *)((int)puVar18 - 0x44);
          pcVar15 = (code *)**(undefined4 **)(puVar18 + -8);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          (*pcVar15)(uVar6);
          uVar6 = *(undefined4 *)(*(int *)((int)puVar18 - 0x3c) + 0x54);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          UIPanelX::Remove(uVar13,uVar6,0);
          puVar14 = PTR_DAT_0127cb44;
          iVar7 = *(int *)(*(int *)((int)puVar18 - 0x3c) + 0x5c);
          if (iVar7 == 2) {
            iVar7 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar7 = *(int *)puVar14;
            }
            piVar10 = (int *)(*(int *)(iVar7 + 0x50) + 0x60);
          }
          else {
            iVar9 = *(int *)PTR_DAT_0127cb44;
            if (iVar7 == 1) {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar14;
              }
              piVar10 = (int *)(*(int *)(iVar9 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar14;
              }
              piVar10 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar10;
          if (*(int *)(puVar18 + -7) != 0) {
            uVar6 = *(undefined4 *)(puVar18 + -7);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            *(undefined4 *)(puVar18 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar18 - 0xcc) = 0;
            UnitUI::GetModulePositionRect((undefined1 (*) [16])((int)puVar18 - 0x94U),uVar6,0,0);
            puVar2 = (undefined8 *)((int)puVar18 - 100);
            auVar4 = *(undefined1 (*) [16])((int)puVar18 - 0x94U);
            *puVar2 = auVar4._0_8_;
            *(longlong *)((int)puVar18 - 0x5c) = auVar4._8_8_;
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            puVar14 = (undefined *)UnityEngine.Rect::get_x(puVar2,0);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            uVar6 = UnityEngine.Rect::get_width(puVar2,0);
            if (0 < unaff_r11) {
              iVar7 = unaff_r11 * 0x20 + -0x20;
              puVar22 = (undefined4 *)((int)puVar18 - 100);
              uVar25 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
              uVar26 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar25 = FloatVectorAdd(CONCAT44(puVar14,puVar14),uVar25,2);
              *(undefined **)((int)puVar18 - 0xbc) = PTR_DAT_0127d3a0;
              uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              iVar7 = 0;
              unaff_d8 = FloatVectorSub(uVar25,uVar26,2,0x20);
              do {
                unaff_r6 = (undefined4 *)0xffffffff;
                *(int *)(puVar18 + -0x17) = iVar7;
                uVar6 = **(undefined4 **)((int)puVar18 - 0xbc);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                puVar19 = (undefined4 *)func_0x00e919f4(uVar6);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                UIImage::_ctor(puVar19,0);
                if (puVar19 == (undefined4 *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                *(undefined4 *)(puVar18 + -0x1a) = 0;
                UIImage::AddObject(puVar19,*(undefined4 *)(puVar18 + -7),0,0x14);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                uVar6 = UnityEngine.Rect::get_width(puVar22,0);
                uVar25 = FloatVectorMult(CONCAT44(uVar6,uVar6),0xbf000000bf000000,2,0x20);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar25,2);
                uVar6 = UnityEngine.Rect::get_y(puVar22,0);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                puVar14 = (undefined *)UnityEngine.Rect::get_width(puVar22,0);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                uVar13 = UnityEngine.Rect::get_height(puVar22,0);
                *(undefined4 *)((int)puVar18 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar18 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar18 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar18 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                puVar23 = (undefined4 *)0x0;
                *(undefined4 *)(puVar18 + -0x1a) = uVar13;
                *(undefined4 *)((int)puVar18 - 0xcc) = 0;
                unaff_r6 = (undefined4 *)0xffffffff;
                UnityEngine.Rect::_ctor
                          ((undefined4 *)((int)puVar18 - 0xa4U),(int)unaff_d9,uVar6,puVar14);
                uVar6 = *(undefined4 *)((int)puVar18 - 0xa4);
                uVar13 = *(undefined4 *)(puVar18 + -0x14);
                uVar16 = *(undefined4 *)((int)puVar18 - 0x9c);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                *(undefined4 *)(puVar18 + -0x1a) = *(undefined4 *)(puVar18 + -0x13);
                *(undefined4 *)((int)puVar18 - 0xcc) = 0;
                UIImage::set_Rect(puVar19,uVar6,uVar13,uVar16);
                if (*(int *)(*(int *)((int)puVar18 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar14 = (undefined *)((int)puVar18 - 0x44);
                puVar23 = *(undefined4 **)((int)puVar18 - 0x3c);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar14,0x16);
                uVar6 = *(undefined4 *)((int)puVar18 - 0x44);
                pcVar15 = (code *)**(undefined4 **)(puVar18 + -8);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                (*pcVar15)(uVar6,puVar19);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar14,0xf,puVar23);
                uVar6 = *(undefined4 *)((int)puVar18 - 0x44);
                pcVar15 = (code *)**(undefined4 **)(puVar18 + -8);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                (*pcVar15)(uVar6,puVar19);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar7 = *(int *)(puVar18 + -0x17) + 1;
              } while (iVar7 < unaff_r11);
            }
            puVar23 = *(undefined4 **)(*(int *)((int)puVar18 - 0x3c) + 0x54);
            puVar19 = *(undefined4 **)(*(int *)((int)puVar18 - 0x3c) + 0x50);
            uVar3 = *(undefined1 *)(*(int *)((int)puVar18 - 0x3c) + 0x58);
            uVar6 = *(undefined4 *)((int)puVar18 - 0x3c);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            unaff_r6 = (undefined4 *)ConvertToUIIndex(uVar6,uVar3);
            if (puVar19 != (undefined4 *)0x0) {
              puVar14 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar18 - 0x44,0x1f,puVar19);
              uVar6 = *(undefined4 *)((int)puVar18 - 0x44);
              pcVar15 = (code *)**(undefined4 **)(puVar18 + -8);
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              iVar7 = (*pcVar15)(uVar6,unaff_r6);
              if (iVar7 == 0) goto LAB_001fa320;
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              puVar19 = (undefined4 *)0x0;
              UIImage::get_Rect((int)puVar18 - 0xb4,iVar7,0);
              if (puVar23 != (undefined4 *)0x0) {
                uVar6 = *(undefined4 *)((int)puVar18 - 0xb4);
                uVar13 = *(undefined4 *)(puVar18 + -0x16);
                uVar16 = *(undefined4 *)((int)puVar18 - 0xac);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                *(undefined4 *)(puVar18 + -0x1a) = *(undefined4 *)(puVar18 + -0x15);
                *(undefined4 *)((int)puVar18 - 0xcc) = 0;
                UIImage::set_Rect(puVar23,uVar6,uVar13,uVar16);
                uVar13 = *(undefined4 *)(*(int *)((int)puVar18 - 0x3c) + 0x54);
                uVar6 = *(undefined4 *)((int)puVar18 - 0x3c);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar18 - 0x44,0xf,uVar6);
                uVar6 = *(undefined4 *)((int)puVar18 - 0x44);
                pcVar15 = (code *)**(undefined4 **)(puVar18 + -8);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                (*pcVar15)(uVar6,uVar13);
                __Unwind_SjLj_Unregister((int)puVar18 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(undefined4 **)(puVar18 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x001c50f0(puVar22);
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar25 = __Unwind_SjLj_Resume();
    unaff_r6 = (undefined4 *)((int)uVar25 << 4);
    iVar7 = (int)((ulonglong)uVar25 >> 0x20) << 6;
    *(undefined4 *)((int)puVar18 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar18 + -0x1b) = puVar1;
    *(int *)((int)puVar18 - 0xdcU) = (int)puVar1 >> 0xd;
    ResetUIStage();
    puVar17 = *(undefined4 **)((int)puVar18 - 0xdcU);
    pppiVar21 = *(int ****)(puVar18 + -0x1b);
    uVar6 = *(undefined4 *)((int)puVar18 - 0xd4);
    ppuVar24 = (undefined4 **)(puVar18 + -0x1a);
  } while( true );
}



// void NetStageChoiseUI__Create (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f51d0

void NetStageChoiseUI::Create(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined *puVar13;
  code *pcVar14;
  undefined4 *extraout_r3;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  undefined4 *unaff_r6;
  int iVar19;
  int **ppiVar20;
  undefined4 *puVar21;
  undefined4 unaff_r10;
  undefined4 *puVar22;
  int unaff_r11;
  undefined4 **ppuVar23;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar25;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  int *piStack_140;
  undefined4 *puStack_13c;
  int *piStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  int *piStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  puVar18 = (undefined4 *)0x141e4bc;
  if (cRam0141e4bc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b1);
    *(undefined4 *)PTR_DAT_0127ee6c = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar7;
    cRam0141e4bc = '\x01';
  }
  puVar21 = (undefined4 *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
    puVar18 = (undefined4 *)UserState::GetNetStage(iVar8,0);
    *(char *)(param_1 + 0x58) = (char)puVar18;
    unaff_r6 = (undefined4 *)PTR_DAT_0127cb44;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *unaff_r6;
    }
    if ((int)puVar18 < *(int *)(*(int *)(iVar8 + 0x50) + 100)) {
      if (((*(byte *)(*puVar21 + 0xad) & 1) != 0) && (*(int *)(*puVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if (((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) ||
         (piVar9 = (int *)UserState::GetStageState(iVar8,0), piVar9 == (int *)0x0))
      goto LAB_001f9690;
      if (*(char *)((int)piVar9 +
                   (uint)*(byte *)(param_1 + 0x58) * *(int *)(*piVar9 + 0x80) *
                   *(int *)(piVar9[2] + 8) + 0x10) == '\0') {
        *(undefined1 *)(param_1 + 0x58) = 0;
        if (((*(byte *)(*puVar21 + 0xad) & 1) != 0) && (*(int *)(*puVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_001f9690;
        UserState::SetNetStage(iVar8,*(undefined1 *)(param_1 + 0x58),0);
      }
    }
    if (((*(byte *)(*puVar21 + 0xad) & 1) != 0) && (*(int *)(*puVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
      uVar7 = GameMode::get_ModePlay(iVar8,0);
      *(undefined4 *)(param_1 + 0x5c) = uVar7;
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        puVar18 = *(undefined4 **)(iVar8 + 0x1c);
      }
      if (iVar8 != 0 && puVar18 != (undefined4 *)0x0) {
        if ((uint)puVar18[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = puVar18[7];
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
        unaff_r11 = 0;
        UIBlock::_ctor(iVar8,0);
        *(int *)(param_1 + 0x4c) = iVar8;
        uVar7 = UnityEngine.Screen::get_width(0,0);
        unaff_d8 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar7 = UnityEngine.Screen::get_height(0,0);
        uVar24 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_6c = 0;
        uStack_40 = 0;
        uStack_70 = (undefined4)uVar24;
        UnityEngine.Rect::_ctor(uStack_70,&uStack_40,0,0,(int)unaff_d8);
        unaff_r6 = (undefined4 *)0x0;
        if (iVar8 != 0) {
          uStack_70 = uStack_34;
          uStack_6c = 0;
          UIControl::set_Rect(iVar8,uStack_40,uStack_3c,uStack_38);
          uVar7 = *(undefined4 *)(param_1 + 0x4c);
          func_0x00e97d5c(&uStack_30,0xf,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar7);
          puVar21 = (undefined4 *)PTR_DAT_0127d3a0;
          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar8,0);
          *(int *)(param_1 + 0x3c) = iVar8;
          unaff_r6 = (undefined4 *)0x0;
          if (iVar8 != 0) {
            puVar18 = (undefined4 *)0x0;
            uStack_70 = 0;
            UIImage::AddObject(iVar8,unaff_r10,0,0x1b);
            iVar8 = *(int *)(param_1 + 0x3c);
            unaff_r6 = (undefined4 *)0x0;
            if (iVar8 != 0) {
              UIImage::GetObjectRect(&uStack_50,iVar8,0);
              uStack_70 = uStack_44;
              uStack_6c = 0;
              UIImage::set_Rect(iVar8,uStack_50,uStack_4c,uStack_48);
              puVar18 = (undefined4 *)PTR_DAT_0127ccd8;
              iVar19 = *(int *)(param_1 + 0x3c);
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *puVar18;
              }
              uStack_54 = 0;
              uStack_58 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_58,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc),0);
              unaff_r6 = (undefined4 *)0x0;
              if (iVar19 != 0) {
                UIImage::SetSize(iVar19,uStack_58,uStack_54,0);
                unaff_r6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                UIClickButton::_ctor(unaff_r6,0);
                *(undefined4 **)(param_1 + 0x44) = unaff_r6;
                puVar18 = (undefined4 *)PTR_DAT_0127ee6c;
                if (((*(byte *)(*(int *)PTR_DAT_0127ee6c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ee6c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (unaff_r6 != (undefined4 *)0x0) {
                  unaff_r11 = 0;
                  uStack_70 = **(undefined4 **)(*puVar18 + 0x50);
                  uStack_6c = 0;
                  UIButtonBase::AddObject(unaff_r6,0,unaff_r10,0);
                  if (*(int *)(param_1 + 0x44) != 0) {
                    uStack_70 = *(undefined4 *)(*(int *)(*puVar18 + 0x50) + 4);
                    uStack_6c = 0;
                    UIButtonBase::AddObject(*(int *)(param_1 + 0x44),1,unaff_r10,0);
                    iVar8 = *(int *)(param_1 + 0x44);
                    unaff_r6 = (undefined4 *)0x0;
                    if (iVar8 != 0) {
                      puVar18 = (undefined4 *)0x0;
                      UIButtonBase::GetObjectRect(&iStack_68,iVar8,0,0);
                      uStack_70 = uStack_5c;
                      uStack_6c = 0;
                      UIClickButton::set_Rect(iVar8,iStack_68,uStack_64,uStack_60);
                      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
                      UISliderStage::_ctor(iVar8,0);
                      *(int *)(param_1 + 0x48) = iVar8;
                      unaff_r6 = (undefined4 *)0x0;
                      if (iVar8 != 0) {
                        puVar18 = (undefined4 *)0x0;
                        UISliderStage::Create(iVar8,unaff_r10,0);
                        ResetUIStage(param_1);
                        uVar7 = *(undefined4 *)(param_1 + 0x3c);
                        func_0x00e97d5c(&uStack_30,0xf,param_1);
                        (*(code *)*puStack_2c)(uStack_30,uVar7);
                        uVar7 = *(undefined4 *)(param_1 + 0x44);
                        func_0x00e97d5c(&uStack_30,0xf,param_1);
                        (*(code *)*puStack_2c)(uStack_30,uVar7);
                        uVar7 = *(undefined4 *)(param_1 + 0x48);
                        func_0x00e97d5c(&uStack_30,0xf,param_1);
                        (*(code *)*puStack_2c)(uStack_30,uVar7);
                        iVar8 = func_0x00e919f4(*puVar21);
                        UIImage::_ctor(iVar8,0);
                        *(int *)(param_1 + 0x54) = iVar8;
                        unaff_r6 = (undefined4 *)0x0;
                        if (iVar8 != 0) {
                          uStack_70 = 0;
                          UIImage::AddObject(iVar8,unaff_r10,0,0x17);
                          ResetPageNav(param_1);
                          UIPanelX::SetUIHandler(param_1,param_1,0);
                          return;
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
    }
  }
LAB_001f9690:
  puVar10 = (undefined4 *)func_0x00e899f0();
  uStack_74 = 0x1f9695;
  ppiVar20 = &piStack_78;
  ppuVar23 = &puStack_158;
  puVar16 = (undefined4 *)0x141e4c0;
  puStack_13c = puVar10;
  puStack_90 = puVar21;
  uStack_8c = unaff_r10;
  iStack_88 = unaff_r11;
  iStack_84 = param_1;
  puStack_80 = puVar18;
  puStack_7c = unaff_r6;
  piStack_78 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e4c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e4c0 = '\x01';
  }
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  puVar22 = puVar10;
  if (puVar10[0x12] != 0) {
    UISliderStage::Clear(puVar10[0x12],0);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      puVar16 = *(undefined4 **)(iVar8 + 0x1c);
    }
    if (iVar8 != 0 && puVar16 != (undefined4 *)0x0) {
      if ((uint)puVar16[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar18 = (undefined4 *)puVar16[7];
      puVar10[0x18] = 0;
      puVar16 = (undefined4 *)PTR_DAT_0127cb44;
      if (puVar10[0x17] == 2) {
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *puVar16;
        }
        iStack_12c = *(int *)(*(int *)(iVar8 + 0x50) + 0x60);
        puVar10[0x18] = iStack_12c;
      }
      else {
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (puVar10[0x17] == 1) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *puVar16;
          }
          iStack_12c = *(int *)(*(int *)(iVar8 + 0x50) + 100);
          puVar10[0x18] = iStack_12c;
        }
        else {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *puVar16;
          }
          iStack_12c = *(int *)(*(int *)(iVar8 + 0x50) + 0x5c);
          puVar10[0x18] = iStack_12c;
          iStack_12c = iStack_12c + 2;
        }
      }
      puStack_10c = puVar18;
      if (0 < iStack_12c) {
        puStack_130 = (undefined4 *)PTR_DAT_0127efe0;
        puStack_134 = (undefined4 *)PTR_DAT_0127d890;
        puStack_114 = (undefined4 *)PTR_DAT_0127d3a0;
        piStack_128 = (int *)PTR_DAT_0127cb44;
        piStack_140 = (int *)PTR_DAT_0127cb14;
        piStack_138 = (int *)PTR_DAT_0127ccd8;
        puVar18 = (undefined4 *)0x0;
        do {
          unaff_r11 = func_0x00e919f4(*puStack_130);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,0);
          puVar16 = (undefined4 *)func_0x00e919f4(*puStack_134);
          UIClickButton::_ctor(puVar16,0);
          puVar22 = puVar10;
          if (unaff_r11 == 0) goto LAB_001f9dcc;
          *(undefined4 **)(unaff_r11 + 0x44) = puVar16;
          puVar22 = (undefined4 *)puVar10[0x17];
          puVar11 = (undefined4 *)___modsi3(puVar18,puVar10[0x18]);
          puVar6 = puStack_10c;
          puVar21 = puVar11;
          unaff_r6 = puVar10;
          if (puVar22 == (undefined4 *)0x1) {
            if (puVar16 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puStack_154 = (undefined4 *)0x0;
            puStack_158 = puVar11;
            puStack_118 = puVar18;
            UIButtonBase::AddObject(puVar16,0,puStack_10c,8);
            puVar16 = puVar6;
            puVar22 = (undefined4 *)0x0;
            if (*(int *)(unaff_r11 + 0x44) == 0) goto LAB_001f9dcc;
            puStack_154 = (undefined4 *)0x0;
            puStack_158 = puVar11;
            puStack_110 = puVar11;
            UIButtonBase::AddObject(*(int *)(unaff_r11 + 0x44),1,puVar6,8);
            puVar11 = puVar18;
          }
          else {
            if (puVar22 == (undefined4 *)0x2) {
              puStack_118 = puVar18;
              if (puVar16 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar22 = (undefined4 *)0x0;
              puStack_154 = (undefined4 *)0x0;
              puStack_158 = puVar11;
              UIButtonBase::AddObject(puVar16,0,puStack_10c,9);
              iVar8 = *(int *)(unaff_r11 + 0x44);
              puVar18 = puVar11;
              puVar21 = puVar6;
              if (iVar8 == 0) goto LAB_001f9dcc;
              uVar7 = 9;
            }
            else {
              puStack_118 = puVar18;
              if (puVar16 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar22 = (undefined4 *)0x0;
              puStack_154 = (undefined4 *)0x0;
              puStack_158 = puVar11;
              UIButtonBase::AddObject(puVar16,0,puStack_10c,10);
              iVar8 = *(int *)(unaff_r11 + 0x44);
              puVar18 = puVar11;
              puVar21 = puVar6;
              if (iVar8 == 0) goto LAB_001f9dcc;
              uVar7 = 10;
            }
            puStack_154 = (undefined4 *)0x0;
            puStack_158 = puVar11;
            puStack_110 = puVar11;
            UIButtonBase::AddObject(iVar8,1,puVar6,uVar7);
          }
          iVar8 = *(int *)(unaff_r11 + 0x44);
          puVar16 = (undefined4 *)0x0;
          puVar18 = puVar11;
          puVar21 = puVar6;
          puVar22 = (undefined4 *)0x0;
          if (iVar8 == 0) goto LAB_001f9dcc;
          UIButtonBase::GetObjectRect(&uStack_c8,iVar8,0,0);
          puStack_158 = puStack_bc;
          puStack_154 = (undefined4 *)0x0;
          UIClickButton::set_Rect(iVar8,uStack_c8,uStack_c4,uStack_c0);
          puVar16 = (undefined4 *)func_0x00e919f4(*puStack_114);
          UIImage::_ctor(puVar16,0);
          *(undefined4 **)(unaff_r11 + 0x3c) = puVar16;
          if (puVar10[0x17] == 1) {
            iVar8 = *piStack_128;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piStack_128;
            }
            if ((int)puStack_110 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
              if (((*(byte *)(*piStack_140 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_140 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              puVar22 = puVar10;
              if (((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) ||
                 (piVar9 = (int *)UserState::GetStageState(iVar8,0), piVar9 == (int *)0x0))
              goto LAB_001f9dcc;
              if (*(char *)((int)piVar9 +
                           (int)puStack_110 * *(int *)(*piVar9 + 0x80) * *(int *)(piVar9[2] + 8) +
                           0x10) == '\0') {
                if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001f9dcc;
                puStack_158 = (undefined4 *)0x0;
                UIImage::AddObject(*(int *)(unaff_r11 + 0x3c),puVar6,0,0x1c);
                puVar16 = *(undefined4 **)(unaff_r11 + 0x3c);
                puVar22 = (undefined4 *)0x0;
                if (puVar16 == (undefined4 *)0x0) goto LAB_001f9dcc;
                UIImage::GetObjectRect(&uStack_d8,puVar16,0);
                puStack_158 = puStack_cc;
                puStack_154 = (undefined4 *)0x0;
                UIImage::set_Rect(puVar16,uStack_d8,uStack_d4,uStack_d0);
                *(undefined1 *)(unaff_r11 + 0x40) = 1;
              }
            }
          }
          puVar22 = puVar10;
          if (puVar6 == (undefined4 *)0x0) goto LAB_001f9dcc;
          puStack_158 = (undefined4 *)0x1f;
          puStack_154 = (undefined4 *)0x0;
          puStack_10c = puVar6;
          UnitUI::GetModulePositionRect(&puStack_e8,puVar6,0,0);
          uVar7 = uStack_e4;
          puVar18 = puStack_e8;
          uStack_120 = uStack_e0;
          puStack_124 = puStack_dc;
          unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_114);
          UIImage::_ctor(unaff_r6,0);
          puVar21 = puStack_110;
          *(undefined4 **)(unaff_r11 + 0x48) = unaff_r6;
          if (puVar10[0x17] == 2) {
            iVar8 = *piStack_138;
            if ((*(byte *)(iVar8 + 0xad) & 1) == 0) {
              uStack_11c = uVar7;
            }
            else {
              uStack_11c = uVar7;
              if (*(int *)(iVar8 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar8 = *piStack_138;
              }
            }
            puVar21 = puStack_110;
            puVar22 = *(undefined4 **)(*(int *)(iVar8 + 0x50) + 0x3c);
            if (((*(byte *)(*piStack_128 + 0xad) & 1) != 0) && (*(int *)(*piStack_128 + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            puVar16 = (undefined4 *)0x0;
            if (puVar22 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puVar16 = (undefined4 *)(*(int *)(*(int *)(*piStack_128 + 0x50) + 100) + (int)puVar21);
            if ((undefined4 *)puVar22[3] <= puVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (unaff_r6 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puStack_158 = (undefined4 *)0x0;
            UIImage::AddObject(unaff_r6,puStack_10c,7,
                               ((undefined *)((int)puVar22 + (int)puVar16))[0x10]);
            puVar10 = puStack_13c;
LAB_001f9b9c:
            unaff_r6 = *(undefined4 **)(unaff_r11 + 0x48);
          }
          else {
            uStack_11c = uVar7;
            if (puVar10[0x17] == 1) {
              iVar8 = *piStack_138;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *piStack_138;
              }
              puVar16 = *(undefined4 **)(*(int *)(iVar8 + 0x50) + 0x3c);
              if (puVar16 != (undefined4 *)0x0) {
                if ((undefined4 *)puVar16[3] <= puVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r6 != (undefined4 *)0x0) {
                  puStack_158 = (undefined4 *)0x0;
                  UIImage::AddObject(unaff_r6,puStack_10c,7,
                                     ((undefined *)((int)puVar16 + (int)puVar21))[0x10]);
                  goto LAB_001f9b9c;
                }
              }
              goto LAB_001f9dcc;
            }
          }
          puVar16 = (undefined4 *)0x0;
          puVar22 = puVar10;
          if (unaff_r6 == (undefined4 *)0x0) goto LAB_001f9dcc;
          puStack_158 = puStack_124;
          puStack_154 = (undefined4 *)0x0;
          UIImage::set_Rect(unaff_r6,puVar18,uStack_11c,uStack_120);
          *(undefined1 *)(unaff_r11 + 0x4c) = 1;
          UIControl::set_Id(unaff_r11,puVar21,0);
          if (*(int *)(unaff_r11 + 0x44) == 0) goto LAB_001f9dcc;
          UIClickButton::get_Rect(&uStack_f8,*(int *)(unaff_r11 + 0x44),0);
          puStack_158 = puStack_ec;
          puStack_154 = (undefined4 *)0x0;
          UIControl::set_Rect(unaff_r11,uStack_f8,uStack_f4,uStack_f0);
          unaff_r6 = &uStack_98;
          uVar7 = *(undefined4 *)(unaff_r11 + 0x44);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_94)(uStack_98,uVar7);
          uVar7 = *(undefined4 *)(unaff_r11 + 0x3c);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_94)(uStack_98,uVar7);
          puVar16 = *(undefined4 **)(unaff_r11 + 0x48);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_94)(uStack_98,puVar16);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (*(code *)*puStack_94)(uStack_98);
          puVar18 = puStack_118;
          if (puVar10[0x12] == 0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (*(code *)*puStack_94)(uStack_98,unaff_r11);
          puVar18 = (undefined4 *)((int)puVar18 + 1);
        } while ((int)puVar18 < iStack_12c);
      }
      unaff_r6 = puVar10;
      puVar22 = puVar10;
      if (puStack_10c != (undefined4 *)0x0) {
        unaff_r11 = 0;
        puStack_158 = (undefined4 *)0x2;
        puStack_154 = (undefined4 *)0x0;
        UnitUI::GetModulePositionRect(auStack_108,puStack_10c,0,0);
        uStack_a8 = auStack_108._0_8_;
        uStack_a0 = auStack_108._8_8_;
        puVar16 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_a8,0);
        puVar13 = PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar13;
        }
        puVar18 = *(undefined4 **)(*(int *)(iVar8 + 0x50) + 8);
        puVar22 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
        puStack_154 = (undefined4 *)0x0;
        puStack_158 = puVar22;
        UnityEngine.Rect::_ctor(&uStack_b8,0,puVar16,puVar18);
        puVar21 = puVar10;
        if (puVar10[0x12] != 0) {
          unaff_r11 = 0;
          puVar16 = uStack_b0._4_4_;
          puStack_158 = uStack_b0._4_4_;
          puStack_154 = (undefined4 *)0x0;
          UISliderStage::SetClipRect
                    (puVar10[0x12],(undefined4 *)uStack_b8,uStack_b8._4_4_,(undefined4 *)uStack_b0);
          uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
          if (puVar10[0x12] != 0) {
            uVar24 = FloatVectorAdd(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,uRam001f9dd0),2);
            puVar16 = (undefined4 *)uStack_b0;
            puVar6 = uStack_b8._4_4_;
            uVar25 = FixedToFP(CONCAT44(iStack_12c,iStack_12c),0,0,0,0x20);
            puVar18 = uStack_b0._4_4_;
            puStack_158 = (undefined4 *)uStack_b8;
            puStack_154 = uStack_b8._4_4_;
            puStack_150 = (undefined4 *)uStack_b0;
            puStack_14c = uStack_b0._4_4_;
            uStack_148 = 0;
            uVar25 = FloatVectorMult(uVar25,uVar24,2,0x20);
            UISliderStage::SetScroller(puVar10[0x12],0,(int)uVar25,(int)uVar24);
            unaff_r6 = (undefined4 *)PTR_DAT_0127cb44;
            if (puVar10[0x17] == 1) {
              puVar11 = (undefined4 *)puVar10[0x12];
              unaff_r6 = puVar6;
              if (puVar11 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar13 = (undefined *)(uint)*(byte *)(puVar10 + 0x16);
            }
            else {
              puVar18 = (undefined4 *)(uint)*(byte *)(puVar10 + 0x16);
              puVar11 = (undefined4 *)puVar10[0x12];
              iVar8 = *(int *)PTR_DAT_0127cb44;
              puVar16 = puVar11;
              if (puVar10[0x17] == 2) {
                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (puVar11 == (undefined4 *)0x0) goto LAB_001f9dcc;
                iVar8 = -*(int *)(*(int *)(*unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *unaff_r6;
                }
                if (puVar11 == (undefined4 *)0x0) goto LAB_001f9dcc;
                iVar8 = -*(int *)(*(int *)(iVar8 + 0x50) + 100) -
                        *(int *)(*(int *)(iVar8 + 0x50) + 0x60);
              }
              puVar13 = (undefined *)((int)puVar18 + iVar8);
            }
            UISliderStage::SetSelection(puVar11,puVar13,0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar7 = 0x1f9dd1;
  uVar24 = func_0x00e899f0();
  iVar8 = (int)uVar24;
  *extraout_r3 = (int)((ulonglong)uVar24 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = puVar16;
  extraout_r3[3] = puVar18;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)ppuVar23 + -4) = uVar7;
    *(int ***)((int)ppuVar23 + -8) = ppiVar20;
    *(undefined4 **)((int)ppuVar23 + -0xc) = unaff_r6;
    *(undefined4 **)((int)ppuVar23 + -0x10) = puVar18;
    *(undefined4 **)((int)ppuVar23 + -0x14) = puVar16;
    puVar1 = (undefined8 *)((int)ppuVar23 + -8);
    *(int *)((int)ppuVar23 + -0x18) = unaff_r11;
    *(undefined4 **)((int)ppuVar23 + -0x1c) = puVar22;
    *(undefined4 **)((int)ppuVar23 + -0x20) = puVar21;
    puVar17 = (undefined8 *)((uint)((int)ppuVar23 + -0x60) & 0xfffffff0);
    *puVar17 = unaff_d8;
    puVar17[1] = unaff_d9;
    puVar17[2] = unaff_d10;
    puVar17[3] = unaff_d11;
    puVar17[4] = unaff_d12;
    puVar17[5] = unaff_d13;
    *(undefined4 *)(puVar17 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar17 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar17 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar17 + 0x3c) = unaff_s31;
    iVar19 = iRam001fa344;
    *(int *)((int)puVar17 - 0x3c) = iVar8;
    uVar5 = uRam001fa348;
    puVar18 = (undefined4 *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)(puVar17 + -3) = iVar19 + 0x1f9e10;
    *(undefined8 **)((int)puVar17 - 0x14) = puVar1;
    *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0x1a;
    *(uint *)(puVar17 + -2) = (uVar5 | 1) + 0x1f9e24;
    __Unwind_SjLj_Register((int)puVar17 - 0x34);
    if (puVar18 == (undefined4 *)0x0) {
      puVar18 = (undefined4 *)0xffffffff;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar7;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar7;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar7;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar7;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      uVar7 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar7;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar13 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar17 - 0x54) = 0;
    *(undefined4 *)(puVar17 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar17 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar17 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar17 - 100) = 0;
    *(undefined4 *)(puVar17 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar17 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar17 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 == 0) {
LAB_001fa320:
      *(undefined **)(puVar17 + -6) = puVar13;
      func_0x00e899f0();
    }
    else {
      puVar13 = *(undefined **)(iVar8 + 0x1c);
      if (puVar13 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar13 + 0xc) < 4) {
        puVar18 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar17 + -7) = *(undefined4 *)(puVar13 + 0x1c);
      iVar8 = *(int *)(*(int *)((int)puVar17 - 0x3c) + 0x50);
      if (iVar8 == 0) goto LAB_001fa316;
      uVar7 = *(undefined4 *)PTR_DAT_0127d2a4;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar17 - 0x74U),iVar8,uVar7);
      uVar7 = *(undefined4 *)(puVar17 + -0xe);
      uVar12 = *(undefined4 *)((int)puVar17 - 0x6c);
      uVar15 = *(undefined4 *)(puVar17 + -0xd);
      *(undefined4 *)((int)puVar17 - 0x54) = *(undefined4 *)((int)puVar17 - 0x74U);
      *(undefined4 *)(puVar17 + -10) = uVar7;
      *(undefined4 *)((int)puVar17 - 0x4c) = uVar12;
      *(undefined4 *)(puVar17 + -9) = uVar15;
      *(undefined **)(puVar17 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar17 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        uVar7 = **(undefined4 **)(puVar17 + -0x17);
        *(undefined4 *)(puVar17 + -6) = 2;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar17 - 0x54,uVar7);
        puVar13 = PTR_DAT_0127d1d0;
        if (iVar8 != 1) break;
        uVar7 = **(undefined4 **)((int)puVar17 - 0xbc);
        *(undefined4 *)(puVar17 + -6) = 3;
        uVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar17 - 0x54,uVar7);
        uVar12 = *(undefined4 *)((int)puVar17 - 0x3c);
        *(undefined4 *)(puVar17 + -6) = 1;
        UIPanelX::Remove(uVar12,uVar7,0);
      }
      puVar21 = (undefined4 *)0x0;
      puVar18 = (undefined4 *)0x1;
      auVar4 = *(undefined1 (*) [16])((int)puVar17 - 0x54);
      unaff_r6 = (undefined4 *)0xffffffff;
      *(longlong *)((int)puVar17 - 0x84) = auVar4._0_8_;
      *(longlong *)((int)puVar17 - 0x7c) = auVar4._8_8_;
      uVar7 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      iVar8 = func_0x00e91990(uVar7);
      if (iVar8 != 0) {
        uVar7 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar17 - 0x44,0,uVar7);
        uVar7 = *(undefined4 *)((int)puVar17 - 0x44);
        pcVar14 = (code *)**(undefined4 **)(puVar17 + -8);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        (*pcVar14)(uVar7);
        puVar13 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar17 - 0x3c) + 0x50) != 0) {
          puVar18 = (undefined4 *)0xffffffff;
          uVar12 = *(undefined4 *)((int)puVar17 - 0x3c);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar17 - 0x44,0x17);
          uVar7 = *(undefined4 *)((int)puVar17 - 0x44);
          pcVar14 = (code *)**(undefined4 **)(puVar17 + -8);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          (*pcVar14)(uVar7);
          uVar7 = *(undefined4 *)(*(int *)((int)puVar17 - 0x3c) + 0x54);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          UIPanelX::Remove(uVar12,uVar7,0);
          puVar13 = PTR_DAT_0127cb44;
          iVar8 = *(int *)(*(int *)((int)puVar17 - 0x3c) + 0x5c);
          if (iVar8 == 2) {
            iVar8 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar8 = *(int *)puVar13;
            }
            piVar9 = (int *)(*(int *)(iVar8 + 0x50) + 0x60);
          }
          else {
            iVar19 = *(int *)PTR_DAT_0127cb44;
            if (iVar8 == 1) {
              if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar19 = *(int *)puVar13;
              }
              piVar9 = (int *)(*(int *)(iVar19 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar19 = *(int *)puVar13;
              }
              piVar9 = (int *)(*(int *)(iVar19 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar9;
          if (*(int *)(puVar17 + -7) != 0) {
            uVar7 = *(undefined4 *)(puVar17 + -7);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            *(undefined4 *)(puVar17 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar17 - 0xcc) = 0;
            UnitUI::GetModulePositionRect((undefined1 (*) [16])((int)puVar17 - 0x94U),uVar7,0,0);
            puVar2 = (undefined8 *)((int)puVar17 - 100);
            auVar4 = *(undefined1 (*) [16])((int)puVar17 - 0x94U);
            *puVar2 = auVar4._0_8_;
            *(longlong *)((int)puVar17 - 0x5c) = auVar4._8_8_;
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            puVar13 = (undefined *)UnityEngine.Rect::get_x(puVar2,0);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            uVar7 = UnityEngine.Rect::get_width(puVar2,0);
            if (0 < unaff_r11) {
              iVar8 = unaff_r11 * 0x20 + -0x20;
              puVar21 = (undefined4 *)((int)puVar17 - 100);
              uVar24 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
              uVar25 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar24 = FloatVectorAdd(CONCAT44(puVar13,puVar13),uVar24,2);
              *(undefined **)((int)puVar17 - 0xbc) = PTR_DAT_0127d3a0;
              uVar25 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
              iVar8 = 0;
              unaff_d8 = FloatVectorSub(uVar24,uVar25,2,0x20);
              do {
                unaff_r6 = (undefined4 *)0xffffffff;
                *(int *)(puVar17 + -0x17) = iVar8;
                uVar7 = **(undefined4 **)((int)puVar17 - 0xbc);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                puVar18 = (undefined4 *)func_0x00e919f4(uVar7);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                UIImage::_ctor(puVar18,0);
                if (puVar18 == (undefined4 *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                *(undefined4 *)(puVar17 + -0x1a) = 0;
                UIImage::AddObject(puVar18,*(undefined4 *)(puVar17 + -7),0,0x14);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                uVar7 = UnityEngine.Rect::get_width(puVar21,0);
                uVar24 = FloatVectorMult(CONCAT44(uVar7,uVar7),0xbf000000bf000000,2,0x20);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar24,2);
                uVar7 = UnityEngine.Rect::get_y(puVar21,0);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                puVar13 = (undefined *)UnityEngine.Rect::get_width(puVar21,0);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                uVar12 = UnityEngine.Rect::get_height(puVar21,0);
                *(undefined4 *)((int)puVar17 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar17 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar17 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar17 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                puVar22 = (undefined4 *)0x0;
                *(undefined4 *)(puVar17 + -0x1a) = uVar12;
                *(undefined4 *)((int)puVar17 - 0xcc) = 0;
                unaff_r6 = (undefined4 *)0xffffffff;
                UnityEngine.Rect::_ctor
                          ((undefined4 *)((int)puVar17 - 0xa4U),(int)unaff_d9,uVar7,puVar13);
                uVar7 = *(undefined4 *)((int)puVar17 - 0xa4);
                uVar12 = *(undefined4 *)(puVar17 + -0x14);
                uVar15 = *(undefined4 *)((int)puVar17 - 0x9c);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                *(undefined4 *)(puVar17 + -0x1a) = *(undefined4 *)(puVar17 + -0x13);
                *(undefined4 *)((int)puVar17 - 0xcc) = 0;
                UIImage::set_Rect(puVar18,uVar7,uVar12,uVar15);
                if (*(int *)(*(int *)((int)puVar17 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar13 = (undefined *)((int)puVar17 - 0x44);
                puVar22 = *(undefined4 **)((int)puVar17 - 0x3c);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar13,0x16);
                uVar7 = *(undefined4 *)((int)puVar17 - 0x44);
                pcVar14 = (code *)**(undefined4 **)(puVar17 + -8);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                (*pcVar14)(uVar7,puVar18);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar13,0xf,puVar22);
                uVar7 = *(undefined4 *)((int)puVar17 - 0x44);
                pcVar14 = (code *)**(undefined4 **)(puVar17 + -8);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                (*pcVar14)(uVar7,puVar18);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar8 = *(int *)(puVar17 + -0x17) + 1;
              } while (iVar8 < unaff_r11);
            }
            puVar22 = *(undefined4 **)(*(int *)((int)puVar17 - 0x3c) + 0x54);
            puVar18 = *(undefined4 **)(*(int *)((int)puVar17 - 0x3c) + 0x50);
            uVar3 = *(undefined1 *)(*(int *)((int)puVar17 - 0x3c) + 0x58);
            uVar7 = *(undefined4 *)((int)puVar17 - 0x3c);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            unaff_r6 = (undefined4 *)ConvertToUIIndex(uVar7,uVar3);
            if (puVar18 != (undefined4 *)0x0) {
              puVar13 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar17 - 0x44,0x1f,puVar18);
              uVar7 = *(undefined4 *)((int)puVar17 - 0x44);
              pcVar14 = (code *)**(undefined4 **)(puVar17 + -8);
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              iVar8 = (*pcVar14)(uVar7,unaff_r6);
              if (iVar8 == 0) goto LAB_001fa320;
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              puVar18 = (undefined4 *)0x0;
              UIImage::get_Rect((int)puVar17 - 0xb4,iVar8,0);
              if (puVar22 != (undefined4 *)0x0) {
                uVar7 = *(undefined4 *)((int)puVar17 - 0xb4);
                uVar12 = *(undefined4 *)(puVar17 + -0x16);
                uVar15 = *(undefined4 *)((int)puVar17 - 0xac);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                *(undefined4 *)(puVar17 + -0x1a) = *(undefined4 *)(puVar17 + -0x15);
                *(undefined4 *)((int)puVar17 - 0xcc) = 0;
                UIImage::set_Rect(puVar22,uVar7,uVar12,uVar15);
                uVar12 = *(undefined4 *)(*(int *)((int)puVar17 - 0x3c) + 0x54);
                uVar7 = *(undefined4 *)((int)puVar17 - 0x3c);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar17 - 0x44,0xf,uVar7);
                uVar7 = *(undefined4 *)((int)puVar17 - 0x44);
                pcVar14 = (code *)**(undefined4 **)(puVar17 + -8);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                (*pcVar14)(uVar7,uVar12);
                __Unwind_SjLj_Unregister((int)puVar17 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(undefined4 **)(puVar17 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x001c50f0(puVar21);
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar24 = __Unwind_SjLj_Resume();
    unaff_r6 = (undefined4 *)((int)uVar24 << 4);
    iVar8 = (int)((ulonglong)uVar24 >> 0x20) << 6;
    *(undefined4 *)((int)puVar17 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar17 + -0x1b) = puVar1;
    *(int *)((int)puVar17 - 0xdcU) = (int)puVar1 >> 0xd;
    ResetUIStage();
    puVar16 = *(undefined4 **)((int)puVar17 - 0xdcU);
    ppiVar20 = *(int ***)(puVar17 + -0x1b);
    uVar7 = *(undefined4 *)((int)puVar17 - 0xd4);
    ppuVar23 = (undefined4 **)(puVar17 + -0x1a);
  } while( true );
}



// void NetStageChoiseUI__ResetUIStage (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5694

void NetStageChoiseUI::ResetUIStage(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *puVar12;
  code *pcVar13;
  undefined4 *extraout_r3;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined4 *unaff_r5;
  undefined4 *puVar17;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *puVar18;
  int unaff_r11;
  undefined4 **ppuVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar21;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  int *piStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  int *piStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar10 = (int)register0x00000054 + -8;
  ppuVar19 = &puStack_e8;
  puVar15 = (undefined4 *)0x141e4c0;
  puStack_cc = param_1;
  if (cRam0141e4c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e4c0 = '\x01';
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  puVar18 = param_1;
  if (param_1[0x12] != 0) {
    UISliderStage::Clear(param_1[0x12],0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      puVar15 = *(undefined4 **)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && puVar15 != (undefined4 *)0x0) {
      if ((uint)puVar15[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar17 = (undefined4 *)puVar15[7];
      param_1[0x18] = 0;
      puVar15 = (undefined4 *)PTR_DAT_0127cb44;
      if (param_1[0x17] == 2) {
        iVar7 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *puVar15;
        }
        iStack_bc = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
        param_1[0x18] = iStack_bc;
      }
      else {
        iVar7 = *(int *)PTR_DAT_0127cb44;
        if (param_1[0x17] == 1) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *puVar15;
          }
          iStack_bc = *(int *)(*(int *)(iVar7 + 0x50) + 100);
          param_1[0x18] = iStack_bc;
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *puVar15;
          }
          iStack_bc = *(int *)(*(int *)(iVar7 + 0x50) + 0x5c);
          param_1[0x18] = iStack_bc;
          iStack_bc = iStack_bc + 2;
        }
      }
      puStack_9c = puVar17;
      if (0 < iStack_bc) {
        puStack_c0 = (undefined4 *)PTR_DAT_0127efe0;
        puStack_c4 = (undefined4 *)PTR_DAT_0127d890;
        puStack_a4 = (undefined4 *)PTR_DAT_0127d3a0;
        piStack_b8 = (int *)PTR_DAT_0127cb44;
        piStack_d0 = (int *)PTR_DAT_0127cb14;
        piStack_c8 = (int *)PTR_DAT_0127ccd8;
        unaff_r5 = (undefined4 *)0x0;
        do {
          unaff_r11 = func_0x00e919f4(*puStack_c0);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,0);
          puVar15 = (undefined4 *)func_0x00e919f4(*puStack_c4);
          UIClickButton::_ctor(puVar15,0);
          puVar18 = param_1;
          if (unaff_r11 == 0) goto LAB_001f9dcc;
          *(undefined4 **)(unaff_r11 + 0x44) = puVar15;
          puVar18 = (undefined4 *)param_1[0x17];
          puVar8 = (undefined4 *)___modsi3(unaff_r5,param_1[0x18]);
          puVar17 = puStack_9c;
          unaff_r6 = param_1;
          unaff_r8 = puVar8;
          if (puVar18 == (undefined4 *)0x1) {
            if (puVar15 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puStack_e4 = (undefined4 *)0x0;
            puStack_e8 = puVar8;
            puStack_a8 = unaff_r5;
            UIButtonBase::AddObject(puVar15,0,puStack_9c,8);
            puVar15 = puVar17;
            puVar18 = (undefined4 *)0x0;
            if (*(int *)(unaff_r11 + 0x44) == 0) goto LAB_001f9dcc;
            puStack_e4 = (undefined4 *)0x0;
            puStack_e8 = puVar8;
            puStack_a0 = puVar8;
            UIButtonBase::AddObject(*(int *)(unaff_r11 + 0x44),1,puVar17,8);
            puVar8 = unaff_r5;
          }
          else {
            if (puVar18 == (undefined4 *)0x2) {
              puStack_a8 = unaff_r5;
              if (puVar15 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar18 = (undefined4 *)0x0;
              puStack_e4 = (undefined4 *)0x0;
              puStack_e8 = puVar8;
              UIButtonBase::AddObject(puVar15,0,puStack_9c,9);
              iVar7 = *(int *)(unaff_r11 + 0x44);
              unaff_r5 = puVar8;
              unaff_r8 = puVar17;
              if (iVar7 == 0) goto LAB_001f9dcc;
              uVar6 = 9;
            }
            else {
              puStack_a8 = unaff_r5;
              if (puVar15 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar18 = (undefined4 *)0x0;
              puStack_e4 = (undefined4 *)0x0;
              puStack_e8 = puVar8;
              UIButtonBase::AddObject(puVar15,0,puStack_9c,10);
              iVar7 = *(int *)(unaff_r11 + 0x44);
              unaff_r5 = puVar8;
              unaff_r8 = puVar17;
              if (iVar7 == 0) goto LAB_001f9dcc;
              uVar6 = 10;
            }
            puStack_e4 = (undefined4 *)0x0;
            puStack_e8 = puVar8;
            puStack_a0 = puVar8;
            UIButtonBase::AddObject(iVar7,1,puVar17,uVar6);
          }
          iVar7 = *(int *)(unaff_r11 + 0x44);
          puVar15 = (undefined4 *)0x0;
          unaff_r5 = puVar8;
          unaff_r8 = puVar17;
          puVar18 = (undefined4 *)0x0;
          if (iVar7 == 0) goto LAB_001f9dcc;
          UIButtonBase::GetObjectRect(&uStack_58,iVar7,0,0);
          puStack_e8 = puStack_4c;
          puStack_e4 = (undefined4 *)0x0;
          UIClickButton::set_Rect(iVar7,uStack_58,uStack_54,uStack_50);
          puVar15 = (undefined4 *)func_0x00e919f4(*puStack_a4);
          UIImage::_ctor(puVar15,0);
          *(undefined4 **)(unaff_r11 + 0x3c) = puVar15;
          if (param_1[0x17] == 1) {
            iVar7 = *piStack_b8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *piStack_b8;
            }
            if ((int)puStack_a0 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
              if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_d0 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              puVar18 = param_1;
              if (((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) ||
                 (piVar9 = (int *)UserState::GetStageState(iVar7,0), piVar9 == (int *)0x0))
              goto LAB_001f9dcc;
              if (*(char *)((int)piVar9 +
                           (int)puStack_a0 * *(int *)(*piVar9 + 0x80) * *(int *)(piVar9[2] + 8) +
                           0x10) == '\0') {
                if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001f9dcc;
                puStack_e8 = (undefined4 *)0x0;
                UIImage::AddObject(*(int *)(unaff_r11 + 0x3c),puVar17,0,0x1c);
                puVar15 = *(undefined4 **)(unaff_r11 + 0x3c);
                puVar18 = (undefined4 *)0x0;
                if (puVar15 == (undefined4 *)0x0) goto LAB_001f9dcc;
                UIImage::GetObjectRect(&uStack_68,puVar15,0);
                puStack_e8 = puStack_5c;
                puStack_e4 = (undefined4 *)0x0;
                UIImage::set_Rect(puVar15,uStack_68,uStack_64,uStack_60);
                *(undefined1 *)(unaff_r11 + 0x40) = 1;
              }
            }
          }
          puVar18 = param_1;
          if (puVar17 == (undefined4 *)0x0) goto LAB_001f9dcc;
          puStack_e8 = (undefined4 *)0x1f;
          puStack_e4 = (undefined4 *)0x0;
          puStack_9c = puVar17;
          UnitUI::GetModulePositionRect(&puStack_78,puVar17,0,0);
          uVar6 = uStack_74;
          unaff_r5 = puStack_78;
          uStack_b0 = uStack_70;
          puStack_b4 = puStack_6c;
          unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_a4);
          UIImage::_ctor(unaff_r6,0);
          unaff_r8 = puStack_a0;
          *(undefined4 **)(unaff_r11 + 0x48) = unaff_r6;
          if (param_1[0x17] == 2) {
            iVar7 = *piStack_c8;
            if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
              uStack_ac = uVar6;
            }
            else {
              uStack_ac = uVar6;
              if (*(int *)(iVar7 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar7 = *piStack_c8;
              }
            }
            unaff_r8 = puStack_a0;
            puVar18 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x3c);
            if (((*(byte *)(*piStack_b8 + 0xad) & 1) != 0) && (*(int *)(*piStack_b8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar15 = (undefined4 *)0x0;
            if (puVar18 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puVar15 = (undefined4 *)(*(int *)(*(int *)(*piStack_b8 + 0x50) + 100) + (int)unaff_r8);
            if ((undefined4 *)puVar18[3] <= puVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (unaff_r6 == (undefined4 *)0x0) goto LAB_001f9dcc;
            puStack_e8 = (undefined4 *)0x0;
            UIImage::AddObject(unaff_r6,puStack_9c,7,
                               ((undefined *)((int)puVar18 + (int)puVar15))[0x10]);
            param_1 = puStack_cc;
LAB_001f9b9c:
            unaff_r6 = *(undefined4 **)(unaff_r11 + 0x48);
          }
          else {
            uStack_ac = uVar6;
            if (param_1[0x17] == 1) {
              iVar7 = *piStack_c8;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *piStack_c8;
              }
              puVar15 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x3c);
              if (puVar15 != (undefined4 *)0x0) {
                if ((undefined4 *)puVar15[3] <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r6 != (undefined4 *)0x0) {
                  puStack_e8 = (undefined4 *)0x0;
                  UIImage::AddObject(unaff_r6,puStack_9c,7,
                                     ((undefined *)((int)puVar15 + (int)unaff_r8))[0x10]);
                  goto LAB_001f9b9c;
                }
              }
              goto LAB_001f9dcc;
            }
          }
          puVar15 = (undefined4 *)0x0;
          puVar18 = param_1;
          if (unaff_r6 == (undefined4 *)0x0) goto LAB_001f9dcc;
          puStack_e8 = puStack_b4;
          puStack_e4 = (undefined4 *)0x0;
          UIImage::set_Rect(unaff_r6,unaff_r5,uStack_ac,uStack_b0);
          *(undefined1 *)(unaff_r11 + 0x4c) = 1;
          UIControl::set_Id(unaff_r11,unaff_r8,0);
          if (*(int *)(unaff_r11 + 0x44) == 0) goto LAB_001f9dcc;
          UIClickButton::get_Rect(&uStack_88,*(int *)(unaff_r11 + 0x44),0);
          puStack_e8 = puStack_7c;
          puStack_e4 = (undefined4 *)0x0;
          UIControl::set_Rect(unaff_r11,uStack_88,uStack_84,uStack_80);
          unaff_r6 = &uStack_28;
          uVar6 = *(undefined4 *)(unaff_r11 + 0x44);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*uStack_24)(uStack_28,uVar6);
          uVar6 = *(undefined4 *)(unaff_r11 + 0x3c);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*uStack_24)(uStack_28,uVar6);
          puVar15 = *(undefined4 **)(unaff_r11 + 0x48);
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*uStack_24)(uStack_28,puVar15);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (*(code *)*uStack_24)(uStack_28);
          puVar17 = puStack_a8;
          unaff_r5 = puStack_a8;
          if (param_1[0x12] == 0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (*(code *)*uStack_24)(uStack_28,unaff_r11);
          puVar17 = (undefined4 *)((int)puVar17 + 1);
          unaff_r5 = puVar17;
        } while ((int)puVar17 < iStack_bc);
      }
      unaff_r5 = puVar17;
      unaff_r6 = param_1;
      puVar18 = param_1;
      if (puStack_9c != (undefined4 *)0x0) {
        unaff_r11 = 0;
        puStack_e8 = (undefined4 *)0x2;
        puStack_e4 = (undefined4 *)0x0;
        UnitUI::GetModulePositionRect(auStack_98,puStack_9c,0,0);
        uStack_38 = auStack_98._0_8_;
        uStack_30 = auStack_98._8_8_;
        puVar15 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_38,0);
        puVar12 = PTR_DAT_0127ccd8;
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar12;
        }
        unaff_r5 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 8);
        puVar18 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_38,0);
        puStack_e4 = (undefined4 *)0x0;
        puStack_e8 = puVar18;
        UnityEngine.Rect::_ctor(&uStack_48,0,puVar15,unaff_r5);
        unaff_r8 = param_1;
        if (param_1[0x12] != 0) {
          unaff_r11 = 0;
          puVar15 = uStack_40._4_4_;
          puStack_e8 = uStack_40._4_4_;
          puStack_e4 = (undefined4 *)0x0;
          UISliderStage::SetClipRect
                    (param_1[0x12],(undefined4 *)uStack_48,uStack_48._4_4_,(undefined4 *)uStack_40);
          uVar6 = UnityEngine.Rect::get_width(&uStack_38,0);
          if (param_1[0x12] != 0) {
            uVar20 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s1,uRam001f9dd0),2);
            puVar15 = (undefined4 *)uStack_40;
            puVar17 = uStack_48._4_4_;
            uVar21 = FixedToFP(CONCAT44(iStack_bc,iStack_bc),0,0,0,0x20);
            unaff_r5 = uStack_40._4_4_;
            puStack_e8 = (undefined4 *)uStack_48;
            puStack_e4 = uStack_48._4_4_;
            puStack_e0 = (undefined4 *)uStack_40;
            puStack_dc = uStack_40._4_4_;
            uStack_d8 = 0;
            uVar21 = FloatVectorMult(uVar21,uVar20,2,0x20);
            UISliderStage::SetScroller(param_1[0x12],0,(int)uVar21,(int)uVar20);
            unaff_r6 = (undefined4 *)PTR_DAT_0127cb44;
            if (param_1[0x17] == 1) {
              puVar8 = (undefined4 *)param_1[0x12];
              unaff_r6 = puVar17;
              if (puVar8 == (undefined4 *)0x0) goto LAB_001f9dcc;
              puVar12 = (undefined *)(uint)*(byte *)(param_1 + 0x16);
            }
            else {
              unaff_r5 = (undefined4 *)(uint)*(byte *)(param_1 + 0x16);
              puVar8 = (undefined4 *)param_1[0x12];
              iVar7 = *(int *)PTR_DAT_0127cb44;
              puVar15 = puVar8;
              if (param_1[0x17] == 2) {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (puVar8 == (undefined4 *)0x0) goto LAB_001f9dcc;
                iVar10 = -*(int *)(*(int *)(*unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *unaff_r6;
                }
                if (puVar8 == (undefined4 *)0x0) goto LAB_001f9dcc;
                iVar10 = -*(int *)(*(int *)(iVar7 + 0x50) + 100) -
                         *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
              }
              puVar12 = (undefined *)((int)unaff_r5 + iVar10);
            }
            UISliderStage::SetSelection(puVar8,puVar12,0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar6 = 0x1f9dd1;
  uVar20 = func_0x00e899f0();
  iVar7 = (int)uVar20;
  *extraout_r3 = (int)((ulonglong)uVar20 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = puVar15;
  extraout_r3[3] = unaff_r5;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)ppuVar19 + -4) = uVar6;
    *(int *)((int)ppuVar19 + -8) = iVar10;
    *(undefined4 **)((int)ppuVar19 + -0xc) = unaff_r6;
    *(undefined4 **)((int)ppuVar19 + -0x10) = unaff_r5;
    *(undefined4 **)((int)ppuVar19 + -0x14) = puVar15;
    puVar1 = (undefined8 *)((int)ppuVar19 + -8);
    *(int *)((int)ppuVar19 + -0x18) = unaff_r11;
    *(undefined4 **)((int)ppuVar19 + -0x1c) = puVar18;
    *(undefined4 **)((int)ppuVar19 + -0x20) = unaff_r8;
    puVar16 = (undefined8 *)((uint)((int)ppuVar19 + -0x60) & 0xfffffff0);
    *puVar16 = unaff_d8;
    puVar16[1] = unaff_d9;
    puVar16[2] = unaff_d10;
    puVar16[3] = unaff_d11;
    puVar16[4] = unaff_d12;
    puVar16[5] = unaff_d13;
    *(undefined4 *)(puVar16 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar16 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar16 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar16 + 0x3c) = unaff_s31;
    iVar10 = iRam001fa344;
    *(int *)((int)puVar16 - 0x3c) = iVar7;
    uVar5 = uRam001fa348;
    unaff_r5 = (undefined4 *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar16 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)(puVar16 + -3) = iVar10 + 0x1f9e10;
    *(undefined8 **)((int)puVar16 - 0x14) = puVar1;
    *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0x1a;
    *(uint *)(puVar16 + -2) = (uVar5 | 1) + 0x1f9e24;
    __Unwind_SjLj_Register((int)puVar16 - 0x34);
    if (unaff_r5 == (undefined4 *)0x0) {
      unaff_r5 = (undefined4 *)0xffffffff;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar6;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar12 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar16 - 0x54) = 0;
    *(undefined4 *)(puVar16 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar16 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar16 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar16 - 100) = 0;
    *(undefined4 *)(puVar16 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar16 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar16 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 == 0) {
LAB_001fa320:
      *(undefined **)(puVar16 + -6) = puVar12;
      func_0x00e899f0();
    }
    else {
      puVar12 = *(undefined **)(iVar10 + 0x1c);
      if (puVar12 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar12 + 0xc) < 4) {
        unaff_r5 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar16 + -7) = *(undefined4 *)(puVar12 + 0x1c);
      iVar10 = *(int *)(*(int *)((int)puVar16 - 0x3c) + 0x50);
      if (iVar10 == 0) goto LAB_001fa316;
      uVar6 = *(undefined4 *)PTR_DAT_0127d2a4;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar16 - 0x74U),iVar10,uVar6);
      uVar6 = *(undefined4 *)(puVar16 + -0xe);
      uVar11 = *(undefined4 *)((int)puVar16 - 0x6c);
      uVar14 = *(undefined4 *)(puVar16 + -0xd);
      *(undefined4 *)((int)puVar16 - 0x54) = *(undefined4 *)((int)puVar16 - 0x74U);
      *(undefined4 *)(puVar16 + -10) = uVar6;
      *(undefined4 *)((int)puVar16 - 0x4c) = uVar11;
      *(undefined4 *)(puVar16 + -9) = uVar14;
      *(undefined **)(puVar16 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar16 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        uVar6 = **(undefined4 **)(puVar16 + -0x17);
        *(undefined4 *)(puVar16 + -6) = 2;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar16 - 0x54,uVar6);
        puVar12 = PTR_DAT_0127d1d0;
        if (iVar10 != 1) break;
        uVar6 = **(undefined4 **)((int)puVar16 - 0xbc);
        *(undefined4 *)(puVar16 + -6) = 3;
        uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar16 - 0x54,uVar6);
        uVar11 = *(undefined4 *)((int)puVar16 - 0x3c);
        *(undefined4 *)(puVar16 + -6) = 1;
        UIPanelX::Remove(uVar11,uVar6,0);
      }
      unaff_r8 = (undefined4 *)0x0;
      unaff_r5 = (undefined4 *)0x1;
      auVar4 = *(undefined1 (*) [16])((int)puVar16 - 0x54);
      unaff_r6 = (undefined4 *)0xffffffff;
      *(longlong *)((int)puVar16 - 0x84) = auVar4._0_8_;
      *(longlong *)((int)puVar16 - 0x7c) = auVar4._8_8_;
      uVar6 = *(undefined4 *)puVar12;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar6);
      if (iVar10 != 0) {
        uVar6 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar16 - 0x44,0,uVar6);
        uVar6 = *(undefined4 *)((int)puVar16 - 0x44);
        pcVar13 = (code *)**(undefined4 **)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        (*pcVar13)(uVar6);
        puVar12 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar16 - 0x3c) + 0x50) != 0) {
          unaff_r5 = (undefined4 *)0xffffffff;
          uVar11 = *(undefined4 *)((int)puVar16 - 0x3c);
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar16 - 0x44,0x17);
          uVar6 = *(undefined4 *)((int)puVar16 - 0x44);
          pcVar13 = (code *)**(undefined4 **)(puVar16 + -8);
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          (*pcVar13)(uVar6);
          uVar6 = *(undefined4 *)(*(int *)((int)puVar16 - 0x3c) + 0x54);
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          UIPanelX::Remove(uVar11,uVar6,0);
          puVar12 = PTR_DAT_0127cb44;
          iVar10 = *(int *)(*(int *)((int)puVar16 - 0x3c) + 0x5c);
          if (iVar10 == 2) {
            iVar10 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar10 = *(int *)puVar12;
            }
            piVar9 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
          }
          else {
            iVar7 = *(int *)PTR_DAT_0127cb44;
            if (iVar10 == 1) {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar7 = *(int *)puVar12;
              }
              piVar9 = (int *)(*(int *)(iVar7 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar7 = *(int *)puVar12;
              }
              piVar9 = (int *)(*(int *)(iVar7 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar9;
          if (*(int *)(puVar16 + -7) != 0) {
            uVar6 = *(undefined4 *)(puVar16 + -7);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            *(undefined4 *)(puVar16 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar16 - 0xcc) = 0;
            UnitUI::GetModulePositionRect((undefined1 (*) [16])((int)puVar16 - 0x94U),uVar6,0,0);
            puVar2 = (undefined8 *)((int)puVar16 - 100);
            auVar4 = *(undefined1 (*) [16])((int)puVar16 - 0x94U);
            *puVar2 = auVar4._0_8_;
            *(longlong *)((int)puVar16 - 0x5c) = auVar4._8_8_;
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            puVar12 = (undefined *)UnityEngine.Rect::get_x(puVar2,0);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            uVar6 = UnityEngine.Rect::get_width(puVar2,0);
            if (0 < unaff_r11) {
              iVar10 = unaff_r11 * 0x20 + -0x20;
              unaff_r8 = (undefined4 *)((int)puVar16 - 100);
              uVar20 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
              uVar21 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar20 = FloatVectorAdd(CONCAT44(puVar12,puVar12),uVar20,2);
              *(undefined **)((int)puVar16 - 0xbc) = PTR_DAT_0127d3a0;
              uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
              iVar10 = 0;
              unaff_d8 = FloatVectorSub(uVar20,uVar21,2,0x20);
              do {
                unaff_r6 = (undefined4 *)0xffffffff;
                *(int *)(puVar16 + -0x17) = iVar10;
                uVar6 = **(undefined4 **)((int)puVar16 - 0xbc);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                unaff_r5 = (undefined4 *)func_0x00e919f4(uVar6);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                UIImage::_ctor(unaff_r5,0);
                if (unaff_r5 == (undefined4 *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                *(undefined4 *)(puVar16 + -0x1a) = 0;
                UIImage::AddObject(unaff_r5,*(undefined4 *)(puVar16 + -7),0,0x14);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar6 = UnityEngine.Rect::get_width(unaff_r8,0);
                uVar20 = FloatVectorMult(CONCAT44(uVar6,uVar6),0xbf000000bf000000,2,0x20);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar20,2);
                uVar6 = UnityEngine.Rect::get_y(unaff_r8,0);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                puVar12 = (undefined *)UnityEngine.Rect::get_width(unaff_r8,0);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                uVar11 = UnityEngine.Rect::get_height(unaff_r8,0);
                *(undefined4 *)((int)puVar16 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar16 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar16 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar16 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                puVar18 = (undefined4 *)0x0;
                *(undefined4 *)(puVar16 + -0x1a) = uVar11;
                *(undefined4 *)((int)puVar16 - 0xcc) = 0;
                unaff_r6 = (undefined4 *)0xffffffff;
                UnityEngine.Rect::_ctor
                          ((undefined4 *)((int)puVar16 - 0xa4U),(int)unaff_d9,uVar6,puVar12);
                uVar6 = *(undefined4 *)((int)puVar16 - 0xa4);
                uVar11 = *(undefined4 *)(puVar16 + -0x14);
                uVar14 = *(undefined4 *)((int)puVar16 - 0x9c);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                *(undefined4 *)(puVar16 + -0x1a) = *(undefined4 *)(puVar16 + -0x13);
                *(undefined4 *)((int)puVar16 - 0xcc) = 0;
                UIImage::set_Rect(unaff_r5,uVar6,uVar11,uVar14);
                if (*(int *)(*(int *)((int)puVar16 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar12 = (undefined *)((int)puVar16 - 0x44);
                puVar18 = *(undefined4 **)((int)puVar16 - 0x3c);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar12,0x16);
                uVar6 = *(undefined4 *)((int)puVar16 - 0x44);
                pcVar13 = (code *)**(undefined4 **)(puVar16 + -8);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                (*pcVar13)(uVar6,unaff_r5);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar12,0xf,puVar18);
                uVar6 = *(undefined4 *)((int)puVar16 - 0x44);
                pcVar13 = (code *)**(undefined4 **)(puVar16 + -8);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                (*pcVar13)(uVar6,unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar10 = *(int *)(puVar16 + -0x17) + 1;
              } while (iVar10 < unaff_r11);
            }
            puVar18 = *(undefined4 **)(*(int *)((int)puVar16 - 0x3c) + 0x54);
            unaff_r5 = *(undefined4 **)(*(int *)((int)puVar16 - 0x3c) + 0x50);
            uVar3 = *(undefined1 *)(*(int *)((int)puVar16 - 0x3c) + 0x58);
            uVar6 = *(undefined4 *)((int)puVar16 - 0x3c);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            unaff_r6 = (undefined4 *)ConvertToUIIndex(uVar6,uVar3);
            if (unaff_r5 != (undefined4 *)0x0) {
              puVar12 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar16 - 0x44,0x1f,unaff_r5);
              uVar6 = *(undefined4 *)((int)puVar16 - 0x44);
              pcVar13 = (code *)**(undefined4 **)(puVar16 + -8);
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              iVar10 = (*pcVar13)(uVar6,unaff_r6);
              if (iVar10 == 0) goto LAB_001fa320;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              unaff_r5 = (undefined4 *)0x0;
              UIImage::get_Rect((int)puVar16 - 0xb4,iVar10,0);
              if (puVar18 != (undefined4 *)0x0) {
                uVar6 = *(undefined4 *)((int)puVar16 - 0xb4);
                uVar11 = *(undefined4 *)(puVar16 + -0x16);
                uVar14 = *(undefined4 *)((int)puVar16 - 0xac);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                *(undefined4 *)(puVar16 + -0x1a) = *(undefined4 *)(puVar16 + -0x15);
                *(undefined4 *)((int)puVar16 - 0xcc) = 0;
                UIImage::set_Rect(puVar18,uVar6,uVar11,uVar14);
                uVar11 = *(undefined4 *)(*(int *)((int)puVar16 - 0x3c) + 0x54);
                uVar6 = *(undefined4 *)((int)puVar16 - 0x3c);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar16 - 0x44,0xf,uVar6);
                uVar6 = *(undefined4 *)((int)puVar16 - 0x44);
                pcVar13 = (code *)**(undefined4 **)(puVar16 + -8);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                (*pcVar13)(uVar6,uVar11);
                __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(undefined4 **)(puVar16 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x001c50f0(unaff_r8);
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar20 = __Unwind_SjLj_Resume();
    unaff_r6 = (undefined4 *)((int)uVar20 << 4);
    iVar7 = (int)((ulonglong)uVar20 >> 0x20) << 6;
    *(undefined4 *)((int)puVar16 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar16 + -0x1b) = puVar1;
    *(int *)((int)puVar16 - 0xdcU) = (int)puVar1 >> 0xd;
    ResetUIStage();
    puVar15 = *(undefined4 **)((int)puVar16 - 0xdcU);
    iVar10 = *(int *)(puVar16 + -0x1b);
    uVar6 = *(undefined4 *)((int)puVar16 - 0xd4);
    ppuVar19 = (undefined4 **)(puVar16 + -0x1a);
  } while( true );
}



// void NetStageChoiseUI__ResetPageNav (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5dd4

void NetStageChoiseUI::ResetPageNav(int param_1)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int unaff_r4;
  undefined *puVar9;
  undefined4 uVar10;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar11;
  undefined8 uVar12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar1 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_s28;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_s31;
    iVar6 = iRam001fa344;
    *(int *)((int)register0x00000054 + -0x9c) = param_1;
    uVar4 = uRam001fa348;
    unaff_r5 = (uint)bRam0141e4c4;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar6 + 0x1f9e10;
    *(undefined1 **)((int)register0x00000054 + -0x74) = puVar1;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x130);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar4 | 1) + 0x1f9e24;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (unaff_r5 == 0) {
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar5;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = (undefined *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xac) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 == 0) {
LAB_001fa320:
      *(undefined **)((int)register0x00000054 + -0x90) = puVar9;
      func_0x00e899f0();
    }
    else {
      puVar9 = *(undefined **)(iVar6 + 0x1c);
      if (puVar9 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar9 + 0xc) < 4) {
        unaff_r5 = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)((int)register0x00000054 + -0x98) = *(undefined4 *)(puVar9 + 0x1c);
      iVar6 = *(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
      if (iVar6 == 0) goto LAB_001fa316;
      uVar5 = *(undefined4 *)PTR_DAT_0127d2a4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined8 *)((int)register0x00000054 + -0xd4),iVar6,uVar5);
      *(undefined8 *)((int)register0x00000054 + -0xb4) =
           *(undefined8 *)((int)register0x00000054 + -0xd4);
      *(undefined8 *)((int)register0x00000054 + -0xac) =
           *(undefined8 *)((int)register0x00000054 + -0xcc);
      *(undefined **)((int)register0x00000054 + -0x118) = PTR_DAT_0127d138;
      *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d184;
      while( true ) {
        uVar5 = **(undefined4 **)((int)register0x00000054 + -0x118);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xb4),uVar5);
        puVar9 = PTR_DAT_0127d1d0;
        if (iVar6 != 1) break;
        uVar5 = **(undefined4 **)((int)register0x00000054 + -0x11c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        uVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)register0x00000054 + -0xb4),uVar5);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        UIPanelX::Remove(*(undefined4 *)((int)register0x00000054 + -0x9c),uVar5,0);
      }
      unaff_r8 = (undefined1 *)0x0;
      unaff_r5 = 1;
      unaff_r6 = -1;
      *(undefined8 *)((int)register0x00000054 + -0xe4) =
           *(undefined8 *)((int)register0x00000054 + -0xb4);
      *(undefined8 *)((int)register0x00000054 + -0xdc) =
           *(undefined8 *)((int)register0x00000054 + -0xac);
      uVar5 = *(undefined4 *)puVar9;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar5);
      if (iVar6 != 0) {
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa4),0,uVar5);
        pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xa4));
        puVar9 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) != 0) {
          unaff_r5 = 0xffffffff;
          uVar10 = *(undefined4 *)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x17);
          pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xa4));
          uVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UIPanelX::Remove(uVar10,uVar5,0);
          puVar9 = PTR_DAT_0127cb44;
          if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 2) {
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar6 = *(int *)puVar9;
            }
            piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 0x60);
          }
          else {
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 1) {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar6 = *(int *)puVar9;
              }
              piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar6 = *(int *)puVar9;
              }
              piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar7;
          if (*(int *)((int)register0x00000054 + -0x98) != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x130) = 0x14;
            *(undefined4 *)((int)register0x00000054 + -300) = 0;
            UnitUI::GetModulePositionRect
                      ((undefined8 *)((int)register0x00000054 + -0xf4),
                       *(undefined4 *)((int)register0x00000054 + -0x98),0,0);
            puVar2 = (undefined8 *)((int)register0x00000054 + -0xc4);
            *puVar2 = *(undefined8 *)((int)register0x00000054 + -0xf4);
            *(undefined8 *)((int)register0x00000054 + -0xbc) =
                 *(undefined8 *)((int)register0x00000054 + -0xec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar9 = (undefined *)UnityEngine.Rect::get_x(puVar2,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            uVar5 = UnityEngine.Rect::get_width(puVar2,0);
            if (0 < unaff_r11) {
              iVar6 = unaff_r11 * 0x20 + -0x20;
              unaff_r8 = (undefined1 *)((int)register0x00000054 + -0xc4);
              uVar11 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
              uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar11 = FloatVectorAdd(CONCAT44(puVar9,puVar9),uVar11,2);
              *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d3a0;
              uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
              iVar6 = 0;
              unaff_d8 = FloatVectorSub(uVar11,uVar12,2,0x20);
              do {
                unaff_r6 = -1;
                *(int *)((int)register0x00000054 + -0x118) = iVar6;
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x11c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r5 = func_0x00e919f4(uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UIImage::_ctor(unaff_r5,0);
                if (unaff_r5 == 0) goto LAB_001fa316;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UIImage::AddObject(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x98),0,0x14)
                ;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                uVar5 = UnityEngine.Rect::get_width(unaff_r8,0);
                uVar11 = FloatVectorMult(CONCAT44(uVar5,uVar5),0xbf000000bf000000,2,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar11,2);
                uVar5 = UnityEngine.Rect::get_y(unaff_r8,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                puVar9 = (undefined *)UnityEngine.Rect::get_width(unaff_r8,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                uVar10 = UnityEngine.Rect::get_height(unaff_r8,0);
                *(undefined4 *)((int)register0x00000054 + -0x104) = unaff_s28;
                *(undefined4 *)((int)register0x00000054 + -0x100) = unaff_s29;
                *(undefined4 *)((int)register0x00000054 + -0xfc) = unaff_s30;
                *(undefined4 *)((int)register0x00000054 + -0xf8) = unaff_s31;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r10 = 0;
                *(undefined4 *)((int)register0x00000054 + -0x130) = uVar10;
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                unaff_r6 = -1;
                UnityEngine.Rect::_ctor
                          ((undefined4 *)((int)register0x00000054 + -0x104),(int)unaff_d9,uVar5,
                           puVar9);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x104),
                                  *(undefined4 *)((int)register0x00000054 + -0x100),
                                  *(undefined4 *)((int)register0x00000054 + -0xfc));
                if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) == 0)
                goto LAB_001fa316;
                puVar9 = (undefined *)((int)register0x00000054 + -0xa4);
                unaff_r10 = *(int *)((int)register0x00000054 + -0x9c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar9,0x16);
                pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar9,0xf,unaff_r10);
                pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar6 = *(int *)((int)register0x00000054 + -0x118) + 1;
              } while (iVar6 < unaff_r11);
            }
            unaff_r10 = *(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
            unaff_r5 = *(uint *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
            uVar3 = *(undefined1 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x58);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r6 = ConvertToUIIndex(*(undefined4 *)((int)register0x00000054 + -0x9c),uVar3);
            if (unaff_r5 != 0) {
              puVar9 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x1f,unaff_r5);
              pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar6 = (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r6);
              if (iVar6 == 0) goto LAB_001fa320;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r5 = 0;
              UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x114),iVar6,0);
              if (unaff_r10 != 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x114),
                                  *(undefined4 *)((int)register0x00000054 + -0x110),
                                  *(undefined4 *)((int)register0x00000054 + -0x10c));
                uVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0xf,
                                *(undefined4 *)((int)register0x00000054 + -0x9c));
                pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xa4),uVar5);
                __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(int *)((int)register0x00000054 + -0x90) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x001c50f0(unaff_r8);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar11 = __Unwind_SjLj_Resume();
    unaff_r6 = (int)uVar11 << 4;
    param_1 = (int)((ulonglong)uVar11 >> 0x20) << 6;
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x1fa343;
    *(int *)((int)register0x00000054 + -0x138) = (int)puVar1;
    *(int *)((int)register0x00000054 + -0x13c) = (int)puVar1 >> 0xd;
    ResetUIStage();
    unaff_r4 = *(int *)((int)register0x00000054 + -0x13c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x138);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x134);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}



// void NetStageChoiseUI__Init (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f634c

void NetStageChoiseUI::Init(int param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar11;
  undefined8 uVar12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar10 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar10 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
    ResetUIStage();
    iVar9 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar10 = *puVar10;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar9;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_s28;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_s31;
    iVar9 = iRam001fa344;
    *(int *)((int)register0x00000054 + -0x9c) = param_1;
    uVar3 = uRam001fa348;
    unaff_r5 = (uint)bRam0141e4c4;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar9 + 0x1f9e10;
    *(undefined4 **)((int)register0x00000054 + -0x74) = puVar10;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x130);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar3 | 1) + 0x1f9e24;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (unaff_r5 == 0) {
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar4;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar7 = (undefined *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xac) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 == 0) {
LAB_001fa320:
      *(undefined **)((int)register0x00000054 + -0x90) = puVar7;
      func_0x00e899f0();
    }
    else {
      puVar7 = *(undefined **)(iVar9 + 0x1c);
      if (puVar7 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar7 + 0xc) < 4) {
        unaff_r5 = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)((int)register0x00000054 + -0x98) = *(undefined4 *)(puVar7 + 0x1c);
      iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
      if (iVar9 == 0) goto LAB_001fa316;
      uVar4 = *(undefined4 *)PTR_DAT_0127d2a4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined8 *)((int)register0x00000054 + -0xd4),iVar9,uVar4);
      *(undefined8 *)((int)register0x00000054 + -0xb4) =
           *(undefined8 *)((int)register0x00000054 + -0xd4);
      *(undefined8 *)((int)register0x00000054 + -0xac) =
           *(undefined8 *)((int)register0x00000054 + -0xcc);
      *(undefined **)((int)register0x00000054 + -0x118) = PTR_DAT_0127d138;
      *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d184;
      while( true ) {
        uVar4 = **(undefined4 **)((int)register0x00000054 + -0x118);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xb4),uVar4);
        puVar7 = PTR_DAT_0127d1d0;
        if (iVar9 != 1) break;
        uVar4 = **(undefined4 **)((int)register0x00000054 + -0x11c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        uVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)register0x00000054 + -0xb4),uVar4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        UIPanelX::Remove(*(undefined4 *)((int)register0x00000054 + -0x9c),uVar4,0);
      }
      unaff_r8 = (undefined1 *)0x0;
      unaff_r5 = 1;
      unaff_r6 = -1;
      *(undefined8 *)((int)register0x00000054 + -0xe4) =
           *(undefined8 *)((int)register0x00000054 + -0xb4);
      *(undefined8 *)((int)register0x00000054 + -0xdc) =
           *(undefined8 *)((int)register0x00000054 + -0xac);
      uVar4 = *(undefined4 *)puVar7;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = func_0x00e91990(uVar4);
      if (iVar9 != 0) {
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa4),0,uVar4);
        pcVar6 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar6)(*(undefined4 *)((int)register0x00000054 + -0xa4));
        puVar7 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) != 0) {
          unaff_r5 = 0xffffffff;
          uVar8 = *(undefined4 *)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x17);
          pcVar6 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar6)(*(undefined4 *)((int)register0x00000054 + -0xa4));
          uVar4 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UIPanelX::Remove(uVar8,uVar4,0);
          puVar7 = PTR_DAT_0127cb44;
          if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 2) {
            iVar9 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)puVar7;
            }
            piVar5 = (int *)(*(int *)(iVar9 + 0x50) + 0x60);
          }
          else {
            iVar9 = *(int *)PTR_DAT_0127cb44;
            if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 1) {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar7;
              }
              piVar5 = (int *)(*(int *)(iVar9 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar7;
              }
              piVar5 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar5;
          if (*(int *)((int)register0x00000054 + -0x98) != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x130) = 0x14;
            *(undefined4 *)((int)register0x00000054 + -300) = 0;
            UnitUI::GetModulePositionRect
                      ((undefined8 *)((int)register0x00000054 + -0xf4),
                       *(undefined4 *)((int)register0x00000054 + -0x98),0,0);
            puVar1 = (undefined8 *)((int)register0x00000054 + -0xc4);
            *puVar1 = *(undefined8 *)((int)register0x00000054 + -0xf4);
            *(undefined8 *)((int)register0x00000054 + -0xbc) =
                 *(undefined8 *)((int)register0x00000054 + -0xec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar7 = (undefined *)UnityEngine.Rect::get_x(puVar1,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            uVar4 = UnityEngine.Rect::get_width(puVar1,0);
            if (0 < unaff_r11) {
              iVar9 = unaff_r11 * 0x20 + -0x20;
              unaff_r8 = (undefined1 *)((int)register0x00000054 + -0xc4);
              uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
              uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar11 = FloatVectorAdd(CONCAT44(puVar7,puVar7),uVar11,2);
              *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d3a0;
              uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
              iVar9 = 0;
              unaff_d8 = FloatVectorSub(uVar11,uVar12,2,0x20);
              do {
                unaff_r6 = -1;
                *(int *)((int)register0x00000054 + -0x118) = iVar9;
                uVar4 = **(undefined4 **)((int)register0x00000054 + -0x11c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r5 = func_0x00e919f4(uVar4);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UIImage::_ctor(unaff_r5,0);
                if (unaff_r5 == 0) goto LAB_001fa316;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UIImage::AddObject(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x98),0,0x14)
                ;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                uVar4 = UnityEngine.Rect::get_width(unaff_r8,0);
                uVar11 = FloatVectorMult(CONCAT44(uVar4,uVar4),0xbf000000bf000000,2,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar11,2);
                uVar4 = UnityEngine.Rect::get_y(unaff_r8,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                puVar7 = (undefined *)UnityEngine.Rect::get_width(unaff_r8,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                uVar8 = UnityEngine.Rect::get_height(unaff_r8,0);
                *(undefined4 *)((int)register0x00000054 + -0x104) = unaff_s28;
                *(undefined4 *)((int)register0x00000054 + -0x100) = unaff_s29;
                *(undefined4 *)((int)register0x00000054 + -0xfc) = unaff_s30;
                *(undefined4 *)((int)register0x00000054 + -0xf8) = unaff_s31;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r10 = 0;
                *(undefined4 *)((int)register0x00000054 + -0x130) = uVar8;
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                unaff_r6 = -1;
                UnityEngine.Rect::_ctor
                          ((undefined4 *)((int)register0x00000054 + -0x104),(int)unaff_d9,uVar4,
                           puVar7);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x104),
                                  *(undefined4 *)((int)register0x00000054 + -0x100),
                                  *(undefined4 *)((int)register0x00000054 + -0xfc));
                if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) == 0)
                goto LAB_001fa316;
                puVar7 = (undefined *)((int)register0x00000054 + -0xa4);
                unaff_r10 = *(int *)((int)register0x00000054 + -0x9c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar7,0x16);
                pcVar6 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar6)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar7,0xf,unaff_r10);
                pcVar6 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar6)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar9 = *(int *)((int)register0x00000054 + -0x118) + 1;
              } while (iVar9 < unaff_r11);
            }
            unaff_r10 = *(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
            unaff_r5 = *(uint *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
            uVar2 = *(undefined1 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x58);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r6 = ConvertToUIIndex(*(undefined4 *)((int)register0x00000054 + -0x9c),uVar2);
            if (unaff_r5 != 0) {
              puVar7 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x1f,unaff_r5);
              pcVar6 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar9 = (*pcVar6)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r6);
              if (iVar9 == 0) goto LAB_001fa320;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r5 = 0;
              UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x114),iVar9,0);
              if (unaff_r10 != 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x114),
                                  *(undefined4 *)((int)register0x00000054 + -0x110),
                                  *(undefined4 *)((int)register0x00000054 + -0x10c));
                uVar4 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0xf,
                                *(undefined4 *)((int)register0x00000054 + -0x9c));
                pcVar6 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar6)(*(undefined4 *)((int)register0x00000054 + -0xa4),uVar4);
                __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(int *)((int)register0x00000054 + -0x90) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x001c50f0(unaff_r8);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_lr = 0x1fa343;
    uVar11 = __Unwind_SjLj_Resume();
    unaff_r4 = (int)puVar10 >> 0xd;
    unaff_r6 = (int)uVar11 << 4;
    param_1 = (int)((ulonglong)uVar11 >> 0x20) << 6;
    unaff_r7 = puVar10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}



// void NetStageChoiseUI__SetNetStage (NetStageChoiseUI_o* __this, int32_t mode, uint8_t stageIdx, const MethodInfo* method);
// RVA 0x1f6360

void NetStageChoiseUI::SetNetStage(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined1 *)(param_1 + 0x58) = param_3;
  return;
}



// uint8_t NetStageChoiseUI__ConvertToUIIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1f6368

uint NetStageChoiseUI::ConvertToUIIndex(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e4c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e4c8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(param_1 + 0x5c) != 1) {
    if (*(int *)(param_1 + 0x5c) == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = param_2 - *(int *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = (param_2 - *(int *)(*(int *)(iVar3 + 0x50) + 100)) -
                *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return param_2 & 0xff;
}



// void NetStageChoiseUI__Draw (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f63fc

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 NetStageChoiseUI::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,*puStack_19c);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*puStack_1a0);
        if (iVar4 != 0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// bool NetStageChoiseUI__HandleInput (NetStageChoiseUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f6404

void NetStageChoiseUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// uint8_t NetStageChoiseUI__ConvertToStageIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1f6438

uint NetStageChoiseUI::ConvertToStageIndex(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e4cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e4cc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(param_1 + 0x5c) != 1) {
    if (*(int *)(param_1 + 0x5c) == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = param_2 + *(int *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = *(int *)(*(int *)(iVar3 + 0x50) + 100) + param_2 +
                *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return param_2 & 0xff;
}



// void NetStageChoiseUI__HandleEvent (NetStageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f64cc

void NetStageChoiseUI::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e4d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141e4d0 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  if (param_2 == *(int *)(param_1 + 0x44)) {
    bVar1 = *(byte *)(param_1 + 0x58);
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if ((int)(uint)bVar1 < *(int *)(*(int *)(iVar5 + 0x50) + 100)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if (((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) ||
         (piVar6 = (int *)UserState::GetStageState(iVar5,0), piVar6 == (int *)0x0))
      goto LAB_001fa85e;
      if (*(char *)((int)piVar6 +
                   (uint)*(byte *)(param_1 + 0x58) * *(int *)(*piVar6 + 0x80) *
                   *(int *)(piVar6[2] + 8) + 0x10) != '\x01') {
        return;
      }
    }
    iVar5 = AudioManager::GetInstance(0,0);
    puVar2 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar5 != 0) &&
       (AudioManager::PlaySound(iVar5,**(undefined4 **)(*(int *)puVar2 + 0x50),0),
       *(int *)(param_1 + 8) != 0)) {
LAB_001fa712:
      bVar1 = *(byte *)(param_1 + 0x58);
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar9 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      (*(code *)*puStack_28)((int)uVar9,uStack_2c,param_1,0,(int)uVar9,param_5,puStack_28);
      return;
    }
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x48)) {
      return;
    }
    if (param_3 == 1) {
      iVar5 = AudioManager::GetInstance(0,0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 != 0) {
        AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14),0);
        uVar9 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),0,0,0,0x20);
        uVar4 = _fmodf(param_4,(int)uVar9);
        uVar9 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
        uVar3 = ConvertToStageIndex(param_1,(int)uVar9);
        *(undefined1 *)(param_1 + 0x58) = uVar3;
        iVar5 = *(int *)(param_1 + 0x50);
        if (iVar5 != 0) {
          iVar8 = *(int *)(param_1 + 0x54);
          uVar9 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x60)),0,0,0,0x20);
          uVar4 = _fmodf(param_4,(int)uVar9);
          func_0x00e97d5c(&uStack_2c,0x1f,iVar5);
          uVar9 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          iVar5 = (*(code *)*puStack_28)(uStack_2c,(int)uVar9);
          if ((iVar5 != 0) && (UIImage::get_Rect(&uStack_3c,iVar5,0), iVar8 != 0)) {
            UIImage::set_Rect(iVar8,uStack_3c,uStack_38,uStack_34,uStack_30,0);
            return;
          }
        }
      }
    }
    else {
      if (param_3 != 0) {
        return;
      }
      uVar9 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
      iVar5 = ConvertToStageIndex(param_1,(int)uVar9);
      *(char *)(param_1 + 0x58) = (char)iVar5;
      puVar2 = PTR_DAT_0127cb44;
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      iVar7 = *(int *)(*(int *)(iVar8 + 0x50) + 100);
      if (iVar5 < iVar7) {
        bVar1 = *(byte *)(param_1 + 0x58);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 100);
        }
        if (iVar7 <= (int)(uint)bVar1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if (((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) ||
           (piVar6 = (int *)UserState::GetStageState(iVar5,0), piVar6 == (int *)0x0))
        goto LAB_001fa85e;
        if (*(char *)((int)piVar6 +
                     (uint)*(byte *)(param_1 + 0x58) * *(int *)(*piVar6 + 0x80) *
                     *(int *)(piVar6[2] + 8) + 0x10) != '\x01') {
          return;
        }
      }
      iVar5 = AudioManager::GetInstance(0,0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 != 0) {
        AudioManager::PlaySound(iVar5,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
        if (*(int *)(param_1 + 8) != 0) goto LAB_001fa712;
        func_0x00e899f0();
      }
    }
  }
LAB_001fa85e:
  uVar9 = func_0x00e899f0();
  iVar5 = (int)uVar9;
  *(undefined4 *)(iVar5 + 0x30) = 0x36;
  *(undefined4 *)(iVar5 + 0x34) = 0x18;
  *(undefined1 *)(iVar5 + 0x44) = 1;
  *(undefined1 *)(iVar5 + 0x45) = 1;
  *(undefined4 *)(iVar5 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x4c) = 0x3f800000;
  System.Object::_ctor(iVar5,0);
  *(int *)(iVar5 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(iVar5 + 0x10) = 0;
  return;
}



