// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetLoadingUI___ctor (NetLoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1dfb4c

void NetLoadingUI::_ctor(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  puVar1 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(uint *)(param_1 + 0x60) = (uint)**(byte **)(iVar3 + 0x50);
  return;
}



// void NetLoadingUI__Create (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1dfbb0

void NetLoadingUI::Create(longlong *param_1)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  longlong *plVar11;
  int unaff_r5;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  longlong *plStack_190;
  int iStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong lStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  longlong lStack_100;
  undefined8 uStack_f8;
  longlong lStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141e4a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e4a0 = '\x01';
  }
  uVar3 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar16 << 0x20;
  uStack_70 = CONCAT44(uVar17,uVar10);
  lStack_88 = (ulonglong)uVar16 << 0x20;
  uStack_80 = CONCAT44(uVar17,uVar10);
  lStack_98 = (ulonglong)uVar16 << 0x20;
  uStack_90 = CONCAT44(uVar17,uVar10);
  lStack_a8 = (ulonglong)uVar16 << 0x20;
  uStack_a0 = CONCAT44(uVar17,uVar10);
  lStack_b8 = (ulonglong)uVar16 << 0x20;
  uStack_b0 = CONCAT44(uVar17,uVar10);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r5 = *(int *)(iVar4 + 0x1c);
  }
  plVar11 = (longlong *)0x141e4a0;
  if (iVar4 != 0 && unaff_r5 != 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_15c = *(undefined4 *)(unaff_r5 + 0x68);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    UIBlock::_ctor(iVar4,0);
    *(int *)((int)param_1 + 0x44) = iVar4;
    uVar5 = UnityEngine.Screen::get_width(0,0);
    uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar5 = UnityEngine.Screen::get_height(0,0);
    uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uStack_17c = 0;
    uStack_180 = (undefined4)uVar13;
    uStack_c8 = uVar3;
    uStack_c4 = uVar16;
    uStack_c0 = uVar10;
    uStack_bc = uVar17;
    UnityEngine.Rect::_ctor(uStack_180,&uStack_c8,0,0,(int)uVar19);
    unaff_r5 = 0;
    if (iVar4 != 0) {
      uStack_180 = uStack_bc;
      uStack_17c = 0;
      UIControl::set_Rect(iVar4,uStack_c8,uStack_c4,uStack_c0);
      uVar5 = *(undefined4 *)((int)param_1 + 0x44);
      func_0x00e97d5c(&uStack_68,0xf,param_1);
      (*(code *)*puStack_64)(uStack_68,uVar5);
      uVar5 = UnityEngine.Screen::get_height(0,0);
      puVar2 = PTR_DAT_0127ccd8;
      iVar4 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      fVar18 = *(float *)(*(int *)(iVar4 + 0x50) + 0xc);
      iVar4 = UnityEngine.Screen::get_width(0,0);
      piStack_164 = (int *)puVar2;
      fVar20 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      uVar6 = UnityEngine.Screen::get_width(0,0);
      uVar7 = UnityEngine.Screen::get_height(0,0);
      uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar12);
      iVar8 = func_0x00e860a0(uVar12,2);
      plVar11 = param_1;
      unaff_r5 = iVar4;
      if (iVar8 != 0) {
        uVar9 = *(uint *)(iVar8 + 0xc);
        if (uVar9 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
        *(undefined1 *)(iVar8 + 0x10) = 1;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        *(undefined1 *)(iVar8 + 0x11) = 2;
        unaff_r5 = func_0x00e919f4(*(undefined4 *)puVar2);
        plVar11 = (longlong *)0x0;
        UIImage::_ctor(unaff_r5,0);
        *(int *)(param_1 + 9) = unaff_r5;
        if (unaff_r5 != 0) {
          uStack_180 = 0;
          UIImage::AddObject(unaff_r5,uStack_15c,1,iVar8);
          if ((int)param_1[9] != 0) {
            uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar13 = CONCAT44(iVar4,(float)uVar13 / fVar18);
            fVar20 = (float)uVar19 / fVar20;
            fVar18 = (float)uVar14 / (float)uVar15;
            UIImage::GetObjectRect(&lStack_d8,(int)param_1[9],0);
            lStack_78 = lStack_d8;
            uStack_70 = uStack_d0;
            if (1.5 <= fVar18) {
              uVar5 = UnityEngine.Rect::get_width(&lStack_78,0);
              uVar19 = FloatVectorMult(uVar13,CONCAT44(uVar5,uVar5),2,0x20);
              UnityEngine.Rect::set_width(&lStack_78,(float)uVar19 / fVar20,0);
            }
            unaff_r5 = (int)param_1[9];
            plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_78,0);
            uVar5 = UnityEngine.Rect::get_height(&lStack_78,0);
            uStack_dc = 0;
            uStack_e0 = 0;
            UnityEngine.Vector2::_ctor(&uStack_e0,plVar11,uVar5,0);
            if (unaff_r5 != 0) {
              puStack_160 = (undefined4 *)puVar2;
              UIImage::SetSize(unaff_r5,uStack_e0,uStack_dc,0);
              iVar4 = (int)param_1[9];
              if (iVar4 != 0) {
                plVar11 = &lStack_f0;
                UIImage::GetObjectRect(plVar11,iVar4,0);
                lStack_88 = lStack_f0;
                uStack_80 = uStack_e8;
                uVar5 = UnityEngine.Rect::get_x(&lStack_88,0);
                if ((int)param_1[9] != 0) {
                  UIImage::GetObjectRect(&lStack_100,(int)param_1[9],0);
                  lStack_98 = lStack_100;
                  uStack_90 = uStack_f8;
                  plVar11 = (longlong *)UnityEngine.Rect::get_y(&lStack_98,0);
                  uVar6 = UnityEngine.Rect::get_width(&lStack_78,0);
                  uStack_180 = UnityEngine.Rect::get_height(&lStack_78,0);
                  uStack_17c = 0;
                  uStack_110 = uVar3;
                  uStack_10c = uVar16;
                  uStack_108 = uVar10;
                  uStack_104 = uVar17;
                  UnityEngine.Rect::_ctor(&uStack_110,uVar5,plVar11,uVar6);
                  uStack_180 = uStack_104;
                  uStack_17c = 0;
                  UIImage::set_Rect(iVar4,uStack_110,uStack_10c,uStack_108);
                  unaff_r5 = func_0x00e919f4(*puStack_160);
                  UIImage::_ctor(unaff_r5,0);
                  *(int *)((int)param_1 + 0x4c) = unaff_r5;
                  if (unaff_r5 != 0) {
                    uStack_180 = 0;
                    UIImage::AddObject(unaff_r5,uStack_15c,1,3);
                    if (*(int *)((int)param_1 + 0x4c) != 0) {
                      UIImage::GetObjectRect(&lStack_120,*(int *)((int)param_1 + 0x4c),0);
                      lStack_78 = lStack_120;
                      uStack_70 = uStack_118;
                      if (1.5 <= fVar18) {
                        uVar5 = UnityEngine.Rect::get_width(&lStack_78,0);
                        uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar5,uVar5),2,0x20);
                        UnityEngine.Rect::set_width(&lStack_78,(float)uVar13 / fVar20,0);
                      }
                      plVar11 = &lStack_78;
                      unaff_r5 = *(int *)((int)param_1 + 0x4c);
                      uVar5 = UnityEngine.Rect::get_width(plVar11,0);
                      uVar6 = UnityEngine.Rect::get_height(plVar11,0);
                      uStack_124 = 0;
                      uStack_128 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_128,uVar5,uVar6,0);
                      if (unaff_r5 != 0) {
                        UIImage::SetSize(unaff_r5,uStack_128,uStack_124,0);
                        iVar4 = *(int *)((int)param_1 + 0x4c);
                        if (iVar4 != 0) {
                          plVar11 = &lStack_138;
                          UIImage::GetObjectRect(plVar11,iVar4,0);
                          lStack_a8 = lStack_138;
                          uStack_a0 = uStack_130;
                          uVar5 = UnityEngine.Rect::get_x(&lStack_a8,0);
                          if (*(int *)((int)param_1 + 0x4c) != 0) {
                            UIImage::GetObjectRect(&lStack_148,*(int *)((int)param_1 + 0x4c),0);
                            lStack_b8 = lStack_148;
                            uStack_b0 = uStack_140;
                            uVar6 = UnityEngine.Rect::get_y(&lStack_b8,0);
                            uVar7 = UnityEngine.Rect::get_width(&lStack_78,0);
                            uStack_180 = UnityEngine.Rect::get_height(&lStack_78,0);
                            uStack_17c = 0;
                            uStack_158 = uVar3;
                            uStack_154 = uVar16;
                            uStack_150 = uVar10;
                            uStack_14c = uVar17;
                            UnityEngine.Rect::_ctor(&uStack_158,uVar5,uVar6,uVar7);
                            uStack_180 = uStack_14c;
                            uStack_17c = 0;
                            UIImage::set_Rect(iVar4,uStack_158,uStack_154,uStack_150);
                            lVar1 = param_1[9];
                            func_0x00e97d5c(&uStack_68,0xf,param_1);
                            (*(code *)*puStack_64)(uStack_68,(int)lVar1);
                            uVar3 = *(undefined4 *)((int)param_1 + 0x4c);
                            func_0x00e97d5c(&uStack_68,0xf,param_1);
                            (*(code *)*puStack_64)(uStack_68,uVar3);
                            plVar11 = (longlong *)PTR_DAT_0127e7f0;
                            uVar3 = *(undefined4 *)((int)param_1 + 0x3c);
                            unaff_r5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                            UIPanelX::_ctor(unaff_r5,0);
                            *(undefined4 *)(unaff_r5 + 0x3c) = uVar3;
                            *(int *)((int)param_1 + 100) = unaff_r5;
                            if (unaff_r5 != 0) {
                              MessageBoxUI::Create(unaff_r5);
                              if (((*(byte *)(*piStack_164 + 0xad) & 1) != 0) &&
                                 (*(int *)(*piStack_164 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar4 = UIConstant::GetMessage(0,0x16,0);
                              if (iVar4 != 0) {
                                unaff_r5 = System.String::Replace
                                                     (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,
                                                      *(undefined4 *)PTR_DAT_0127c910,0);
                                iVar4 = *(int *)plVar11;
                                iVar8 = *(int *)((int)param_1 + 100);
                                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar4 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar4 = *(int *)plVar11;
                                }
                                if ((iVar8 != 0) &&
                                   (MessageBoxUI::CreateConfirm
                                              (iVar8,unaff_r5,
                                               *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2e),
                                               *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0xb)),
                                   *(int *)((int)param_1 + 100) != 0)) {
                                  func_0x00e97d5c(&uStack_68,0xd);
                                  (*(code *)*puStack_64)(uStack_68);
                                  uVar3 = *(undefined4 *)((int)param_1 + 100);
                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                  (*(code *)*puStack_64)(uStack_68,uVar3);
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
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_184 = 0x1e41eb;
  plStack_190 = plVar11;
  iStack_18c = unaff_r5;
  puStack_188 = auStack_60 + 0x58;
  if (cRam0141e388 == '\0') {
    uVar10 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c6);
    *(undefined4 *)PTR_DAT_0127f0f4 = uVar10;
    cRam0141e388 = '\x01';
  }
  UIControl::set_Visible(uVar3,1,0);
  UIControl::set_Enable(uVar3,1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = IAPManager::GetInstance(0,0);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  IAPManager::Delivered(iVar4,0);
  iVar4 = *(int *)PTR_DAT_0127f0f4;
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,iVar4,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStack_198,3,iVar4);
    uVar3 = (*(code *)*puStack_194)(uStack_198);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar3,0);
  return;
}



// void NetLoadingUI__SetMessage (NetLoadingUI_o* __this, int32_t textIndex, uint8_t flag, uint8_t eventId, const MethodInfo* method);
// RVA 0x1e1108

void NetLoadingUI::SetMessage(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  int iStack_7c;
  undefined *puStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141e4ac == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e4ac = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = UIConstant::GetMessage(0,param_2,0);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    uVar2 = System.String::Replace
                      ((int)uVar9,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
    ;
    if (*(int *)(param_1 + 100) != 0) {
      MessageBoxUI::CreateConfirm(*(int *)(param_1 + 100),uVar2,param_3,param_4);
      return;
    }
  }
  uVar9 = func_0x00e899f0(0,uVar2);
  puVar8 = (undefined *)uVar9;
  uStack_24 = 0x1e51d7;
  uStack_30 = 0x141e4ac;
  uStack_34 = param_2;
  iStack_2c = param_1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e4a8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141e4a8 = '\x01';
  }
  *(int *)(puVar8 + 0x60) = (int)((ulonglong)uVar9 >> 0x20);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_40,0,0);
  *(undefined4 *)(puVar8 + 0x5c) = uStack_38;
  *(undefined8 *)(puVar8 + 0x54) = uStack_40;
  iVar4 = *(int *)(puVar8 + 0x3c);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    UIManager::SetEnable(iVar3,0,0);
    UIControl::set_Visible(puVar8,1,0);
    UIControl::set_Enable(puVar8,1,0);
    UIPanelX::Show(puVar8,0);
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_44 = 0x1e527f;
  iVar3 = 0x141e3a0;
  uStack_60 = param_4;
  uStack_5c = param_3;
  ppiStack_48 = &piStack_28;
  if (cRam0141e3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar3 = GameApp::GetNetworkManagerIAP(iVar5,0);
    if (iVar3 != 0) {
      NetworkManager::ProcessReceivedPackets(iVar3,0);
    }
    puVar8 = PTR_DAT_0127e7d4;
    iVar5 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    if ((*(char *)(*(int *)(iVar5 + 0x50) + 0x1c) != '\0') && (iVar3 != 0)) {
      IAPUI::UpdatePrice(iVar4);
    }
    UIPanelX::Update(iVar4,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar3 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)puVar1;
      uVar2 = *(undefined4 *)(iVar3 + 0x54);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        uVar6 = UserState::GetMithril(iVar5,0);
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
          uVar7 = UserState::GetCash(iVar5,0);
          iVar3 = *(int *)(iVar4 + 0x74);
          if (iVar3 != 0) {
            uStack_64 = uVar7;
            uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_64);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
            uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar7,0);
            uStack_6c = 0;
            UINumeric::SetNumeric(iVar3,uVar2,1,uVar7);
          }
          iVar3 = *(int *)(iVar4 + 0x70);
          if (iVar3 != 0) {
            uStack_68 = uVar6;
            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_68);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0);
            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0);
            uStack_6c = 0;
            UINumeric::SetNumeric(iVar3,uVar2,1,uVar6);
          }
          IAPUI::GetPurchaseStatus(iVar4);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_70 = 0x1e554b;
  puStack_78 = puVar1;
  puStack_80 = puVar8;
  iStack_7c = iVar3;
  pppiStack_74 = &ppiStack_48;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar8 = PTR_DAT_0127e7d4;
  iVar3 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar8;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar3 = IAP::purchaseStatus(0,0,0);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001e569c;
    iVar3 = GameApp::GetUserState(iVar3,0);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 == 0) goto LAB_001e569c;
    UserState::DeliverIAPItem(iVar3,*(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_88,0xd);
    (*(code *)*puStack_84)(uStack_88);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    iVar3 = *(int *)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (iVar3 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar3 = *(int *)puVar8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar8;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c(&uStack_88,0xd);
    (*(code *)*puStack_84)(uStack_88);
    iVar4 = *(int *)(iVar4 + 0x3c);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && iVar3 != 0) {
LAB_001e5690:
      UIManager::SetEnable(iVar3,0,0);
      return;
    }
  }
LAB_001e569c:
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(iVar3 + 0x10) = 0;
  return;
}



// void NetLoadingUI__Show (NetLoadingUI_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x1e11d8

void NetLoadingUI::Show(undefined *param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  undefined *puStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  
  if (cRam0141e4a8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar2 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar2;
    cRam0141e4a8 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x60) = param_2;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_20,0,0);
  *(int *)(param_1 + 0x5c) = iStack_18;
  *(undefined8 *)(param_1 + 0x54) = uStack_20;
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x24);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    UIManager::SetEnable(iVar2,0,0);
    UIControl::set_Visible(param_1,1,0);
    UIControl::set_Enable(param_1,1,0);
    UIPanelX::Show(param_1,0);
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x1e527f;
  iVar2 = 0x141e3a0;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
    uVar4 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar4;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar2 = GameApp::GetNetworkManagerIAP(iVar5,0);
    if (iVar2 != 0) {
      NetworkManager::ProcessReceivedPackets(iVar2,0);
    }
    param_1 = PTR_DAT_0127e7d4;
    iVar5 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)param_1;
    }
    if ((*(char *)(*(int *)(iVar5 + 0x50) + 0x1c) != '\0') && (iVar2 != 0)) {
      IAPUI::UpdatePrice(iVar3);
    }
    UIPanelX::Update(iVar3,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)puVar1;
      uVar4 = *(undefined4 *)(iVar2 + 0x54);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        uVar6 = UserState::GetMithril(iVar5,0);
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
          uVar7 = UserState::GetCash(iVar5,0);
          iVar2 = *(int *)(iVar3 + 0x74);
          if (iVar2 != 0) {
            uStack_44 = uVar7;
            uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_44);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
            uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar7,0);
            uStack_4c = 0;
            UINumeric::SetNumeric(iVar2,uVar4,1,uVar7);
          }
          iVar2 = *(int *)(iVar3 + 0x70);
          if (iVar2 != 0) {
            uStack_48 = uVar6;
            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0);
            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0);
            uStack_4c = 0;
            UINumeric::SetNumeric(iVar2,uVar4,1,uVar6);
          }
          IAPUI::GetPurchaseStatus(iVar3);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_50 = 0x1e554b;
  puStack_58 = puVar1;
  puStack_60 = param_1;
  iStack_5c = iVar2;
  ppiStack_54 = &piStack_28;
  if (cRam0141e3a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar2 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar2 = IAP::purchaseStatus(0,0,0);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001e569c;
    iVar2 = GameApp::GetUserState(iVar2,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar2 == 0) goto LAB_001e569c;
    UserState::DeliverIAPItem(iVar2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar3 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_68,0xd);
    (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_001e569c;
    iVar2 = *(int *)(*(int *)(iVar3 + 0x3c) + 0x24);
    if (iVar2 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar2 = *(int *)puVar1;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar3 + 0x78) != 0) {
    func_0x00e97d5c(&uStack_68,0xd);
    (*(code *)*puStack_64)(uStack_68);
    iVar3 = *(int *)(iVar3 + 0x3c);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x24);
    }
    if (iVar3 != 0 && iVar2 != 0) {
LAB_001e5690:
      UIManager::SetEnable(iVar2,0,0);
      return;
    }
  }
