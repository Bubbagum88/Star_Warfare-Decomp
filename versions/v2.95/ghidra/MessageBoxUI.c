// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MessageBoxUI___ctor (MessageBoxUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d3ab8

void MessageBoxUI::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void MessageBoxUI__Create (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1d3acc

void MessageBoxUI::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  iVar3 = 0x141e424;
  if (cRam0141e424 == '\0') {
    uVar1 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar1;
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    cRam0141e424 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(undefined4 *)(iVar3 + 0x6c);
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    UIBlock::_ctor(iVar3,0);
    *(int *)(param_1 + 0x40) = iVar3;
    uVar1 = UnityEngine.Screen::get_width(0,0);
    uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar1 = UnityEngine.Screen::get_height(0,0);
    uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_3c = 0;
    UnityEngine.Rect::_ctor((int)uVar5,&uStack_3c,0,0,(int)uVar6,(int)uVar5,0);
    if (iVar3 != 0) {
      UIControl::set_Rect(iVar3,uStack_3c,uStack_38,uStack_34,uStack_30,0);
      uVar1 = *(undefined4 *)(param_1 + 0x40);
      func_0x00e97d5c(&uStack_2c,0xf,param_1);
      (*(code *)*puStack_28)(uStack_2c,uVar1);
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(iVar3,0);
      *(int *)(param_1 + 0x44) = iVar3;
      if (iVar3 != 0) {
        UIImage::AddObject(iVar3,uVar4,0,0,0);
        iVar3 = *(int *)(param_1 + 0x44);
        if (iVar3 != 0) {
          UIImage::GetObjectRect(&uStack_4c,iVar3,0);
          UIImage::set_Rect(iVar3,uStack_4c,uStack_48,uStack_44,uStack_40,0);
          iVar3 = *(int *)(param_1 + 0x44);
          uVar1 = UnityEngine.Screen::get_width(0,0);
          uVar4 = UnityEngine.Screen::get_height(0,0);
          uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
          uStack_50 = 0;
          uVar6 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uStack_54 = 0;
          UnityEngine.Vector2::_ctor(&uStack_54,(int)uVar5,(int)uVar6,0);
          if (iVar3 != 0) {
            UIImage::SetSize(iVar3,uStack_54,uStack_50,0);
            uVar1 = *(undefined4 *)(param_1 + 0x44);
            func_0x00e97d5c(&uStack_2c,0xf,param_1);
            (*(code *)*puStack_28)(uStack_2c,uVar1);
            UIPanelX::SetUIHandler(param_1,param_1,0);
            return;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)uVar5;
  if (cRam0141e378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39d);
    *(undefined4 *)PTR_DAT_0127ee2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    uVar1 = func_0x00e8e864(0x800001dd);
    *(undefined4 *)PTR_DAT_0127ee0c = uVar1;
    cRam0141e378 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee08);
  *(undefined4 *)(iVar3 + 0x5c) = uVar1;
  uVar1 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,4);
  *(undefined4 *)(iVar3 + 0x60) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee2c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee0c);
  *(undefined4 *)(iVar3 + 100) = uVar1;
  UIPanelX::_ctor(iVar3,0);
  *(int *)(iVar3 + 0x3c) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



// void MessageBoxUI__CreateConfirmMovie (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1d9f64

uint MessageBoxUI::CreateConfirmMovie
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int unaff_r5;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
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
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar7 = (undefined *)0x141e438;
  if (cRam0141e438 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e438 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    puVar7 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    puVar7 = *(undefined **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && puVar7 != (undefined *)0x0) {
    if (*(uint *)(puVar7 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(puVar7 + 0x6c);
    unaff_r5 = *(int *)(param_1 + 0x3c);
    puVar7 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(puVar7,unaff_r5,2,0);
    *(undefined **)(param_1 + 0x48) = puVar7;
    if (puVar7 != (undefined *)0x0) {
      UIDialog::Create(puVar7,0);
      *(undefined1 *)(param_1 + 0x4c) = param_4;
      if (*(int *)(param_1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        puVar7 = PTR_DAT_0127e7f0;
        unaff_r5 = *(int *)(param_1 + 0x48);
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar7;
        }
        uStack_80 = param_2;
        if (unaff_r5 != 0) {
          uStack_94 = (uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x2b);
          iStack_90 = 0;
          UIDialog::AddBGFrame(unaff_r5,iVar3,0,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2a));
          if (iVar3 != 0) {
            unaff_r5 = *(int *)(param_1 + 0x48);
            uStack_94 = 3;
            iStack_90 = 0;
            UnitUI::GetModulePositionRect(&uStack_48,iVar3,0,0);
            if (unaff_r5 != 0) {
              uStack_94 = uStack_3c;
              uStack_8c = 1;
              uStack_88 = 4;
              uStack_84 = 0;
              iStack_90 = iVar3;
              iStack_7c = iVar3;
              UIDialog::AddBGImage(unaff_r5,uStack_48,uStack_44,uStack_40);
              puVar1 = PTR_DAT_0127ca38;
              puVar7 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar7);
              iVar3 = func_0x00e860a0(puVar7,2);
              if (iVar3 != 0) {
                uVar5 = *(uint *)(iVar3 + 0xc);
                if (uVar5 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar5 = *(uint *)(iVar3 + 0xc);
                }
                *(undefined1 *)(iVar3 + 0x10) = 1;
                if (uVar5 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar3 + 0x11) = 5;
                puVar7 = *(undefined **)puVar1;
                func_0x00e87108(puVar7);
                unaff_r5 = func_0x00e860a0(puVar7,2);
                if (unaff_r5 != 0) {
                  uVar5 = *(uint *)(unaff_r5 + 0xc);
                  if (uVar5 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar5 = *(uint *)(unaff_r5 + 0xc);
                  }
                  *(undefined1 *)(unaff_r5 + 0x10) = 2;
                  if (uVar5 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar4 = iStack_7c;
                  *(undefined1 *)(unaff_r5 + 0x11) = 6;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    puVar7 = (undefined *)0x2;
                    uStack_94 = 2;
                    uStack_8c = 0;
                    iStack_90 = iVar3;
                    UIDialog::AddButton(*(int *)(param_1 + 0x48),0,0,iStack_7c);
                    if (*(int *)(param_1 + 0x48) != 0) {
                      uStack_94 = 2;
                      uStack_8c = 0;
                      iStack_90 = unaff_r5;
                      UIDialog::AddButton(*(int *)(param_1 + 0x48),0,1,iVar4);
                      iVar3 = *(int *)(param_1 + 0x48);
                      uStack_94 = 5;
                      iStack_90 = 0;
                      UnitUI::GetModulePositionRect(&uStack_58,iVar4,0,0);
                      puVar7 = (undefined *)0x0;
                      if (iVar3 != 0) {
                        uStack_94 = uStack_50;
                        iStack_90 = iStack_4c;
                        uStack_8c = 0;
                        UIDialog::SetButtonPosition(iVar3,0,uStack_58,uStack_54);
                        puVar7 = *(undefined **)puVar1;
                        func_0x00e87108(puVar7);
                        iVar3 = func_0x00e860a0(puVar7,2);
                        if (iVar3 != 0) {
                          if (*(uint *)(iVar3 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar3 + 0x11) = 3;
                          puVar7 = *(undefined **)puVar1;
                          func_0x00e87108(puVar7);
                          unaff_r5 = func_0x00e860a0(puVar7,2);
                          if (unaff_r5 != 0) {
                            uVar5 = *(uint *)(unaff_r5 + 0xc);
                            if (uVar5 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar5 = *(uint *)(unaff_r5 + 0xc);
                            }
                            *(undefined1 *)(unaff_r5 + 0x10) = 2;
                            if (uVar5 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(unaff_r5 + 0x11) = 4;
                            if (*(int *)(param_1 + 0x48) != 0) {
                              puVar7 = (undefined *)0x2;
                              uStack_94 = 2;
                              uStack_8c = 0;
                              iStack_90 = iVar3;
                              UIDialog::AddButton(*(int *)(param_1 + 0x48),1,0,iVar4);
                              if (*(int *)(param_1 + 0x48) != 0) {
                                uStack_94 = 2;
                                uStack_8c = 0;
                                iStack_90 = unaff_r5;
                                UIDialog::AddButton(*(int *)(param_1 + 0x48),1,1,iVar4);
                                iVar3 = *(int *)(param_1 + 0x48);
                                uStack_94 = 6;
                                iStack_90 = 0;
                                UnitUI::GetModulePositionRect(&uStack_68,iVar4,0,0);
                                puVar7 = (undefined *)0x0;
                                if (iVar3 != 0) {
                                  uStack_94 = uStack_60;
                                  iStack_90 = uStack_5c;
                                  uStack_8c = 0;
                                  UIDialog::SetButtonPosition(iVar3,1,uStack_68,uStack_64);
                                  uStack_94 = 4;
                                  iStack_90 = 0;
                                  UnitUI::GetModulePositionRect(&uStack_78,iVar4,0,0);
                                  uStack_38 = uStack_78;
                                  uStack_34 = uStack_74;
                                  uStack_30 = uStack_70;
                                  uStack_2c = uStack_6c;
                                  iVar3 = *(int *)(param_1 + 0x48);
                                  uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
                                  puVar7 = (undefined *)UnityEngine.Rect::get_y(&uStack_38,0);
                                  uVar6 = UnityEngine.Rect::get_width(&uStack_38,0);
                                  uVar5 = UnityEngine.Rect::get_height(&uStack_38,0);
                                  unaff_r5 = 0;
                                  if (iVar3 != 0) {
                                    iStack_90 = 0;
                                    uStack_94 = uVar5;
                                    UIDialog::SetTextShowRect(uVar5,iVar3,uVar2,puVar7,uVar6);
                                    uVar2 = uStack_80;
                                    puVar7 = PTR_DAT_0127ccd8;
                                    unaff_r5 = *(int *)(param_1 + 0x48);
                                    iVar3 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar3 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar3 = *(int *)puVar7;
                                    }
                                    if (unaff_r5 != 0) {
                                      iVar3 = *(int *)(iVar3 + 0x50);
                                      puVar7 = (undefined *)0x0;
                                      uStack_94 = *(uint *)(iVar3 + 0x158);
                                      iStack_90 = *(int *)(iVar3 + 0x15c);
                                      uStack_8c = *(undefined4 *)(iVar3 + 0x160);
                                      uStack_88 = 0;
                                      uStack_84 = 0;
                                      UIDialog::SetText(unaff_r5,*(undefined4 *)PTR_DAT_0127d408,
                                                        uVar2,*(undefined4 *)(iVar3 + 0x154));
                                      if (*(int *)(param_1 + 0x48) != 0) {
                                        UIDialog::SetBlock(*(int *)(param_1 + 0x48),0,0);
                                        uVar2 = *(undefined4 *)(param_1 + 0x48);
                                        func_0x00e97d5c(&uStack_28,0xf,param_1);
                                        uVar5 = (*(code *)*uStack_24)(uStack_28,uVar2);
                                        return uVar5;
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
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_98 = 0x1de3e3;
  puStack_a4 = puVar7;
  iStack_a0 = unaff_r5;
  iStack_9c = (int)register0x00000054 + -8;
  if (cRam0141e340 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar2;
    uVar2 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar2;
    cRam0141e340 = '\x01';
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
  iVar4 = *(int *)(iVar3 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_bc,0,0);
  uStack_a8 = uStack_b4;
  uStack_b0 = uStack_bc;
  uVar2 = System.DateTime::ToString(&uStack_b0,*(undefined4 *)PTR_DAT_0127f038,0);
  if (iVar4 != 0) {
    UserState::SetShowMovieDate(iVar4,uVar2,0);
    if (*(int *)(iVar3 + 0xc) != 0) {
      UserState::AddShowMovieTime(*(int *)(iVar3 + 0xc),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        uVar5 = GameApp::Save(iVar3,0);
        return uVar5;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return (uint)*(byte *)(iVar3 + 0x20);
}



// bool MessageBoxUI__IsVisiable (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1da510

undefined1 MessageBoxUI::IsVisiable(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}



// void MessageBoxUI__CreateQuery (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1da518

void MessageBoxUI::CreateQuery(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar8 = 0x141e428;
  if (cRam0141e428 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e428 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar8 = 0;
    UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar8 + 0x6c);
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(iVar8,uVar2,2,0);
    *(int *)(param_1 + 0x48) = iVar8;
    if (iVar8 != 0) {
      UIDialog::Create(iVar8,0);
      *(undefined1 *)(param_1 + 0x4c) = param_4;
      if (*(int *)(param_1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127e7f0;
        iVar9 = *(int *)(param_1 + 0x48);
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        if ((iVar9 != 0) &&
           (UIDialog::AddBGFrame
                      (iVar9,iVar3,0,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2a),
                       *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2b),0), iVar3 != 0)) {
          iVar8 = *(int *)(param_1 + 0x48);
          UnitUI::GetModulePositionRect(&uStack_48,iVar3,0,0,3,0);
          if (iVar8 != 0) {
            UIDialog::AddBGImage(iVar8,uStack_48,uStack_44,uStack_40,uStack_3c,iVar3,1,param_3,0);
            puVar1 = PTR_DAT_0127ca38;
            uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar2);
            iVar8 = func_0x00e860a0(uVar2,2);
            if (iVar8 != 0) {
              uVar4 = *(uint *)(iVar8 + 0xc);
              if (uVar4 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = *(uint *)(iVar8 + 0xc);
              }
              *(undefined1 *)(iVar8 + 0x10) = 1;
              if (uVar4 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar8 + 0x11) = 5;
              uVar2 = *(undefined4 *)puVar1;
              func_0x00e87108(uVar2);
              iVar9 = func_0x00e860a0(uVar2,2);
              if (iVar9 != 0) {
                uVar4 = *(uint *)(iVar9 + 0xc);
                if (uVar4 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = *(uint *)(iVar9 + 0xc);
                }
                *(undefined1 *)(iVar9 + 0x10) = 2;
                if (uVar4 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar9 + 0x11) = 6;
                if (*(int *)(param_1 + 0x48) != 0) {
                  UIDialog::AddButton(*(int *)(param_1 + 0x48),0,0,iVar3,2,iVar8,0);
                  if (*(int *)(param_1 + 0x48) != 0) {
                    UIDialog::AddButton(*(int *)(param_1 + 0x48),0,1,iVar3,2,iVar9,0);
                    iVar8 = *(int *)(param_1 + 0x48);
                    UnitUI::GetModulePositionRect(&uStack_58,iVar3,0,0,5,0);
                    if (iVar8 != 0) {
                      UIDialog::SetButtonPosition(iVar8,0,uStack_58,uStack_54,uStack_50,uStack_4c,0)
                      ;
                      uVar2 = *(undefined4 *)puVar1;
                      func_0x00e87108(uVar2);
                      iVar8 = func_0x00e860a0(uVar2,2);
                      if (iVar8 != 0) {
                        if (*(uint *)(iVar8 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)(iVar8 + 0x11) = 3;
                        uVar2 = *(undefined4 *)puVar1;
                        func_0x00e87108(uVar2);
                        iVar9 = func_0x00e860a0(uVar2,2);
                        if (iVar9 != 0) {
                          uVar4 = *(uint *)(iVar9 + 0xc);
                          if (uVar4 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar4 = *(uint *)(iVar9 + 0xc);
                          }
                          *(undefined1 *)(iVar9 + 0x10) = 2;
                          if (uVar4 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar9 + 0x11) = 4;
                          if (*(int *)(param_1 + 0x48) != 0) {
                            UIDialog::AddButton(*(int *)(param_1 + 0x48),1,0,iVar3,2,iVar8,0);
                            if (*(int *)(param_1 + 0x48) != 0) {
                              UIDialog::AddButton(*(int *)(param_1 + 0x48),1,1,iVar3,2,iVar9,0);
                              iVar8 = *(int *)(param_1 + 0x48);
                              UnitUI::GetModulePositionRect(&uStack_68,iVar3,0,0,6,0);
                              if (iVar8 != 0) {
                                UIDialog::SetButtonPosition
                                          (iVar8,1,uStack_68,uStack_64,uStack_60,uStack_5c,0);
                                UnitUI::GetModulePositionRect(&uStack_78,iVar3,0,0,4,0);
                                uStack_38 = uStack_78;
                                uStack_34 = uStack_74;
                                uStack_30 = uStack_70;
                                uStack_2c = uStack_6c;
                                iVar8 = *(int *)(param_1 + 0x48);
                                uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
                                uVar5 = UnityEngine.Rect::get_y(&uStack_38,0);
                                uVar6 = UnityEngine.Rect::get_width(&uStack_38,0);
                                uVar7 = UnityEngine.Rect::get_height(&uStack_38,0);
                                if (iVar8 != 0) {
                                  UIDialog::SetTextShowRect(uVar7,iVar8,uVar2,uVar5,uVar6,uVar7,0);
                                  puVar1 = PTR_DAT_0127ccd8;
                                  iVar3 = *(int *)(param_1 + 0x48);
                                  iVar8 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar8 = *(int *)puVar1;
                                  }
                                  if (iVar3 != 0) {
                                    iVar8 = *(int *)(iVar8 + 0x50);
                                    UIDialog::SetText(iVar3,*(undefined4 *)PTR_DAT_0127d408,param_2,
                                                      *(undefined4 *)(iVar8 + 0x154),
                                                      *(undefined4 *)(iVar8 + 0x158),
                                                      *(undefined4 *)(iVar8 + 0x15c),
                                                      *(undefined4 *)(iVar8 + 0x160),0,0);
                                    if (*(int *)(param_1 + 0x48) != 0) {
                                      UIDialog::SetBlock(*(int *)(param_1 + 0x48),0,0);
                                      uVar2 = *(undefined4 *)(param_1 + 0x48);
                                      func_0x00e97d5c(&uStack_28,0xf,param_1);
                                      (*(code *)*puStack_24)(uStack_28,uVar2);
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
    }
  }
  iVar8 = func_0x00e899f0();
  CustomizeUI::SetAvatars(iVar8,*(undefined1 *)(iVar8 + 0x79));
  *(undefined1 *)(iVar8 + 0xb4) = 1;
  return;
}



// void MessageBoxUI__CreateConfirm (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1db260

undefined4
MessageBoxUI::CreateConfirm(int param_1,undefined *param_2,undefined *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  int iVar6;
  int unaff_r8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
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
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar5 = (undefined *)0x141e434;
  puStack_7c = param_3;
  if (cRam0141e434 == '\0') {
    uVar1 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar1;
    cRam0141e434 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    puVar5 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar5 = *(undefined **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && puVar5 != (undefined *)0x0) {
    if (*(uint *)(puVar5 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(int *)(puVar5 + 0x6c);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      puVar5 = *(undefined **)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && puVar5 != (undefined *)0x0) {
      puStack_80 = param_2;
      if (*(uint *)(puVar5 + 0xc) < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(puVar5 + 0x60);
      param_2 = *(undefined **)(param_1 + 0x3c);
      puVar5 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(puVar5,param_2,1,0);
      *(undefined **)(param_1 + 0x48) = puVar5;
      if (puVar5 != (undefined *)0x0) {
        UIDialog::Create(puVar5,0);
        *(char *)(param_1 + 0x4c) = (char)param_4;
        if (*(int *)(param_1 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_28,0xe);
          (*(code *)*uStack_24)(uStack_28);
          puVar5 = PTR_DAT_0127e7f0;
          param_2 = *(undefined **)(param_1 + 0x48);
          iVar3 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar5;
          }
          puVar5 = puStack_7c;
          if (param_2 != (undefined *)0x0) {
            uStack_94 = (uint)*(byte *)(*(int *)(iVar3 + 0x50) + 0x2b);
            puStack_90 = (undefined *)0x0;
            UIDialog::AddBGFrame(param_2,unaff_r8,0,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2a));
            if (unaff_r8 != 0) {
              param_2 = *(undefined **)(param_1 + 0x48);
              if (puVar5 == (undefined *)0x9) {
                puVar5 = (undefined *)0x0;
                uStack_94 = 3;
                puStack_90 = (undefined *)0x0;
                UnitUI::GetModulePositionRect(&uStack_58,unaff_r8,0,0);
                if (param_2 == (undefined *)0x0) goto LAB_001df636;
                uStack_94 = uStack_4c;
                uStack_8c = 0;
                puStack_88 = (undefined *)0xb;
                puStack_90 = (undefined *)iVar2;
              }
              else {
                uStack_94 = 3;
                puStack_90 = (undefined *)0x0;
                UnitUI::GetModulePositionRect(&uStack_48,unaff_r8,0,0);
                if (param_2 == (undefined *)0x0) goto LAB_001df636;
                uStack_94 = uStack_3c;
                uStack_8c = 1;
                puStack_88 = puVar5;
                uStack_58 = uStack_48;
                uStack_54 = uStack_44;
                uStack_50 = uStack_40;
                puStack_90 = (undefined *)unaff_r8;
              }
              uStack_84 = 0;
              UIDialog::AddBGImage(param_2,uStack_58,uStack_54,uStack_50);
              param_2 = PTR_DAT_0127ca38;
              puVar5 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar5);
              param_4 = func_0x00e860a0(puVar5,2);
              if (param_4 != 0) {
                if (*(uint *)(param_4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(param_4 + 0x11) = 3;
                puVar5 = *(undefined **)param_2;
                func_0x00e87108(puVar5);
                param_2 = (undefined *)func_0x00e860a0(puVar5,2);
                if (param_2 != (undefined *)0x0) {
                  uVar4 = *(uint *)(param_2 + 0xc);
                  if (uVar4 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar4 = *(uint *)(param_2 + 0xc);
                  }
                  param_2[0x10] = 2;
                  if (uVar4 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  param_2[0x11] = 4;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    puVar5 = (undefined *)0x2;
                    uStack_94 = 2;
                    uStack_8c = 0;
                    puStack_90 = (undefined *)param_4;
                    UIDialog::AddButton(*(int *)(param_1 + 0x48),0,0,unaff_r8);
                    if (*(int *)(param_1 + 0x48) != 0) {
                      uStack_94 = 2;
                      uStack_8c = 0;
                      puStack_90 = param_2;
                      UIDialog::AddButton(*(int *)(param_1 + 0x48),0,1,unaff_r8);
                      iVar2 = *(int *)(param_1 + 0x48);
                      uStack_94 = 6;
                      puStack_90 = (undefined *)0x0;
                      UnitUI::GetModulePositionRect(&uStack_68,unaff_r8,0,0);
                      puVar5 = (undefined *)0x0;
                      if (iVar2 != 0) {
                        uStack_94 = uStack_60;
                        puStack_90 = (undefined *)uStack_5c;
                        uStack_8c = 0;
                        UIDialog::SetButtonPosition(iVar2,0,uStack_68,uStack_64);
                        uStack_94 = 4;
                        puStack_90 = (undefined *)0x0;
                        UnitUI::GetModulePositionRect(&uStack_78,unaff_r8,0,0);
                        uStack_38 = uStack_78;
                        uStack_34 = uStack_74;
                        uStack_30 = uStack_70;
                        uStack_2c = uStack_6c;
                        iVar2 = *(int *)(param_1 + 0x48);
                        unaff_r8 = UnityEngine.Rect::get_x(&uStack_38,0);
                        puVar5 = (undefined *)UnityEngine.Rect::get_y(&uStack_38,0);
                        param_4 = UnityEngine.Rect::get_width(&uStack_38,0);
                        uVar4 = UnityEngine.Rect::get_height(&uStack_38,0);
                        param_2 = (undefined *)0x0;
                        if (iVar2 != 0) {
                          puStack_90 = (undefined *)0x0;
                          uStack_94 = uVar4;
                          UIDialog::SetTextShowRect(uVar4,iVar2,unaff_r8,puVar5,param_4);
                          puVar5 = PTR_DAT_0127ccd8;
                          param_2 = *(undefined **)(param_1 + 0x48);
                          iVar2 = *(int *)PTR_DAT_0127ccd8;
                          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar2 = *(int *)puVar5;
                          }
                          if (param_2 != (undefined *)0x0) {
                            iVar2 = *(int *)(iVar2 + 0x50);
                            puVar5 = (undefined *)0x0;
                            uStack_94 = *(uint *)(iVar2 + 0x158);
                            param_4 = *(int *)(iVar2 + 0x15c);
                            uStack_8c = *(undefined4 *)(iVar2 + 0x160);
                            puStack_88 = (undefined *)0x0;
                            uStack_84 = 0;
                            puStack_90 = (undefined *)param_4;
                            UIDialog::SetText(param_2,*(undefined4 *)PTR_DAT_0127d408,puStack_80,
                                              *(undefined4 *)(iVar2 + 0x154));
                            if (*(int *)(param_1 + 0x48) != 0) {
                              UIDialog::SetBlock(*(int *)(param_1 + 0x48),0,0);
                              uVar1 = *(undefined4 *)(param_1 + 0x48);
                              func_0x00e97d5c(&uStack_28,0xf,param_1);
                              uVar1 = (*(code *)*uStack_24)(uStack_28,uVar1);
                              return uVar1;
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
LAB_001df636:
  iVar2 = func_0x00e899f0();
  uStack_98 = 0x1df63b;
  iStack_ac = unaff_r8;
  puStack_a8 = puVar5;
  puStack_a4 = param_2;
  iStack_a0 = param_4;
  iStack_9c = (int)register0x00000054 + -8;
  if (cRam0141e358 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar2 + 0xc0) == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UIConstant::GetMessage(0,0x26,0);
  if (iVar3 != 0) {
    uVar1 = System.String::Replace
                      (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar5 = PTR_DAT_0127e7f0;
    iVar6 = *(int *)(iVar2 + 0xc0);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar5;
    }
    if ((iVar6 != 0) &&
       (CreateConfirm(iVar6,uVar1,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                      *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1a)), *(int *)(iVar2 + 0xc0) != 0))
    {
      func_0x00e97d5c(&uStack_b4,0xe);
      uVar1 = (*(code *)*puStack_b0)(uStack_b4);
      return uVar1;
    }
  }
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0xd0);
}



// uint8_t MessageBoxUI__GetEventID (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1de200

undefined1 MessageBoxUI::GetEventID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4c);
}



// void MessageBoxUI__CreateQueryUpload (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1e5a20

int * MessageBoxUI::CreateQueryUpload(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined **ppuVar15;
  int *piVar16;
  undefined *puVar17;
  undefined *puVar18;
  int iVar19;
  int extraout_r1;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r2_03;
  int *extraout_r3;
  int extraout_r3_00;
  undefined *puVar20;
  int iVar21;
  int *piVar22;
  undefined *puVar23;
  undefined1 *puVar24;
  undefined *puVar25;
  int unaff_r8;
  int iVar26;
  undefined4 uVar27;
  bool bVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined8 unaff_d8;
  undefined8 uVar31;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined *puStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int aiStack_9c [3];
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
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
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar20 = (undefined *)0x141e42c;
  if (cRam0141e42c == '\0') {
    uVar7 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e42c = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    puVar20 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    puVar20 = *(undefined **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar20 != (undefined *)0x0) {
    piStack_80 = param_2;
    if (*(uint *)(puVar20 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(int *)(puVar20 + 0x6c);
    param_2 = *(int **)(param_1 + 0x3c);
    puVar20 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(puVar20,param_2,2,0);
    *(undefined **)(param_1 + 0x48) = puVar20;
    if (puVar20 != (undefined *)0x0) {
      UIDialog::Create(puVar20,0);
      *(char *)(param_1 + 0x4c) = (char)param_4;
      if (*(int *)(param_1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        puVar20 = PTR_DAT_0127e7f0;
        param_2 = *(int **)(param_1 + 0x48);
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar20;
        }
        if (param_2 != (int *)0x0) {
          puVar20 = (undefined *)0x0;
          aiStack_9c[2] = (int)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
          piStack_90 = (int *)0x0;
          UIDialog::AddBGFrame(param_2,unaff_r8,0,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2a));
          if (unaff_r8 != 0) {
            param_2 = *(int **)(param_1 + 0x48);
            aiStack_9c[2] = 3;
            piStack_90 = (int *)0x0;
            UnitUI::GetModulePositionRect(&uStack_48,unaff_r8,0,0);
            if (param_2 != (int *)0x0) {
              aiStack_9c[2] = uStack_3c;
              uStack_8c = 1;
              uStack_84 = 0;
              piStack_90 = (int *)unaff_r8;
              puStack_88 = param_3;
              UIDialog::AddBGImage(param_2,uStack_48,uStack_44,uStack_40);
              param_3 = (undefined4 *)PTR_DAT_0127ca38;
              puVar20 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar20);
              param_4 = func_0x00e860a0(puVar20,2);
              if (param_4 != 0) {
                if (*(uint *)(param_4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(param_4 + 0x11) = 5;
                puVar20 = (undefined *)*param_3;
                func_0x00e87108(puVar20);
                param_2 = (int *)func_0x00e860a0(puVar20,2);
                if (param_2 != (int *)0x0) {
                  uVar9 = param_2[3];
                  if (uVar9 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = param_2[3];
                  }
                  *(undefined1 *)(param_2 + 4) = 2;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piStack_7c = param_3;
                  *(undefined1 *)((int)param_2 + 0x11) = 6;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    param_3 = (undefined4 *)0x0;
                    puVar20 = (undefined *)0x3;
                    aiStack_9c[2] = 3;
                    uStack_8c = 0;
                    piStack_90 = (int *)param_4;
                    UIDialog::AddButton(*(int *)(param_1 + 0x48),0,0,unaff_r8);
                    if (*(int *)(param_1 + 0x48) != 0) {
                      aiStack_9c[2] = 3;
                      uStack_8c = 0;
                      piStack_90 = param_2;
                      UIDialog::AddButton(*(int *)(param_1 + 0x48),0,1,unaff_r8);
                      iVar8 = *(int *)(param_1 + 0x48);
                      aiStack_9c[2] = 5;
                      piStack_90 = (int *)0x0;
                      UnitUI::GetModulePositionRect(&uStack_58,unaff_r8,0,0);
                      puVar20 = (undefined *)0x0;
                      if (iVar8 != 0) {
                        aiStack_9c[2] = uStack_50;
                        piStack_90 = (int *)iStack_4c;
                        uStack_8c = 0;
                        UIDialog::SetButtonPosition(iVar8,0,uStack_58,uStack_54);
                        param_2 = piStack_7c;
                        puVar20 = (undefined *)*piStack_7c;
                        func_0x00e87108(puVar20);
                        param_4 = func_0x00e860a0(puVar20,2);
                        if (param_4 != 0) {
                          uVar9 = *(uint *)(param_4 + 0xc);
                          if (uVar9 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar9 = *(uint *)(param_4 + 0xc);
                          }
                          *(undefined1 *)(param_4 + 0x10) = 1;
                          if (uVar9 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(param_4 + 0x11) = 3;
                          puVar20 = (undefined *)*param_2;
                          func_0x00e87108(puVar20);
                          param_2 = (int *)func_0x00e860a0(puVar20,2);
                          if (param_2 != (int *)0x0) {
                            uVar9 = param_2[3];
                            if (uVar9 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar9 = param_2[3];
                            }
                            *(undefined1 *)(param_2 + 4) = 2;
                            if (uVar9 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)param_2 + 0x11) = 4;
                            if (*(int *)(param_1 + 0x48) != 0) {
                              param_3 = (undefined4 *)0x0;
                              puVar20 = (undefined *)0x3;
                              aiStack_9c[2] = 3;
                              uStack_8c = 0;
                              piStack_90 = (int *)param_4;
                              UIDialog::AddButton(*(int *)(param_1 + 0x48),1,0,unaff_r8);
                              if (*(int *)(param_1 + 0x48) != 0) {
                                aiStack_9c[2] = 3;
                                uStack_8c = 0;
                                piStack_90 = param_2;
                                UIDialog::AddButton(*(int *)(param_1 + 0x48),1,1,unaff_r8);
                                iVar8 = *(int *)(param_1 + 0x48);
                                aiStack_9c[2] = 6;
                                piStack_90 = (int *)0x0;
                                UnitUI::GetModulePositionRect(&uStack_68,unaff_r8,0,0);
                                puVar20 = (undefined *)0x0;
                                if (iVar8 != 0) {
                                  aiStack_9c[2] = uStack_60;
                                  piStack_90 = (int *)uStack_5c;
                                  uStack_8c = 0;
                                  UIDialog::SetButtonPosition(iVar8,1,uStack_68,uStack_64);
                                  aiStack_9c[2] = 4;
                                  piStack_90 = (int *)0x0;
                                  UnitUI::GetModulePositionRect(&uStack_78,unaff_r8,0,0);
                                  param_3 = &uStack_38;
                                  uStack_38 = uStack_78;
                                  uStack_34 = uStack_74;
                                  uStack_30 = uStack_70;
                                  uStack_2c = uStack_6c;
                                  iVar8 = *(int *)(param_1 + 0x48);
                                  unaff_r8 = UnityEngine.Rect::get_x(param_3,0);
                                  puVar20 = (undefined *)UnityEngine.Rect::get_y(param_3,0);
                                  param_4 = UnityEngine.Rect::get_width(param_3,0);
                                  uVar9 = UnityEngine.Rect::get_height(param_3,0);
                                  param_2 = (int *)0x0;
                                  if (iVar8 != 0) {
                                    piStack_90 = (int *)0x0;
                                    aiStack_9c[2] = uVar9;
                                    UIDialog::SetTextShowRect(uVar9,iVar8,unaff_r8,puVar20,param_4);
                                    puVar20 = PTR_DAT_0127ccd8;
                                    param_2 = *(int **)(param_1 + 0x48);
                                    iVar8 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar8 = *(int *)puVar20;
                                    }
                                    if (param_2 != (int *)0x0) {
                                      iVar8 = *(int *)(iVar8 + 0x50);
                                      puVar20 = (undefined *)0x0;
                                      aiStack_9c[2] = *(uint *)(iVar8 + 0x158);
                                      param_4 = *(int *)(iVar8 + 0x15c);
                                      uStack_8c = *(undefined4 *)(iVar8 + 0x160);
                                      puStack_88 = (undefined4 *)0x0;
                                      uStack_84 = 0;
                                      piStack_90 = (int *)param_4;
                                      UIDialog::SetText(param_2,*(undefined4 *)PTR_DAT_0127d408,
                                                        piStack_80,*(undefined4 *)(iVar8 + 0x154));
                                      if (*(int *)(param_1 + 0x48) != 0) {
                                        UIDialog::SetBlock(*(int *)(param_1 + 0x48),0,0);
                                        uVar7 = *(undefined4 *)(param_1 + 0x48);
                                        func_0x00e97d5c(&uStack_28,0xf,param_1);
                                        piVar10 = (int *)(*(code *)*uStack_24)(uStack_28,uVar7);
                                        return piVar10;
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
      }
    }
  }
  uVar31 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar31 >> 0x20);
  iVar8 = (int)uVar31;
  aiStack_9c[1] = 0x1e9e87;
  piVar10 = aiStack_9c;
  puVar30 = auStack_bc;
  iVar21 = 0x141e3d8;
  iStack_b0 = unaff_r8;
  iStack_ac = param_1;
  puStack_a8 = puVar20;
  piStack_a4 = param_2;
  iStack_a0 = param_4;
  aiStack_9c[0] = (int)register0x00000054 + -8;
  if (cRam0141e3d8 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar11;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = UIConstant::GetMessage(0,uVar7,0);
  if (iVar12 != 0) {
    uVar7 = System.String::Replace
                      (iVar12,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar20 = PTR_DAT_0127e7f0;
    iVar21 = *(int *)(iVar8 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar21 != 0) &&
       (CreateConfirm(iVar21,uVar7,*(undefined1 *)(*(int *)(*(int *)puVar20 + 0x50) + 0x2e),
                      extraout_r2), *(int *)(iVar8 + 0x58) != 0)) {
      func_0x00e97d5c(&uStack_b8,0xe);
      (*(code *)*puStack_b4)(uStack_b8);
      if (*(int *)(iVar8 + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_b8,0xd);
        piVar10 = (int *)(*(code *)*puStack_b4)(uStack_b8);
        return piVar10;
      }
    }
  }
  uVar27 = 0x1e9fc7;
  uVar31 = func_0x00e899f0();
  uVar9 = extraout_r2_00;
  uVar11 = extraout_r2;
  while( true ) {
    uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
    iVar12 = (int)uVar31;
    *(undefined4 *)(puVar30 + -4) = uVar27;
    *(int **)(puVar30 + -8) = piVar10;
    *(undefined4 *)(puVar30 + -0xc) = uVar7;
    *(int *)(puVar30 + -0x10) = iVar21;
    *(undefined **)(puVar30 + -0x14) = puVar20;
    *(int *)(puVar30 + -0x18) = iVar8;
    *(undefined4 *)(puVar30 + -0x1c) = uVar11;
    iVar8 = 0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar7;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = UIConstant::GetMessage(0,uVar13,0);
    if (iVar21 != 0) {
      uVar13 = System.String::Replace
                         (iVar21,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      puVar20 = PTR_DAT_0127e7f0;
      iVar8 = *(int *)(iVar12 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar8 != 0) &&
         (CreateQuery(iVar8,uVar13,*(undefined1 *)(*(int *)(*(int *)puVar20 + 0x50) + 0x2c),uVar9),
         *(int *)(iVar12 + 0x58) != 0)) {
        func_0x00e97d5c(puVar30 + -0x24,0xe);
        piVar10 = (int *)(*(code *)**(undefined4 **)(puVar30 + -0x20))
                                   (*(undefined4 *)(puVar30 + -0x24));
        return piVar10;
      }
    }
    iVar21 = func_0x00e899f0();
    *(undefined4 *)(puVar30 + -0x2c) = 0x1ea0f1;
    *(undefined1 **)(puVar30 + -0x30) = puVar30 + -8;
    if (*(int *)(iVar21 + 0x60) != 0) {
      func_0x00e97d5c(puVar30 + -0x38,0xe);
      piVar10 = (int *)(*(code *)**(undefined4 **)(puVar30 + -0x34))
                                 (*(undefined4 *)(puVar30 + -0x38));
      return piVar10;
    }
    uVar31 = func_0x00e899f0();
    piVar10 = (int *)((ulonglong)uVar31 >> 0x20);
    puVar23 = (undefined *)uVar31;
    *(undefined4 *)(puVar30 + -0x3c) = 0x1ea113;
    *(undefined1 **)(puVar30 + -0x40) = puVar30 + -0x30;
    *(undefined4 *)(puVar30 + -0x44) = uVar13;
    *(int *)(puVar30 + -0x48) = iVar8;
    *(undefined **)(puVar30 + -0x4c) = puVar20;
    puVar24 = puVar30 + -0x40;
    *(int *)(puVar30 + -0x50) = iVar12;
    *(uint *)(puVar30 + -0x54) = uVar9;
    *(undefined8 *)(puVar30 + -0x5c) = unaff_d8;
    puVar29 = puVar30 + -0x6c;
    puVar20 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar7;
      uVar7 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar7;
      uVar7 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar7;
      cRam0141e3e0 = '\x01';
    }
    piVar16 = (int *)PTR_DAT_0127e7f0;
    piVar22 = (int *)PTR_DAT_0127cb14;
    iVar8 = extraout_r2_01;
    if (piVar10 == *(int **)(puVar23 + 0x34)) {
      piVar22 = extraout_r3;
      if (*(int *)(puVar23 + 8) != 0) {
        func_0x00e97d5c(puVar30 + -100,7);
        (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
        iVar21 = AudioManager::GetInstance(0,0);
        piVar10 = (int *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar20 = (undefined *)0x0;
        if (iVar21 != 0) {
          AudioManager::PlaySound(iVar21,**(undefined4 **)(*piVar10 + 0x50),0);
          puVar20 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar21 = GameApp::GetInstance(0,0);
          if (iVar21 != 0) {
            iVar21 = GameApp::GetNetworkManager(iVar21,0);
            if (iVar21 != 0) {
              if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar21 = GameApp::GetInstance(0,0);
              if (iVar21 == 0) goto LAB_001eb084;
              GameApp::DestoryNetWork(iVar21,0);
            }
            if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar21 = GameApp::GetInstance(0,0);
            if ((iVar21 != 0) && (iVar21 = GameApp::GetUserState(iVar21,0), iVar21 != 0)) {
              iVar8 = UserState::GetFirstLunchApp(iVar21,0);
              if (iVar8 == 1) {
                ppuVar15 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar15 = &PTR_DAT_0127f040;
              }
              piVar10 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar15,0);
              return piVar10;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (piVar10 == *(int **)(puVar23 + 0x38)) break;
    piVar14 = *(int **)(puVar23 + 0x4c);
    bVar28 = piVar10 == piVar14;
    if (!bVar28) {
      piVar14 = *(int **)(puVar23 + 0x50);
    }
    if (bVar28 || piVar10 == piVar14) {
      return piVar14;
    }
    piVar14 = *(int **)(puVar23 + 0x54);
    if (piVar10 == piVar14) {
      switch(extraout_r2_01) {
      case 0:
        iVar12 = *(int *)(puVar23 + 8);
        iVar21 = 0;
        if (iVar12 != 0) {
          iVar21 = *(int *)(iVar12 + 0x24);
        }
        piVar22 = extraout_r3;
        if (iVar12 != 0 && iVar21 != 0) {
          uVar7 = 0;
code_r0x001ea8d0:
          UIManager::SetEnable(iVar21,uVar7,0);
          switch(extraout_r2_01) {
          case 2:
            goto code_r0x001ea8e8;
          case 3:
            goto code_r0x001ea8fc;
          case 4:
            goto code_r0x001ea910;
          case 5:
            goto code_r0x001ea924;
          default:
            return (int *)(extraout_r2_01 + -2);
          }
        }
        break;
      case 1:
        iVar12 = *(int *)(puVar23 + 8);
        iVar21 = 0;
        if (iVar12 != 0) {
          iVar21 = *(int *)(iVar12 + 0x24);
        }
        piVar22 = extraout_r3;
        if (iVar12 != 0 && iVar21 != 0) {
          uVar7 = 1;
          goto code_r0x001ea8d0;
        }
        break;
      case 2:
code_r0x001ea8e8:
        iVar21 = *(int *)(puVar23 + 8);
        piVar22 = extraout_r3;
        if (iVar21 != 0) {
LAB_001ea8f2:
          *(undefined4 *)(puVar30 + -0x6c) = 0;
          *(undefined4 *)(puVar30 + -0x68) = 0;
          uVar7 = 4;
LAB_001ea936:
          piVar14 = (int *)UIStateManager::FrGoToPhase(iVar21,uVar7,0,0);
LAB_001ea468:
          return piVar14;
        }
        break;
      case 3:
code_r0x001ea8fc:
        iVar21 = *(int *)(puVar23 + 8);
        piVar22 = extraout_r3;
        if (iVar21 != 0) {
          *(undefined4 *)(puVar30 + -0x6c) = 0;
          *(undefined4 *)(puVar30 + -0x68) = 0;
          uVar7 = 3;
          goto LAB_001ea936;
        }
        break;
      case 4:
code_r0x001ea910:
        iVar21 = *(int *)(puVar23 + 8);
        piVar22 = extraout_r3;
        if (iVar21 != 0) {
          *(undefined4 *)(puVar30 + -0x6c) = 0;
          *(undefined4 *)(puVar30 + -0x68) = 0;
          uVar7 = 8;
          goto LAB_001ea936;
        }
        break;
      case 5:
code_r0x001ea924:
        iVar21 = *(int *)(puVar23 + 8);
        piVar22 = extraout_r3;
        if (iVar21 != 0) {
          *(undefined4 *)(puVar30 + -0x6c) = 0;
          *(undefined4 *)(puVar30 + -0x68) = 0;
          uVar7 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar7 = 0x1eb095;
      puVar18 = (undefined *)func_0x00e899f0();
      puVar17 = puVar23;
      goto code_r0x001eb094;
    }
    piVar14 = *(int **)(puVar23 + 0x58);
    if (piVar10 != piVar14) {
      if (piVar10 == *(int **)(puVar23 + 0x5c)) {
        if (extraout_r2_01 == 0) {
          puVar23[0x68] = 0;
          return (int *)0x0;
        }
        return *(int **)(puVar23 + 0x5c);
      }
      if (piVar10 == *(int **)(puVar23 + 0x60)) {
        if (extraout_r2_01 != 0) {
          return *(int **)(puVar23 + 0x60);
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar21 = GameApp::GetInstance(0,0);
        piVar16 = piVar10;
        piVar22 = extraout_r3;
        if (iVar21 == 0) {
LAB_001eb080:
          func_0x00e899f0();
          piVar10 = piVar16;
          goto LAB_001eb084;
        }
        piVar10 = (int *)GameApp::GetUserState(iVar21,0);
        puVar20 = PTR_DAT_0127ccd8;
        iVar21 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)puVar20;
        }
        piVar22 = *(int **)(*(int *)(iVar21 + 0x50) + 0x30);
        if (piVar22 == (int *)0x0) goto LAB_001eb084;
        uVar31 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        puVar20 = (undefined *)uVar31;
        if ((undefined *)piVar22[3] <= puVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar10 == (int *)0x0) goto LAB_001eb084;
        if (3.0 <= (float)extraout_r3) {
          UserState::AddMithril(piVar10,piVar22[(int)(puVar20 + 4)],0);
        }
        else {
          UserState::AddCash();
        }
        puVar17 = puVar20 + 1;
        UserState::SetTimeSpan
                  (piVar10,(uint)(puVar17 +
                                 ((uint)((ulonglong)((longlong)(int)puVar17 * 0x66666667) >> 0x21) -
                                 ((int)puVar17 >> 0x1f)) * -5) & 0xff,0);
        piVar16 = *(int **)(puVar23 + 8);
        if (piVar16 == (int *)0x0) goto LAB_001eb084;
        piVar22 = (int *)(uint)*(byte *)(*piVar16 + 0xa8);
        piVar14 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((piVar22 < piVar14) ||
            (*(int *)(*(int *)(*piVar16 + 0x58) + (int)piVar14 * 4 + -4) != *(int *)PTR_DAT_0127eee4
            )) || (piVar16 == (int *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(piVar16,0);
        if (*(int *)(puVar23 + 0x60) != 0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (piVar10 == *(int **)(puVar23 + 0x80)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar21 = GameApp::GetInstance(0,0);
        if (iVar21 != 0) {
          piVar16 = (int *)GameApp::IsConnectedToInternet(iVar21,0);
          puVar20 = PTR_DAT_0127ccd8;
          if (piVar16 != (int *)0x1) {
            return piVar16;
          }
          iVar21 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar20;
          }
          UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x50),0);
          if (((*(byte *)(*piVar22 + 0xad) & 1) != 0) && (*(int *)(*piVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar21 = GameApp::GetInstance(0,0);
          if ((iVar21 != 0) &&
             (piVar10 = (int *)GameApp::GetUserState(iVar21,0), piVar10 != (int *)0x0)) {
            piVar16 = (int *)UserState::GetFacebook(piVar10,0);
            if (piVar16 != (int *)0x0) {
              return piVar16;
            }
            UserState::AddMithril(piVar10,3,0);
            UserState::SetFacebook(piVar10,1,0);
            if (((*(byte *)(*piVar22 + 0xad) & 1) != 0) && (*(int *)(*piVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar21 = GameApp::GetInstance(0,0);
            if (iVar21 != 0) {
              GameApp::Save(iVar21,0);
              if (*(int *)(puVar23 + 0x80) != 0) {
                UIControl::set_Visible(*(int *)(puVar23 + 0x80),0,0);
                piVar16 = *(int **)(puVar23 + 0x80);
                if (piVar16 != (int *)0x0) {
UIControl_set_Enable:
                  *(undefined1 *)((int)piVar16 + 0x21) = 0;
                  return piVar16;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (piVar10 != *(int **)(puVar23 + 0x7c)) {
        if (piVar10 != *(int **)(puVar23 + 0x78)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar30 + -0x3c) = *(undefined4 *)(puVar30 + -0x3c);
          *(undefined4 *)(puVar30 + -0x40) = *(undefined4 *)(puVar30 + -0x40);
          *(undefined4 *)(puVar30 + -0x44) = *(undefined4 *)(puVar30 + -0x48);
          *(undefined4 *)(puVar30 + -0x48) = *(undefined4 *)(puVar30 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar8 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar8 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar8;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar10 = (int *)(*pcRam01424a14)(0x1b);
          return piVar10;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar21 = GameApp::GetInstance(0,0);
        piVar22 = extraout_r3;
        if (iVar21 != 0) {
          iVar21 = GameApp::IsConnectedToInternet(iVar21,0);
          if (iVar21 == 1) {
            piVar22 = *(int **)(puVar23 + 8);
            piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor(piVar10,piVar22);
            *(int **)(puVar23 + 0x90) = piVar10;
            if (piVar10 != (int *)0x0) {
              AdsUI::Create(piVar10);
              iVar12 = *(int *)(puVar23 + 8);
              iVar21 = extraout_r2_02;
              if (iVar12 != 0) {
                iVar21 = *(int *)(iVar12 + 0x28);
              }
              if (iVar12 != 0 && iVar21 != 0) {
                uVar7 = *(undefined4 *)(puVar23 + 0x90);
                func_0x00e97d5c(puVar30 + -100,6);
                (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100),uVar7)
                ;
                if (*(int *)(puVar23 + 0x90) == 0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar7 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar21 = UIConstant::GetMessage(0,0x28,0);
            if (iVar21 != 0) {
              piVar10 = (int *)System.String::Replace
                                         (iVar21,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
              puVar20 = PTR_DAT_0127e7f0;
              piVar22 = *(int **)(puVar23 + 0x58);
              iVar21 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar21 = *(int *)puVar20;
              }
              if (piVar22 != (int *)0x0) {
                CreateConfirm(piVar22,piVar10,*(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x2c),
                              *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x18));
                if (*(int *)(puVar23 + 0x58) == 0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar21 = GameApp::GetInstance(0,0);
      if (iVar21 == 0) goto LAB_001eb084;
      piVar16 = (int *)GameApp::IsConnectedToInternet(iVar21,0);
      puVar20 = PTR_DAT_0127ccd8;
      if (piVar16 != (int *)0x1) {
        return piVar16;
      }
      iVar21 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar20;
      }
      UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x54),0);
      if (((*(byte *)(*piVar22 + 0xad) & 1) != 0) && (*(int *)(*piVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar21 = GameApp::GetInstance(0,0);
      if ((iVar21 == 0) || (piVar10 = (int *)GameApp::GetUserState(iVar21,0), piVar10 == (int *)0x0)
         ) goto LAB_001eb084;
      piVar16 = (int *)UserState::GetTwitter(piVar10,0);
      if (piVar16 != (int *)0x0) {
        return piVar16;
      }
      UserState::AddMithril(piVar10,3,0);
      UserState::SetTwitter(piVar10,1,0);
      if (((*(byte *)(*piVar22 + 0xad) & 1) != 0) && (*(int *)(*piVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar21 = GameApp::GetInstance(0,0);
      if (iVar21 == 0) goto LAB_001eb084;
      GameApp::Save(iVar21,0);
      if (*(int *)(puVar23 + 0x7c) == 0) goto LAB_001eb084;
      UIControl::set_Visible(*(int *)(puVar23 + 0x7c),0,0);
      piVar16 = *(int **)(puVar23 + 0x7c);
      if (piVar16 != (int *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    piVar22 = extraout_r3;
    if (piVar14 == (int *)0x0) goto LAB_001eb084;
    piVar22 = (int *)(uint)*(byte *)(piVar14 + 0x13);
    piVar14 = *(int **)PTR_DAT_0127e7f0;
    if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
      func_0x00e97f1c();
      piVar14 = (int *)*piVar16;
    }
    iVar21 = piVar14[0x14];
    if (piVar22 != (int *)(uint)*(byte *)(iVar21 + 5)) {
      if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
        func_0x00e97f1c();
        piVar14 = (int *)*piVar16;
        iVar21 = piVar14[0x14];
      }
      if (piVar22 == (int *)(uint)*(byte *)(iVar21 + 0x11)) {
        piVar16 = *(int **)(puVar23 + 8);
        if (piVar16 == (int *)0x0) {
LAB_001eaa40:
          piVar10 = (int *)0x0;
        }
        else {
          piVar22 = (int *)(uint)*(byte *)(*piVar16 + 0xa8);
          piVar14 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          piVar10 = (int *)0x0;
          if ((piVar14 <= piVar22) &&
             (*(int *)(*(int *)(*piVar16 + 0x58) + (int)piVar14 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            piVar10 = piVar16;
          }
        }
        if (extraout_r2_01 == 10) {
          if (piVar10 != (int *)0x0) {
            iVar21 = StartMenuScript::GetUserData(piVar10,0);
            if (iVar21 == 0) goto LAB_001eaa9a;
            UserData::ResetUserData(iVar21,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar21 = GameApp::GetInstance(0,0);
            if (iVar21 != 0) {
              GameApp::Save(iVar21,0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (piVar10 != (int *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData(piVar10,0);
            if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
        func_0x00e97f1c();
        piVar14 = (int *)*piVar16;
        iVar21 = piVar14[0x14];
      }
      if (piVar22 != (int *)(uint)*(byte *)(iVar21 + 0x10)) {
        if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
          func_0x00e97f1c();
          piVar14 = (int *)*piVar16;
          iVar21 = piVar14[0x14];
        }
        piVar10 = piVar16;
        if (piVar22 == (int *)(uint)*(byte *)(iVar21 + 0x12)) {
          if (extraout_r2_01 == 10) {
            if (*(int *)(puVar23 + 0x58) != 0) {
              func_0x00e97d5c(puVar30 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
              iVar21 = UnityEngine.Application::get_platform(0,0);
              if ((iVar21 != 8) ||
                 (iVar21 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0), iVar21 == 1)) {
                piVar10 = (int *)MainMenuUI::LoginAsUser(puVar23);
                return piVar10;
              }
              puVar23[0x68] = 1;
              iVar21 = *piVar16;
              piVar22 = *(int **)(puVar23 + 0x5c);
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar21 = *piVar16;
              }
              if (piVar22 != (int *)0x0) {
                NetLoadingUI::SetMessage
                          (piVar22,0x12,*(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x2e),
                           *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x14));
                if (*(int *)(puVar23 + 0x5c) != 0) {
                  piVar10 = (int *)NetLoadingUI::Show(*(int *)(puVar23 + 0x5c),6);
                  return piVar10;
                }
              }
            }
          }
          else {
            if (extraout_r2_01 != 9) {
              return piVar14;
            }
            if (*(int *)(puVar23 + 0x58) != 0) {
              func_0x00e97d5c(puVar30 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar21 = UIConstant::GetMessage(0,0x1e,0);
              if (iVar21 != 0) {
                iVar8 = System.String::Replace
                                  (iVar21,*(undefined4 *)PTR_DAT_0127f0c8,
                                   *(undefined4 *)PTR_DAT_0127c910,0);
                iVar21 = *piVar16;
                piVar22 = *(int **)(puVar23 + 0x58);
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar21 = *piVar16;
                }
                if ((piVar22 != (int *)0x0) &&
                   (CreateConfirm(piVar22,iVar8,*(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x2c),
                                  *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x13)),
                   *(int *)(puVar23 + 0x58) != 0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
          func_0x00e97f1c();
          piVar14 = (int *)*piVar16;
          iVar21 = piVar14[0x14];
        }
        if (piVar22 == (int *)(uint)*(byte *)(iVar21 + 0xc)) {
          if (extraout_r2_01 != 9) {
            return piVar14;
          }
          if (*(int *)(puVar23 + 0x58) == 0) goto LAB_001eb084;
LAB_001eab24:
          uVar7 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar30 + -100,uVar7);
          piVar10 = (int *)(*(code *)**(undefined4 **)(puVar30 + -0x60))
                                     (*(undefined4 *)(puVar30 + -100));
          return piVar10;
        }
        if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
          func_0x00e97f1c();
          piVar14 = (int *)*piVar16;
          iVar21 = piVar14[0x14];
        }
        uVar31 = CONCAT44(iVar21,piVar14);
        if (piVar22 == (int *)(uint)*(byte *)(iVar21 + 0xd)) {
          if (extraout_r2_01 != 9) {
            return piVar14;
          }
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          uVar31 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
        }
        piVar14 = (int *)uVar31;
        if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0xe)) {
          if (extraout_r2_01 != 9) {
            return piVar14;
          }
          if (*(int *)(puVar23 + 0x58) != 0) {
            func_0x00e97d5c(puVar30 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
            puVar20 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar20;
            }
            uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
          func_0x00e97f1c();
          uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
        }
        piVar14 = (int *)uVar31;
        if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0x13)) {
          if (extraout_r2_01 != 9) {
            return piVar14;
          }
          if (*(int *)(puVar23 + 0x58) != 0) {
            func_0x00e97d5c(puVar30 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
            piVar10 = (int *)MainMenuUI::LoginAsGuest(puVar23);
            return piVar10;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
          func_0x00e97f1c();
          uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
        }
        if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0x18)) {
          if (extraout_r2_01 != 9) {
            return (int *)uVar31;
          }
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          uVar31 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
        }
        if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0x1b)) {
          if (extraout_r2_01 != 9) {
            return (int *)uVar31;
          }
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          uVar31 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
        }
        if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0x1c)) {
          if (extraout_r2_01 != 9) {
            return (int *)uVar31;
          }
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          uVar31 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
        }
        if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0x1e)) {
          if (extraout_r2_01 == 10) {
            MainMenuUI::ShowMovie(puVar23);
            piVar22 = *(int **)(puVar23 + 0x58);
            iVar8 = *(int *)PTR_DAT_0127f0dc;
            if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar22 == (int *)0x0) goto LAB_001eb084;
            CreateConfirmMovie(piVar22,iVar8,0,*(undefined1 *)(*(int *)(*piVar16 + 0x50) + 0x1f));
            if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eacf8;
            uVar31 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_01 != 9) {
            return (int *)uVar31;
          }
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          uVar31 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
          }
          if (piVar22 == (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0xb)) {
            if (iVar8 != 9) {
              return (int *)uVar31;
            }
            if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
            piVar14 = (int *)func_0x00e899f0();
            iVar8 = 9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar31 = CONCAT44(*(undefined4 *)(*piVar16 + 0x50),*piVar16);
          }
          piVar14 = (int *)uVar31;
          if (piVar22 != (int *)(uint)*(byte *)((int)((ulonglong)uVar31 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (iVar8 == 10) {
            iVar8 = 10;
            if (*(int *)(puVar23 + 0x58) != 0) {
              func_0x00e97d5c(puVar30 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
              puVar20 = PTR_DAT_0127ccd8;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar20;
              }
              uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x5c);
LAB_001eada2:
              piVar10 = (int *)UnityEngine.Application::OpenURL(0,uVar7,0);
              return piVar10;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (iVar8 != 9) {
            return piVar14;
          }
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          uVar31 = func_0x00e899f0();
          iVar8 = 9;
        }
        iVar21 = (int)((ulonglong)uVar31 >> 0x20);
        if (((*(byte *)((int)uVar31 + 0xad) & 1) != 0) && (*(int *)((int)uVar31 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)(*piVar16 + 0x50);
        }
        piVar14 = (int *)(uint)*(byte *)(iVar21 + 0x20);
        if (piVar22 != piVar14) {
          return piVar14;
        }
        if (iVar8 == 9) {
          if (*(int *)(puVar23 + 0x58) != 0) goto LAB_001eab24;
          piVar14 = (int *)func_0x00e899f0();
        }
        if (iVar8 != 10) {
          return piVar14;
        }
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
        iVar8 = 10;
        if (*(int *)(puVar23 + 0x58) == 0) goto LAB_001eb084;
        func_0x00e97d5c(puVar30 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
        iVar21 = *(int *)(puVar23 + 8);
        if (iVar21 == 0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      piVar16 = *(int **)(puVar23 + 8);
      if (piVar16 == (int *)0x0) {
LAB_001eabfa:
        piVar10 = (int *)0x0;
      }
      else {
        piVar22 = (int *)(uint)*(byte *)(*piVar16 + 0xa8);
        piVar14 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        piVar10 = (int *)0x0;
        if ((piVar14 <= piVar22) &&
           (*(int *)(*(int *)(*piVar16 + 0x58) + (int)piVar14 * 4 + -4) == *(int *)PTR_DAT_0127eee4)
           ) {
          piVar10 = piVar16;
        }
      }
      if (extraout_r2_01 != 10) {
        if (piVar10 != (int *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (piVar10 == (int *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData(piVar10,0);
LAB_001eac18:
      StartMenuScript::ClearUserData(piVar10,0);
      if (*(int *)(puVar23 + 0x58) != 0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar30 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar30 + -0x60))(*(undefined4 *)(puVar30 + -100));
        piVar10 = (int *)StartMenuScript::GotoMultiMenu(piVar10,0);
        return piVar10;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_01 == 9) {
      if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)(*piVar16 + 0x50);
      }
      bVar2 = *(byte *)(iVar21 + 0x11);
      uVar7 = 0x1b;
    }
    else {
      if (extraout_r2_01 != 10) {
        return piVar14;
      }
      if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)(*piVar16 + 0x50);
      }
      bVar2 = *(byte *)(iVar21 + 0x10);
      uVar7 = 0x1a;
    }
    uVar31 = CONCAT44(uVar7,puVar23);
    uVar9 = (uint)bVar2;
    unaff_d8 = *(undefined8 *)(puVar30 + -0x5c);
    uVar11 = *(undefined4 *)(puVar30 + -0x54);
    iVar8 = *(int *)(puVar30 + -0x50);
    puVar20 = *(undefined **)(puVar30 + -0x4c);
    iVar21 = *(int *)(puVar30 + -0x48);
    uVar7 = *(undefined4 *)(puVar30 + -0x44);
    piVar10 = *(int **)(puVar30 + -0x40);
    uVar27 = *(undefined4 *)(puVar30 + -0x3c);
    puVar30 = puVar30 + -0x38;
  }
  iVar21 = AudioManager::GetInstance(0,0);
  puVar20 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piVar10 = (int *)0x0;
  piVar22 = extraout_r3;
  if (iVar21 == 0) goto LAB_001eb084;
  AudioManager::PlaySound(iVar21,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
  iVar8 = *(int *)(puVar30 + -0x54);
  puVar17 = *(undefined **)(puVar30 + -0x50);
  puVar20 = *(undefined **)(puVar30 + -0x4c);
  piVar10 = *(int **)(puVar30 + -0x48);
  piVar22 = *(int **)(puVar30 + -0x44);
  puVar24 = *(undefined1 **)(puVar30 + -0x40);
  uVar7 = *(undefined4 *)(puVar30 + -0x3c);
  puVar29 = puVar30 + -0x38;
  puVar18 = puVar23;
code_r0x001eb094:
  *(undefined4 *)(puVar29 + -4) = uVar7;
  *(undefined1 **)(puVar29 + -8) = puVar24;
  *(int **)(puVar29 + -0xc) = piVar22;
  *(int **)(puVar29 + -0x10) = piVar10;
  *(undefined **)(puVar29 + -0x14) = puVar20;
  *(int *)(puVar29 + -0x18) = iVar8;
  puVar20 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e3e8 = '\x01';
  }
  iVar21 = UnityEngine.Application::get_platform(0,0);
  if (iVar21 != 0xb) {
    iVar21 = UnityEngine.Application::get_platform(0,0);
    if (iVar21 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar21 = UIConstant::GetMessage(0,0x1d,0);
      if (iVar21 != 0) {
        iVar8 = System.String::Replace
                          (iVar21,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
        ;
        puVar20 = PTR_DAT_0127e7f0;
        piVar22 = *(int **)(puVar18 + 0x58);
        iVar21 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)puVar20;
        }
        if ((piVar22 != (int *)0x0) &&
           (CreateQueryGuest(piVar22,iVar8,*(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x12)),
           *(int *)(puVar18 + 0x58) != 0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar29 + -0x20,0xe);
          piVar10 = (int *)(*(code *)**(undefined4 **)(puVar29 + -0x1c))
                                     (*(undefined4 *)(puVar29 + -0x20));
          return piVar10;
        }
      }
      goto LAB_001eb284;
    }
    iVar21 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0);
    if (iVar21 == 1) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer(0,1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = UIConstant::GetMessage(0,0x1d,0);
    if (iVar21 == 0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      iVar8 = System.String::Replace
                        (iVar21,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      puVar20 = PTR_DAT_0127e7f0;
      piVar22 = *(int **)(puVar18 + 0x58);
      iVar21 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar20;
      }
      if (piVar22 == (int *)0x0) goto LAB_001eb284;
      CreateQueryGuest(piVar22,iVar8,*(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x12));
      if (*(int *)(puVar18 + 0x58) != 0) goto LAB_001eb26c;
    }
    iVar21 = func_0x00e899f0();
    *(undefined4 *)(puVar29 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar29 + -0x2c) = puVar29 + -8;
    *(int **)(puVar29 + -0x30) = piVar22;
    *(undefined **)(puVar29 + -0x34) = puVar20;
    *(undefined **)(puVar29 + -0x38) = puVar18;
    *(undefined4 **)(puVar29 + -0x3c) = param_3;
    *(undefined **)(puVar29 + -0x40) = puVar17;
    *(int *)(puVar29 + -0x44) = iVar8;
    uVar9 = (uint)bRam0141e3f0;
    if (uVar9 == 0) {
      piVar22 = (int *)0x1;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar7;
      uVar9 = func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(uint *)PTR_DAT_0127f128 = uVar9;
    }
    puVar20 = (undefined *)MainMenuUI::GetRandomString(uVar9,4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f120,puVar20,0);
    puVar23 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = Lobby::GetInstance(0,0);
    if (iVar12 != 0) {
      Lobby::SetUserName(iVar12,iVar8,0);
      if (*(int *)(iVar21 + 0x5c) != 0) {
        NetLoadingUI::Show(*(int *)(iVar21 + 0x5c),0x1e);
        puVar20 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar12 = GameApp::GetInstance(0,0);
        if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
          iVar12 = UserState::GetMithril(iVar12,0);
          puVar18 = PTR_DAT_0127e7f0;
          piVar22 = *(int **)(iVar21 + 0x5c);
          iVar26 = *(int *)PTR_DAT_0127e7f0;
          if (iVar12 < 20000) {
            if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar18;
            }
            if (piVar22 == (int *)0x0) goto LAB_001eb5d6;
            uVar7 = 2;
            uVar1 = *(undefined1 *)(*(int *)(iVar26 + 0x50) + 0xb);
            uVar3 = *(undefined1 *)(*(int *)(iVar26 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar18;
            }
            if (piVar22 == (int *)0x0) goto LAB_001eb5d6;
            uVar7 = 0x17;
            uVar1 = *(undefined1 *)(*(int *)(iVar26 + 0x50) + 0xb);
            uVar3 = *(undefined1 *)(*(int *)(iVar26 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(piVar22,uVar7,uVar3,uVar1);
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if (iVar12 != 0) {
            uVar7 = GameApp::CreateNetwork(iVar12,0);
            *(undefined4 *)(iVar21 + 0xc) = uVar7;
            piVar22 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor(piVar22,0);
            if (piVar22 != (int *)0x0) {
              piVar22[2] = iVar8;
              piVar22[3] = *(int *)PTR_DAT_0127f124;
              if (*(int *)(iVar21 + 0x10) != 0) {
                piVar22[4] = *(int *)(*(int *)(iVar21 + 0x10) + 0xc);
                iVar12 = GameApp::GetInstance(0,0);
                if (iVar12 != 0) {
                  iVar12 = GameApp::get_UUID(iVar12,0);
                  piVar22[5] = iVar12;
                  iVar12 = GameApp::GetInstance(0,0);
                  if ((iVar12 != 0) && (iVar12 = GameApp::GetUserState(iVar12,0), iVar12 != 0)) {
                    iVar12 = UserState::GetMithril(iVar12,0);
                    piVar22[6] = iVar12;
                    piVar22[7] = *(int *)PTR_DAT_0127f118;
                    if (*(int *)(iVar21 + 0xc) != 0) {
                      NetworkManager::SendRequest(*(int *)(iVar21 + 0xc),piVar22,0);
                      puVar18 = (undefined *)TimeManager::GetInstance(0,0);
                      uVar7 = UnityEngine.Time::get_time(0,0);
                      if (puVar18 != (undefined *)0x0) {
                        *(undefined4 *)(puVar18 + 0x6c) = uVar7;
                        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                          uVar7 = func_0x00e97f1c();
                        }
                        iVar12 = Lobby::GetInstance(uVar7,0,0);
                        if (iVar12 != 0) {
                          Lobby::set_IsGuest(iVar12,1,0);
                          iVar8 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar29 + -0x28) = *(undefined4 *)(puVar29 + -0x28);
                          *(undefined4 *)(puVar29 + -0x2c) = *(undefined4 *)(puVar29 + -0x2c);
                          *(undefined4 *)(puVar29 + -0x30) = *(undefined4 *)(puVar29 + -0x34);
                          *(undefined4 *)(puVar29 + -0x34) = *(undefined4 *)(puVar29 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar7 = func_0x00e8f1d0(0x7c5,iVar8,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                            cRam01424638 = '\x01';
                          }
                          if (iVar8 == 0) {
                            uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar29 + -0x3c,3,iVar8);
                            uVar7 = (*(code *)**(undefined4 **)(puVar29 + -0x38))
                                              (*(undefined4 *)(puVar29 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          piVar10 = (int *)(*pcRam014249d8)(0,uVar7,0);
                          return piVar10;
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
LAB_001eb5d6:
    iVar12 = func_0x00e899f0();
    *(undefined4 *)(puVar29 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar29 + -0x50) = puVar29 + -0x2c;
    *(undefined **)(puVar29 + -0x54) = puVar20;
    *(undefined **)(puVar29 + -0x58) = puVar18;
    if (cRam0141e3f8 == '\0') {
      uVar7 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar7;
      uVar7 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar7;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar29 + -0x60) = 0;
    *(undefined4 *)(puVar29 + -100) = 0;
    *(undefined4 *)(puVar29 + -0x5c) = 0;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
    iVar26 = *(int *)(iVar12 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(puVar29 + -0x70,0,0);
    *(undefined4 *)(puVar29 + -0x5c) = *(undefined4 *)(puVar29 + -0x68);
    *(undefined8 *)(puVar29 + -100) = *(undefined8 *)(puVar29 + -0x70);
    uVar7 = System.DateTime::ToString(puVar29 + -100,*(undefined4 *)PTR_DAT_0127f038,0);
    if (iVar26 != 0) {
      UserState::SetShowMovieDate(iVar26,uVar7,0);
      if (*(int *)(iVar12 + 0x10) != 0) {
        UserState::AddShowMovieTime(*(int *)(iVar12 + 0x10),0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar19 = GameApp::GetInstance(0,0);
        if (iVar19 != 0) {
          piVar10 = (int *)GameApp::Save(iVar19,0);
          return piVar10;
        }
      }
    }
    uVar31 = func_0x00e899f0();
    piVar10 = (int *)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    *(undefined4 *)(puVar29 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar29 + -0x78) = puVar29 + -0x50;
    *(int **)(puVar29 + -0x7c) = piVar22;
    *(int *)(puVar29 + -0x80) = iVar26;
    *(int *)(puVar29 + -0x84) = iVar12;
    *(int *)(puVar29 + -0x88) = iVar21;
    *(int *)(puVar29 + -0x8c) = iVar8;
    *(undefined **)(puVar29 + -0x90) = puVar23;
    puVar20 = (undefined *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar7 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar7;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar29 + -0xa8) = 0;
    *(undefined4 *)(puVar29 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar29 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar29 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(int *)(iVar19 + 0x48) != 0) {
      puVar20 = (undefined *)0x0;
      UIPanelX::Clear(*(int *)(iVar19 + 0x48),0);
      *(undefined4 *)(iVar19 + 0x48) = 0;
    }
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      puVar20 = *(undefined **)(iVar8 + 0x1c);
    }
    iVar21 = extraout_r3_00;
    puVar6 = extraout_r2_03;
    if (iVar8 != 0 && puVar20 != (undefined *)0x0) {
      uVar9 = *(uint *)(puVar20 + 0xc);
      *(int **)(puVar29 + -0xf0) = piVar10;
      if (uVar9 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar23 = *(undefined **)(puVar20 + 0x6c);
      piVar10 = *(int **)(iVar19 + 0x3c);
      puVar20 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(puVar20,piVar10,2,0);
      *(undefined **)(iVar19 + 0x48) = puVar20;
      if (puVar20 != (undefined *)0x0) {
        UIDialog::Create(puVar20,0);
        *(char *)(iVar19 + 0x4c) = (char)extraout_r3_00;
        if (*(int *)(iVar19 + 0x48) != 0) {
          func_0x00e97d5c(puVar29 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar29 + -0x94))(*(undefined4 *)(puVar29 + -0x98));
          puVar20 = PTR_DAT_0127e7f0;
          piVar10 = *(int **)(iVar19 + 0x48);
          iVar8 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar20;
          }
          if (piVar10 != (int *)0x0) {
            puVar20 = (undefined *)0x0;
            uVar1 = *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2a);
            *(uint *)(puVar29 + -0x104) = (uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
            *(undefined4 *)(puVar29 + -0x100) = 0;
            UIDialog::AddBGFrame(piVar10,puVar23,0,uVar1);
            if (puVar23 != (undefined *)0x0) {
              piVar10 = *(int **)(iVar19 + 0x48);
              *(undefined4 *)(puVar29 + -0x104) = 3;
              *(undefined4 *)(puVar29 + -0x100) = 0;
              UnitUI::GetModulePositionRect(puVar29 + -0xb8,puVar23,0,0);
              if (piVar10 != (int *)0x0) {
                *(undefined4 *)(puVar29 + -0x104) = *(undefined4 *)(puVar29 + -0xac);
                *(undefined **)(puVar29 + -0x100) = puVar23;
                *(undefined4 *)(puVar29 + -0xfc) = 1;
                *(undefined4 **)(puVar29 + -0xf8) = extraout_r2_03;
                *(undefined4 *)(puVar29 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (piVar10,*(undefined4 *)(puVar29 + -0xb8),*(undefined4 *)(puVar29 + -0xb4)
                           ,*(undefined4 *)(puVar29 + -0xb0));
                puVar6 = (undefined4 *)PTR_DAT_0127ca38;
                puVar20 = *(undefined **)PTR_DAT_0127ca38;
                func_0x00e87108(puVar20);
                iVar21 = func_0x00e860a0(puVar20,2);
                if (iVar21 != 0) {
                  uVar9 = *(uint *)(iVar21 + 0xc);
                  if (uVar9 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = *(uint *)(iVar21 + 0xc);
                  }
                  *(undefined1 *)(iVar21 + 0x10) = 1;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar21 + 0x11) = 5;
                  puVar20 = (undefined *)*puVar6;
                  func_0x00e87108(puVar20);
                  piVar10 = (int *)func_0x00e860a0(puVar20,2);
                  if (piVar10 != (int *)0x0) {
                    uVar9 = piVar10[3];
                    if (uVar9 == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar9 = piVar10[3];
                    }
                    *(undefined1 *)(piVar10 + 4) = 2;
                    if (uVar9 < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar29 + -0xec) = puVar6;
                    *(undefined1 *)((int)piVar10 + 0x11) = 6;
                    iVar8 = *(int *)(iVar19 + 0x48);
                    if (iVar8 != 0) {
                      puVar6 = (undefined4 *)0x0;
                      puVar20 = (undefined *)0x4;
                      *(undefined4 *)(puVar29 + -0x104) = 4;
                      *(int *)(puVar29 + -0x100) = iVar21;
                      *(undefined4 *)(puVar29 + -0xfc) = 0;
                      UIDialog::AddButton(iVar8,0,0,puVar23);
                      iVar8 = *(int *)(iVar19 + 0x48);
                      if (iVar8 != 0) {
                        *(undefined4 *)(puVar29 + -0x104) = 4;
                        *(int **)(puVar29 + -0x100) = piVar10;
                        *(undefined4 *)(puVar29 + -0xfc) = 0;
                        UIDialog::AddButton(iVar8,0,1,puVar23);
                        iVar8 = *(int *)(iVar19 + 0x48);
                        *(undefined4 *)(puVar29 + -0x104) = 5;
                        *(undefined4 *)(puVar29 + -0x100) = 0;
                        UnitUI::GetModulePositionRect(puVar29 + -200,puVar23,0,0);
                        puVar20 = (undefined *)0x0;
                        if (iVar8 != 0) {
                          *(undefined4 *)(puVar29 + -0x104) = *(undefined4 *)(puVar29 + -0xc0);
                          *(undefined4 *)(puVar29 + -0x100) = *(undefined4 *)(puVar29 + -0xbc);
                          *(undefined4 *)(puVar29 + -0xfc) = 0;
                          UIDialog::SetButtonPosition
                                    (iVar8,0,*(undefined4 *)(puVar29 + -200),
                                     *(undefined4 *)(puVar29 + -0xc4));
                          piVar10 = *(int **)(puVar29 + -0xec);
                          puVar20 = (undefined *)*piVar10;
                          func_0x00e87108(puVar20);
                          iVar21 = func_0x00e860a0(puVar20,2);
                          if (iVar21 != 0) {
                            if (*(uint *)(iVar21 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar21 + 0x11) = 3;
                            puVar20 = (undefined *)*piVar10;
                            func_0x00e87108(puVar20);
                            piVar10 = (int *)func_0x00e860a0(puVar20,2);
                            if (piVar10 != (int *)0x0) {
                              uVar9 = piVar10[3];
                              if (uVar9 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar9 = piVar10[3];
                              }
                              *(undefined1 *)(piVar10 + 4) = 2;
                              if (uVar9 < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)piVar10 + 0x11) = 4;
                              iVar8 = *(int *)(iVar19 + 0x48);
                              if (iVar8 != 0) {
                                puVar6 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar29 + -0x104) = 4;
                                *(int *)(puVar29 + -0x100) = iVar21;
                                *(undefined4 *)(puVar29 + -0xfc) = 0;
                                UIDialog::AddButton(iVar8,1,0,puVar23);
                                iVar8 = *(int *)(iVar19 + 0x48);
                                if (iVar8 != 0) {
                                  iVar21 = 4;
                                  *(undefined4 *)(puVar29 + -0x104) = 4;
                                  *(int **)(puVar29 + -0x100) = piVar10;
                                  *(undefined4 *)(puVar29 + -0xfc) = 0;
                                  UIDialog::AddButton(iVar8,1,1,puVar23);
                                  iVar8 = *(int *)(iVar19 + 0x48);
                                  *(undefined4 *)(puVar29 + -0x104) = 6;
                                  *(undefined4 *)(puVar29 + -0x100) = 0;
                                  UnitUI::GetModulePositionRect(puVar29 + -0xd8,puVar23,0,0);
                                  puVar20 = (undefined *)0x0;
                                  if (iVar8 != 0) {
                                    *(undefined4 *)(puVar29 + -0x104) =
                                         *(undefined4 *)(puVar29 + -0xd0);
                                    *(undefined4 *)(puVar29 + -0x100) =
                                         *(undefined4 *)(puVar29 + -0xcc);
                                    *(undefined4 *)(puVar29 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (iVar8,1,*(undefined4 *)(puVar29 + -0xd8),
                                               *(undefined4 *)(puVar29 + -0xd4));
                                    *(undefined4 *)(puVar29 + -0x104) = 4;
                                    *(undefined4 *)(puVar29 + -0x100) = 0;
                                    UnitUI::GetModulePositionRect(puVar29 + -0xe8,puVar23,0,0);
                                    puVar6 = (undefined4 *)(puVar29 + -0xa8);
                                    *puVar6 = *(undefined4 *)(puVar29 + -0xe8);
                                    *(undefined4 *)(puVar29 + -0xa4) =
                                         *(undefined4 *)(puVar29 + -0xe4);
                                    *(undefined4 *)(puVar29 + -0xa0) =
                                         *(undefined4 *)(puVar29 + -0xe0);
                                    *(undefined4 *)(puVar29 + -0x9c) =
                                         *(undefined4 *)(puVar29 + -0xdc);
                                    iVar8 = *(int *)(iVar19 + 0x48);
                                    puVar23 = (undefined *)UnityEngine.Rect::get_x(puVar6,0);
                                    puVar20 = (undefined *)UnityEngine.Rect::get_y(puVar6,0);
                                    iVar21 = UnityEngine.Rect::get_width(puVar6,0);
                                    uVar7 = UnityEngine.Rect::get_height(puVar6,0);
                                    piVar10 = (int *)0x0;
                                    if (iVar8 != 0) {
                                      *(undefined4 *)(puVar29 + -0x100) = 0;
                                      *(undefined4 *)(puVar29 + -0x104) = uVar7;
                                      UIDialog::SetTextShowRect(uVar7,iVar8,puVar23,puVar20,iVar21);
                                      puVar20 = PTR_DAT_0127ccd8;
                                      piVar10 = *(int **)(iVar19 + 0x48);
                                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar8 = *(int *)puVar20;
                                      }
                                      if (piVar10 != (int *)0x0) {
                                        iVar8 = *(int *)(iVar8 + 0x50);
                                        puVar20 = (undefined *)0x0;
                                        uVar27 = *(undefined4 *)(iVar8 + 0x154);
                                        iVar21 = *(int *)(iVar8 + 0x15c);
                                        uVar7 = *(undefined4 *)(iVar8 + 0x160);
                                        uVar11 = *(undefined4 *)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar29 + -0x104) =
                                             *(undefined4 *)(iVar8 + 0x158);
                                        *(int *)(puVar29 + -0x100) = iVar21;
                                        *(undefined4 *)(puVar29 + -0xfc) = uVar7;
                                        *(undefined4 *)(puVar29 + -0xf8) = 0;
                                        *(undefined4 *)(puVar29 + -0xf4) = 0;
                                        UIDialog::SetText(piVar10,uVar11,
                                                          *(undefined4 *)(puVar29 + -0xf0),uVar27);
                                        if (*(int *)(iVar19 + 0x48) != 0) {
                                          UIDialog::SetBlock(*(int *)(iVar19 + 0x48),0,0);
                                          uVar7 = *(undefined4 *)(iVar19 + 0x48);
                                          func_0x00e97d5c(puVar29 + -0x98,0xf,iVar19);
                                          piVar10 = (int *)(*(code *)**(undefined4 **)
                                                                       (puVar29 + -0x94))
                                                                     (*(undefined4 *)
                                                                       (puVar29 + -0x98),uVar7);
                                          return piVar10;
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
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar29 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar29 + -0x10c) = puVar29 + -0x78;
    *(int *)(puVar29 + -0x110) = iVar21;
    *(int **)(puVar29 + -0x114) = piVar10;
    *(undefined **)(puVar29 + -0x118) = puVar20;
    *(undefined4 **)(puVar29 + -0x11c) = puVar6;
    *(int *)(puVar29 + -0x120) = iVar19;
    *(undefined **)(puVar29 + -0x124) = puVar23;
    if (cRam0141e3ec == '\0') {
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    }
    puVar20 = PTR_DAT_0127c380;
    iVar8 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar20;
    }
    uVar11 = **(undefined4 **)(iVar8 + 0x50);
    uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
    puVar23 = PTR_DAT_0127c640;
    *(undefined2 *)(puVar29 + -0x128) = uVar5;
    uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar29 + -0x128);
    piVar10 = (int *)System.String::Concat(0,uVar11,uVar7,0);
    iVar8 = extraout_r1;
    if (0 < extraout_r1) {
      do {
        uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
        *(undefined2 *)(puVar29 + -300) = uVar5;
        uVar7 = func_0x00e91990(*(undefined4 *)puVar23,puVar29 + -300);
        iVar21 = *(int *)puVar20;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar10 = (int *)System.String::Concat(0,piVar10,uVar7,0);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    return piVar10;
  }
code_r0x001e8d54:
  uVar7 = *(undefined4 *)(puVar29 + -0x18);
  puVar20 = *(undefined **)(puVar29 + -0x14);
  puVar23 = *(undefined **)(puVar29 + -0xc);
  *(undefined4 *)(puVar29 + -4) = *(undefined4 *)(puVar29 + -4);
  *(undefined4 *)(puVar29 + -8) = *(undefined4 *)(puVar29 + -8);
  *(undefined **)(puVar29 + -0xc) = puVar23;
  *(undefined4 *)(puVar29 + -0x10) = *(undefined4 *)(puVar29 + -0x10);
  *(undefined **)(puVar29 + -0x14) = puVar20;
  *(undefined4 **)(puVar29 + -0x18) = param_3;
  *(undefined **)(puVar29 + -0x1c) = puVar17;
  *(undefined4 *)(puVar29 + -0x20) = uVar7;
  if (cRam0141e3e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    puVar23 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar7;
    uVar7 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar7;
  }
  iVar8 = UnityEngine.Application::get_platform(0,0);
  if (iVar8 == 0xb) {
    return (int *)0xb;
  }
  iVar8 = UnityEngine.Application::get_platform(0,0);
  if (iVar8 == 8) {
    iVar8 = Prime31.GameCenterBinding::playerAlias(0,0);
    puVar25 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = Lobby::GetInstance(0,0);
    if (iVar21 != 0) {
      Lobby::SetUserName(iVar21,iVar8,0);
      puVar17 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f110,iVar8,0);
      UnityEngine.Debug::Log(0,uVar7,0);
      if (*(int *)(puVar18 + 0x5c) != 0) {
        NetLoadingUI::Show(*(int *)(puVar18 + 0x5c),0x1e);
        puVar23 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar21 = GameApp::GetInstance(0,0);
        if ((iVar21 != 0) && (iVar21 = GameApp::GetUserState(iVar21,0), iVar21 != 0)) {
          iVar21 = UserState::GetMithril(iVar21,0);
          puVar20 = PTR_DAT_0127e7f0;
          iVar8 = *(int *)(puVar18 + 0x5c);
          iVar12 = *(int *)PTR_DAT_0127e7f0;
          if (iVar21 < 20000) {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar20;
            }
            if (iVar8 != 0) {
              uVar7 = 2;
              uVar1 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(iVar8,uVar7,uVar3,uVar1);
              if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar21 = GameApp::GetInstance(0,0);
              if (iVar21 != 0) {
                uVar7 = GameApp::CreateNetwork(iVar21,0);
                *(undefined4 *)(puVar18 + 0xc) = uVar7;
                iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor(iVar8,0);
                puVar23 = (undefined *)Prime31.GameCenterBinding::playerIdentifier(0,0);
                if (iVar8 != 0) {
                  *(undefined **)(iVar8 + 8) = puVar23;
                  if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f114,puVar23,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                  *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)PTR_DAT_0127e61c;
                  if (*(int *)(puVar18 + 0x10) != 0) {
                    *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(*(int *)(puVar18 + 0x10) + 0xc);
                    iVar21 = GameApp::GetInstance(0,0);
                    if (iVar21 != 0) {
                      uVar7 = GameApp::get_UUID(iVar21,0);
                      *(undefined4 *)(iVar8 + 0x14) = uVar7;
                      iVar21 = GameApp::GetInstance(0,0);
                      if ((iVar21 != 0) && (iVar21 = GameApp::GetUserState(iVar21,0), iVar21 != 0))
                      {
                        uVar7 = UserState::GetMithril(iVar21,0);
                        *(undefined4 *)(iVar8 + 0x18) = uVar7;
                        *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
                        if (*(int *)(puVar18 + 0xc) != 0) {
                          NetworkManager::SendRequest(*(int *)(puVar18 + 0xc),iVar8,0);
                          puVar20 = (undefined *)TimeManager::GetInstance(0,0);
                          uVar7 = UnityEngine.Time::get_time(0,0);
                          if (puVar20 != (undefined *)0x0) {
                            *(undefined4 *)(puVar20 + 0x6c) = uVar7;
                            if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                              uVar7 = func_0x00e97f1c();
                            }
                            piVar10 = (int *)Lobby::GetInstance(uVar7,0,0);
                            if (piVar10 != (int *)0x0) {
code_r0x0018e754:
                              *(undefined1 *)((int)piVar10 + 0x26) = 0;
                              return piVar10;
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
          else {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar20;
            }
            if (iVar8 != 0) {
              uVar7 = 0x17;
              uVar1 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    iVar8 = System.Environment::get_MachineName(0,0);
    puVar25 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = Lobby::GetInstance(0,0);
    if (iVar21 == 0) goto LAB_001e9342;
    Lobby::SetUserName(iVar21,iVar8,0);
    if (*(int *)(puVar18 + 0x5c) == 0) goto LAB_001e9342;
    NetLoadingUI::Show(*(int *)(puVar18 + 0x5c),0x1e);
    puVar23 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = GameApp::GetInstance(0,0);
    if ((iVar21 == 0) || (iVar21 = GameApp::GetUserState(iVar21,0), iVar21 == 0)) goto LAB_001e9342;
    iVar21 = UserState::GetMithril(iVar21,0);
    puVar20 = PTR_DAT_0127e7f0;
    iVar8 = *(int *)(puVar18 + 0x5c);
    iVar12 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar21) {
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar20;
      }
      if (iVar8 != 0) {
        uVar7 = 0x17;
        uVar1 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0xb);
        uVar3 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar20;
    }
    if (iVar8 == 0) goto LAB_001e9342;
    uVar7 = 2;
    uVar1 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0xb);
    uVar3 = *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(iVar8,uVar7,uVar3,uVar1);
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar21 = GameApp::GetInstance(0,0);
    if (iVar21 == 0) goto LAB_001e9342;
    uVar7 = GameApp::CreateNetwork(iVar21,0);
    *(undefined4 *)(puVar18 + 0xc) = uVar7;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(iVar8,0);
    puVar4 = PTR_DAT_0127e61c;
    if (iVar8 == 0) goto LAB_001e9342;
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)PTR_DAT_0127f11c;
    *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)puVar4;
    if (*(int *)(puVar18 + 0x10) == 0) goto LAB_001e9342;
    *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(*(int *)(puVar18 + 0x10) + 0xc);
    iVar21 = GameApp::GetInstance(0,0);
    if (iVar21 == 0) goto LAB_001e9342;
    uVar7 = GameApp::get_UUID(iVar21,0);
    *(undefined4 *)(iVar8 + 0x14) = uVar7;
    iVar21 = GameApp::GetInstance(0,0);
    if ((iVar21 == 0) || (iVar21 = GameApp::GetUserState(iVar21,0), iVar21 == 0)) goto LAB_001e9342;
    uVar7 = UserState::GetMithril(iVar21,0);
    *(undefined4 *)(iVar8 + 0x18) = uVar7;
    *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
    if (*(int *)(puVar18 + 0xc) == 0) goto LAB_001e9342;
    NetworkManager::SendRequest(*(int *)(puVar18 + 0xc),iVar8,0);
    puVar20 = (undefined *)TimeManager::GetInstance(0,0);
    uVar7 = UnityEngine.Time::get_time(0,0);
    if (puVar20 == (undefined *)0x0) goto LAB_001e9342;
    *(undefined4 *)(puVar20 + 0x6c) = uVar7;
    if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
      uVar7 = func_0x00e97f1c();
    }
    piVar10 = (int *)Lobby::GetInstance(uVar7,0,0);
    if (piVar10 != (int *)0x0) goto code_r0x0018e754;
  }
  iVar21 = func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar29 + -0x2c) = puVar29 + -8;
  *(undefined **)(puVar29 + -0x30) = puVar23;
  *(int *)(puVar29 + -0x34) = iVar8;
  *(undefined **)(puVar29 + -0x38) = puVar20;
  *(undefined **)(puVar29 + -0x3c) = puVar25;
  piVar10 = (int *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar7;
  }
  puVar6 = (undefined4 *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (*(char *)(iVar8 + 0xac) == '\0') {
      return (int *)0x0;
    }
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    piVar10 = (int *)func_0x00e860a0(uVar7,5);
    if (piVar10 == (int *)0x0) goto LAB_001e9668;
    if (piVar10[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),**(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar8 != 1) goto LAB_001e9670;
      iVar8 = *(int *)puVar20;
    }
    piVar10[4] = iVar8;
    if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_001e9668;
    *(undefined4 *)(puVar29 + -0x48) = *(undefined4 *)(iVar8 + 0xb4);
    puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar29 + -0x48);
    if ((uint)piVar10[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar6), iVar8 == 0))
    goto LAB_001e9670;
    piVar10[5] = (int)puVar6;
    if ((uint)piVar10[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),**(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar8 != 1) goto LAB_001e9670;
      iVar8 = *(int *)puVar20;
    }
    piVar10[6] = iVar8;
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_001e9668;
    puVar6 = *(undefined4 **)(iVar8 + 0xb0);
    if ((uint)piVar10[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar6), iVar8 == 0))
    goto LAB_001e9670;
    piVar10[7] = (int)puVar6;
    if ((uint)piVar10[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),**(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar8 != 1) goto LAB_001e9670;
      iVar8 = *(int *)puVar20;
    }
    piVar10[8] = iVar8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar10 = (int *)System.String::Concat(0,piVar10,0);
    puVar20 = PTR_DAT_0127e7f0;
    puVar6 = *(undefined4 **)(iVar21 + 0x58);
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar20;
    }
    if ((puVar6 != (undefined4 *)0x0) &&
       (CreateConfirm(puVar6,piVar10,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2f),
                      *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x1c)), *(int *)(iVar21 + 0x58) != 0)
       ) {
      func_0x00e97d5c(puVar29 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar29 + -0x40))(*(undefined4 *)(puVar29 + -0x44));
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 != 0) {
        puVar20 = (undefined *)0x0;
        piVar22 = (int *)GameApp::GetUserState(iVar8,0);
        if (piVar22 != (int *)0x0) {
          *(undefined1 *)(piVar22 + 0x2b) = 0;
          return piVar22;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar8 = func_0x001c50f0();
  *(undefined4 *)(puVar29 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar29 + -0x54) = puVar29 + -0x2c;
  *(undefined4 **)(puVar29 + -0x58) = puVar6;
  *(int **)(puVar29 + -0x5c) = piVar10;
  *(undefined **)(puVar29 + -0x60) = puVar20;
  *(undefined **)(puVar29 + -100) = puVar17;
  *(int *)(puVar29 + -0x68) = iVar21;
  if (cRam0141e3c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar21 = GameApp::GetInstance(0,0);
  if (iVar21 != 0) {
    iVar21 = GameApp::GetUserState(iVar21,0);
    piVar10 = (int *)0x0;
    if (iVar21 != 0) {
      piVar10 = (int *)(uint)*(byte *)(iVar21 + 0xe4);
    }
    if (iVar21 == 0 || piVar10 == (int *)0x0) {
      return piVar10;
    }
    if (*(int *)(iVar8 + 0x58) != 0) {
      piVar10 = (int *)UIControl::get_Visible(*(int *)(iVar8 + 0x58),0);
      puVar20 = PTR_DAT_0127e7f0;
      if (piVar10 != (int *)0x0) {
        return piVar10;
      }
      if (*(int *)(iVar21 + 0xe0) != 0) {
        iVar26 = *(int *)(iVar8 + 0x58);
        uVar7 = *(undefined4 *)(*(int *)(iVar21 + 0xe0) + 0x10);
        iVar12 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar20;
        }
        if ((iVar26 != 0) &&
           (CreateQuery(iVar26,uVar7,*(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2d),
                        *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x20)),
           *(int *)(iVar8 + 0x58) != 0)) {
          func_0x00e97d5c(puVar29 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar29 + -0x6c))(*(undefined4 *)(puVar29 + -0x70));
          *(undefined1 *)(iVar21 + 0xe4) = 0;
          return (int *)0x0;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar29 + -0x7c) = puVar29 + -0x54;
  iVar8 = *(int *)(iVar8 + 0x40);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  return (int *)(uint)*(byte *)(iVar8 + 0x20);
}



// void MessageBoxUI__CreateQueryGuest (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1e7708

undefined4 MessageBoxUI::CreateQueryGuest(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  undefined *puVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined2 auStack_bc [2];
  undefined2 auStack_b8 [2];
  int iStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined *puStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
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
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar6 = (undefined *)0x141e430;
  if (cRam0141e430 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e430 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    puVar6 = (undefined *)0x0;
    UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    puVar6 = *(undefined **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && puVar6 != (undefined *)0x0) {
    piStack_80 = param_2;
    if (*(uint *)(puVar6 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(int *)(puVar6 + 0x6c);
    param_2 = *(int **)(param_1 + 0x3c);
    puVar6 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(puVar6,param_2,2,0);
    *(undefined **)(param_1 + 0x48) = puVar6;
    if (puVar6 != (undefined *)0x0) {
      UIDialog::Create(puVar6,0);
      *(char *)(param_1 + 0x4c) = (char)param_4;
      if (*(int *)(param_1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        puVar6 = PTR_DAT_0127e7f0;
        param_2 = *(int **)(param_1 + 0x48);
        iVar3 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar6;
        }
        if (param_2 != (int *)0x0) {
          puVar6 = (undefined *)0x0;
          uStack_94 = (uint)*(byte *)(*(int *)(iVar3 + 0x50) + 0x2b);
          piStack_90 = (int *)0x0;
          UIDialog::AddBGFrame(param_2,unaff_r8,0,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2a));
          if (unaff_r8 != 0) {
            param_2 = *(int **)(param_1 + 0x48);
            uStack_94 = 3;
            piStack_90 = (int *)0x0;
            UnitUI::GetModulePositionRect(&uStack_48,unaff_r8,0,0);
            if (param_2 != (int *)0x0) {
              uStack_94 = uStack_3c;
              uStack_8c = 1;
              uStack_84 = 0;
              piStack_90 = (int *)unaff_r8;
              puStack_88 = param_3;
              UIDialog::AddBGImage(param_2,uStack_48,uStack_44,uStack_40);
              param_3 = (undefined4 *)PTR_DAT_0127ca38;
              puVar6 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar6);
              param_4 = func_0x00e860a0(puVar6,2);
              if (param_4 != 0) {
                uVar4 = *(uint *)(param_4 + 0xc);
                if (uVar4 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = *(uint *)(param_4 + 0xc);
                }
                *(undefined1 *)(param_4 + 0x10) = 1;
                if (uVar4 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(param_4 + 0x11) = 5;
                puVar6 = (undefined *)*param_3;
                func_0x00e87108(puVar6);
                param_2 = (int *)func_0x00e860a0(puVar6,2);
                if (param_2 != (int *)0x0) {
                  uVar4 = param_2[3];
                  if (uVar4 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar4 = param_2[3];
                  }
                  *(undefined1 *)(param_2 + 4) = 2;
                  if (uVar4 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piStack_7c = param_3;
                  *(undefined1 *)((int)param_2 + 0x11) = 6;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    param_3 = (undefined4 *)0x0;
                    puVar6 = (undefined *)0x4;
                    uStack_94 = 4;
                    uStack_8c = 0;
                    piStack_90 = (int *)param_4;
                    UIDialog::AddButton(*(int *)(param_1 + 0x48),0,0,unaff_r8);
                    if (*(int *)(param_1 + 0x48) != 0) {
                      uStack_94 = 4;
                      uStack_8c = 0;
                      piStack_90 = param_2;
                      UIDialog::AddButton(*(int *)(param_1 + 0x48),0,1,unaff_r8);
                      iVar3 = *(int *)(param_1 + 0x48);
                      uStack_94 = 5;
                      piStack_90 = (int *)0x0;
                      UnitUI::GetModulePositionRect(&uStack_58,unaff_r8,0,0);
                      puVar6 = (undefined *)0x0;
                      if (iVar3 != 0) {
                        uStack_94 = uStack_50;
                        piStack_90 = (int *)iStack_4c;
                        uStack_8c = 0;
                        UIDialog::SetButtonPosition(iVar3,0,uStack_58,uStack_54);
                        param_2 = piStack_7c;
                        puVar6 = (undefined *)*piStack_7c;
                        func_0x00e87108(puVar6);
                        param_4 = func_0x00e860a0(puVar6,2);
                        if (param_4 != 0) {
                          if (*(uint *)(param_4 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(param_4 + 0x11) = 3;
                          puVar6 = (undefined *)*param_2;
                          func_0x00e87108(puVar6);
                          param_2 = (int *)func_0x00e860a0(puVar6,2);
                          if (param_2 != (int *)0x0) {
                            uVar4 = param_2[3];
                            if (uVar4 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar4 = param_2[3];
                            }
                            *(undefined1 *)(param_2 + 4) = 2;
                            if (uVar4 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)param_2 + 0x11) = 4;
                            if (*(int *)(param_1 + 0x48) != 0) {
                              param_3 = (undefined4 *)0x0;
                              uStack_94 = 4;
                              uStack_8c = 0;
                              piStack_90 = (int *)param_4;
                              UIDialog::AddButton(*(int *)(param_1 + 0x48),1,0,unaff_r8);
                              if (*(int *)(param_1 + 0x48) != 0) {
                                param_4 = 4;
                                uStack_94 = 4;
                                uStack_8c = 0;
                                piStack_90 = param_2;
                                UIDialog::AddButton(*(int *)(param_1 + 0x48),1,1,unaff_r8);
                                iVar3 = *(int *)(param_1 + 0x48);
                                uStack_94 = 6;
                                piStack_90 = (int *)0x0;
                                UnitUI::GetModulePositionRect(&uStack_68,unaff_r8,0,0);
                                puVar6 = (undefined *)0x0;
                                if (iVar3 != 0) {
                                  uStack_94 = uStack_60;
                                  piStack_90 = (int *)uStack_5c;
                                  uStack_8c = 0;
                                  UIDialog::SetButtonPosition(iVar3,1,uStack_68,uStack_64);
                                  uStack_94 = 4;
                                  piStack_90 = (int *)0x0;
                                  UnitUI::GetModulePositionRect(&uStack_78,unaff_r8,0,0);
                                  param_3 = &uStack_38;
                                  uStack_38 = uStack_78;
                                  uStack_34 = uStack_74;
                                  uStack_30 = uStack_70;
                                  uStack_2c = uStack_6c;
                                  iVar3 = *(int *)(param_1 + 0x48);
                                  unaff_r8 = UnityEngine.Rect::get_x(param_3,0);
                                  puVar6 = (undefined *)UnityEngine.Rect::get_y(param_3,0);
                                  param_4 = UnityEngine.Rect::get_width(param_3,0);
                                  uVar4 = UnityEngine.Rect::get_height(param_3,0);
                                  param_2 = (int *)0x0;
                                  if (iVar3 != 0) {
                                    piStack_90 = (int *)0x0;
                                    uStack_94 = uVar4;
                                    UIDialog::SetTextShowRect(uVar4,iVar3,unaff_r8,puVar6,param_4);
                                    puVar6 = PTR_DAT_0127ccd8;
                                    param_2 = *(int **)(param_1 + 0x48);
                                    iVar3 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar3 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar3 = *(int *)puVar6;
                                    }
                                    if (param_2 != (int *)0x0) {
                                      iVar3 = *(int *)(iVar3 + 0x50);
                                      puVar6 = (undefined *)0x0;
                                      uStack_94 = *(uint *)(iVar3 + 0x158);
                                      param_4 = *(int *)(iVar3 + 0x15c);
                                      uStack_8c = *(undefined4 *)(iVar3 + 0x160);
                                      puStack_88 = (undefined4 *)0x0;
                                      uStack_84 = 0;
                                      piStack_90 = (int *)param_4;
                                      UIDialog::SetText(param_2,*(undefined4 *)PTR_DAT_0127d408,
                                                        piStack_80,*(undefined4 *)(iVar3 + 0x154));
                                      if (*(int *)(param_1 + 0x48) != 0) {
                                        UIDialog::SetBlock(*(int *)(param_1 + 0x48),0,0);
                                        uVar2 = *(undefined4 *)(param_1 + 0x48);
                                        func_0x00e97d5c(&uStack_28,0xf,param_1);
                                        uVar2 = (*(code *)*uStack_24)(uStack_28,uVar2);
                                        return uVar2;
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
      }
    }
  }
  func_0x00e899f0();
  uStack_98 = 0x1ebb71;
  iStack_b4 = unaff_r8;
  iStack_b0 = param_1;
  puStack_ac = param_3;
  puStack_a8 = puVar6;
  piStack_a4 = param_2;
  iStack_a0 = param_4;
  iStack_9c = (int)register0x00000054 + -8;
  if (cRam0141e3ec == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6e);
    cRam0141e3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c640 = uVar2;
  }
  puVar6 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar6;
  }
  uVar7 = **(undefined4 **)(iVar3 + 0x50);
  auStack_b8[0] = UnityEngine.Random::Range(0,0x41,0x5b,0);
  puVar1 = PTR_DAT_0127c640;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStack_b8);
  uVar2 = System.String::Concat(0,uVar7,uVar2,0);
  iVar3 = extraout_r1;
  if (0 < extraout_r1) {
    do {
      auStack_bc[0] = UnityEngine.Random::Range(0,0x41,0x5b,0);
      uVar7 = func_0x00e91990(*(undefined4 *)puVar1,auStack_bc);
      iVar5 = *(int *)puVar6;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,uVar2,uVar7,0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return uVar2;
}



// void MessageBoxUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ec6c8

void MessageBoxUI::_cctor(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e420 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e420 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7f0;
  puVar2 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar2 = 0x3020100;
  puVar2[1] = 0x7060504;
  puVar2[2] = 0xb0a0908;
  puVar2[3] = 0xf0e0d0c;
  puVar2[4] = 0x13121110;
  puVar2[5] = 0x17161514;
  puVar2[6] = 0x1b1a1918;
  puVar2[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar2 + 8) = 0x20;
  func_0x00e87108(uVar5);
  iVar3 = func_0x00e860a0(uVar5,1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24) = iVar3;
    iVar3 = *(int *)(*(int *)puVar1 + 0x50);
    *(undefined4 *)(iVar3 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar3 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar3 + 0x30) = 0xa09;
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_18 = 0x1f07c9;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar6 = func_0x00e899f0(iVar4,0);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uStack_28 = 0x8927f;
  uStack_30 = 0x3020100;
  iStack_34 = iVar3;
  if (iVar4 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar4,(int)uVar6);
    if (*(int *)((int)uVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,iVar4);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  UIControl::set_Visible(iVar3,1,0);
  *(undefined1 *)(iVar3 + 0x21) = 1;
  return;
}



// void MessageBoxUI__Close (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ec7c8

void MessageBoxUI::Close(int param_1)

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



// void MessageBoxUI__DestoryMsg (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ec7d0

void MessageBoxUI::DestoryMsg(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// void MessageBoxUI__CreateWeaponConfirm (MessageBoxUI_o* __this, System_String_o* msg, int32_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1ec7ec

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int MessageBoxUI::CreateWeaponConfirm(int param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  int extraout_r2;
  int extraout_r2_00;
  int iVar10;
  int extraout_r12;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined *puStack_1ec;
  int iStack_1e8;
  undefined4 ****ppppuStack_1e4;
  int iStack_1e0;
  undefined1 *puStack_1dc;
  int ***pppiStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [12];
  int iStack_164;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  undefined1 auStack_134 [4];
  undefined4 uStack_130;
  undefined *puStack_11c;
  int iStack_118;
  int ***pppiStack_114;
  int iStack_110;
  undefined1 *puStack_10c;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int **ppiStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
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
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e43c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4d5);
    *(undefined4 *)PTR_DAT_0127f130 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    cRam0141e43c = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_3c = param_3;
  puVar4 = (undefined *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f130,puVar4,0);
  UnityEngine.Debug::Log(0,uVar3,0);
  if (*(int *)(param_1 + 0x48) != 0) {
    UIPanelX::Clear(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    puVar4 = *(undefined **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && puVar4 != (undefined *)0x0) {
    iStack_70 = param_2;
    if (*(uint *)(puVar4 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_2 = *(int *)(puVar4 + 0x6c);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      puVar4 = *(undefined **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && puVar4 != (undefined *)0x0) {
      if (*(uint *)(puVar4 + 0xc) < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_74 = *(int *)(puVar4 + 0x60);
      uVar3 = *(undefined4 *)(param_1 + 0x3c);
      puVar4 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(puVar4,uVar3,1,0);
      *(undefined **)(param_1 + 0x48) = puVar4;
      if (puVar4 != (undefined *)0x0) {
        UIDialog::Create(puVar4,0);
        *(undefined1 *)(param_1 + 0x4c) = param_4;
        if (*(int *)(param_1 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_28,0xe);
          (*(code *)*puStack_24)(uStack_28);
          puVar4 = PTR_DAT_0127e7f0;
          iVar10 = *(int *)(param_1 + 0x48);
          iVar5 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar4;
          }
          if (iVar10 != 0) {
            uStack_88 = (uint)*(byte *)(*(int *)(iVar5 + 0x50) + 0x2b);
            iStack_84 = 0;
            UIDialog::AddBGFrame(iVar10,param_2,0,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2a));
            if (param_3 == 0xffffffff) {
LAB_001f0a66:
              puVar1 = PTR_DAT_0127ca38;
              puVar4 = *(undefined **)PTR_DAT_0127ca38;
              func_0x00e87108(puVar4);
              iVar5 = func_0x00e860a0(puVar4,2);
              if (iVar5 != 0) {
                if (*(uint *)(iVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar5 + 0x11) = 3;
                puVar4 = *(undefined **)puVar1;
                func_0x00e87108(puVar4);
                iVar10 = func_0x00e860a0(puVar4,2);
                if (iVar10 != 0) {
                  uVar6 = *(uint *)(iVar10 + 0xc);
                  if (uVar6 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar6 = *(uint *)(iVar10 + 0xc);
                  }
                  *(undefined1 *)(iVar10 + 0x10) = 2;
                  if (uVar6 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar10 + 0x11) = 4;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    puVar4 = (undefined *)0x2;
                    uStack_88 = 2;
                    uStack_80 = 0;
                    iStack_84 = iVar5;
                    UIDialog::AddButton(*(int *)(param_1 + 0x48),0,0,param_2);
                    if (*(int *)(param_1 + 0x48) != 0) {
                      uStack_88 = 2;
                      uStack_80 = 0;
                      iStack_84 = iVar10;
                      UIDialog::AddButton(*(int *)(param_1 + 0x48),0,1,param_2);
                      if (param_2 != 0) {
                        iVar5 = *(int *)(param_1 + 0x48);
                        uStack_88 = 6;
                        iStack_84 = 0;
                        UnitUI::GetModulePositionRect(&uStack_5c,param_2,0,0);
                        puVar4 = (undefined *)0x0;
                        if (iVar5 != 0) {
                          uStack_88 = uStack_54;
                          iStack_84 = uStack_50;
                          uStack_80 = 0;
                          UIDialog::SetButtonPosition(iVar5,0,uStack_5c,uStack_58);
                          uStack_88 = 4;
                          iStack_84 = 0;
                          UnitUI::GetModulePositionRect(&uStack_6c,param_2,0,0);
                          uStack_38 = uStack_6c;
                          uStack_34 = uStack_68;
                          uStack_30 = uStack_64;
                          uStack_2c = uStack_60;
                          iVar5 = *(int *)(param_1 + 0x48);
                          param_2 = UnityEngine.Rect::get_x(&uStack_38,0);
                          uVar3 = UnityEngine.Rect::get_y(&uStack_38,0);
                          puVar4 = (undefined *)UnityEngine.Rect::get_width(&uStack_38,0);
                          uVar6 = UnityEngine.Rect::get_height(&uStack_38,0);
                          if (iVar5 != 0) {
                            iStack_84 = 0;
                            uStack_88 = uVar6;
                            UIDialog::SetTextShowRect(uVar6,iVar5,param_2,uVar3,puVar4);
                            param_2 = iStack_70;
                            puVar4 = PTR_DAT_0127ccd8;
                            iVar10 = *(int *)(param_1 + 0x48);
                            iVar5 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar5 = *(int *)puVar4;
                            }
                            if (iVar10 != 0) {
                              iVar5 = *(int *)(iVar5 + 0x50);
                              puVar4 = (undefined *)0x0;
                              uStack_88 = *(uint *)(iVar5 + 0x158);
                              iStack_84 = *(int *)(iVar5 + 0x15c);
                              uStack_80 = *(undefined4 *)(iVar5 + 0x160);
                              uStack_7c = 0;
                              uStack_78 = 0;
                              UIDialog::SetText(iVar10,*(undefined4 *)PTR_DAT_0127d408,param_2,
                                                *(undefined4 *)(iVar5 + 0x154));
                              if (*(int *)(param_1 + 0x48) != 0) {
                                UIDialog::SetBlock(*(int *)(param_1 + 0x48),0,0);
                                uVar3 = *(undefined4 *)(param_1 + 0x48);
                                func_0x00e97d5c(&uStack_28,0xf,param_1);
                                iVar5 = (*(code *)*puStack_24)(uStack_28,uVar3);
                                return iVar5;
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
            else if (param_2 != 0) {
              puVar4 = (undefined *)0x0;
              iVar5 = *(int *)(param_1 + 0x48);
              uStack_88 = 3;
              iStack_84 = 0;
              UnitUI::GetModulePositionRect(&uStack_4c,param_2,0,0);
              if (iVar5 != 0) {
                uStack_7c = param_3 & 0xff;
                uStack_88 = uStack_40;
                iStack_84 = iStack_74;
                uStack_80 = 0;
                uStack_78 = 0;
                UIDialog::AddBGImage(iVar5,uStack_4c,uStack_48,uStack_44);
                goto LAB_001f0a66;
              }
            }
          }
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_8c = 0x1f0c47;
  iVar7 = *(int *)(iVar10 + 0x3c);
  iVar5 = 0;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x24);
  }
  puStack_94 = puVar4;
  piStack_90 = (int *)((int)register0x00000054 + -8);
  if (iVar7 != 0 && iVar5 != 0) {
    UIManager::SetEnable(iVar5,1,0);
    UIControl::set_Visible(iVar10,0,0);
    UIControl::set_Enable(iVar10,0,0);
    UIControl::set_Visible(iVar10,0,0);
    uVar9 = 0;
    iVar5 = iVar10;
  }
  else {
    iVar5 = func_0x00e899f0();
    uStack_98 = 0x1f0c87;
    pppiStack_a8 = &ppiStack_9c;
    iVar8 = *(int *)(iVar5 + 0x3c);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = *(int *)(iVar8 + 0x24);
    }
    iStack_a0 = iVar10;
    ppiStack_9c = &piStack_90;
    if (iVar8 == 0 || iVar7 == 0) {
      iVar5 = func_0x00e899f0();
      cVar2 = cRam0141c690;
      uStack_a4 = 0x1f0cc7;
      puStack_10c = auStack_170;
      iStack_118 = iRam000887fc + 0x885e4;
      puStack_11c = PTR____gxx_personality_sj0_0127c070;
      iStack_110 = (uRam00088800 | 1) + 0x885fc;
      pppiStack_114 = (int ***)&pppiStack_a8;
      func_0x00e0bfbc(auStack_134);
      if (cVar2 == '\0') {
        uStack_130 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar3;
        uStack_130 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x173);
        *(undefined4 *)PTR_DAT_0127d398 = uVar3;
        uStack_130 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        cRam0141c690 = '\x01';
      }
      uStack_130 = 0xffffffff;
      UIControl::Draw(iVar5,0);
      uStack_130 = 0xffffffff;
      iVar10 = UIControl::get_Visible(iVar5,0);
      if (iVar10 == 1) {
        if (*(int *)(iVar5 + 0x34) == 0) {
          uStack_130 = 0xffffffff;
          func_0x00e899f0();
          uStack_130 = 0xffffffff;
          func_0x00e0bfa0();
          uStack_130 = 0xffffffff;
          iVar5 = func_0x00085808(param_2);
          cVar2 = cRam0141c65c;
          iStack_208 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
          uStack_174 = 0x887fb;
          ppppuStack_1e4 = &pppiStack_178;
          puStack_1dc = (undefined1 *)&puStack_240;
          iStack_1e8 = iRam00088aac + 0x8883e;
          puStack_1ec = PTR____gxx_personality_sj0_0127c070;
          iStack_1e0 = (uRam00088ab0 | 1) + 0x88850;
          pppiStack_178 = (int ***)&pppiStack_a8;
          func_0x00e0bfbc(auStack_204);
          if (cVar2 == '\0') {
            uStack_200 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x46e);
            *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
            uStack_200 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar3;
            uStack_200 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x8000026e);
            *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
            uStack_200 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x8000026f);
            *(undefined4 *)PTR_DAT_0127d18c = uVar3;
            uStack_200 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000270);
            *(undefined4 *)PTR_DAT_0127d140 = uVar3;
            cRam0141c65c = '\x01';
          }
          uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_228 = 0;
          uStack_200 = 0xffffffff;
          UIPanelX::Destory(iStack_208);
          if (*(int *)(iStack_208 + 0x4c) == 0) {
LAB_00088a24:
            if (*(int *)(iStack_208 + 0x50) != 0) {
              uStack_200 = 0xffffffff;
              func_0x00e97d5c(&uStack_210,7);
              uStack_200 = 0xffffffff;
              (*(code *)*puStack_20c)(uStack_210);
            }
            if (*(int *)(iStack_208 + 0x54) != 0) {
              uStack_200 = 0xffffffff;
              func_0x00e97d5c(&uStack_210,7);
              uStack_200 = 0xffffffff;
              (*(code *)*puStack_20c)(uStack_210);
            }
            iVar5 = func_0x00e0bfa4(auStack_204);
            return iVar5;
          }
          uStack_200 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_228,*(int *)(iStack_208 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
          puStack_23c = (undefined4 *)PTR_DAT_0127d140;
          puStack_240 = (undefined4 *)PTR_DAT_0127d18c;
          while( true ) {
            uStack_200 = 3;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_228,*puStack_23c);
            if (iVar5 != 1) break;
            uStack_200 = 4;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_228,*puStack_240);
            if (iVar5 != 0) {
              uStack_200 = 1;
              func_0x00e97d5c(&uStack_218,7);
              uStack_200 = 2;
              (*(code *)*puStack_214)(uStack_218);
            }
          }
          uStack_238 = uStack_228;
          uStack_234 = uStack_224;
          uStack_230 = uStack_220;
          uStack_22c = uStack_21c;
          uStack_200 = 0xffffffff;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
          if (iVar5 == 0) {
            uStack_200 = 0xffffffff;
            func_0x00e899f0();
            uStack_200 = 0xffffffff;
            func_0x00085808(0);
          }
          else {
            uStack_200 = 0xffffffff;
            func_0x00e97d9c(&uStack_210,0,*(undefined4 *)PTR_DAT_0127c314);
            uStack_200 = 0xffffffff;
            (*(code *)*puStack_20c)(uStack_210);
            if (*(int *)(iStack_208 + 0x4c) != 0) {
              uStack_200 = 0xffffffff;
              func_0x00e97d5c(&uStack_210,0x17);
              uStack_200 = 0xffffffff;
              (*(code *)*puStack_20c)(uStack_210);
              goto LAB_00088a24;
            }
          }
          uStack_200 = 0xffffffff;
          func_0x00e899f0();
          uStack_200 = 0xffffffff;
          func_0x00e0bfa0();
          return *(int *)(extraout_r2_00 + 0x11c);
        }
        uStack_130 = 0xffffffff;
        func_0x00e97d5c(&uStack_140,0x2b);
        uStack_130 = 0xffffffff;
        iStack_138 = (*(code *)*puStack_13c)(uStack_140);
        if (iStack_138 == 0) {
          uStack_130 = 8;
          func_0x00e899f0();
        }
        else {
          puStack_15c = (undefined4 *)PTR_DAT_0127c754;
          puStack_160 = (undefined4 *)PTR_DAT_0127d398;
        }
        while( true ) {
          uStack_130 = 9;
          func_0x00e97d9c(&uStack_148,1,*puStack_15c,iStack_138);
          uStack_130 = 10;
          iVar5 = (*(code *)*puStack_144)(uStack_148);
          puVar4 = PTR_DAT_0127c314;
          if (iVar5 == 0) break;
          uStack_130 = 1;
          func_0x00e97d9c(&uStack_158,0,*puStack_15c,iStack_138);
          uStack_130 = 2;
          uVar3 = (*(code *)*puStack_154)(uStack_158);
          uStack_130 = 3;
          iVar5 = func_0x0008a690(uVar3,*puStack_160);
          if (iVar5 == 0) {
            uStack_130 = 4;
            func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          uStack_130 = 5;
          iStack_164 = iVar5;
          iVar5 = UIControl::get_Visible(iVar5,0);
          if (iVar5 != 0) {
            uStack_130 = 6;
            func_0x00e97d5c(&uStack_150,5,iStack_164);
            uStack_130 = 7;
            (*(code *)*puStack_14c)(uStack_150);
          }
        }
        uStack_130 = 0xffffffff;
        iVar5 = func_0x00e91ac4(iStack_138,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar5 != 0) {
          uStack_130 = 0xffffffff;
          func_0x00e97d9c(&uStack_140,0,*(undefined4 *)puVar4);
          uStack_130 = 0xffffffff;
          (*(code *)*puStack_13c)(uStack_140);
        }
      }
      iVar5 = func_0x00e0bfa4(auStack_134);
      return iVar5;
    }
    UIManager::SetEnable(iVar7,0,0);
    UIControl::set_Visible(iVar5,1,0);
    UIControl::set_Enable(iVar5,1,0);
    UIControl::set_Visible(iVar5,1,0);
    uVar9 = 1;
  }
  *(undefined1 *)(iVar5 + 0x21) = uVar9;
  return iVar5;
}



// void MessageBoxUI__Hide (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ecc48

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int MessageBoxUI::Hide(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int ***pppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int ***pppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_20;
  undefined4 uStack_1c;
  int iStack_18;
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
    uVar7 = 0;
    iVar5 = param_1;
  }
  else {
    iVar5 = func_0x00e899f0();
    iStack_10 = 0x1f0c87;
    ppiStack_20 = &piStack_14;
    iVar6 = *(int *)(iVar5 + 0x3c);
    iVar4 = 0;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    iStack_18 = param_1;
    piStack_14 = (int *)((int)register0x00000054 + -8);
    if (iVar6 == 0 || iVar4 == 0) {
      iVar5 = func_0x00e899f0();
      cVar2 = cRam0141c690;
      uStack_1c = 0x1f0cc7;
      puStack_8c = auStack_f0;
      iStack_98 = iRam000887fc + 0x885e4;
      puStack_9c = PTR____gxx_personality_sj0_0127c070;
      iStack_90 = (uRam00088800 | 1) + 0x885fc;
      pppiStack_94 = &ppiStack_20;
      func_0x00e0bfbc(auStack_b4);
      if (cVar2 == '\0') {
        uStack_b0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar3;
        uStack_b0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x173);
        *(undefined4 *)PTR_DAT_0127d398 = uVar3;
        uStack_b0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        cRam0141c690 = '\x01';
      }
      uStack_b0 = 0xffffffff;
      UIControl::Draw(iVar5,0);
      uStack_b0 = 0xffffffff;
      iVar4 = UIControl::get_Visible(iVar5,0);
      if (iVar4 == 1) {
        if (*(int *)(iVar5 + 0x34) == 0) {
          uStack_b0 = 0xffffffff;
          func_0x00e899f0();
          uStack_b0 = 0xffffffff;
          func_0x00e0bfa0();
          uStack_b0 = 0xffffffff;
          iVar5 = func_0x00085808(unaff_r8);
          cVar2 = cRam0141c65c;
          iStack_188 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
          uStack_f4 = 0x887fb;
          pppiStack_164 = (int ***)&pppiStack_f8;
          puStack_15c = (undefined1 *)&puStack_1c0;
          iStack_168 = iRam00088aac + 0x8883e;
          puStack_16c = PTR____gxx_personality_sj0_0127c070;
          iStack_160 = (uRam00088ab0 | 1) + 0x88850;
          pppiStack_f8 = &ppiStack_20;
          func_0x00e0bfbc(auStack_184);
          if (cVar2 == '\0') {
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x46e);
            *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x8000026e);
            *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x8000026f);
            *(undefined4 *)PTR_DAT_0127d18c = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000270);
            *(undefined4 *)PTR_DAT_0127d140 = uVar3;
            cRam0141c65c = '\x01';
          }
          uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_1a8 = 0;
          uStack_180 = 0xffffffff;
          UIPanelX::Destory(iStack_188);
          if (*(int *)(iStack_188 + 0x4c) == 0) {
LAB_00088a24:
            if (*(int *)(iStack_188 + 0x50) != 0) {
              uStack_180 = 0xffffffff;
              func_0x00e97d5c(&uStack_190,7);
              uStack_180 = 0xffffffff;
              (*(code *)*puStack_18c)(uStack_190);
            }
            if (*(int *)(iStack_188 + 0x54) != 0) {
              uStack_180 = 0xffffffff;
              func_0x00e97d5c(&uStack_190,7);
              uStack_180 = 0xffffffff;
              (*(code *)*puStack_18c)(uStack_190);
            }
            iVar5 = func_0x00e0bfa4(auStack_184);
            return iVar5;
          }
          uStack_180 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1a8,*(int *)(iStack_188 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
          puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
          puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
          while( true ) {
            uStack_180 = 3;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_1a8,*puStack_1bc);
            if (iVar5 != 1) break;
            uStack_180 = 4;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1a8,*puStack_1c0);
            if (iVar5 != 0) {
              uStack_180 = 1;
              func_0x00e97d5c(&uStack_198,7);
              uStack_180 = 2;
              (*(code *)*puStack_194)(uStack_198);
            }
          }
          uStack_1b8 = uStack_1a8;
          uStack_1b4 = uStack_1a4;
          uStack_1b0 = uStack_1a0;
          uStack_1ac = uStack_19c;
          uStack_180 = 0xffffffff;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
          if (iVar5 == 0) {
            uStack_180 = 0xffffffff;
            func_0x00e899f0();
            uStack_180 = 0xffffffff;
            func_0x00085808(0);
          }
          else {
            uStack_180 = 0xffffffff;
            func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
            uStack_180 = 0xffffffff;
            (*(code *)*puStack_18c)(uStack_190);
            if (*(int *)(iStack_188 + 0x4c) != 0) {
              uStack_180 = 0xffffffff;
              func_0x00e97d5c(&uStack_190,0x17);
              uStack_180 = 0xffffffff;
              (*(code *)*puStack_18c)(uStack_190);
              goto LAB_00088a24;
            }
          }
          uStack_180 = 0xffffffff;
          func_0x00e899f0();
          uStack_180 = 0xffffffff;
          func_0x00e0bfa0();
          return *(int *)(extraout_r2_00 + 0x11c);
        }
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,0x2b);
        uStack_b0 = 0xffffffff;
        iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
        if (iStack_b8 == 0) {
          uStack_b0 = 8;
          func_0x00e899f0();
        }
        else {
          puStack_dc = (undefined4 *)PTR_DAT_0127c754;
          puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
        }
        while( true ) {
          uStack_b0 = 9;
          func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
          uStack_b0 = 10;
          iVar5 = (*(code *)*puStack_c4)(uStack_c8);
          puVar1 = PTR_DAT_0127c314;
          if (iVar5 == 0) break;
          uStack_b0 = 1;
          func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
          uStack_b0 = 2;
          uVar3 = (*(code *)*puStack_d4)(uStack_d8);
          uStack_b0 = 3;
          iVar5 = func_0x0008a690(uVar3,*puStack_e0);
          if (iVar5 == 0) {
            uStack_b0 = 4;
            func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          uStack_b0 = 5;
          iStack_e4 = iVar5;
          iVar5 = UIControl::get_Visible(iVar5,0);
          if (iVar5 != 0) {
            uStack_b0 = 6;
            func_0x00e97d5c(&uStack_d0,5,iStack_e4);
            uStack_b0 = 7;
            (*(code *)*puStack_cc)(uStack_d0);
          }
        }
        uStack_b0 = 0xffffffff;
        iVar5 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar5 != 0) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar1);
          uStack_b0 = 0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
        }
      }
      iVar5 = func_0x00e0bfa4(auStack_b4);
      return iVar5;
    }
    UIManager::SetEnable(iVar4,0,0);
    UIControl::set_Visible(iVar5,1,0);
    UIControl::set_Enable(iVar5,1,0);
    UIControl::set_Visible(iVar5,1,0);
    uVar7 = 1;
  }
  *(undefined1 *)(iVar5 + 0x21) = uVar7;
  return iVar5;
}



// void MessageBoxUI__Show (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ecc88

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int MessageBoxUI::Show(int param_1)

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
    UIManager::SetEnable(iVar5,0,0);
    UIControl::set_Visible(param_1,1,0);
    UIControl::set_Enable(param_1,1,0);
    UIControl::set_Visible(param_1,1,0);
    *(undefined1 *)(param_1 + 0x21) = 1;
    return param_1;
  }
  iVar5 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  iStack_10 = 0x1f0cc7;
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



// void MessageBoxUI__Draw (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1eccc8

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 MessageBoxUI::Draw(int param_1)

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



// bool MessageBoxUI__HandleInput (MessageBoxUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1eccd0

void MessageBoxUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void MessageBoxUI__HandleEvent (MessageBoxUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1ecd04

void MessageBoxUI::HandleEvent
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e440 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e440 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x48)) {
    if (*(int *)(param_1 + 8) == 0) {
      uVar5 = func_0x00e899f0();
      iVar3 = (int)uVar5;
      if (cRam0141e444 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar4 = func_0x00e8e7f8(1);
        cRam0141e444 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar4;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)PTR_DAT_0127c380;
      }
      puVar1 = PTR_DAT_0127c380;
      *(undefined4 *)(iVar3 + 0x5c) = **(undefined4 **)(iVar4 + 0x50);
      *(undefined4 *)(iVar3 + 0x70) = **(undefined4 **)(*(int *)puVar1 + 0x50);
      System.Object::_ctor(iVar3,0);
      *(int *)(iVar3 + 8) = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined1 *)(iVar3 + 0xc) = 0;
      return;
    }
    uVar2 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_28)(uVar2,uStack_2c,param_1,param_3,param_4,param_5,puStack_28);
  }
  return;
}



