// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__ResetUIRoom (MultiPlayerUI_o* __this, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x2a70cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ResetUIRoom(MultiPlayerUI *__this,byte recommendRoomNumber,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  Lobby *__this_00;
  UIListRoom_UIRoomIcon *__this_01;
  UIImage *pUVar3;
  FrUIText *pFVar4;
  void *__this_02;
  int iVar5;
  Room *room;
  UnitUI *ui;
  code *pcVar6;
  void *pvVar7;
  int value;
  UIListRoom *pUVar8;
  UIImage *method_00;
  UIListRoom_UIRoomIcon *__this_03;
  UIImage **ppUVar9;
  UnityEngine_Rect value_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_01 [12];
  float fVar10;
  void *apvStack_44 [3];
  float fStack_38;
  void *apvStack_34 [3];
  float fStack_28;
  
  if (cRam00e7281e == '\0') {
    func_0x00b9583c(0x1c22);
    cRam00e7281e = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar1->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (__this->listRoom != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar7 + 0x20);
    UIListRoom::ClearRoomList(__this->listRoom,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = Lobby::GetRoomList(__this_00,(void *)0x0);
    value = 0;
    do {
      pUVar8 = __this->listRoom;
      __this_01 = (UIListRoom_UIRoomIcon *)func_0x00bcd2dc(_DAT_00e65750);
      UIListRoom.UIRoomIcon::_ctor(__this_01,pUVar8,(void *)0x0);
      pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar3,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        ppUVar9 = (UIImage **)0x3c;
        pURam0000003c = pUVar3;
        func_0x00bbf674();
      }
      else {
        ppUVar9 = &__this_01->m_background;
        *ppUVar9 = pUVar3;
      }
      pUVar3 = *ppUVar9;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar3,ui,0,value + 8,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        pUVar3 = *ppUVar9;
        func_0x00bbf674();
        method_00 = *ppUVar9;
      }
      else {
        method_00 = *ppUVar9;
        pUVar3 = method_00;
      }
      if (method_00 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIImage::GetObjectRect((UIImage *)apvStack_34,method_00);
      if (pUVar3 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var._0_4_;
        value_00.m_Width = (float)extraout_var._4_4_;
        value_00.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar3,value_00,apvStack_34[0]);
      pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar3,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_pingIcon = pUVar3;
      pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar3,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_mapIcon = pUVar3;
      pFVar4 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar4,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_mapName = pFVar4;
      pFVar4 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar4,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_playerNum = pFVar4;
      pFVar4 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar4,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_pingValue = pFVar4;
      pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar3,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_passwordIcon = pUVar3;
      pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar3,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_gameMode = pUVar3;
      pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar3,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_rankMaskIcon = pUVar3;
      __this_02 = (void *)func_0x00bcd2dc(_DAT_00e65130);
      System.Collections.Generic.List<Renderer>::_ctor(__this_02,_DAT_00e68a40);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        pvRam00000074 = __this_02;
        func_0x00bbf674();
        __this_03 = (UIListRoom_UIRoomIcon *)0x0;
        UIControl::set_Id((UIControl *)0x0,value,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        __this_01->m_rankIcon = __this_02;
        UIControl::set_Id((UIControl *)__this_01,value,(void *)0x0);
        __this_03 = __this_01;
      }
      pUVar3 = *ppUVar9;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_01 = UIImage::get_Rect((UIImage *)apvStack_44,pUVar3);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_00._0_4_;
        value_01.m_Width = (float)extraout_var_00._4_4_;
        value_01.m_Height = (float)extraout_var_00._8_4_;
      }
      uVar2 = 0;
      fVar10 = fStack_38;
      UIControl::set_Rect((UIControl *)__this_03,value_01,apvStack_44[0]);
      if (value < (int)(uint)recommendRoomNumber) {
        pUVar3 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar3,(void *)0x0);
        if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
          ppUVar9 = (UIImage **)0x7c;
          pURam0000007c = pUVar3;
          func_0x00bbf674();
        }
        else {
          ppUVar9 = &__this_01->m_highlightFrame;
          *ppUVar9 = pUVar3;
        }
        pUVar3 = *ppUVar9;
        if (pUVar3 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar3,ui,0,0x29,(void *)0x0);
        if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
          pUVar3 = *ppUVar9;
          func_0x00bbf674();
        }
        else {
          pUVar3 = *ppUVar9;
        }
        value_02 = UIControl::get_Rect((UIControl *)apvStack_34,__this_03);
        if (pUVar3 == (UIImage *)0x0) {
          value_02.m_XMin = (float)func_0x00bbf674();
          value_02.m_YMin = (float)extraout_var_01._0_4_;
          value_02.m_Width = (float)extraout_var_01._4_4_;
          value_02.m_Height = (float)extraout_var_01._8_4_;
        }
        uVar2 = 0;
        fVar10 = fStack_28;
        UIImage::set_Rect(pUVar3,value_02,apvStack_34[0]);
      }
      else {
        if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
        }
        __this_01->m_highlightFrame = (UIImage *)0x0;
      }
      pUVar8 = __this->listRoom;
      if (pUVar8 == (UIListRoom *)0x0) {
        func_0x00bbf674();
      }
      pcVar6 = *(code **)((int)pUVar8->klass + 0x13c);
      (*pcVar6)(pUVar8,__this_01,*(undefined4 *)((int)pUVar8->klass + 0x140),pcVar6,fVar10,uVar2);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e68f8c);
      if (value < iVar5) {
        pUVar8 = __this->listRoom;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        room = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,value,_DAT_00e68f88);
        if (pUVar8 == (UIListRoom *)0x0) {
          func_0x00bbf674();
        }
        UIListRoom::SetRoomTexture(pUVar8,value,ui,room,(void *)0x0);
      }
      value = value + 1;
    } while (value != 5);
  }
  return;
}
