// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIMarquee___ctor (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x850f0

void UIMarquee::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c66c == '\0') {
    uVar1 = func_0x00e8e7f8(0x46f);
    *(undefined4 *)PTR_DAT_0127d32c = uVar1;
    uVar1 = func_0x00e8e864(0x80000271);
    *(undefined4 *)PTR_DAT_0127d2ec = uVar1;
    cRam0141c66c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d32c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2ec);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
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



// void UIMarquee__Create (UIMarquee_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8516c

void UIMarquee::Create(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  if (param_2 == 0) {
    uVar3 = func_0x00e899f0();
    iVar2 = (int)uVar3;
    *(int *)(iVar2 + 0x5c) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)(iVar2 + 0x60) = extraout_r2;
    *(undefined4 *)(iVar2 + 100) = extraout_r3;
    return;
  }
  UnitUI::GetModulePositionRect(&uStack_44,param_2,0,1,0,0);
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uVar1 = UnityEngine.Rect::get_width(&uStack_34,0);
  uVar3 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  *(int *)(param_1 + 0x40) = (int)uVar3;
  uVar1 = UnityEngine.Rect::get_height((int)uVar3,&uStack_34,0);
  uVar3 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  *(int *)(param_1 + 0x44) = (int)uVar3;
  *(undefined4 *)(param_1 + 0x6c) = 0x3c83126f;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xc1a00000;
  *(undefined4 *)(param_1 + 100) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(int *)(param_1 + 0x38) = param_1;
  func_0x00e97d5c((int)uVar3,&uStack_24,0xe,param_1);
  (*(code *)*puStack_20)(uStack_24);
  return;
}



// void UIMarquee__SetVelocity (UIMarquee_o* __this, float velocity, float min, float max, const MethodInfo* method);
// RVA 0x85224

void UIMarquee::SetVelocity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  *(undefined4 *)(param_1 + 100) = param_4;
  return;
}



// void UIMarquee__Clear (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85230

