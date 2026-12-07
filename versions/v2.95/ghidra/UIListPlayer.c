// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIListPlayer___ctor (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27a724

void UIListPlayer::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141ee78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x46b);
    *(undefined4 *)PTR_DAT_0127f4c8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000269);
    *(undefined4 *)PTR_DAT_0127f474 = uVar1;
    cRam0141ee78 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f474);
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



// void UIListPlayer__Create (UIListPlayer_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x27a7a4

void UIListPlayer::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141ee7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    cRam0141ee7c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UIImage::_ctor(iVar2,0);
  *(int *)(param_1 + 0x54) = iVar2;
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  UIControl::SetParent(iVar2,param_1,0);
  UIPanelX::SetUIHandler(param_1,param_1,0);
  UIControl::set_Visible(param_1,1,0,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UIListPlayer__Add (UIListPlayer_o* __this, UIListPlayer_UIPlayerIcon_o* player, const MethodInfo* method);
// RVA 0x27a81c

void UIListPlayer::Add(int param_1,int param_2)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    UIListPlayer.UIPlayerIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x50) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*uStack_14)(uStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x27e84f;
  iStack_20 = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x50) == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x4c) = extraout_r1;
    return;
  }
  func_0x00e97d5c(&uStack_28,0x17);
  (*(code *)*puStack_24)(uStack_28);
  return;
}



// void UIListPlayer__Clear (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27a850

void UIListPlayer::Clear(int param_1)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x4c) = extraout_r1;
    return;
  }
  func_0x00e97d5c(&uStack_10,0x17);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void UIListPlayer__SetSelection (UIListPlayer_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x27a874

void UIListPlayer::SetSelection(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4c) = param_2;
  return;
}



