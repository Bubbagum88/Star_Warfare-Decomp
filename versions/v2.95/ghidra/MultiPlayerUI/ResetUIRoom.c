// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__ResetUIRoom (MultiPlayerUI_o* __this, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x1ee028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ResetUIRoom(MultiPlayerUI *__this,byte recommendRoomNumber,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  Lobby *__this_00;
  UIListRoom_UIRoomIcon *__this_01;
  UIImage *pUVar8;
  FrUIText *pFVar9;
  void *__this_02;
  int iVar10;
  Room *room;
  UnitUI *ui;
  void *pvVar11;
  UIListRoom *pUVar12;
  int value;
  UnityEngine_Rect UVar13;
  undefined8 uVar14;
  float fVar15;
  undefined1 auStack_58 [48];
  float fStack_28;
  undefined4 *puStack_24;
  
  pvVar11 = (void *)0x141e450;
  if (cRam0141e450 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar6;
    cRam0141e450 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar11 = pRVar7->vUI;
  }
  if (pRVar7 == (Res2DManager *)0x0 || pvVar11 == (void *)0x0) {
LAB_001f23a4:
    uVar14 = func_0x00e899f0();
    UIPanelX::_ctor((UIPanelX *)uVar14,(void *)0x0);
    ((UIPanelX *)uVar14)[1].klass = (void *)((ulonglong)uVar14 >> 0x20);
    return;
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (__this->listRoom != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar11 + 0x20);
    UIListRoom::ClearRoomList(__this->listRoom,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_001f23a4;
    pvVar11 = Lobby::GetRoomList(__this_00,(void *)0x0);
    puVar5 = PTR_DAT_0127efb4;
    puVar4 = PTR_DAT_0127d3a0;
    puVar3 = PTR_DAT_0127d324;
    puVar2 = PTR_DAT_0127d2e4;
    puVar1 = PTR_DAT_0127d224;
    value = 0;
    do {
      pUVar12 = __this->listRoom;
      __this_01 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIListRoom.UIRoomIcon::_ctor(__this_01,pUVar12,(void *)0x0);
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (__this_01 != (UIListRoom_UIRoomIcon *)0x0) {
        __this_01->m_background = pUVar8;
      }
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0 || pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
      UIImage::AddObject(pUVar8,ui,0,value + 8,(void *)0x0);
      pUVar8 = __this_01->m_background;
      if (pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
      UVar13 = UIImage::GetObjectRect((UIImage *)(auStack_58 + 0x20),pUVar8);
      UIImage::set_Rect(pUVar8,UVar13,(void *)auStack_58._32_4_);
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_pingIcon = pUVar8;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_mapIcon = pUVar8;
      pFVar9 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(pFVar9,(void *)0x0);
      __this_01->m_mapName = pFVar9;
      pFVar9 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(pFVar9,(void *)0x0);
      __this_01->m_playerNum = pFVar9;
      pFVar9 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(pFVar9,(void *)0x0);
      __this_01->m_pingValue = pFVar9;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_passwordIcon = pUVar8;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_gameMode = pUVar8;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_01->m_rankMaskIcon = pUVar8;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)puVar2);
      __this_01->m_rankIcon = __this_02;
      UIControl::set_Id((UIControl *)__this_01,value,(void *)0x0);
      if (__this_01->m_background == (UIImage *)0x0) goto LAB_001f23a4;
      UVar13 = UIImage::get_Rect((UIImage *)(auStack_58 + 0x10),__this_01->m_background);
      uVar6 = 0;
      fVar15 = (float)auStack_58._28_4_;
      UIControl::set_Rect((UIControl *)__this_01,UVar13,(void *)auStack_58._16_4_);
      if (value < (int)(uint)recommendRoomNumber) {
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01->m_highlightFrame = pUVar8;
        if (pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
        UIImage::AddObject(pUVar8,ui,0,0x29,(void *)0x0);
        pUVar8 = __this_01->m_highlightFrame;
        UVar13 = UIControl::get_Rect((UIControl *)auStack_58,__this_01);
        if (pUVar8 == (UIImage *)0x0) goto LAB_001f23a4;
        uVar6 = 0;
        fVar15 = (float)auStack_58._12_4_;
        UIImage::set_Rect(pUVar8,UVar13,(void *)auStack_58._0_4_);
      }
      else {
        __this_01->m_highlightFrame = (UIImage *)0x0;
      }
      if (__this->listRoom == (UIListRoom *)0x0) goto LAB_001f23a4;
      func_0x00e97d5c(&fStack_28,0x11);
      (*(code *)*puStack_24)(fStack_28,__this_01,puStack_24,(code *)*puStack_24,fVar15,uVar6);
      if (pvVar11 == (void *)0x0) goto LAB_001f23a4;
      func_0x00e97d5c(&fStack_28,0x14,pvVar11);
      iVar10 = (*(code *)*puStack_24)(fStack_28);
      if (value < iVar10) {
        pUVar12 = __this->listRoom;
        func_0x00e97d5c(&fStack_28,0x1f,pvVar11);
        room = (Room *)(*(code *)*puStack_24)(fStack_28,value);
        if (pUVar12 == (UIListRoom *)0x0) goto LAB_001f23a4;
        UIListRoom::SetRoomTexture(pUVar12,value,ui,room,(void *)0x0);
      }
      value = value + 1;
    } while (value < 5);
  }
  return;
}