void UIMarquee::Clear(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*uStack_10)(uStack_14);
    UIPanelX::Clear(param_1);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x8925b;
  iStack_1c = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  iStack_34 = param_1;
  if (iVar1 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,iVar1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UIMarquee__Add (UIMarquee_o* __this, UIMarquee_UINumIcon_o* control, const MethodInfo* method);
// RVA 0x85280

void UIMarquee::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UIMarquee.UINumIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UIMarquee__Show (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x852b4

void UIMarquee::Show(int param_1)

{
  UIControl::set_Visible(param_1,1,0);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UIMarquee__Hide (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x852d0

void UIMarquee::Hide(int param_1)

{
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIMarquee__Draw (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85308

void UIMarquee::Draw(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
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
  
  cVar1 = cRam0141c670;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00089568 + 0x89342;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008956c | 1) + 0x89354;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x470);
    *(undefined4 *)PTR_DAT_0127d1dc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000272);
    *(undefined4 *)PTR_DAT_0127d2b0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000273);
    *(undefined4 *)PTR_DAT_0127d190 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000274);
    *(undefined4 *)PTR_DAT_0127d144 = uVar2;
    cRam0141c670 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_98 + 0x3c) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b0);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d144;
    puStack_cc = (undefined4 *)PTR_DAT_0127d190;
    while( true ) {
      uStack_90 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d0);
      if (iVar3 != 1) break;
      uStack_90 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_cc);
      if (iVar3 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a8,5);
      uStack_90 = 3;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1dc);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iStack_168 = func_0x00e0bfa0();
  cVar1 = cRam0141c674;
  coprocessor_loadlong(1,in_cr0,unaff_r10 + 0x70);
  uStack_d4 = 0x89569;
  puStack_13c = (undefined1 *)&puStack_1a0;
  iStack_148 = iRam000897d4 + 0x895aa;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam000897d8 | 1) + 0x895bc;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x470);
    *(undefined4 *)PTR_DAT_0127d1dc = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000272);
    *(undefined4 *)PTR_DAT_0127d2b0 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000273);
    *(undefined4 *)PTR_DAT_0127d190 = uVar2;
    uStack_160 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000274);
    *(undefined4 *)PTR_DAT_0127d144 = uVar2;
    cRam0141c674 = '\x01';
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_160 = 0xffffffff;
  UIPanelX::Destory(iStack_168);
  if (*(int *)(iStack_168 + 0x3c) == 0) {
LAB_0008978a:
    func_0x00e0bfa4(auStack_164);
    return;
  }
  uStack_160 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_188,*(int *)(iStack_168 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b0);
  puStack_19c = (undefined4 *)PTR_DAT_0127d144;
  puStack_1a0 = (undefined4 *)PTR_DAT_0127d190;
  while( true ) {
    uStack_160 = 3;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_188,*puStack_19c);
    if (iVar3 != 1) break;
    uStack_160 = 4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_188,*puStack_1a0);
    if (iVar3 != 0) {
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
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1dc);
  if (iVar3 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    uVar2 = 0xffffffff;
    uStack_160 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    uVar2 = 1;
    if (*(int *)(iStack_168 + 0x3c) != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      goto LAB_0008978a;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
  uStack_1a4 = 0x897d5;
  uStack_1ac = 1;
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c0 = 0;
  uStack_1b0 = uVar2;
  ppuStack_1a8 = &puStack_d8;
  UnityEngine.Rect::_ctor(puStack_1a0,&uStack_1c0,unaff_r10 + 0x70,0x10);
  *(undefined4 *)(iVar3 + 0x70) = uStack_1c0;
  *(undefined4 *)(iVar3 + 0x74) = uStack_1bc;
  *(undefined4 *)(iVar3 + 0x78) = uStack_1b8;
  *(undefined4 *)(iVar3 + 0x7c) = uStack_1b4;
  return;
}



// void UIMarquee__Destory (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85570

void UIMarquee::Destory(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r10;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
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
  
  cVar1 = cRam0141c674;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam000897d4 + 0x895aa;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000897d8 | 1) + 0x895bc;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x470);
    *(undefined4 *)PTR_DAT_0127d1dc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000272);
    *(undefined4 *)PTR_DAT_0127d2b0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000273);
    *(undefined4 *)PTR_DAT_0127d190 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000274);
    *(undefined4 *)PTR_DAT_0127d144 = uVar2;
    cRam0141c674 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_0008978a:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2b0);
  puStack_cc = (undefined4 *)PTR_DAT_0127d144;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d190;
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
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1dc);
  if (iVar3 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uVar2 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    uVar2 = 1;
    if (*(int *)(iStack_98 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0008978a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
  uStack_d4 = 0x897d5;
  uStack_dc = 1;
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  uStack_e0 = uVar2;
  puStack_d8 = auStack_68 + 0x60;
  UnityEngine.Rect::_ctor(puStack_d0,&uStack_f0,unaff_r10,0x10);
  *(undefined4 *)(iVar3 + 0x70) = uStack_f0;
  *(undefined4 *)(iVar3 + 0x74) = uStack_ec;
  *(undefined4 *)(iVar3 + 0x78) = uStack_e8;
  *(undefined4 *)(iVar3 + 0x7c) = uStack_e4;
  return;
}



// void UIMarquee__SetClipRect (UIMarquee_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x857dc

void UIMarquee::SetClipRect(int param_1)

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
  *(undefined4 *)(param_1 + 0x70) = uStack_20;
  *(undefined4 *)(param_1 + 0x74) = uStack_1c;
  *(undefined4 *)(param_1 + 0x78) = uStack_18;
  *(undefined4 *)(param_1 + 0x7c) = uStack_14;
  return;
}



// int32_t UIMarquee__GetSelection (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85814

undefined4 UIMarquee::GetSelection(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// float UIMarquee__GetVelocity (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x8581c

undefined4 UIMarquee::GetVelocity(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// float UIMarquee__GetMarqueePos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85820

undefined4 UIMarquee::GetMarqueePos(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// float UIMarquee__GetMarqueeMaxPos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85824

undefined4 UIMarquee::GetMarqueeMaxPos(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// void UIMarquee__SetSelection (UIMarquee_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x85828

undefined4 UIMarquee::SetSelection(int param_1,undefined4 param_2)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                         *(undefined4 *)(param_1 + 0x48)),2,0x20);
  *(int *)(param_1 + 0x54) = (int)uVar1;
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return (int)uVar1;
}



// void UIMarquee__SetMarquee (UIMarquee_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x85848

void UIMarquee::SetMarquee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x48) = param_4;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  return;
}