// void UIListPlayer__SetPlayerTexture (UIListPlayer_o* __this, int32_t listID, UnitUI_o* ui, RoomPlayer_o* player, const MethodInfo* method);
// RVA 0x27a87c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIListPlayer::SetPlayerTexture(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *puVar6;
  longlong *unaff_r5;
  undefined4 *puVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  longlong *plStack_29c;
  undefined1 *puStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  undefined4 *puStack_278;
  int iStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 *puStack_268;
  undefined4 *puStack_264;
  longlong lStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint uStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  longlong lStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141ee80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141ee80 = '\x01';
  }
  uVar1 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar11 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar12 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  lStack_d8 = (ulonglong)uVar10 << 0x20;
  uStack_d0 = CONCAT44(puVar12,puVar11);
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  lStack_118 = (ulonglong)uVar10 << 0x20;
  uStack_110 = CONCAT44(puVar12,puVar11);
  uStack_128 = 0;
  uStack_138 = 0;
  lStack_148 = (ulonglong)uVar10 << 0x20;
  uStack_140 = CONCAT44(puVar12,puVar11);
  uStack_78 = 0;
  uStack_134 = uVar10;
  puStack_130 = puVar11;
  puStack_12c = puVar12;
  uStack_124 = uVar10;
  puStack_120 = puVar11;
  puStack_11c = puVar12;
  uStack_104 = uVar10;
  puStack_100 = puVar11;
  puStack_fc = puVar12;
  uStack_f4 = uVar10;
  puStack_f0 = puVar11;
  puStack_ec = puVar12;
  uStack_e4 = uVar10;
  puStack_e0 = puVar11;
  puStack_dc = puVar12;
  uStack_c4 = uVar10;
  puStack_c0 = puVar11;
  puStack_bc = puVar12;
  uStack_b4 = uVar10;
  puStack_b0 = puVar11;
  puStack_ac = puVar12;
  uStack_a4 = uVar10;
  puStack_a0 = puVar11;
  puStack_9c = puVar12;
  uStack_94 = uVar10;
  puStack_90 = puVar11;
  puStack_8c = puVar12;
  uStack_84 = uVar10;
  puStack_80 = puVar11;
  puStack_7c = puVar12;
  uStack_74 = uVar10;
  puStack_70 = puVar11;
  puStack_6c = puVar12;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r5 = *(longlong **)(iVar2 + 0x1c);
  }
  puVar6 = &uStack_78;
  if (iVar2 != 0 && unaff_r5 != (longlong *)0x0) {
    if (*(uint *)((int)unaff_r5 + 0xc) < 0x1c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar7 = *(undefined4 **)((int)unaff_r5 + 0x7c);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      unaff_r5 = *(longlong **)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && unaff_r5 != (longlong *)0x0) {
      if (*(uint *)((int)unaff_r5 + 0xc) < 0xf) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        unaff_r5 = *(longlong **)(unaff_r5 + 9);
        func_0x00e97d5c(&uStack_68,0x1f);
        uVar15 = (*(code *)*puStack_64)(uStack_68,param_2);
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        iVar4 = (int)uVar15;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 0x3c);
          puStack_278 = puVar7;
        }
        if (iVar4 != 0 && iVar2 != 0) {
          UIImage::get_Rect(&uStack_158,iVar2,0);
          uStack_78 = uStack_158;
          uStack_74 = uStack_154;
          puStack_70 = puStack_150;
          puStack_6c = puStack_14c;
          uVar3 = UnityEngine.Rect::get_width(&uStack_78,0);
          uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0027e9cc);
          uVar13 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar14,2);
          uVar15 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),_UNK_0027e9d0);
          if (*(int *)(param_1 + 0x50) != 0) {
            func_0x00e97d5c(&uStack_68,0x1f);
            iVar4 = (*(code *)*puStack_64)(uStack_68,param_2);
            iVar2 = 0;
            if (iVar4 != 0) {
              iVar2 = *(int *)(iVar4 + 0x40);
            }
            if ((iVar4 != 0 && iVar2 != 0) &&
               (UIControl::set_Visible(iVar2,1,0), *(int *)(param_1 + 0x50) != 0)) {
              func_0x00e97d5c(&uStack_68,0x1f);
              uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
              iVar4 = (int)uVar16;
              iVar2 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar4 != 0) {
                iVar2 = param_4;
              }
              if (iVar4 != 0 && iVar2 != 0) {
                iVar4 = *(int *)(iVar4 + 0x40);
                puVar6 = (undefined4 *)0x0;
                iStack_274 = iVar2;
                iVar2 = RoomPlayer::get_RankID(iVar2,0);
                if (iVar4 != 0) {
                  puStack_290 = (undefined4 *)0x0;
                  UIImage::SetTexture(iVar4,unaff_r5,0,iVar2 + 0x15);
                  if (*(int *)(param_1 + 0x50) != 0) {
                    func_0x00e97d5c(&uStack_68,0x1f);
                    iVar4 = (*(code *)*puStack_64)(uStack_68,param_2);
                    iVar2 = extraout_r2;
                    if (iVar4 != 0) {
                      iVar2 = *(int *)(param_1 + 0x50);
                    }
                    if (iVar4 != 0 && iVar2 != 0) {
                      unaff_r5 = *(longlong **)(iVar4 + 0x40);
                      func_0x00e97d5c(&uStack_68,0x1f);
                      uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
                      iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                      iVar4 = (int)uVar16;
                      if (iVar4 != 0) {
                        iVar2 = *(int *)(iVar4 + 0x3c);
                      }
                      if (iVar4 != 0 && iVar2 != 0) {
                        UIImage::get_Rect(&uStack_168,iVar2,0);
                        uStack_88 = uStack_168;
                        uStack_84 = uStack_164;
                        puStack_80 = puStack_160;
                        puStack_7c = puStack_15c;
                        uVar3 = UnityEngine.Rect::get_height(&uStack_88,0);
                        if (*(int *)(param_1 + 0x50) != 0) {
                          func_0x00e97d5c(&uStack_68,0x1f);
                          uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
                          iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                          iVar4 = (int)uVar16;
                          if (iVar4 != 0) {
                            iVar2 = *(int *)(iVar4 + 0x3c);
                          }
                          if (iVar4 != 0 && iVar2 != 0) {
                            puVar6 = (undefined4 *)0x0;
                            UIImage::get_Rect(&uStack_178,iVar2,0);
                            uStack_98 = uStack_178;
                            uStack_94 = uStack_174;
                            puStack_90 = puStack_170;
                            puStack_8c = puStack_16c;
                            uVar5 = UnityEngine.Rect::get_height(&uStack_98,0);
                            uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xc1200000c1200000,2);
                            uStack_17c = 0;
                            uVar9 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc1200000c1200000,2);
                            uStack_180 = 0;
                            UnityEngine.Vector2::_ctor(&uStack_180,(int)uVar16,(int)uVar9,0);
                            if ((unaff_r5 != (longlong *)0x0) &&
                               (UIImage::SetSize(unaff_r5,uStack_180,uStack_17c,0),
                               *(int *)(param_1 + 0x50) != 0)) {
                              func_0x00e97d5c(&uStack_68,0x1f);
                              iVar4 = (*(code *)*puStack_64)(uStack_68,param_2);
                              iVar2 = extraout_r2_00;
                              if (iVar4 != 0) {
                                iVar2 = *(int *)(param_1 + 0x50);
                              }
                              if (iVar4 != 0 && iVar2 != 0) {
                                puVar6 = *(undefined4 **)(iVar4 + 0x40);
                                func_0x00e97d5c(&uStack_68,0x1f);
                                uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
                                iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                                iVar4 = (int)uVar16;
                                if (iVar4 != 0) {
                                  iVar2 = *(int *)(iVar4 + 0x3c);
                                }
                                if (iVar4 != 0 && iVar2 != 0) {
                                  unaff_r5 = (longlong *)&uStack_190;
                                  UIImage::get_Rect(unaff_r5,iVar2,0);
                                  uStack_a8 = uStack_190;
                                  uStack_a4 = uStack_18c;
                                  puStack_a0 = puStack_188;
                                  puStack_9c = puStack_184;
                                  uVar3 = UnityEngine.Rect::get_x(&uStack_a8,0);
                                  if (*(int *)(param_1 + 0x50) != 0) {
                                    func_0x00e97d5c(&uStack_68,0x1f);
                                    uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
                                    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                                    iVar4 = (int)uVar16;
                                    if (iVar4 != 0) {
                                      iVar2 = *(int *)(iVar4 + 0x3c);
                                    }
                                    if (iVar4 != 0 && iVar2 != 0) {
                                      UIImage::get_Rect(&uStack_1a0,iVar2,0);
                                      uStack_b8 = uStack_1a0;
                                      uStack_b4 = uStack_19c;
                                      puStack_b0 = puStack_198;
                                      puStack_ac = puStack_194;
                                      unaff_r5 = (longlong *)
                                                 UnityEngine.Rect::get_width(&uStack_b8,0);
                                      if (*(int *)(param_1 + 0x50) != 0) {
                                        func_0x00e97d5c(&uStack_68,0x1f);
                                        uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
                                        iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                                        iVar4 = (int)uVar16;
                                        if (iVar4 != 0) {
                                          iVar2 = *(int *)(iVar4 + 0x3c);
                                        }
                                        if (iVar4 != 0 && iVar2 != 0) {
                                          UIImage::get_Rect(&uStack_1b0,iVar2,0);
                                          uStack_c8 = uStack_1b0;
                                          uStack_c4 = uStack_1ac;
                                          puStack_c0 = puStack_1a8;
                                          puStack_bc = puStack_1a4;
                                          uVar5 = UnityEngine.Rect::get_y(&uStack_c8,0);
                                          if (*(int *)(param_1 + 0x50) != 0) {
                                            func_0x00e97d5c(&uStack_68,0x1f);
                                            uVar16 = (*(code *)*puStack_64)(uStack_68,param_2);
                                            iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                                            iVar4 = (int)uVar16;
                                            if (iVar4 != 0) {
                                              iVar2 = *(int *)(iVar4 + 0x3c);
                                            }
                                            if (iVar4 != 0 && iVar2 != 0) {
                                              uVar16 = CONCAT44(unaff_r5,unaff_r5);
                                              unaff_r5 = &lStack_1c0;
                                              UIImage::get_Rect(unaff_r5,iVar2,0);
                                              uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar16,2
                                                                     );
                                              lStack_d8 = lStack_1c0;
                                              uStack_d0 = uStack_1b8;
                                              uVar14 = FloatVectorAdd(uVar16,uVar14,2);
                                              uVar14 = FloatVectorAdd(uVar14,0xc1200000c1200000,2);
                                              puStack_290 = (undefined4 *)
                                                            UnityEngine.Rect::get_height
                                                                      (&lStack_d8,0);
                                              puStack_28c = (undefined4 *)0x0;
                                              uStack_1d0 = uVar1;
                                              uStack_1cc = uVar10;
                                              puStack_1c8 = puVar11;
                                              puStack_1c4 = puVar12;
                                              UnityEngine.Rect::_ctor
                                                        (&uStack_1d0,(int)uVar14,uVar5,0x428c0000);
                                              if (puVar6 != (undefined4 *)0x0) {
                                                puStack_290 = puStack_1c4;
                                                puStack_28c = (undefined4 *)0x0;
                                                UIImage::set_Rect(puVar6,uStack_1d0,uStack_1cc,
                                                                  puStack_1c8);
                                                if (*(int *)(param_1 + 0x50) != 0) {
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  unaff_r5 = (longlong *)
                                                             (*(code *)*puStack_64)
                                                                       (uStack_68,param_2);
                                                  uVar3 = RoomPlayer::getPlayerName(iStack_274,0);
                                                  iVar2 = extraout_r2_01;
                                                  if (unaff_r5 != (longlong *)0x0) {
                                                    *(undefined4 *)((int)unaff_r5 + 0x44) = uVar3;
                                                    iVar2 = *(int *)(param_1 + 0x50);
                                                  }
                                                  if (unaff_r5 != (longlong *)0x0 && iVar2 != 0) {
                                                    func_0x00e97d5c(&uStack_68,0x1f);
                                                    iVar2 = (*(code *)*puStack_64)
                                                                      (uStack_68,param_2);
                                                    if (*(int *)(param_1 + 0x50) != 0) {
                                                      func_0x00e97d5c(&uStack_68,0x1f);
                                                      uVar16 = (*(code *)*puStack_64)
                                                                         (uStack_68,param_2);
                                                      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
                                                      iVar8 = (int)uVar16;
                                                      if (iVar8 != 0) {
                                                        iVar4 = *(int *)(iVar8 + 0x3c);
                                                      }
                                                      if (iVar8 != 0 && iVar4 != 0) {
                                                        UIImage::get_Rect(&uStack_1e0,iVar4,0);
                                                        uStack_e8 = uStack_1e0;
                                                        uStack_e4 = uStack_1dc;
                                                        puStack_e0 = puStack_1d8;
                                                        puStack_dc = puStack_1d4;
                                                        puVar6 = (undefined4 *)
                                                                 UnityEngine.Rect::get_x
                                                                           (&uStack_e8,0);
                                                        unaff_r5 = (longlong *)PTR_DAT_0127ccd8;
                                                        iVar4 = *(int *)PTR_DAT_0127ccd8;
                                                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                                           (*(int *)(iVar4 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar4 = *(int *)unaff_r5;
                                                        }
                                                        if (*(int *)(param_1 + 0x50) != 0) {
                                                          uVar3 = *(undefined4 *)
                                                                   (*(int *)(iVar4 + 0x50) + 0xc);
                                                          func_0x00e97d5c(&uStack_68,0x1f);
                                                          uVar16 = (*(code *)*puStack_64)
                                                                             (uStack_68,param_2);
                                                          iVar4 = (int)((ulonglong)uVar16 >> 0x20);
                                                          iVar8 = (int)uVar16;
                                                          if (iVar8 != 0) {
                                                            iVar4 = *(int *)(iVar8 + 0x3c);
                                                          }
                                                          if (iVar8 != 0 && iVar4 != 0) {
                                                            UIImage::get_Rect(&uStack_1f0,iVar4,0);
                                                            uStack_f8 = uStack_1f0;
                                                            uStack_f4 = uStack_1ec;
                                                            puStack_f0 = puStack_1e8;
                                                            puStack_ec = puStack_1e4;
                                                            unaff_r5 = (longlong *)
                                                                       UnityEngine.Rect::get_y
                                                                                 (&uStack_f8,0);
                                                            if (*(int *)(param_1 + 0x50) != 0) {
                                                              func_0x00e97d5c(&uStack_68,0x1f);
                                                              uVar16 = (*(code *)*puStack_64)
                                                                                 (uStack_68,param_2)
                                                              ;
                                                              iVar4 = (int)((ulonglong)uVar16 >>
                                                                           0x20);
                                                              iVar8 = (int)uVar16;
                                                              if (iVar8 != 0) {
                                                                iVar4 = *(int *)(iVar8 + 0x3c);
                                                              }
                                                              if (iVar8 != 0 && iVar4 != 0) {
                                                                UIImage::get_Rect(&uStack_200,iVar4,
                                                                                  0);
                                                                uStack_108 = uStack_200;
                                                                uStack_104 = uStack_1fc;
                                                                puStack_100 = puStack_1f8;
                                                                puStack_fc = puStack_1f4;
                                                                uVar5 = UnityEngine.Rect::get_height
                                                                                  (&uStack_108,0);
                                                                if (*(int *)(param_1 + 0x50) != 0) {
                                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                                  uVar16 = (*(code *)*puStack_64)
                                                                                     (uStack_68,
                                                                                      param_2);
                                                                  iVar4 = (int)((ulonglong)uVar16 >>
                                                                               0x20);
                                                                  iVar8 = (int)uVar16;
                                                                  if (iVar8 != 0) {
                                                                    iVar4 = *(int *)(iVar8 + 0x3c);
                                                                  }
                                                                  if (iVar8 != 0 && iVar4 != 0) {
                                                                    uVar15 = FloatVectorAdd(uVar13,
                                                  uVar15,2);
                                                  UIImage::get_Rect(&lStack_210,iVar4,0);
                                                  uVar14 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar14 >>
                                                                                        0x20),uVar3)
                                                                          ,CONCAT44(unaff_r5,
                                                  unaff_r5),2,0x20);
                                                  uVar13 = FloatVectorAdd(CONCAT44(puVar6,puVar6),
                                                                          CONCAT44(extraout_s1,
                                                                                   uRam0027f018),2);
                                                  lStack_118 = lStack_210;
                                                  uStack_110 = uStack_208;
                                                  uVar14 = FloatVectorSub(uVar14,CONCAT44(uVar5,
                                                  uVar5),2,0x20);
                                                  uVar13 = FloatVectorAdd(uVar13,0x41a0000041a00000,
                                                                          2);
                                                  uVar13 = FloatVectorAdd(uVar13,0x4120000041200000,
                                                                          2);
                                                  puVar6 = (undefined4 *)
                                                           UnityEngine.Rect::get_height
                                                                     (&lStack_118,0);
                                                  puStack_28c = (undefined4 *)0x0;
                                                  puStack_290 = puVar6;
                                                  uStack_220 = uVar1;
                                                  uStack_21c = uVar10;
                                                  puStack_218 = puVar11;
                                                  puStack_214 = puVar12;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_220,(int)uVar13,(int)uVar14,
                                                             (int)uVar15);
                                                  unaff_r5 = (longlong *)&uStack_230;
                                                  puStack_290 = puStack_218;
                                                  puStack_28c = puStack_214;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r5,puStack_214,uStack_220,
                                                             uStack_21c);
                                                  puVar7 = puStack_278;
                                                  if (iVar2 != 0) {
                                                    *(undefined4 *)(iVar2 + 0x48) = uStack_230;
                                                    *(undefined4 *)(iVar2 + 0x4c) = uStack_22c;
                                                    *(undefined4 *)(iVar2 + 0x50) = uStack_228;
                                                    *(undefined4 *)(iVar2 + 0x54) = uStack_224;
                                                    puVar6 = puVar7;
                                                    if (*(int *)(param_1 + 0x50) != 0) {
                                                      func_0x00e97d5c(&uStack_68,0x1f);
                                                      iVar4 = (*(code *)*puStack_64)
                                                                        (uStack_68,param_2);
                                                      iVar2 = 0;
                                                      if (iVar4 != 0) {
                                                        iVar2 = *(int *)(iVar4 + 0x58);
                                                      }
                                                      if (iVar4 != 0 && iVar2 != 0) {
                                                        puStack_290 = (undefined4 *)0x0;
                                                        UIImage::SetTexture(iVar2,puVar7,0,param_2);
                                                        if (*(int *)(param_1 + 0x50) != 0) {
                                                          func_0x00e97d5c(&uStack_68,0x1f);
                                                          iVar4 = (*(code *)*puStack_64)
                                                                            (uStack_68,param_2);
                                                          iVar2 = extraout_r2_02;
                                                          if (iVar4 != 0) {
                                                            iVar2 = *(int *)(param_1 + 0x50);
                                                          }
                                                          if (iVar4 != 0 && iVar2 != 0) {
                                                            iVar8 = *(int *)(iVar4 + 0x58);
                                                            func_0x00e97d5c(&uStack_68,0x1f);
                                                            uVar15 = (*(code *)*puStack_64)
                                                                               (uStack_68,param_2);
                                                            iVar2 = (int)((ulonglong)uVar15 >> 0x20)
                                                            ;
                                                            iVar4 = (int)uVar15;
                                                            if (iVar4 != 0) {
                                                              iVar2 = *(int *)(iVar4 + 0x3c);
                                                            }
                                                            if (iVar4 != 0 && iVar2 != 0) {
                                                              UIImage::get_Rect(&uStack_240,iVar2,0)
                                                              ;
                                                              uStack_128 = uStack_240;
                                                              uStack_124 = uStack_23c;
                                                              puStack_120 = puStack_238;
                                                              puStack_11c = puStack_234;
                                                              unaff_r5 = (longlong *)
                                                                         UnityEngine.Rect::get_x
                                                                                   (&uStack_128,0);
                                                              if (*(int *)(param_1 + 0x50) != 0) {
                                                                func_0x00e97d5c(&uStack_68,0x1f);
                                                                uVar15 = (*(code *)*puStack_64)
                                                                                   (uStack_68,
                                                                                    param_2);
                                                                iVar2 = (int)((ulonglong)uVar15 >>
                                                                             0x20);
                                                                iVar4 = (int)uVar15;
                                                                if (iVar4 != 0) {
                                                                  iVar2 = *(int *)(iVar4 + 0x3c);
                                                                }
                                                                if (iVar4 != 0 && iVar2 != 0) {
                                                                  UIImage::get_Rect(&uStack_250,
                                                                                    iVar2,0);
                                                                  uStack_138 = uStack_250;
                                                                  uStack_134 = uStack_24c;
                                                                  puStack_130 = puStack_248;
                                                                  puStack_12c = puStack_244;
                                                                  uVar3 = UnityEngine.Rect::get_y
                                                                                    (&uStack_138,0);
                                                                  if (*(int *)(param_1 + 0x50) != 0)
                                                                  {
                                                                    func_0x00e97d5c(&uStack_68,0x1f)
                                                                    ;
                                                                    uVar15 = (*(code *)*puStack_64)
                                                                                       (uStack_68,
                                                                                        param_2);
                                                                    iVar2 = (int)((ulonglong)uVar15
                                                                                 >> 0x20);
                                                                    iVar4 = (int)uVar15;
                                                                    if (iVar4 != 0) {
                                                                      iVar2 = *(int *)(iVar4 + 0x3c)
                                                                      ;
                                                                    }
                                                                    if (iVar4 != 0 && iVar2 != 0) {
                                                                      uVar15 = CONCAT44(unaff_r5,
                                                  unaff_r5);
                                                  unaff_r5 = (longlong *)0x0;
                                                  UIImage::get_Rect(&lStack_260,iVar2,0);
                                                  uVar15 = FloatVectorAdd(uVar15,0x41a0000041a00000,
                                                                          2);
                                                  lStack_148 = lStack_260;
                                                  uStack_140 = uStack_258;
                                                  puVar6 = (undefined4 *)
                                                           UnityEngine.Rect::get_height
                                                                     (&lStack_148,0);
                                                  puStack_28c = (undefined4 *)0x0;
                                                  puStack_290 = puVar6;
                                                  uStack_270 = uVar1;
                                                  uStack_26c = uVar10;
                                                  puStack_268 = puVar11;
                                                  puStack_264 = puVar12;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_270,(int)uVar15,uVar3,
                                                             0x42480000);
                                                  if (iVar8 != 0) {
                                                    puStack_290 = puStack_264;
                                                    puStack_28c = (undefined4 *)0x0;
                                                    UIImage::set_Rect(iVar8,uStack_270,uStack_26c,
                                                                      puStack_268);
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
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar2 = -extraout_r1;
  uStack_294 = 0x27f017;
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2b0 = 0;
  puStack_2a0 = puVar6;
  plStack_29c = unaff_r5;
  puStack_298 = auStack_60 + 0x58;
  UnityEngine.Rect::_ctor(puStack_290,&uStack_2b0);
  *(undefined4 *)(iVar2 + 0x3c) = uStack_2b0;
  *(undefined4 *)(iVar2 + 0x40) = uStack_2ac;
  *(undefined4 *)(iVar2 + 0x44) = uStack_2a8;
  *(undefined4 *)(iVar2 + 0x48) = uStack_2a4;
  return;
}



// void UIListPlayer__SetClipRect (UIListPlayer_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x27b01c

void UIListPlayer::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x3c) = uStack_20;
  *(undefined4 *)(param_1 + 0x40) = uStack_1c;
  *(undefined4 *)(param_1 + 0x44) = uStack_18;
  *(undefined4 *)(param_1 + 0x48) = uStack_14;
  return;
}



// void UIListPlayer__Draw (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b054

undefined4 UIListPlayer::Draw(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar2 = (*(code *)*puStack_18)(iStack_1c);
      if (iVar2 <= iVar4) goto LAB_0027f0ae;
      if (*(int *)(param_1 + 0x50) == 0) goto LAB_0027f0ce;
      func_0x00e97d5c(&iStack_1c,0x1f);
      iVar2 = (*(code *)*puStack_18)(iStack_1c,iVar4);
      if (iVar2 == 0) goto LAB_0027f0ce;
      func_0x00e97d5c(&iStack_1c,5);
      (*(code *)*puStack_18)(iStack_1c);
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + 0x50) != 0);
  }
  func_0x00e899f0();
LAB_0027f0ae:
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&iStack_1c,5);
    (*(code *)*puStack_18)(iStack_1c);
    uVar3 = UIPanelX::Draw(param_1,0);
    return uVar3;
  }
LAB_0027f0ce:
  iStack_b8 = func_0x00e899f0();
  cVar1 = cRam0141ee84;
  uStack_20 = 0x27f0d3;
  ppiStack_94 = &piStack_24;
  puStack_8c = (undefined1 *)&puStack_f0;
  iStack_98 = iRam0027f35c + 0x27f10e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0027f360 | 1) + 0x27f120;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar3;
    cRam0141ee84 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  uStack_b0 = 0xffffffff;
  UIPanelX::Destory(iStack_b8,0);
  if (*(int *)(iStack_b8 + 0x50) == 0) {
LAB_0027f2f2:
    if (*(int *)(iStack_b8 + 0x54) != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,7);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
    uVar3 = __Unwind_SjLj_Unregister(auStack_b4);
    return uVar3;
  }
  uStack_b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_d8,*(int *)(iStack_b8 + 0x50),*(undefined4 *)PTR_DAT_0127f41c);
  puStack_ec = (undefined4 *)PTR_DAT_0127f2f4;
  puStack_f0 = (undefined4 *)PTR_DAT_0127f344;
  while( true ) {
    uStack_b0 = 3;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d8,*puStack_ec);
    if (iVar4 != 1) break;
    uStack_b0 = 4;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_d8,*puStack_f0);
    if (iVar4 != 0) {
      uStack_b0 = 1;
      func_0x00e97d5c(&uStack_c8,7);
      uStack_b0 = 2;
      (*(code *)*puStack_c4)(uStack_c8);
    }
  }
  uStack_e8 = uStack_d8;
  uStack_e4 = uStack_d4;
  uStack_e0 = uStack_d0;
  uStack_dc = uStack_cc;
  uStack_b0 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
  if (iVar4 == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_b0 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_b0 = 0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    if (*(int *)(iStack_b8 + 0x50) != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,0x17);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      goto LAB_0027f2f2;
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  uVar3 = __Unwind_SjLj_Resume();
  return uVar3;
}



// void UIListPlayer__Destory (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b0d4

undefined4 UIListPlayer::Destory(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  
  cVar1 = cRam0141ee84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam0027f35c + 0x27f10e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0027f360 | 1) + 0x27f120;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar2;
    cRam0141ee84 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98,0);
  if (*(int *)(iStack_98 + 0x50) == 0) {
LAB_0027f2f2:
    if (*(int *)(iStack_98 + 0x54) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    uVar2 = __Unwind_SjLj_Unregister(auStack_94);
    return uVar2;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x50),*(undefined4 *)PTR_DAT_0127f41c);
  puStack_cc = (undefined4 *)PTR_DAT_0127f2f4;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f344;
  while( true ) {
    uStack_90 = 3;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar3 != 1) break;
    uStack_90 = 4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar3 != 0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
  if (iVar3 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x50) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0027f2f2;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar2 = __Unwind_SjLj_Resume();
  return uVar2;
}



// void UIListPlayer__Update (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b364

void UIListPlayer::Update(void)

{
  return;
}



// bool UIListPlayer__HandleInput (UIListPlayer_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x27b368

undefined4
UIListPlayer::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)&uStack_110;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141ee88;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar4 = (uint)bRam0141ee88;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = iRam0027f68c + 0x27f3e4;
  iStack_94 = (uRam0027f690 | 1) + 0x27f3ec;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  __Unwind_SjLj_Register(auStack_b8);
  if (uVar4 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar1;
    bRam0141ee88 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x50) == 0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_bc + 0x50),*(undefined4 *)PTR_DAT_0127f41c);
    puStack_f4 = (undefined4 *)PTR_DAT_0127f2f4;
    puStack_f0 = (undefined4 *)PTR_DAT_0127f344;
    do {
      uStack_b4 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f4);
      if (iVar2 != 1) goto LAB_0027f64e;
      uStack_b4 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f0);
      if (iVar2 == 0) {
        uStack_b4 = 1;
        func_0x00e899f0();
      }
      uStack_b4 = 2;
      func_0x00e97d5c(&uStack_cc,8);
      uStack_b4 = 3;
      uStack_110 = uStack_78;
      uStack_10c = uStack_74;
      uStack_108 = uStack_70;
      uStack_104 = uStack_6c;
      uStack_100 = uStack_68;
      puStack_fc = puStack_c8;
      iVar2 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
    } while (iVar2 == 0);
    uVar1 = 1;
    iVar2 = 0x59;
    while( true ) {
      uVar6 = 0;
      uVar4 = 0xffffffff;
      uStack_ec = uStack_dc;
      uStack_e8 = uStack_d8;
      uStack_e4 = uStack_d4;
      uStack_e0 = uStack_d0;
      uStack_b4 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
      if (iVar3 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar2 == 0x49) || (iVar2 != 0x59)) {
        uStack_b4 = 0xffffffff;
        uStack_110 = uStack_78;
        uStack_10c = uStack_74;
        uStack_108 = uStack_70;
        uStack_104 = uStack_6c;
        uStack_100 = uStack_68;
        puStack_fc = (undefined4 *)0x0;
        uVar1 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
      }
      __Unwind_SjLj_Unregister(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return uVar1;
      }
      ___stack_chk_fail();
LAB_0027f64e:
      iVar2 = 0x49;
      uVar1 = 0;
    }
  }
  uStack_b4 = uVar4;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b4 = 0xffffffff;
  uVar7 = func_0x00237844(uVar6);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  if (cRam0141ee8c == '\0') {
    uVar6 = func_0x00e8e7f8(0x150,iVar3,*(int *)(iVar2 + 4) << 5);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141ee8c = '\x01';
  }
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar2 + 0x10);
    uVar1 = UIControl::get_Id(iVar3,0);
    uVar6 = uStack_110;
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_134,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar6 = (*(code *)*puStack_130)
                        ((int)uVar7,uStack_134,iVar2 + 8,0,(int)uVar7,uVar6,puStack_130);
      return uVar6;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  System.Object::_ctor(iVar2,0);
  iVar5 = *(int *)(iVar3 + 0xc);
  func_0x00e87108(iVar5);
  iVar3 = *(int *)(iVar3 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)**(undefined4 **)(iVar5 + 0x54);
  func_0x00e87108(iVar3);
                    /* WARNING: Could not recover jumptable at 0x0027f762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*UNRECOVERED_JUMPTABLE)(iVar2,10,0,**(undefined4 **)(iVar3 + 0x54));
  return uVar6;
}



// void UIListPlayer__HandleEvent (UIListPlayer_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27b694

void UIListPlayer::HandleEvent
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee8c = '\x01';
  }
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar3 != 0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
      uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar5,uStack_24,param_1,0,(int)uVar5,param_5,puStack_20);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  System.Object::_ctor(iVar3,0);
  iVar4 = *(int *)(iVar2 + 0xc);
  func_0x00e87108(iVar4);
  iVar2 = *(int *)(iVar2 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)**(undefined4 **)(iVar4 + 0x54);
  func_0x00e87108(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0027f762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,10,0,**(undefined4 **)(iVar2 + 0x54));
  return;
}



