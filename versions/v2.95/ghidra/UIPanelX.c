// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIPanelX___ctor (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x813f0

void UIPanelX::_ctor(int param_1)

{
  undefined4 uVar1;
  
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
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIPanelX__Destory (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x81b98

/* WARNING: Removing unreachable block (ram,0x00085d60) */

int UIPanelX::Destory(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1a0 [4];
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined8 uStack_16c;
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
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c698;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00085dc8 + 0x85bd2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00085dcc | 1) + 0x85be4;
  iStack_9c = param_1;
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
    cRam0141c698 = '\x01';
  }
  if (*(int *)(iStack_9c + 0x34) != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 6;
      func_0x00e899f0();
    }
    else {
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 7;
      func_0x00e97d9c(&uStack_ac,1,*puStack_c0,iStack_98);
      uStack_90 = 8;
      iVar4 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c4);
      if (iVar4 != 0) {
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_b4,7);
        uStack_90 = 5;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (*(int *)(iStack_9c + 0x34) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x1f);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uStack_16c = func_0x00085808(unaff_r8);
  cVar2 = cRam0141c644;
  uStack_d4 = 0x85dc9;
  ppuStack_144 = &puStack_d8;
  puStack_13c = auStack_1a0;
  uVar3 = 0x141c644;
  iStack_148 = iRam00086100 + 0x85e0a;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00086104 | 1) + 0x85e1c;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  uVar8 = uStack_16c;
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3b4);
    *(undefined4 *)PTR_DAT_0127d1d0 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e1);
    *(undefined4 *)PTR_DAT_0127d2a4 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e2);
    *(undefined4 *)PTR_DAT_0127d184 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e3);
    *(undefined4 *)PTR_DAT_0127d138 = uVar5;
    cRam0141c644 = '\x01';
    uVar8 = uStack_16c;
  }
  uStack_16c._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  uStack_16c._0_4_ = (int)uVar8;
  iStack_180 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_184 = 0;
  if (*(int *)((int)uStack_16c + 0x3c) == 0) {
LAB_000860d2:
    uStack_160 = 0xffffffff;
    uStack_16c = uVar8;
    func_0x00e899f0();
  }
  else {
    uVar3 = 0xffffffff;
    uStack_160 = 0xffffffff;
    UIControl::SetParent(*(int *)((int)uStack_16c + 0x3c),uStack_16c._4_4_,0);
    uStack_16c = uVar8;
    if (*(int *)((int)uStack_16c + 0x40) != 0) {
      uStack_160 = 0xffffffff;
      UIControl::SetParent(*(int *)((int)uStack_16c + 0x40),uStack_16c._4_4_,0);
      uVar8 = uStack_16c;
      if (*(int *)((int)uStack_16c + 0x60) == 0) goto LAB_000860d2;
      uVar3 = 0xffffffff;
      uStack_160 = 0xffffffff;
      UIControl::SetParent(*(int *)((int)uStack_16c + 0x60),uStack_16c._4_4_,0);
      if (*(int *)((int)uStack_16c + 0x44) != 0) {
        uStack_160 = 0xffffffff;
        UIControl::SetParent(*(int *)((int)uStack_16c + 0x44),uStack_16c._4_4_,0);
        uVar8 = uStack_16c;
        if (*(int *)((int)uStack_16c + 0x68) == 0) goto LAB_000860d2;
        uVar3 = 0xffffffff;
        uStack_160 = 0xffffffff;
        UIControl::SetParent(*(int *)((int)uStack_16c + 0x68),uStack_16c._4_4_,0);
        if (*(int *)((int)uStack_16c + 100) != 0) {
          uStack_160 = 0xffffffff;
          UIControl::SetParent(*(int *)((int)uStack_16c + 100),uStack_16c._4_4_,0);
          uVar8 = uStack_16c;
          if (*(int *)((int)uStack_16c + 0x48) == 0) goto LAB_000860d2;
          uVar3 = 0xffffffff;
          uStack_160 = 0xffffffff;
          UIControl::SetParent(*(int *)((int)uStack_16c + 0x48),uStack_16c._4_4_,0);
          if (*(int *)((int)uStack_16c + 0x70) != 0) {
            uStack_160 = 0xffffffff;
            UIControl::SetParent(*(int *)((int)uStack_16c + 0x70),uStack_16c._4_4_,0);
            uVar8 = uStack_16c;
            if (*(int *)((int)uStack_16c + 0x78) == 0) goto LAB_000860d2;
            uVar3 = 0xffffffff;
            uStack_160 = 0xffffffff;
            UIControl::SetParent(*(int *)((int)uStack_16c + 0x78),uStack_16c._4_4_,0);
            if (*(int *)((int)uStack_16c + 0x74) != 0) {
              uStack_160 = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_184,*(int *)((int)uStack_16c + 0x74),
                         *(undefined4 *)PTR_DAT_0127d2a4);
              puStack_198 = (undefined4 *)PTR_DAT_0127d138;
              puStack_19c = (undefined4 *)PTR_DAT_0127d184;
              while( true ) {
                uStack_160 = 3;
                iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_184,*puStack_198);
                if (iVar4 != 1) break;
                uStack_160 = 4;
                iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_184,*puStack_19c);
                uVar8 = uStack_16c;
                if (iVar4 == 0) {
                  uStack_160 = 1;
                  iVar4 = func_0x00e899f0();
                  uVar8 = uStack_16c;
                }
                uStack_16c._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
                uStack_160 = 2;
                UIControl::SetParent(iVar4,uStack_16c._4_4_,0);
                uStack_16c = uVar8;
              }
              unaff_r8 = 0;
              unaff_r6 = 0xffffffff;
              uStack_194 = uStack_184;
              iStack_190 = iStack_180;
              uStack_18c = uStack_17c;
              uStack_188 = uStack_178;
              uStack_160 = 0xffffffff;
              iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d0);
              if (iVar4 != 0) {
                uStack_160 = 0xffffffff;
                func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_160 = 0xffffffff;
                (*(code *)*puStack_170)(uStack_174);
                uVar8 = uStack_16c;
                if (*(int *)((int)uStack_16c + 0x7c) != 0) {
                  uStack_160 = 0xffffffff;
                  UIControl::SetParent(*(int *)((int)uStack_16c + 0x7c),uStack_16c._4_4_,0);
                  uVar8 = uStack_16c;
                }
                uStack_16c._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
                uStack_16c._0_4_ = (int)uVar8;
                uStack_160 = 0xffffffff;
                UIControl::SetParent((int)uStack_16c,uStack_16c._4_4_,0);
                uStack_16c = uVar8;
                iVar4 = func_0x00e0bfa4(auStack_164);
                return iVar4;
              }
              goto LAB_000860e2;
            }
          }
        }
      }
    }
  }
  uStack_160 = uVar3;
  func_0x00e899f0();
