// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
