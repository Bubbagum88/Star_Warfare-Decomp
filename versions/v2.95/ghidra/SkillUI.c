// SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SkillUI___ctor (SkillUI_o* __this, int32_t skillId, int32_t frameIdx, int32_t iconIdx, const MethodInfo* method);
// RVA 0x203250

void SkillUI::_ctor(int param_1,int param_2,undefined *param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined *puVar6;
  undefined *puVar7;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined8 uVar8;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined *puStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined *puStack_90;
  int iStack_8c;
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
  undefined *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar6 = (undefined *)0x141e5cc;
  iStack_8c = param_4;
  if (cRam0141e5cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    cRam0141e5cc = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_40 = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  UIPanelX::_ctor(param_1,0);
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    puVar6 = *(undefined **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && puVar6 != (undefined *)0x0) {
    puStack_90 = param_3;
    if (*(int *)(puVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar7 = *(undefined **)(puVar6 + 0x10);
    *(int *)(param_1 + 0x54) = param_2;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(uVar2,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    unaff_r10 = PTR_DAT_0127ca38;
    param_2 = *(int *)PTR_DAT_0127ca38;
    func_0x00e87108(param_2);
    unaff_r8 = (undefined *)func_0x00e860a0(param_2,2);
    param_3 = puVar7;
    if (unaff_r8 != (undefined *)0x0) {
      uVar4 = *(uint *)(unaff_r8 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(unaff_r8 + 0xc);
      }
      unaff_r8[0x10] = 0x27;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_94 = iStack_8c + 1;
      unaff_r8[0x11] = (char)iStack_94;
      param_2 = *(int *)unaff_r10;
      func_0x00e87108(param_2);
      puVar6 = (undefined *)func_0x00e860a0(param_2,2);
      if (puVar6 != (undefined *)0x0) {
        uVar4 = *(uint *)(puVar6 + 0xc);
        if (uVar4 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)(puVar6 + 0xc);
        }
        puVar6[0x10] = 0x28;
        if (uVar4 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar6[0x11] = (char)iStack_8c;
        param_2 = *(int *)unaff_r10;
        func_0x00e87108(param_2);
        unaff_r10 = (undefined *)func_0x00e860a0(param_2,2);
        if (unaff_r10 != (undefined *)0x0) {
          uVar4 = *(uint *)(unaff_r10 + 0xc);
          if (uVar4 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = *(uint *)(unaff_r10 + 0xc);
          }
          unaff_r10[0x10] = 0x28;
          if (uVar4 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = puStack_90;
          unaff_r10[0x11] = (char)iStack_8c;
          if (*(int *)(param_1 + 0x3c) != 0) {
            param_2 = 0;
            uStack_98 = 0;
            puStack_9c = unaff_r8;
            UIButtonBase::AddObject(*(int *)(param_1 + 0x3c),0,puVar7,puStack_90);
            param_3 = puVar1;
            unaff_r8 = puVar7;
            if (*(int *)(param_1 + 0x3c) != 0) {
              uStack_98 = 0;
              puStack_9c = puVar6;
              UIButtonBase::AddObject(*(int *)(param_1 + 0x3c),1,puVar7,puVar1);
              if (*(int *)(param_1 + 0x3c) != 0) {
                puVar6 = (undefined *)0x0;
                uStack_98 = 0;
                puStack_9c = unaff_r10;
                UIButtonBase::AddObject(*(int *)(param_1 + 0x3c),2,puVar7,puVar1);
                param_2 = *(int *)(param_1 + 0x3c);
                if (param_2 != 0) {
                  UIButtonBase::GetObjectRect(&uStack_50,param_2,0,0);
                  puStack_9c = puStack_44;
                  uStack_98 = 0;
                  UIClickButton::set_Rect(param_2,uStack_50,uStack_4c,uStack_48);
                  if (*(int *)(param_1 + 0x3c) != 0) {
                    puVar6 = (undefined *)0x0;
                    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
                    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                    UIImage::_ctor(iVar3,0);
                    *(int *)(param_1 + 0x40) = iVar3;
                    param_2 = 0;
                    if (iVar3 != 0) {
                      puStack_9c = (undefined *)0x0;
                      UIImage::AddObject(iVar3,puVar7,puVar1,iStack_94);
                      param_2 = *(int *)(param_1 + 0x40);
                      if (param_2 != 0) {
                        puVar6 = (undefined *)0x0;
                        UIImage::GetObjectRect(&uStack_60,param_2,0);
                        puStack_9c = puStack_54;
                        uStack_98 = 0;
                        UIImage::set_Rect(param_2,uStack_60,uStack_5c,uStack_58);
                        if (*(int *)(param_1 + 0x40) != 0) {
                          UIControl::set_Visible(*(int *)(param_1 + 0x40),0,0);
                          if (*(int *)(param_1 + 0x40) != 0) {
                            UIControl::SetParent(*(int *)(param_1 + 0x40),param_1,0);
                            if (*(int *)(param_1 + 0x40) != 0) {
                              puVar6 = (undefined *)0x0;
                              UIImage::get_Rect(&uStack_70,*(int *)(param_1 + 0x40),0);
                              uStack_30 = uStack_70;
                              uStack_2c = uStack_6c;
                              uStack_28 = uStack_68;
                              uStack_24 = uStack_64;
                              param_2 = UnityEngine.Rect::get_width(&uStack_30,0);
                              if (*(int *)(param_1 + 0x40) != 0) {
                                UIImage::get_Rect(&uStack_80,*(int *)(param_1 + 0x40),0);
                                uStack_40 = uStack_80;
                                uStack_3c = uStack_7c;
                                uStack_38 = uStack_78;
                                uStack_34 = uStack_74;
                                uVar2 = UnityEngine.Rect::get_height(&uStack_40,0);
                                uStack_84 = 0;
                                uStack_88 = 0;
                                UnityEngine.Vector2::_ctor(&uStack_88,param_2,uVar2,0);
                                *(undefined4 *)(param_1 + 0x4c) = uStack_88;
                                *(undefined4 *)(param_1 + 0x50) = uStack_84;
                                UIPanelX::SetUIHandler(param_1,param_1,0);
                                UIPanelX::Show(param_1,0);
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
  iVar3 = func_0x00e899f0();
  uStack_a0 = 0x207573;
  puStack_a8 = puVar6;
  iStack_a4 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    iVar5 = UIControl::get_Visible(*(int *)(iVar3 + 0x3c),0);
    if (iVar5 == 1) {
      if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_b0,5);
      (*(code *)*puStack_ac)(uStack_b0);
    }
    if (*(int *)(iVar3 + 0x40) != 0) {
      iVar5 = UIControl::get_Visible(*(int *)(iVar3 + 0x40),0);
      if (iVar5 == 1) {
        if (*(int *)(iVar3 + 0x40) == 0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_b0,5);
        (*(code *)*puStack_ac)(uStack_b0);
      }
      return;
    }
  }
LAB_002075c4:
  uVar8 = func_0x00e899f0();
  uStack_b4 = 0x2075c9;
  puStack_d0 = unaff_r8;
  puStack_cc = unaff_r10;
  iStack_c8 = param_1;
  iStack_c4 = iVar3;
  iStack_c0 = param_2;
  puStack_bc = param_3;
  piStack_b8 = &iStack_a4;
  if (*(int *)((int)uVar8 + 0x3c) == 0) {
    uVar8 = func_0x00e899f0();
    UIControl::get_Rect((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0);
    return;
  }
  func_0x00e97d5c(&uStack_d8,8);
  (*(code *)*puStack_d4)
            (uStack_d8,(int)((ulonglong)uVar8 >> 0x20),extraout_r2,extraout_r3,uStack_b0,puStack_ac,
             puStack_a8,iStack_a4,uStack_a0,puStack_d4);
  return;
}



// void SkillUI__Draw (SkillUI_o* __this, const MethodInfo* method);
// RVA 0x203574

void SkillUI::Draw(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x3c),0);
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x40),0);
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0x40) == 0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*puStack_10)(uStack_14);
      }
      return;
    }
  }
LAB_002075c4:
  uVar2 = func_0x00e899f0();
  if (*(int *)((int)uVar2 + 0x3c) == 0) {
    uVar2 = func_0x00e899f0();
    UIControl::get_Rect((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
    return;
  }
  func_0x00e97d5c(&uStack_3c,8);
  (*(code *)*puStack_38)
            (uStack_3c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_14,puStack_10,
             unaff_r4,unaff_r7,unaff_lr,puStack_38);
  return;
}



// bool SkillUI__HandleInput (SkillUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2035c8

void SkillUI::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = func_0x00e899f0();
    UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0);
    return;
  }
  func_0x00e97d5c(&uStack_28,8);
  (*(code *)*puStack_24)
            (uStack_28,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puStack_24);
  return;
}



// UnityEngine_Rect_o SkillUI__get_Rect (SkillUI_o* __this, const MethodInfo* method);
// RVA 0x20361c

void SkillUI::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void SkillUI__set_Rect (SkillUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x203628

void SkillUI::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  
  UIControl::set_Rect();
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIClickButton::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIImage::set_Rect(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (cRam0141e5d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e5d0 = '\x01';
  }
  if (iVar2 != 0) {
    iVar3 = *(int *)((int)uVar5 + 8);
    uVar1 = UIControl::get_Id(iVar2,0);
    if (iVar3 != 0) {
      func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
      uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      (*(code *)*puStack_48)((int)uVar4,uStack_4c,(int)uVar5,0,(int)uVar4,param_5,puStack_48);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)uVar5;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)(iVar2 + 0xc) = 0;
  return;
}



// void SkillUI__HandleEvent (SkillUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x203680

void SkillUI::HandleEvent
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e5d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e5d0 = '\x01';
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar2 != 0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
      uVar3 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar3,uStack_24,param_1,0,(int)uVar3,param_5,puStack_20);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  iVar2 = (int)uVar3;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined1 *)(iVar2 + 0xc) = 0;
  return;
}