LAB_000860e2:
  uStack_160 = unaff_r6;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_160 = 0xffffffff;
  uVar8 = func_0x00e0bfa0();
  iVar4 = iStack_190;
  iVar7 = (int)((ulonglong)uVar8 >> 0x20);
  iVar6 = (int)uVar8;
  uStack_1c0 = unaff_r8;
  if (cRam0141c648 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c648 = '\x01';
  }
  if (iVar4 == 3) {
    if (iVar7 == *(int *)(iVar6 + 0x80)) {
      func_0x00e97d5c(&uStack_1c8,4,iVar6);
      iVar4 = (*(code *)*puStack_1c4)(uStack_1c8,0xd2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar6 + 8) != 0) {
          func_0x00e97d9c(&uStack_1c8,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_1c4)(uStack_1c8,iVar6,0,0,0,puStack_1c4);
          *(undefined4 *)(iVar6 + 0x80) = 0xffffffff;
          return 1;
        }
        iVar4 = func_0x00e899f0();
        if (cRam0141c64c == '\0') {
          uVar3 = func_0x00e8e7f8(0x46d);
          *(undefined4 *)PTR_DAT_0127d328 = uVar3;
          uVar3 = func_0x00e8e864(0x8000026d);
          *(undefined4 *)PTR_DAT_0127d2e8 = uVar3;
          cRam0141c64c = '\x01';
        }
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
        System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d2e8);
        *(undefined4 *)(iVar4 + 0x4c) = uVar3;
        *(undefined4 *)(iVar4 + 0x58) = 0xffffffff;
        if (cRam0141c68c == '\x01') {
          uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar3 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar3;
          cRam0141c68c = '\x01';
        }
        uVar3 = func_0x00e919f4(uVar3);
        System.Collections.ArrayList::_ctor(uVar3,0);
        *(undefined4 *)(iVar4 + 0x34) = uVar3;
        UIControl::_ctor(iVar4,0);
        UIControl::set_Visible(iVar4,0,0);
        *(undefined1 *)(iVar4 + 0x21) = 0;
        return iVar4;
      }
    }
  }
  else if (iVar4 == 0) {
    func_0x00e97d5c(&uStack_1c8,4,iVar6);
    iVar4 = (*(code *)*puStack_1c4)(uStack_1c8,0xd2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar6 + 0x80) = iVar7;
    }
  }
  return 0;
}