LAB_001e569c:
  uVar8 = func_0x00e899f0();
  iVar2 = (int)uVar8;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)(iVar2 + 0x10) = 0;
  return;
}



// bool NetLoadingUI__IsVisiableMessage (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e4d3c

undefined1 NetLoadingUI::IsVisiableMessage(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  return *(undefined1 *)(iVar1 + 0x20);
}



// void NetLoadingUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f4ce8

void NetLoadingUI::_cctor(void)

{
  int iVar1;
  
  if (cRam0141e49c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee68;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3a0);
    *(int *)PTR_DAT_0127ee68 = iVar1;
    cRam0141e49c = '\x01';
  }
  **(undefined1 **)(iVar1 + 0x50) = 5;
  return;
}



// void NetLoadingUI__Close (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4d30

void NetLoadingUI::Close(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar2 = func_0x00e899f0(param_1,0);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void NetLoadingUI__Update (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4d38

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int NetLoadingUI::Update(int *param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r12;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar9;
  undefined8 uVar8;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  double dVar10;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int ***pppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  int **ppiStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [12];
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int **ppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int aiStack_58 [3];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e4a4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141e4a4 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 != 1) {
    return iVar4;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_34,0,0);
  iStack_4c = param_1[0x15];
  iStack_48 = param_1[0x16];
  iStack_44 = param_1[0x17];
  aiStack_58[2] = uStack_2c;
  uStack_40 = 0;
  System.DateTime::op_Subtraction(&uStack_3c,0,uStack_34,uStack_30);
  uStack_24 = uStack_38;
  uStack_28 = uStack_3c;
  uVar5 = System.TimeSpan::get_TotalSeconds(&uStack_28,0);
  dVar10 = (double)VectorSignedToFloat(param_1[0x18],(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = extraout_s3;
  uVar9 = extraout_s1;
  if ((double)CONCAT44(extraout_r1,uVar5) < dVar10) {
LAB_001f8e0e:
    uVar8 = FloatVectorAdd(CONCAT44(uVar3,param_1[0x14]),CONCAT44(uVar9,uRam001f8e44),2);
    iVar4 = _fmodf((int)uVar8,0x43b40000);
    param_1[0x14] = iVar4;
    if (param_1[0x13] != 0) {
      iVar4 = UIImage::SetRotation(param_1[0x13],iVar4,0);
      return iVar4;
    }
  }
  else if (param_1[0x19] != 0) {
    iVar4 = UIControl::get_Visible(param_1[0x19],0);
    uVar3 = extraout_s3_00;
    uVar9 = extraout_s1_00;
    if (iVar4 == 0) {
      if (param_1[0x19] == 0) goto LAB_001f8e3e;
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      uVar3 = extraout_s3_01;
      uVar9 = extraout_s1_01;
    }
    goto LAB_001f8e0e;
  }
LAB_001f8e3e:
  func_0x00e899f0();
  iVar6 = *param_1;
  aiStack_58[0] = param_1[4];
  piStack_5c = param_1 + 5;
  software_bkpt(0x4c);
  aiStack_58[1] = 0x1f8e43;
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar4 = 0;
  if (iVar7 != 0) {
    iVar4 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar4 != 0) {
    UIManager::SetEnable(iVar4,1,0);
    UIControl::set_Visible(iVar6,0,0);
    UIControl::set_Enable(iVar6,0,0);
    UIControl::set_Visible(iVar6,0,0);
    *(undefined1 *)(iVar6 + 0x21) = 0;
    return iVar6;
  }
  iVar4 = func_0x00e899f0(iVar4,extraout_r1_00,param_1[1],param_1[2]);
  cVar2 = cRam0141c690;
  uStack_60 = 0x1f8e87;
  puStack_cc = auStack_130;
  iStack_d8 = iRam000887fc + 0x885e4;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_d4 = &piStack_64;
  piStack_64 = aiStack_58;
  func_0x00e0bfbc(auStack_f4);
  if (cVar2 == '\0') {
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_f0 = 0xffffffff;
  UIControl::Draw(iVar4,0);
  uStack_f0 = 0xffffffff;
  iVar6 = UIControl::get_Visible(iVar4,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar4 + 0x34) == 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e899f0();
      uStack_f0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_f0 = 0xffffffff;
      iVar4 = func_0x00085808(0);
      cVar2 = cRam0141c65c;
      iStack_1c8 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_134 = 0x887fb;
      pppiStack_1a4 = &ppiStack_138;
      puStack_19c = (undefined1 *)&puStack_200;
      iStack_1a8 = iRam00088aac + 0x8883e;
      puStack_1ac = PTR____gxx_personality_sj0_0127c070;
      iStack_1a0 = (uRam00088ab0 | 1) + 0x88850;
      ppiStack_138 = &piStack_64;
      func_0x00e0bfbc(auStack_1c4);
      if (cVar2 == '\0') {
        uStack_1c0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_1c0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_1c0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_1c0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_1c0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1e8 = 0;
      uStack_1c0 = 0xffffffff;
      UIPanelX::Destory(iStack_1c8);
      if (*(int *)(iStack_1c8 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_1c8 + 0x50) != 0) {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d0,7);
          uStack_1c0 = 0xffffffff;
          (*(code *)*puStack_1cc)(uStack_1d0);
        }
        if (*(int *)(iStack_1c8 + 0x54) != 0) {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d0,7);
          uStack_1c0 = 0xffffffff;
          (*(code *)*puStack_1cc)(uStack_1d0);
        }
        iVar4 = func_0x00e0bfa4(auStack_1c4);
        return iVar4;
      }
      uStack_1c0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1e8,*(int *)(iStack_1c8 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1fc = (undefined4 *)PTR_DAT_0127d140;
      puStack_200 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_1c0 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1e8,*puStack_1fc);
        if (iVar4 != 1) break;
        uStack_1c0 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1e8,*puStack_200);
        if (iVar4 != 0) {
          uStack_1c0 = 1;
          func_0x00e97d5c(&uStack_1d8,7);
          uStack_1c0 = 2;
          (*(code *)*puStack_1d4)(uStack_1d8);
        }
      }
      uStack_1f8 = uStack_1e8;
      uStack_1f4 = uStack_1e4;
      uStack_1f0 = uStack_1e0;
      uStack_1ec = uStack_1dc;
      uStack_1c0 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_1c0 = 0xffffffff;
        func_0x00e899f0();
        uStack_1c0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_1c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1d0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_1c0 = 0xffffffff;
        (*(code *)*puStack_1cc)(uStack_1d0);
        if (*(int *)(iStack_1c8 + 0x4c) != 0) {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d0,0x17);
          uStack_1c0 = 0xffffffff;
          (*(code *)*puStack_1cc)(uStack_1d0);
          goto LAB_00088a24;
        }
      }
      uStack_1c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1c0 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_100,0x2b);
    uStack_f0 = 0xffffffff;
    iStack_f8 = (*(code *)*puStack_fc)(uStack_100);
    if (iStack_f8 == 0) {
      uStack_f0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_11c = (undefined4 *)PTR_DAT_0127c754;
      puStack_120 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_f0 = 9;
      func_0x00e97d9c(&uStack_108,1,*puStack_11c,iStack_f8);
      uStack_f0 = 10;
      iVar4 = (*(code *)*puStack_104)(uStack_108);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_f0 = 1;
      func_0x00e97d9c(&uStack_118,0,*puStack_11c,iStack_f8);
      uStack_f0 = 2;
      uVar3 = (*(code *)*puStack_114)(uStack_118);
      uStack_f0 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_120);
      if (iVar4 == 0) {
        uStack_f0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_f0 = 5;
      iStack_124 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_f0 = 6;
        func_0x00e97d5c(&uStack_110,5,iStack_124);
        uStack_f0 = 7;
        (*(code *)*puStack_10c)(uStack_110);
      }
    }
    uStack_f0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_100,0,*(undefined4 *)puVar1);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_fc)(uStack_100);
    }
  }
  iVar4 = func_0x00e0bfa4(auStack_f4);
  return iVar4;
}