// void UIMarquee__Play (UIMarquee_o* __this, float velocity, float acceleration, int32_t dest, const MethodInfo* method);
// RVA 0x85850

void UIMarquee::Play(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x84) = param_4;
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x68) = param_3;
  return;
}



// void UIMarquee__Stop (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85864

void UIMarquee::Stop(int param_1)

{
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}



// void UIMarquee__Update (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85874

void UIMarquee::Update(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 in_d0;
  ulonglong uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float fVar11;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 unaff_d8;
  float fVar12;
  undefined8 unaff_d9;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d2 >> 0x20),*(undefined4 *)(param_1 + 0x6c))
                           ,CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(param_1 + 0x68)
                                    ),2,0x20);
  uVar19 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x5c)),
                          uVar19,2);
  fVar6 = (float)uVar19;
  *(float *)(param_1 + 0x5c) = fVar6;
  fVar11 = *(float *)(param_1 + 100);
  if ((fVar11 < fVar6) || (fVar11 = *(float *)(param_1 + 0x60), fVar6 < fVar11)) {
    *(float *)(param_1 + 0x5c) = fVar11;
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar19 = FPToFixed(0,0,0,3,0x20);
  uVar19 = FixedToFP(uVar19,0,0,0,0x20);
  uVar10 = FloatVectorAdd((ulonglong)*(uint *)(param_1 + 0x54),uVar19,2);
  fVar6 = (float)uVar10;
  *(float *)(param_1 + 0x54) = fVar6;
  fVar11 = *(float *)(param_1 + 0x4c);
  fVar12 = *(float *)(param_1 + 0x50);
  if (fVar11 <= fVar6) {
    if (fVar12 < fVar6) {
      uVar1 = func_0x00e0bf50(fVar6,fVar12);
      uVar10 = (ulonglong)uVar1;
      *(uint *)(param_1 + 0x54) = uVar1;
    }
  }
  else {
    uVar19 = FloatVectorSub(uVar10,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11),2,0x20);
    uVar10 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar12),uVar19,2);
    *(int *)(param_1 + 0x54) = (int)uVar10;
  }
  uVar2 = UnityEngine.Mathf::Clamp(0,(int)uVar10,fVar11,fVar12,0);
  iVar8 = param_1 + 0x70;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  UnityEngine.Rect::get_x(iVar8,0);
  UnityEngine.Rect::get_width(iVar8,0);
  uVar2 = UnityEngine.Rect::get_y(iVar8,0);
  uVar3 = UnityEngine.Rect::get_height(iVar8,0);
  uVar19 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
  if (*(int *)(param_1 + 0x3c) == 0) {
LAB_00089ba4:
    func_0x00e899f0();
    UIPanelX::HandleInput();
    return;
  }
  func_0x00e97d5c(&uStack_68,0x14);
  iVar4 = (*(code *)*puStack_64)(uStack_68);
  uVar3 = extraout_s3;
  uVar7 = extraout_s1;
  uVar15 = extraout_s5;
  if (0 < iVar4) {
    uVar19 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar19,2);
    uVar2 = 0;
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar9 = 0;
    uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    do {
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00089ba4;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,iVar9);
      uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar14 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x44)),0,0,0,0x20);
      uVar21 = FloatVectorMult(uVar20,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x48)),2,
                               0x20);
      uVar20 = FloatVectorMult(uVar14,0xbf000000bf000000,2,0x20);
      uVar21 = FloatVectorAdd(uVar19,uVar21,2);
      uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_s5_00,*(undefined4 *)(param_1 + 0x54)),2,0x20
                             );
      fVar6 = (float)UnityEngine.Rect::get_y(iVar8,0);
      uVar21 = FloatVectorAdd(uVar21,uVar20,2);
      uVar20 = FloatVectorAdd(uVar14,uVar21,2);
      if (fVar6 <= (float)uVar20) {
        uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar7 = *(undefined4 *)(param_1 + 0x44);
        uVar3 = UnityEngine.Rect::get_y(iVar8,0);
        uVar20 = FixedToFP(CONCAT44(uVar15,uVar7),0,0,0,0x20);
        uVar14 = FloatVectorMult(uVar13,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x48)),2,
                                 0x20);
        uVar20 = FloatVectorAdd(uVar21,uVar20,2);
        uVar14 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar14,2);
        if ((float)uVar14 < (float)uVar20) {
          uVar7 = *(undefined4 *)(param_1 + 0x44);
          uVar3 = UnityEngine.Rect::get_y(iVar8,0);
          uVar20 = FixedToFP(CONCAT44(uVar15,uVar7),0,0,0,0x20);
          uVar14 = FloatVectorMult(uVar13,CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x48)),2
                                   ,0x20);
          uVar20 = FloatVectorAdd(uVar21,uVar20,2);
          uVar21 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar14,2);
          uVar3 = UnityEngine.Rect::get_y(iVar8,0);
          uVar21 = FloatVectorSub(uVar20,uVar21,2,0x20);
          uVar20 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x44)),0,0,0,0x20);
          uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar20,2,0x20);
          uVar21 = FloatVectorAdd(uVar21,uVar20,2);
        }
      }
      else {
        uVar3 = UnityEngine.Rect::get_y(iVar8,0);
        uVar20 = FloatVectorMult(uVar13,CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x48)),2,
                                 0x20);
        uVar7 = UnityEngine.Rect::get_y(iVar8,0);
        uVar14 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar20,2);
        uVar20 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar21,2,0x20);
        uVar21 = FloatVectorSub(uVar14,uVar20,2,0x20);
      }
      uVar3 = UnityEngine.Rect::get_x(iVar8,0);
      uVar7 = UnityEngine.Rect::get_width(iVar8,0);
      uVar20 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(param_1 + 0x44)),0,0,0,0x20);
      uStack_78 = uVar2;
      uStack_74 = uVar16;
      uStack_70 = uVar17;
      uStack_6c = uVar18;
      UnityEngine.Rect::_ctor((int)uVar20,&uStack_78,uVar3,(int)uVar21,uVar7,(int)uVar20,0);
      if (iVar5 == 0) goto LAB_00089ba4;
      UIMarquee.UINumIcon::set_Rect(iVar5,uStack_78,uStack_74,uStack_70,uStack_6c);
      UIMarquee.UINumIcon::SetClip
                (iVar5,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
                 *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c));
      iVar9 = iVar9 + 1;
      uVar3 = extraout_s3_01;
      uVar7 = extraout_s1_06;
      uVar15 = extraout_s5_01;
    } while (iVar9 < iVar4);
  }
  uVar19 = FloatVectorAdd(CONCAT44(uVar15,*(float *)(param_1 + 0x54) / *(float *)(param_1 + 0x48)),
                          0x3f0000003f000000,2);
  uVar10 = FPToFixed(uVar19,0,0,3,0x20);
  if ((int)uVar10 == *(int *)(param_1 + 0x84)) {
    uVar19 = FixedToFP((uVar10 << 0x20) + (uVar10 & 0xffffffff),0,0,0,0x20);
    uVar20 = FloatVectorAbsolute(CONCAT44((int)(uVar10 >> 0x20),*(undefined4 *)(param_1 + 0x5c)),4);
    uVar13 = FloatVectorMult(CONCAT44(uVar3,*(float *)(param_1 + 0x48)),uVar19,2,0x20);
    uVar19 = FloatVectorSub(CONCAT44(uVar7,*(float *)(param_1 + 0x54)),uVar13,2,0x20);
    uVar19 = FloatVectorAbsolute(uVar19,4);
    if ((float)uVar19 <= (float)uVar20) {
      *(int *)(param_1 + 0x54) = (int)uVar13;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(int *)(param_1 + 0x80) = (int)uVar10;
      *(undefined1 *)(param_1 + 0x58) = 1;
    }
  }
  return;
}



// bool UIMarquee__HandleInput (UIMarquee_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x85ba8

void UIMarquee::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void UIMarquee__HandleEvent (UIMarquee_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x85bd8

void UIMarquee::HandleEvent(void)

{
  return;
}



