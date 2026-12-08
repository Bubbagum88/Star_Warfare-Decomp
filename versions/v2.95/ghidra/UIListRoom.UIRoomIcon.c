// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListRoom_UIRoomIcon___ctor (UIListRoom_UIRoomIcon_o* __this, UIListRoom_o* listRoom, const MethodInfo* method);
// RVA 0x81320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::_ctor(UIListRoom_UIRoomIcon *__this,UIListRoom *listRoom,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  void *method_00;
  
  if (cRam0141c638 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d8);
    cRam0141c638 = '\x01';
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d324;
  __this->m_userName = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127d2e4);
  __this->m_rankIcon = __this_00;
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method_00);
  __this->listRoom = listRoom;
  return;
}



// void UIListRoom_UIRoomIcon__Draw (UIListRoom_UIRoomIcon_o* __this, const MethodInfo* method);
// RVA 0x8145c

/* WARNING: Possible PIC construction at 0x000857f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00085b80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00085dc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000860f0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00085dc8) */
/* WARNING: Removing unreachable block (ram,0x00085e2a) */
/* WARNING: Removing unreachable block (ram,0x00085eb4) */
/* WARNING: Removing unreachable block (ram,0x00085ec8) */
/* WARNING: Removing unreachable block (ram,0x00085ee0) */
/* WARNING: Removing unreachable block (ram,0x00085ef4) */
/* WARNING: Removing unreachable block (ram,0x00085f0c) */
/* WARNING: Removing unreachable block (ram,0x00085f20) */
/* WARNING: Removing unreachable block (ram,0x00085f38) */
/* WARNING: Removing unreachable block (ram,0x00085f4c) */
/* WARNING: Removing unreachable block (ram,0x00085f64) */
/* WARNING: Removing unreachable block (ram,0x000860d2) */
/* WARNING: Removing unreachable block (ram,0x00085f78) */
/* WARNING: Removing unreachable block (ram,0x000860dc) */
/* WARNING: Removing unreachable block (ram,0x00085f90) */
/* WARNING: Removing unreachable block (ram,0x00085fc2) */
/* WARNING: Removing unreachable block (ram,0x000860ca) */
/* WARNING: Removing unreachable block (ram,0x0008602e) */
/* WARNING: Removing unreachable block (ram,0x000860e2) */
/* WARNING: Removing unreachable block (ram,0x00086058) */
/* WARNING: Removing unreachable block (ram,0x00086082) */
/* WARNING: Removing unreachable block (ram,0x00086084) */
/* WARNING: Removing unreachable block (ram,0x000860e8) */
/* WARNING: Removing unreachable block (ram,0x0008608a) */
/* WARNING: Removing unreachable block (ram,0x00086090) */
/* WARNING: Removing unreachable block (ram,0x0008609e) */
/* WARNING: Removing unreachable block (ram,0x00085fd6) */
/* WARNING: Removing unreachable block (ram,0x00085ff6) */
/* WARNING: Removing unreachable block (ram,0x00085fe8) */
/* WARNING: Removing unreachable block (ram,0x00085b84) */
/* WARNING: Removing unreachable block (ram,0x00085bee) */
/* WARNING: Removing unreachable block (ram,0x00085c3a) */
/* WARNING: Removing unreachable block (ram,0x00085c44) */
/* WARNING: Removing unreachable block (ram,0x00085c80) */
/* WARNING: Removing unreachable block (ram,0x00085c62) */
/* WARNING: Removing unreachable block (ram,0x00085c88) */
/* WARNING: Removing unreachable block (ram,0x00085da0) */
/* WARNING: Removing unreachable block (ram,0x00085d28) */
/* WARNING: Removing unreachable block (ram,0x00085d46) */
/* WARNING: Removing unreachable block (ram,0x00085d5c) */
/* WARNING: Removing unreachable block (ram,0x00085d60) */
/* WARNING: Removing unreachable block (ram,0x00085d64) */
/* WARNING: Removing unreachable block (ram,0x00085d66) */
/* WARNING: Removing unreachable block (ram,0x00085da8) */
/* WARNING: Removing unreachable block (ram,0x00085dbc) */
/* WARNING: Removing unreachable block (ram,0x00085d6c) */
/* WARNING: Removing unreachable block (ram,0x00085cac) */
/* WARNING: Removing unreachable block (ram,0x00085cdc) */
/* WARNING: Removing unreachable block (ram,0x000857f6) */
/* WARNING: Removing unreachable block (ram,0x000860f4) */
/* WARNING: Removing unreachable block (ram,0x0008612a) */
/* WARNING: Removing unreachable block (ram,0x00086144) */
/* WARNING: Removing unreachable block (ram,0x000861a6) */
/* WARNING: Removing unreachable block (ram,0x000861aa) */
/* WARNING: Removing unreachable block (ram,0x000861c4) */
/* WARNING: Removing unreachable block (ram,0x00086148) */
/* WARNING: Removing unreachable block (ram,0x00086150) */
/* WARNING: Removing unreachable block (ram,0x000861c8) */
/* WARNING: Removing unreachable block (ram,0x0008616a) */
/* WARNING: Removing unreachable block (ram,0x000861d4) */
/* WARNING: Removing unreachable block (ram,0x000861ec) */
/* WARNING: Removing unreachable block (ram,0x00086220) */
/* WARNING: Removing unreachable block (ram,0x000853f0) */
/* WARNING: Removing unreachable block (ram,0x00085416) */
/* WARNING: Removing unreachable block (ram,0x00085406) */
/* WARNING: Removing unreachable block (ram,0x0008542e) */
/* WARNING: Removing unreachable block (ram,0x000ee728) */
/* WARNING: Removing unreachable block (ram,0x00086170) */
/* WARNING: Removing unreachable block (ram,0x000861ca) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::Draw(UIListRoom_UIRoomIcon *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *__this_00;
  uint uVar10;
  undefined4 unaff_r6;
  undefined1 *puVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 **ppuVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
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
  UIListRoom_UIRoomIcon *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar11 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  __this_00 = (undefined4 *)0x141c63c;
  uVar10 = (uint)bRam0141c63c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258090;
  puStack_70 = &UNK_00085707;
  pUStack_98 = __this;
  puStack_74 = puVar11;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3b4);
    *(undefined4 *)PTR_DAT_0127d1d0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e1);
    *(undefined4 *)PTR_DAT_0127d2a4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e2);
    *(undefined4 *)PTR_DAT_0127d184 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e3);
    *(undefined4 *)PTR_DAT_0127d138 = uVar3;
    bRam0141c63c = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->m_background == (UIImage *)0x0) {
LAB_000857d4:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_00 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,5);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_pingIcon != (UIImage *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,5);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (pUStack_98->m_playerNum != (FrUIText *)0x0) {
        __this_00 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_a0,5);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        if (pUStack_98->m_mapIcon == (UIImage *)0x0) goto LAB_000857de;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_a0,5);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        if (pUStack_98->m_mapName != (FrUIText *)0x0) {
          __this_00 = (undefined4 *)0xffffffff;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,5);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
          if (pUStack_98->m_pingValue == (FrUIText *)0x0) goto LAB_000857de;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,5);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
          if (pUStack_98->m_gameMode != (UIImage *)0x0) {
            __this_00 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97d5c(&uStack_a0,5);
            puStack_90 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_9c)(uStack_a0);
            if (pUStack_98->m_bhasPassword != false) {
              if (pUStack_98->m_passwordIcon == (UIImage *)0x0) goto LAB_000857d4;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_a0,5);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_9c)(uStack_a0);
            }
            __this_00 = (undefined4 *)0xffffffff;
            if (pUStack_98->m_rankMaskIcon != (UIImage *)0x0) {
              __this_00 = (undefined4 *)0xffffffff;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_a0,5);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_9c)(uStack_a0);
              if (pUStack_98->m_rankIcon != (void *)0x0) {
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_b8,pUStack_98->m_rankIcon);
                puStack_d0 = (undefined4 *)PTR_DAT_0127d138;
                puStack_cc = (undefined4 *)PTR_DAT_0127d184;
                while( true ) {
                  __this_00 = &uStack_b8;
                  puStack_90 = (undefined4 *)0x4;
                  bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (__this_00,(void *)*puStack_d0);
                  if (!bVar2) break;
                  puStack_90 = (undefined4 *)0x5;
                  pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_b8,(void *)*puStack_cc);
                  if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
                    puStack_90 = (undefined4 *)0x1;
                    func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x2;
                  func_0x00e97d5c(&uStack_a8,5);
                  puStack_90 = (undefined4 *)0x3;
                  (*(code *)*puStack_a4)(uStack_a8);
                }
                unaff_r8 = 0;
                uVar10 = 1;
                unaff_r6 = 0xffffffff;
                uStack_c8 = uStack_b8;
                uStack_c4 = uStack_b4;
                uStack_c0 = uStack_b0;
                uStack_bc = uStack_ac;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d0);
                if (iVar5 != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
                  puStack_90 = (undefined4 *)0xffffffff;
                  (*(code *)*puStack_9c)(uStack_a0);
                  if (pUStack_98->m_highlightFrame != (UIImage *)0x0) {
                    puStack_90 = (undefined4 *)0xffffffff;
                    func_0x00e97d5c(&uStack_a0,5);
                    puStack_90 = (undefined4 *)0xffffffff;
                    (*(code *)*puStack_9c)(uStack_a0);
                  }
                  func_0x00e0bfa4(auStack_94);
                  return;
                }
                goto LAB_000857e4;
              }
              goto LAB_000857de;
            }
          }
        }
      }
      goto LAB_000857d4;
    }
  }
LAB_000857de:
  puStack_90 = __this_00;
  func_0x00e899f0();
LAB_000857e4:
  puStack_90 = (undefined4 *)unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar3 = 0x857f7;
  ppuVar12 = &puStack_d0;
  while( true ) {
    *(undefined4 *)((int)ppuVar12 + -4) = uVar3;
    *(int *)((int)ppuVar12 + -8) = (int)puVar11;
    uVar3 = func_0x00e89944(unaff_r8);
    *(undefined4 *)((int)ppuVar12 + -0xc) = 0x85811;
    *(int **)((int)ppuVar12 + -0x10) = (int *)((int)ppuVar12 + -8);
    *(undefined4 *)((int)ppuVar12 + -0x14) = unaff_r6;
    *(uint *)((int)ppuVar12 + -0x18) = uVar10;
    *(undefined4 **)((int)ppuVar12 + -0x1c) = __this_00;
    puVar11 = (undefined1 *)((int)ppuVar12 + -0x10);
    *(undefined4 *)((int)ppuVar12 + -0x20) = unaff_r11;
    *(undefined4 *)((int)ppuVar12 + -0x24) = unaff_r10;
    *(undefined4 *)((int)ppuVar12 + -0x28) = unaff_r8;
    *(undefined8 *)((int)ppuVar12 + -0x70) = unaff_d8;
    *(undefined8 *)((int)ppuVar12 + -0x68) = unaff_d9;
    *(undefined8 *)((int)ppuVar12 + -0x60) = unaff_d10;
    *(undefined8 *)((int)ppuVar12 + -0x58) = unaff_d11;
    *(undefined8 *)((int)ppuVar12 + -0x50) = unaff_d12;
    *(undefined8 *)((int)ppuVar12 + -0x48) = unaff_d13;
    *(undefined8 *)((int)ppuVar12 + -0x40) = unaff_d14;
    *(undefined8 *)((int)ppuVar12 + -0x38) = unaff_d15;
    *(undefined4 *)((int)ppuVar12 + -0xa8) = uVar3;
    cVar1 = cRam0141c640;
    *(undefined **)((int)ppuVar12 + -0x8c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)ppuVar12 + -0x88) = &UNK_012580a8;
    *(undefined1 **)((int)ppuVar12 + -0x84) = puVar11;
    *(undefined1 **)((int)ppuVar12 + -0x7c) = (undefined1 *)((int)ppuVar12 + -0xe0);
    *(undefined **)((int)ppuVar12 + -0x80) = &UNK_00085aa7;
    func_0x00e0bfbc((undefined1 *)((int)ppuVar12 + -0xa4));
    puVar6 = extraout_r1;
    if (cVar1 == '\0') {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar3;
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar3;
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar3;
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800001e3);
      puVar6 = PTR_DAT_0127d138;
      *(undefined4 *)PTR_DAT_0127d138 = uVar3;
      cRam0141c640 = '\x01';
    }
    *(undefined4 *)((int)ppuVar12 + -200) = 0;
    *(undefined4 *)((int)ppuVar12 + -0xc4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)ppuVar12 + -0xc0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)ppuVar12 + -0xbc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    UIPanelX::Destory(*(UIPanelX **)((int)ppuVar12 + -0xa8),puVar6);
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x3c) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x40) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x60) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x44) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 100) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x68) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x48) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x70) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x78) != 0) {
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
    }
    pvVar7 = *(void **)(*(int *)((int)ppuVar12 + -0xa8) + 0x74);
    if (pvVar7 == (void *)0x0) goto LAB_00085b30;
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar12 + -200),pvVar7);
    puVar8 = (undefined4 *)PTR_DAT_0127d138;
    *(undefined **)((int)ppuVar12 + -0xe0) = PTR_DAT_0127d138;
    *(undefined **)((int)ppuVar12 + -0xdc) = PTR_DAT_0127d184;
    while( true ) {
      __this_00 = (undefined4 *)((int)ppuVar12 + -200);
      pvVar7 = (void *)*puVar8;
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext(__this_00,pvVar7)
      ;
      puVar6 = PTR_DAT_0127d1d0;
      if (!bVar2) break;
      pvVar7 = (void *)**(undefined4 **)((int)ppuVar12 + -0xdc);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 5;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((undefined1 *)((int)ppuVar12 + -200),pvVar7);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)((int)ppuVar12 + -0xa0) = 1;
        func_0x00e899f0();
      }
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 2;
      func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb8),7);
      pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xb4);
      *(undefined4 *)((int)ppuVar12 + -0xa0) = 3;
      (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb8));
      puVar8 = *(undefined4 **)((int)ppuVar12 + -0xe0);
    }
    unaff_r8 = 0;
    uVar10 = 1;
    unaff_r6 = 0xffffffff;
    *(undefined4 *)((int)ppuVar12 + -0xd8) = *(undefined4 *)((int)ppuVar12 + -200);
    *(undefined4 *)((int)ppuVar12 + -0xd4) = *(undefined4 *)((int)ppuVar12 + -0xc4);
    *(undefined4 *)((int)ppuVar12 + -0xd0) = *(undefined4 *)((int)ppuVar12 + -0xc0);
    *(undefined4 *)((int)ppuVar12 + -0xcc) = *(undefined4 *)((int)ppuVar12 + -0xbc);
    uVar3 = *(undefined4 *)puVar6;
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar3);
    if (iVar5 != 0) break;
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    func_0x00e899f0();
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    uVar3 = 0x85b85;
    ppuVar12 = (undefined4 **)((int)ppuVar12 + -0xe0);
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
  func_0x00e97d9c((undefined1 *)((int)ppuVar12 + -0xb0),0,uVar3);
  pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
  *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
  (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
LAB_00085b30:
  if (*(int *)(*(int *)((int)ppuVar12 + -0xa8) + 0x7c) != 0) {
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar12 + -0xb0),7);
    pcVar9 = (code *)**(undefined4 **)((int)ppuVar12 + -0xac);
    *(undefined4 *)((int)ppuVar12 + -0xa0) = 0xffffffff;
    (*pcVar9)(*(undefined4 *)((int)ppuVar12 + -0xb0));
  }
  func_0x00e0bfa4((undefined1 *)((int)ppuVar12 + -0xa4));
  return;
}



// void UIListRoom_UIRoomIcon__Destory (UIListRoom_UIRoomIcon_o* __this, const MethodInfo* method);
// RVA 0x81810

/* WARNING: Removing unreachable block (ram,0x00085d60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::Destory(UIListRoom_UIRoomIcon *__this,void *method)

{
  char cVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  UIControl *__this_01;
  void *__this_02;
  undefined *extraout_r1;
  undefined *puVar8;
  int iVar9;
  undefined4 extraout_r3;
  undefined8 uVar10;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined4 uStack_290;
  undefined1 auStack_270 [4];
  undefined4 *puStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined8 uStack_23c;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  undefined1 ***pppuStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [12];
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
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
  UIListRoom_UIRoomIcon *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c640;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580a8;
  puStack_70 = &UNK_00085aa7;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  puVar8 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3b4);
    *(undefined4 *)PTR_DAT_0127d1d0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e1);
    *(undefined4 *)PTR_DAT_0127d2a4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e2);
    *(undefined4 *)PTR_DAT_0127d184 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e3);
    puVar8 = PTR_DAT_0127d138;
    *(undefined4 *)PTR_DAT_0127d138 = uVar3;
    cRam0141c640 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,puVar8);
  if (pUStack_98->m_background != (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_pingIcon != (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_playerNum != (FrUIText *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_mapIcon != (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_mapName != (FrUIText *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_pingValue != (FrUIText *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_passwordIcon != (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_rankMaskIcon != (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_gameMode != (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if (pUStack_98->m_rankIcon == (void *)0x0) {
LAB_00085b30:
    if (pUStack_98->m_highlightFrame != (UIImage *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_rankIcon);
  puStack_d0 = (undefined4 *)PTR_DAT_0127d138;
  puStack_cc = (undefined4 *)PTR_DAT_0127d184;
  while( true ) {
    uStack_90 = 4;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_d0);
    if (!bVar2) break;
    uStack_90 = 5;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_cc);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e899f0();
    }
    uStack_90 = 2;
    func_0x00e97d5c(&uStack_a8,7);
    uStack_90 = 3;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d0);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    goto LAB_00085b30;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(0);
  uStack_90 = 0xffffffff;
  iStack_16c = func_0x00e0bfa0();
  cVar1 = cRam0141c698;
  uStack_d4 = 0x85b8f;
  puStack_13c = auStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_012580c0;
  puStack_140 = &UNK_00085cf7;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c698 = '\x01';
  }
  if (*(int *)(iStack_16c + 0x34) != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_174,0x2b);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_170)(uStack_174);
    if (iStack_168 == 0) {
      uStack_160 = 6;
      func_0x00e899f0();
    }
    else {
      puStack_190 = (undefined4 *)PTR_DAT_0127c754;
      puStack_194 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_160 = 7;
      func_0x00e97d9c(&uStack_17c,1,*puStack_190,iStack_168);
      uStack_160 = 8;
      iVar5 = (*(code *)*puStack_178)(uStack_17c);
      puVar8 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_168);
      uStack_160 = 2;
      uVar3 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      iVar5 = func_0x0008a690(uVar3,*puStack_194);
      if (iVar5 != 0) {
        uStack_160 = 4;
        func_0x00e97d5c(&uStack_184,7);
        uStack_160 = 5;
        (*(code *)*puStack_180)(uStack_184);
      }
    }
    uStack_160 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)puVar8);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
    }
    if (*(int *)(iStack_16c + 0x34) != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_174,0x1f);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_160 = 0xffffffff;
  uStack_23c = func_0x00085808(0);
  cVar1 = cRam0141c644;
  uStack_1a4 = 0x85dc9;
  pppuStack_214 = &ppuStack_1a8;
  puStack_20c = auStack_270;
  uVar3 = 0x141c644;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_012580dc;
  puStack_210 = &UNK_00086001;
  ppuStack_1a8 = &puStack_d8;
  func_0x00e0bfbc(auStack_234);
  uVar10 = uStack_23c;
  if (cVar1 == '\0') {
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3b4);
    *(undefined4 *)PTR_DAT_0127d1d0 = uVar6;
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e1);
    *(undefined4 *)PTR_DAT_0127d2a4 = uVar6;
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e2);
    *(undefined4 *)PTR_DAT_0127d184 = uVar6;
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e3);
    *(undefined4 *)PTR_DAT_0127d138 = uVar6;
    cRam0141c644 = '\x01';
    uVar10 = uStack_23c;
  }
  uStack_23c._4_4_ = (void *)((ulonglong)uVar10 >> 0x20);
  uStack_23c._0_4_ = (UIControl *)uVar10;
  iStack_250 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_254 = 0;
  if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x3c) == (UIControl *)0x0) {
LAB_000860d2:
    uStack_230 = 0xffffffff;
    uStack_23c = uVar10;
    func_0x00e899f0();
  }
  else {
    uVar3 = 0xffffffff;
    uStack_230 = 0xffffffff;
    UIControl::SetParent
              (*(UIControl **)((int)(UIControl *)uStack_23c + 0x3c),uStack_23c._4_4_,(void *)0x0);
    uStack_23c = uVar10;
    if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x40) != (UIControl *)0x0) {
      uStack_230 = 0xffffffff;
      UIControl::SetParent
                (*(UIControl **)((int)(UIControl *)uStack_23c + 0x40),uStack_23c._4_4_,(void *)0x0);
      uVar10 = uStack_23c;
      if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x60) == (UIControl *)0x0)
      goto LAB_000860d2;
      uVar3 = 0xffffffff;
      uStack_230 = 0xffffffff;
      UIControl::SetParent
                (*(UIControl **)((int)(UIControl *)uStack_23c + 0x60),uStack_23c._4_4_,(void *)0x0);
      if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x44) != (UIControl *)0x0) {
        uStack_230 = 0xffffffff;
        UIControl::SetParent
                  (*(UIControl **)((int)(UIControl *)uStack_23c + 0x44),uStack_23c._4_4_,(void *)0x0
                  );
        uVar10 = uStack_23c;
        if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x68) == (UIControl *)0x0)
        goto LAB_000860d2;
        uVar3 = 0xffffffff;
        uStack_230 = 0xffffffff;
        UIControl::SetParent
                  (*(UIControl **)((int)(UIControl *)uStack_23c + 0x68),uStack_23c._4_4_,(void *)0x0
                  );
        if (*(UIControl **)((int)(UIControl *)uStack_23c + 100) != (UIControl *)0x0) {
          uStack_230 = 0xffffffff;
          UIControl::SetParent
                    (*(UIControl **)((int)(UIControl *)uStack_23c + 100),uStack_23c._4_4_,
                     (void *)0x0);
          uVar10 = uStack_23c;
          if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x48) == (UIControl *)0x0)
          goto LAB_000860d2;
          uVar3 = 0xffffffff;
          uStack_230 = 0xffffffff;
          UIControl::SetParent
                    (*(UIControl **)((int)(UIControl *)uStack_23c + 0x48),uStack_23c._4_4_,
                     (void *)0x0);
          if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x70) != (UIControl *)0x0) {
            uStack_230 = 0xffffffff;
            UIControl::SetParent
                      (*(UIControl **)((int)(UIControl *)uStack_23c + 0x70),uStack_23c._4_4_,
                       (void *)0x0);
            uVar10 = uStack_23c;
            if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x78) == (UIControl *)0x0)
            goto LAB_000860d2;
            uVar3 = 0xffffffff;
            uStack_230 = 0xffffffff;
            UIControl::SetParent
                      (*(UIControl **)((int)(UIControl *)uStack_23c + 0x78),uStack_23c._4_4_,
                       (void *)0x0);
            if (*(void **)((int)(UIControl *)uStack_23c + 0x74) != (void *)0x0) {
              uStack_230 = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_254,*(void **)((int)(UIControl *)uStack_23c + 0x74));
              puStack_268 = (undefined4 *)PTR_DAT_0127d138;
              puStack_26c = (undefined4 *)PTR_DAT_0127d184;
              while( true ) {
                uStack_230 = 3;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_254,(void *)*puStack_268);
                if (!bVar2) break;
                uStack_230 = 4;
                pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_254,(void *)*puStack_26c);
                uVar10 = uStack_23c;
                if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
                  uStack_230 = 1;
                  pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
                  uVar10 = uStack_23c;
                }
                uStack_23c._4_4_ = (void *)((ulonglong)uVar10 >> 0x20);
                uStack_230 = 2;
                UIControl::SetParent((UIControl *)pUVar4,uStack_23c._4_4_,(void *)0x0);
                uStack_23c = uVar10;
              }
              uStack_264 = uStack_254;
              iStack_260 = iStack_250;
              uStack_25c = uStack_24c;
              uStack_258 = uStack_248;
              uStack_230 = 0xffffffff;
              iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d0);
              if (iVar5 != 0) {
                uStack_230 = 0xffffffff;
                func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_230 = 0xffffffff;
                (*(code *)*puStack_240)(uStack_244);
                uVar10 = uStack_23c;
                if (*(UIControl **)((int)(UIControl *)uStack_23c + 0x7c) != (UIControl *)0x0) {
                  uStack_230 = 0xffffffff;
                  UIControl::SetParent
                            (*(UIControl **)((int)(UIControl *)uStack_23c + 0x7c),uStack_23c._4_4_,
                             (void *)0x0);
                  uVar10 = uStack_23c;
                }
                uStack_23c._4_4_ = (void *)((ulonglong)uVar10 >> 0x20);
                uStack_23c._0_4_ = (UIControl *)uVar10;
                uStack_230 = 0xffffffff;
                UIControl::SetParent((UIControl *)uStack_23c,uStack_23c._4_4_,(void *)0x0);
                uStack_23c = uVar10;
                func_0x00e0bfa4(auStack_234);
                return;
              }
              goto LAB_000860e2;
            }
          }
        }
      }
    }
  }
  uStack_230 = uVar3;
  func_0x00e899f0();
LAB_000860e2:
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00085808(0);
  uStack_230 = 0xffffffff;
  uVar10 = func_0x00e0bfa0();
  iVar5 = iStack_260;
  iVar9 = (int)((ulonglong)uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  uStack_290 = 0;
  if (cRam0141c648 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c648 = '\x01';
  }
  if (iVar5 == 3) {
    if (iVar9 == *(int *)(iVar7 + 0x80)) {
      func_0x00e97d5c(&uStack_298,4,iVar7);
      iVar5 = (*(code *)*puStack_294)(uStack_298,0xd2,extraout_r3);
      if (iVar5 == 1) {
        if (*(int *)(iVar7 + 8) == 0) {
          __this_01 = (UIControl *)func_0x00e899f0();
          if (cRam0141c64c == '\0') {
            uVar3 = func_0x00e8e7f8(0x46d);
            *(undefined4 *)PTR_DAT_0127d328 = uVar3;
            uVar3 = func_0x00e8e864(0x8000026d);
            *(undefined4 *)PTR_DAT_0127d2e8 = uVar3;
            cRam0141c64c = '\x01';
          }
          __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d2e8);
          __this_01[1].m_Rect.m_Width = (float)__this_02;
          __this_01[1].m_ClipRect.m_XMin = -NAN;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_01[1].klass = __this_00;
          UIControl::_ctor(__this_01,(void *)0x0);
          UIControl::set_Visible(__this_01,false,(void *)0x0);
          __this_01->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_298,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_294)(uStack_298,iVar7,0,0,0,puStack_294);
        *(undefined4 *)(iVar7 + 0x80) = 0xffffffff;
      }
    }
  }
  else if (iVar5 == 0) {
    func_0x00e97d5c(&uStack_298,4,iVar7);
    iVar5 = (*(code *)*puStack_294)(uStack_298,0xd2,extraout_r3);
    if (iVar5 == 1) {
      *(int *)(iVar7 + 0x80) = iVar9;
    }
  }
  return;
}



// void UIListRoom_UIRoomIcon__SetParentEx (UIListRoom_UIRoomIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x81dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::SetParentEx(UIListRoom_UIRoomIcon *__this,void *parent,void *method)

{
  char cVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar4;
  int iVar5;
  UIControl *__this_02;
  void *__this_03;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 uVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UIListRoom_UIRoomIcon *pUStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c644;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar7 = 0x141c644;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580dc;
  puStack_70 = &UNK_00086001;
  pUStack_9c = __this;
  pvStack_98 = parent;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3b4);
    *(undefined4 *)PTR_DAT_0127d1d0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e1);
    *(undefined4 *)PTR_DAT_0127d2a4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e2);
    *(undefined4 *)PTR_DAT_0127d184 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e3);
    *(undefined4 *)PTR_DAT_0127d138 = uVar3;
    cRam0141c644 = '\x01';
  }
  iStack_b0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (pUStack_9c->m_background == (UIImage *)0x0) {
LAB_000860d2:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    UIControl::SetParent((UIControl *)pUStack_9c->m_background,pvStack_98,(void *)0x0);
    if (pUStack_9c->m_pingIcon != (UIImage *)0x0) {
      uStack_90 = 0xffffffff;
      UIControl::SetParent((UIControl *)pUStack_9c->m_pingIcon,pvStack_98,(void *)0x0);
      if (pUStack_9c->m_playerNum == (FrUIText *)0x0) goto LAB_000860d2;
      uVar7 = 0xffffffff;
      uStack_90 = 0xffffffff;
      UIControl::SetParent((UIControl *)pUStack_9c->m_playerNum,pvStack_98,(void *)0x0);
      if (pUStack_9c->m_mapIcon != (UIImage *)0x0) {
        uStack_90 = 0xffffffff;
        UIControl::SetParent((UIControl *)pUStack_9c->m_mapIcon,pvStack_98,(void *)0x0);
        if (pUStack_9c->m_pingValue == (FrUIText *)0x0) goto LAB_000860d2;
        uVar7 = 0xffffffff;
        uStack_90 = 0xffffffff;
        UIControl::SetParent((UIControl *)pUStack_9c->m_pingValue,pvStack_98,(void *)0x0);
        if (pUStack_9c->m_mapName != (FrUIText *)0x0) {
          uStack_90 = 0xffffffff;
          UIControl::SetParent((UIControl *)pUStack_9c->m_mapName,pvStack_98,(void *)0x0);
          if (pUStack_9c->m_passwordIcon == (UIImage *)0x0) goto LAB_000860d2;
          uVar7 = 0xffffffff;
          uStack_90 = 0xffffffff;
          UIControl::SetParent((UIControl *)pUStack_9c->m_passwordIcon,pvStack_98,(void *)0x0);
          if (pUStack_9c->m_rankMaskIcon != (UIImage *)0x0) {
            uStack_90 = 0xffffffff;
            UIControl::SetParent((UIControl *)pUStack_9c->m_rankMaskIcon,pvStack_98,(void *)0x0);
            if (pUStack_9c->m_gameMode == (UIImage *)0x0) goto LAB_000860d2;
            uVar7 = 0xffffffff;
            uStack_90 = 0xffffffff;
            UIControl::SetParent((UIControl *)pUStack_9c->m_gameMode,pvStack_98,(void *)0x0);
            if (pUStack_9c->m_rankIcon != (void *)0x0) {
              uStack_90 = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_b4,pUStack_9c->m_rankIcon);
              puStack_c8 = (undefined4 *)PTR_DAT_0127d138;
              puStack_cc = (undefined4 *)PTR_DAT_0127d184;
              while( true ) {
                uStack_90 = 3;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_b4,(void *)*puStack_c8);
                if (!bVar2) break;
                uStack_90 = 4;
                __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_b4,(void *)*puStack_cc);
                if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
                  uStack_90 = 1;
                  __this_01 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
                }
                uStack_90 = 2;
                UIControl::SetParent((UIControl *)__this_01,pvStack_98,(void *)0x0);
              }
              unaff_r8 = 0;
              unaff_r6 = 0xffffffff;
              uStack_c4 = uStack_b4;
              iStack_c0 = iStack_b0;
              uStack_bc = uStack_ac;
              uStack_b8 = uStack_a8;
              uStack_90 = 0xffffffff;
              iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d0);
              if (iVar4 != 0) {
                uStack_90 = 0xffffffff;
                func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
                uStack_90 = 0xffffffff;
                (*(code *)*puStack_a0)(uStack_a4);
                if (pUStack_9c->m_highlightFrame != (UIImage *)0x0) {
                  uStack_90 = 0xffffffff;
                  UIControl::SetParent
                            ((UIControl *)pUStack_9c->m_highlightFrame,pvStack_98,(void *)0x0);
                }
                uStack_90 = 0xffffffff;
                UIControl::SetParent((UIControl *)pUStack_9c,pvStack_98,(void *)0x0);
                func_0x00e0bfa4(auStack_94);
                return;
              }
              goto LAB_000860e2;
            }
          }
        }
      }
    }
  }
  uStack_90 = uVar7;
  func_0x00e899f0();
LAB_000860e2:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar8 = func_0x00e0bfa0();
  iVar4 = iStack_c0;
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  uStack_f0 = unaff_r8;
  if (cRam0141c648 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c648 = '\x01';
  }
  if (iVar4 == 3) {
    if (iVar6 == *(int *)(iVar5 + 0x80)) {
      func_0x00e97d5c(&uStack_f8,4,iVar5);
      iVar4 = (*(code *)*puStack_f4)(uStack_f8,0xd2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar5 + 8) == 0) {
          __this_02 = (UIControl *)func_0x00e899f0();
          if (cRam0141c64c == '\0') {
            uVar7 = func_0x00e8e7f8(0x46d);
            *(undefined4 *)PTR_DAT_0127d328 = uVar7;
            uVar7 = func_0x00e8e864(0x8000026d);
            *(undefined4 *)PTR_DAT_0127d2e8 = uVar7;
            cRam0141c64c = '\x01';
          }
          __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
          System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127d2e8);
          __this_02[1].m_Rect.m_Width = (float)__this_03;
          __this_02[1].m_ClipRect.m_XMin = -NAN;
          if (cRam0141c68c == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar7 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar7;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_02[1].klass = __this_00;
          UIControl::_ctor(__this_02,(void *)0x0);
          UIControl::set_Visible(__this_02,false,(void *)0x0);
          __this_02->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_f8,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_f4)(uStack_f8,iVar5,0,0,0,puStack_f4);
        *(undefined4 *)(iVar5 + 0x80) = 0xffffffff;
      }
    }
  }
  else if (iVar4 == 0) {
    func_0x00e97d5c(&uStack_f8,4,iVar5);
    iVar4 = (*(code *)*puStack_f4)(uStack_f8,0xd2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar5 + 0x80) = iVar6;
    }
  }
  return;
}



// bool UIListRoom_UIRoomIcon__HandleInput (UIListRoom_UIRoomIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x82108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListRoom.UIRoomIcon::HandleInput
               (UIListRoom_UIRoomIcon *__this,UITouchInner touch,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *__this_02;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c648 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c648 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
          __this->m_TouchFingerId = -1;
          return true;
        }
        __this_01 = (UIControl *)func_0x00e899f0();
        if (cRam0141c64c == '\0') {
          uVar1 = func_0x00e8e7f8(0x46d);
          *(undefined4 *)PTR_DAT_0127d328 = uVar1;
          uVar1 = func_0x00e8e864(0x8000026d);
          *(undefined4 *)PTR_DAT_0127d2e8 = uVar1;
          cRam0141c64c = '\x01';
        }
        __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
        System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d2e8);
        __this_01[1].m_Rect.m_Width = (float)__this_02;
        __this_01[1].m_ClipRect.m_XMin = -NAN;
        if (cRam0141c68c == '\x01') {
          uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar1 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar1;
          cRam0141c68c = '\x01';
        }
        __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
        System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return SUB41(__this_01,0);
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
    }
  }
  return false;
}