// void UIPanelX__SetUIHandler (UIPanelX_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0x824b4

void UIPanelX::SetUIHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



// void UIPanelX__Show (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x824b8

void UIPanelX::Show(int param_1)

{
  UIControl::set_Visible(param_1,1,0);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UIPanelX__Draw (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x845ac

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UIPanelX::Draw(int param_1)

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
      Destory(iStack_168);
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



// bool UIPanelX__HandleInput (UIPanelX_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x84ddc

int UIPanelX::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar2;
    cRam0141c6a0 = '\x01';
  }
  if (*(int *)(param_1 + 0x34) == 0) {
LAB_00088eba:
    uVar7 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if (cRam0141c664 == '\0') {
      uVar2 = func_0x00e8e7f8(0x150);
      *(undefined4 *)PTR_DAT_0127d394 = uVar2;
      cRam0141c664 = '\x01';
    }
    if (iVar3 != 0) {
      iVar4 = *(int *)((int)uVar7 + 8);
      uVar2 = UIControl::get_Id(iVar3,0);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        iVar3 = (*(code *)*puStack_6c)
                          ((int)uVar6,uStack_70,(int)uVar7,0,(int)uVar6,uStack_4c,puStack_6c);
        return iVar3;
      }
    }
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
    if (cRam0141c68c == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
    }
    else {
      uVar2 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar2;
      cRam0141c68c = '\x01';
    }
    uVar2 = func_0x00e919f4(uVar2);
    System.Collections.ArrayList::_ctor(uVar2,0);
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    UIControl::_ctor(iVar3,0);
    UIControl::set_Visible(iVar3,0,0);
    *(undefined1 *)(iVar3 + 0x21) = 0;
    return iVar3;
  }
  func_0x00e97d5c(&uStack_28,0x17);
  iVar3 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127d398;
  if (0 < iVar3) {
    do {
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_00088eba;
      iVar3 = iVar3 + -1;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar3);
      iVar4 = func_0x0008a690(uVar2,*(undefined4 *)puVar1);
      if (iVar4 == 0) goto LAB_00088eba;
      iVar5 = UIControl::get_Enable(iVar4,0);
      if (iVar5 != 0) {
        func_0x00e97d5c(&uStack_28,8,iVar4);
        uStack_4c = param_5;
        iVar4 = (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
        if (iVar4 != 0) {
          return 1;
        }
      }
    } while (0 < iVar3);
  }
  return 0;
}



// void UIPanelX__Clear (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x8525c

void UIPanelX::Clear(int param_1)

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
  uVar2 = func_0x00e899f0();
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



// void UIPanelX__Hide (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x852ec

void UIPanelX::Hide(int param_1)

{
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIPanelX__Remove (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x867d4

void UIPanelX::Remove(int param_1,undefined4 param_2)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_14,0x26);
  (*(code *)*puStack_10)(uStack_14,param_2);
  return;
}



// void UIPanelX__UpdateLogic (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x867fc

void UIPanelX::UpdateLogic(void)

{
  return;
}



// void UIPanelX__Update (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x86800

/* WARNING: Removing unreachable block (ram,0x0008a9fa) */