// void NetLoadingUI__Hide (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4e48

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int NetLoadingUI::Hide(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int ***pppiStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_14;
  int iStack_10;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    UIManager::SetEnable(iVar5,1,0);
    UIControl::set_Visible(param_1,0,0);
    UIControl::set_Enable(param_1,0,0);
    UIControl::set_Visible(param_1,0,0);
    *(undefined1 *)(param_1 + 0x21) = 0;
    return param_1;
  }
  iVar5 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  iStack_10 = 0x1f8e87;
  puStack_7c = auStack_e0;
  iStack_88 = iRam000887fc + 0x885e4;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_84 = &piStack_14;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_a0 = 0xffffffff;
  UIControl::Draw(iVar5,0);
  uStack_a0 = 0xffffffff;
  iVar4 = UIControl::get_Visible(iVar5,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_a0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_a0 = 0xffffffff;
      iVar5 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_178 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
      uStack_e4 = 0x887fb;
      pppiStack_154 = &ppiStack_e8;
      puStack_14c = (undefined1 *)&puStack_1b0;
      iStack_158 = iRam00088aac + 0x8883e;
      puStack_15c = PTR____gxx_personality_sj0_0127c070;
      iStack_150 = (uRam00088ab0 | 1) + 0x88850;
      ppiStack_e8 = &piStack_14;
      func_0x00e0bfbc(auStack_174);
      if (cVar2 == '\0') {
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_198 = 0;
      uStack_170 = 0xffffffff;
      UIPanelX::Destory(iStack_178);
      if (*(int *)(iStack_178 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_178 + 0x50) != 0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        if (*(int *)(iStack_178 + 0x54) != 0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        iVar5 = func_0x00e0bfa4(auStack_174);
        return iVar5;
      }
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_198,*(int *)(iStack_178 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1ac = (undefined4 *)PTR_DAT_0127d140;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_170 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_198,*puStack_1ac);
        if (iVar5 != 1) break;
        uStack_170 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_198,*puStack_1b0);
        if (iVar5 != 0) {
          uStack_170 = 1;
          func_0x00e97d5c(&uStack_188,7);
          uStack_170 = 2;
          (*(code *)*puStack_184)(uStack_188);
        }
      }
      uStack_1a8 = uStack_198;
      uStack_1a4 = uStack_194;
      uStack_1a0 = uStack_190;
      uStack_19c = uStack_18c;
      uStack_170 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStack_170 = 0xffffffff;
        func_0x00e899f0();
        uStack_170 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (*(int *)(iStack_178 + 0x4c) != 0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,0x17);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
          goto LAB_00088a24;
        }
      }
      uStack_170 = 0xffffffff;
      func_0x00e899f0();
      uStack_170 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x2b);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_a0 = 9;
      func_0x00e97d9c(&uStack_b8,1,*puStack_cc,iStack_a8);
      uStack_a0 = 10;
      iVar5 = (*(code *)*puStack_b4)(uStack_b8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      uStack_a0 = 2;
      uVar3 = (*(code *)*puStack_c4)(uStack_c8);
      uStack_a0 = 3;
      iVar5 = func_0x0008a690(uVar3,*puStack_d0);
      if (iVar5 == 0) {
        uStack_a0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_a0 = 5;
      iStack_d4 = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_a0 = 6;
        func_0x00e97d5c(&uStack_c0,5,iStack_d4);
        uStack_a0 = 7;
        (*(code *)*puStack_bc)(uStack_c0);
      }
    }
    uStack_a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar1);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
  }
  iVar5 = func_0x00e0bfa4(auStack_a4);
  return iVar5;
}