void UIPanelX::Update(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  code *pcVar7;
  undefined4 ****ppppuVar8;
  undefined4 unaff_r8;
  undefined1 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 ***pppuVar13;
  undefined8 uVar14;
  undefined1 auStack_190 [128];
  undefined4 ****ppppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 ****ppppuStack_d8;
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
  undefined4 ****ppppuStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 ***apppuStack_68 [2];
  
  cVar2 = cRam0141c694;
  ppppuVar8 = apppuStack_68 + 0x18;
  puStack_6c = auStack_d0;
  puVar9 = auStack_d0;
  iStack_78 = iRam0008aa44 + 0x8a838;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008aa48 | 1) + 0x8a850;
  ppppuStack_74 = ppppuVar8;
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
    cRam0141c694 = '\x01';
  }
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    uVar11 = *(int *)(param_1 + 0x34) == 0;
    uVar10 = 1;
    if ((bool)uVar11) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      uVar14 = func_0x00085808(unaff_r8);
      uVar3 = extraout_r2_00;
      iVar4 = extraout_r3;
      if ((bool)uVar10 && !(bool)uVar11) {
        iStack_e4 = extraout_r3 << 4;
        iStack_dc = (int)ppppuVar8 * 0x10;
        uStack_d4 = 0x8aa45;
        uStack_e0 = 0x141c694;
        ppppuStack_d8 = ppppuVar8;
        if (cRam0141c69c == '\0') {
          uVar3 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141c69c = '\x01';
        }
        if (*(int *)((int)uVar14 + 8) != 0) {
          func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_e8)(uStack_ec,(int)((ulonglong)uVar14 >> 0x20));
          return;
        }
        uVar14 = func_0x00e899f0();
        uStack_f0 = 0x8aaab;
        ppppuStack_f4 = &ppppuStack_d8;
        ppppuVar8 = &ppppuStack_f4;
        puVar9 = auStack_190 + 0x80;
        uVar3 = extraout_r2_01;
        iVar4 = extraout_r3_00;
      }
      uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar5 = (int)uVar14;
      if (cRam0141c6a4 == '\0') {
        uVar6 = func_0x00e8e7f8(0x174);
        *(undefined4 *)PTR_DAT_0127d39c = uVar6;
        uVar6 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar6;
        cRam0141c6a4 = '\x01';
      }
      pppuVar13 = ppppuVar8[2];
      if (*(int *)(iVar5 + 0x38) == 0) {
        if (*(int *)(iVar5 + 8) == 0) {
          uVar14 = func_0x00e899f0();
          iVar4 = (int)((ulonglong)uVar14 >> 0x20);
          *(undefined4 *)(puVar9 + -0x14) = 0x8ab7b;
          *(undefined4 *****)(puVar9 + -0x18) = ppppuVar8;
          *(undefined4 *)(puVar9 + -0x1c) = 0x141c6a4;
          *(undefined4 *)(puVar9 + -0x20) = uVar12;
          if (*(int *)((int)uVar14 + 0x34) != 0) {
            func_0x00e97d5c(puVar9 + -0x28,0x1e);
            (*(code *)**(undefined4 **)(puVar9 + -0x24))(*(undefined4 *)(puVar9 + -0x28),iVar4);
            if (iVar4 != 0) {
              UIControl::SetParent(iVar4,(int)uVar14,0);
              return;
            }
          }
          iVar4 = func_0x00e899f0();
          *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
          *(undefined4 *)(puVar9 + -0x2c) = 0x8abb1;
          *(undefined1 **)(puVar9 + -0x30) = puVar9 + -0x18;
          *(undefined8 *)(puVar9 + -0x38) = uVar14;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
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
        uVar12 = func_0x00e97d9c(puVar9 + -8,1,*(undefined4 *)PTR_DAT_0127d394);
        pcVar7 = (code *)**(undefined4 **)(puVar9 + -4);
        *(undefined4 **)(puVar9 + -0xc) = *(undefined4 **)(puVar9 + -4);
        *(undefined4 ****)(puVar9 + -0x10) = pppuVar13;
        (*pcVar7)(uVar12,*(undefined4 *)(puVar9 + -8),iVar5,uVar3,iVar4);
      }
      else {
        uVar6 = func_0x00e97d9c(puVar9 + -8,0,*(undefined4 *)PTR_DAT_0127d39c);
        pcVar7 = (code *)**(undefined4 **)(puVar9 + -4);
        *(undefined4 **)(puVar9 + -0xc) = *(undefined4 **)(puVar9 + -4);
        *(undefined4 ****)(puVar9 + -0x10) = pppuVar13;
        (*pcVar7)(uVar6,*(undefined4 *)(puVar9 + -8),uVar12,uVar3,iVar4);
      }
      return;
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
        func_0x00e97d5c(&uStack_b0,6,iStack_c4);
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
  func_0x00e0bfa4(auStack_94);
  return;
}



// void UIPanelX__DrawSprite (UIPanelX_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x86a4c

void UIPanelX::DrawSprite(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c69c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c69c = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d9c(&iStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(iStack_1c,param_2);
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  uStack_20 = 0x8aaab;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c6a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6a4 = '\x01';
  }
  if (*(int *)(iVar3 + 0x38) == 0) {
    if (*(int *)(iVar3 + 8) == 0) {
      uVar4 = func_0x00e899f0();
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      uStack_54 = 0x8ab7b;
      uStack_5c = 0x141c6a4;
      uStack_60 = uVar1;
      ppiStack_58 = &piStack_24;
      if (*(int *)((int)uVar4 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_68,0x1e);
        (*(code *)*puStack_64)(uStack_68,iVar3);
        if (iVar3 != 0) {
          UIControl::SetParent(iVar3,(int)uVar4,0);
          return;
        }
      }
      iVar3 = func_0x00e899f0();
      *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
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
      *(undefined4 *)(iVar3 + 0x34) = uVar1;
      UIControl::_ctor(iVar3,0);
      UIControl::set_Visible(iVar3,0,0);
      *(undefined1 *)(iVar3 + 0x21) = 0;
      return;
    }
    uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_4c = puStack_44;
    iStack_50 = iStack_1c;
    (*(code *)*puStack_44)(uVar1,uStack_48,iVar3,extraout_r2,extraout_r3);
  }
  else {
    uVar2 = func_0x00e97d9c(&uStack_48,0,*(undefined4 *)PTR_DAT_0127d39c);
    puStack_4c = puStack_44;
    iStack_50 = iStack_1c;
    (*(code *)*puStack_44)(uVar2,uStack_48,uVar1,extraout_r2,extraout_r3);
  }
  return;
}



// void UIPanelX__SendEvent (UIPanelX_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x86aac

void UIPanelX::SendEvent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141c6a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a4 = '\x01';
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      uVar3 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      uStack_38 = 0x8ab7b;
      uStack_40 = 0x141c6a4;
      uStack_44 = param_2;
      iStack_3c = (int)register0x00000054 + -8;
      if (*(int *)((int)uVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_4c,0x1e);
        (*(code *)*puStack_48)(uStack_4c,iVar2);
        if (iVar2 != 0) {
          UIControl::SetParent(iVar2,(int)uVar3,0);
          return;
        }
      }
      iVar2 = func_0x00e899f0();
      *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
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
      *(undefined4 *)(iVar2 + 0x34) = uVar1;
      UIControl::_ctor(iVar2,0);
      UIControl::set_Visible(iVar2,0,0);
      *(undefined1 *)(iVar2 + 0x21) = 0;
      return;
    }
    uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_30 = uStack_28;
    uStack_34 = param_5;
    (*(code *)*uStack_28)(uVar1,uStack_2c,param_1,param_3,param_4);
  }
  else {
    uVar1 = func_0x00e97d9c(&uStack_2c,0,*(undefined4 *)PTR_DAT_0127d39c);
    puStack_30 = uStack_28;
    uStack_34 = param_5;
    (*(code *)*uStack_28)(uVar1,uStack_2c,param_2,param_3,param_4);
  }
  return;
}



// void UIPanelX__Add (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x86b7c

void UIPanelX::Add(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_18,0x1e);
    (*(code *)*puStack_14)(uStack_18,param_2);
    if (param_2 != 0) {
      UIControl::SetParent(param_2,param_1,0);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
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
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  UIControl::_ctor(iVar2,0);
  UIControl::set_Visible(iVar2,0,0);
  *(undefined1 *)(iVar2 + 0x21) = 0;
  return;
}