// void NetLoadingUI__Draw (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4e88

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 NetLoadingUI::Draw(int param_1)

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



// void NetLoadingUI__HandleEvent (NetLoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f4e90

void NetLoadingUI::HandleEvent(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e4b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141e4b0 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  iVar4 = *(int *)(param_1 + 100);
  if (param_2 != iVar4) {
    return;
  }
  if (iVar4 != 0) {
    cVar1 = *(char *)(iVar4 + 0x4c);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    iVar5 = *(int *)(iVar4 + 0x50);
    if (cVar1 == *(char *)(iVar5 + 7)) {
      if (param_3 != 9) {
        return;
      }
      if (*(int *)(param_1 + 100) != 0) {
LAB_001f8f60:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        func_0x00e97d5c(&uStack_24,0xd,param_1);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
    else {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
        iVar5 = *(int *)(iVar4 + 0x50);
      }
      if (cVar1 == *(char *)(iVar5 + 0xb)) {
        if (param_3 != 9) {
          return;
        }
        if (*(int *)(param_1 + 100) != 0) goto LAB_001f8f60;
        goto LAB_001f906e;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
        iVar5 = *(int *)(iVar4 + 0x50);
      }
      if (cVar1 == *(char *)(iVar5 + 0xf)) {
        if (param_3 != 9) {
          return;
        }
        if (*(int *)(param_1 + 100) != 0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          func_0x00e97d5c(&uStack_24,0xd,param_1);
          (*(code *)*puStack_20)(uStack_24);
          iVar5 = *(int *)(param_1 + 0x3c);
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar4 != 0) {
            UIManager::SetEnable(iVar4,0,0);
            return;
          }
        }
      }
      else {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)(*(int *)puVar2 + 0x50);
        }
        if (cVar1 != *(char *)(iVar5 + 0x14) || param_3 != 9) {
          return;
        }
        if (*(int *)(param_1 + 100) != 0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          func_0x00e97d5c(&uStack_24,0xd,param_1);
          (*(code *)*puStack_20)(uStack_24);
          if (*(int *)(param_1 + 8) != 0) {
            func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
            (*(code *)*puStack_20)(uStack_24,param_1,0,0,0,puStack_20);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001f906e:
  iVar4 = func_0x00e899f0();
  if (cRam0141e4b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e4b4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(iVar4 + 0x50) = uVar3;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  UIControl::_ctor(iVar4,0);
  UIControl::set_Visible(iVar4,0,0);
  *(undefined1 *)(iVar4 + 0x21) = 0;
  return;
}



