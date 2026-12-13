// GetRoomListResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomListResponse__ProcessLogic (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x163e7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ProcessLogic(GetRoomListResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  UnityEngine_GameObject *x;
  UIStateManager *__this_00;
  Lobby *pLVar3;
  int iVar4;
  Res2DManager *pRVar5;
  undefined4 uVar6;
  UIListRoom_UIRoomIcon *__this_01;
  UIImage *pUVar7;
  FrUIText *pFVar8;
  void *__this_02;
  int iVar9;
  Room *room;
  UnitUI *ui;
  code *pcVar10;
  void *pvVar11;
  void *pvVar12;
  UIListRoom *pUVar13;
  UIImage *method_00;
  int *piVar14;
  UIListRoom_UIRoomIcon *__this_03;
  UIImage **ppUVar15;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  float fVar16;
  void *apvStack_44 [3];
  float fStack_38;
  void *apvStack_34 [3];
  float fStack_28;
  
  if (cRam00e63054 == '\0') {
    func_0x00b9583c(0x134f);
    cRam00e63054 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (UIStateManager *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a30);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  bVar1 = __this->recommendRoomNumber;
  pvVar11 = __this->roomList;
  if (__this_00 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72816 == '\0') {
    func_0x00b9583c(0x1c17,pvVar11,(uint)bVar1,0);
    cRam00e72816 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar3 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetupRoomList(pLVar3,pvVar11,(void *)0x0);
  iVar4 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
  if (iVar4 != 9) {
    return;
  }
  pvVar11 = __this_00[1].m_CachedPtr;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  piVar14 = *(int **)((int)pvVar11 + 0x58);
  if (piVar14 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar14 + 0x11c))(piVar14,*(undefined4 *)(*piVar14 + 0x120));
  pvVar11 = __this_00[1].m_CachedPtr;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e7281e == '\0') {
    func_0x00b9583c(0x1c22);
    cRam00e7281e = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar5->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 5) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  if (*(UIListRoom **)((int)pvVar11 + 0x40) != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar12 + 0x20);
    UIListRoom::ClearRoomList(*(UIListRoom **)((int)pvVar11 + 0x40),(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar3 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pvVar12 = Lobby::GetRoomList(pLVar3,(void *)0x0);
    iVar4 = 0;
    do {
      pUVar13 = *(UIListRoom **)((int)pvVar11 + 0x40);
      __this_01 = (UIListRoom_UIRoomIcon *)func_0x00bcd2dc(_DAT_00e65750);
      UIListRoom.UIRoomIcon::_ctor(__this_01,pUVar13,(void *)0x0);
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        ppUVar15 = (UIImage **)0x3c;
        pURam0000003c = pUVar7;
        func_0x00bbf674();
      }
      else {
        ppUVar15 = &__this_01->m_background;
        *ppUVar15 = pUVar7;
      }
      pUVar7 = *ppUVar15;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar7,ui,0,iVar4 + 8,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        pUVar7 = *ppUVar15;
        func_0x00bbf674();
        method_00 = *ppUVar15;
      }
      else {
        method_00 = *ppUVar15;
        pUVar7 = method_00;
      }
      if (method_00 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::GetObjectRect((UIImage *)apvStack_34,method_00);
      if (pUVar7 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar7,value,apvStack_34[0]);
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_pingIcon = pUVar7;
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_mapIcon = pUVar7;
      pFVar8 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar8,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_mapName = pFVar8;
      pFVar8 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar8,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_playerNum = pFVar8;
      pFVar8 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
      FrUIText::_ctor(pFVar8,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_pingValue = pFVar8;
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_passwordIcon = pUVar7;
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_gameMode = pUVar7;
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_01->m_rankMaskIcon = pUVar7;
      __this_02 = (void *)func_0x00bcd2dc(_DAT_00e65130);
      System.Collections.Generic.List<Renderer>::_ctor(__this_02,_DAT_00e68a40);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        func_0x00bbf674();
        pvRam00000074 = __this_02;
        func_0x00bbf674();
        __this_03 = (UIListRoom_UIRoomIcon *)0x0;
        UIControl::set_Id((UIControl *)0x0,iVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        __this_01->m_rankIcon = __this_02;
        UIControl::set_Id((UIControl *)__this_01,iVar4,(void *)0x0);
        __this_03 = __this_01;
      }
      pUVar7 = *ppUVar15;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIImage::get_Rect((UIImage *)apvStack_44,pUVar7);
      if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_00._0_4_;
        value_00.m_Width = (float)extraout_var_00._4_4_;
        value_00.m_Height = (float)extraout_var_00._8_4_;
      }
      uVar6 = 0;
      fVar16 = fStack_38;
      UIControl::set_Rect((UIControl *)__this_03,value_00,apvStack_44[0]);
      if (iVar4 < (int)(uint)bVar1) {
        pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar7,(void *)0x0);
        if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
          ppUVar15 = (UIImage **)0x7c;
          pURam0000007c = pUVar7;
          func_0x00bbf674();
        }
        else {
          ppUVar15 = &__this_01->m_highlightFrame;
          *ppUVar15 = pUVar7;
        }
        pUVar7 = *ppUVar15;
        if (pUVar7 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar7,ui,0,0x29,(void *)0x0);
        if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
          pUVar7 = *ppUVar15;
          func_0x00bbf674();
        }
        else {
          pUVar7 = *ppUVar15;
        }
        value_01 = UIControl::get_Rect((UIControl *)apvStack_34,__this_03);
        if (pUVar7 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_01._0_4_;
          value_01.m_Width = (float)extraout_var_01._4_4_;
          value_01.m_Height = (float)extraout_var_01._8_4_;
        }
        uVar6 = 0;
        fVar16 = fStack_28;
        UIImage::set_Rect(pUVar7,value_01,apvStack_34[0]);
      }
      else {
        if (__this_01 == (UIListRoom_UIRoomIcon *)0x0) {
          func_0x00bbf674();
        }
        __this_01->m_highlightFrame = (UIImage *)0x0;
      }
      piVar14 = *(int **)((int)pvVar11 + 0x40);
      if (piVar14 == (int *)0x0) {
        func_0x00bbf674();
      }
      pcVar10 = *(code **)(*piVar14 + 0x13c);
      (*pcVar10)(piVar14,__this_01,*(undefined4 *)(*piVar14 + 0x140),pcVar10,fVar16,uVar6);
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e68f8c)
      ;
      if (iVar4 < iVar9) {
        pUVar13 = *(UIListRoom **)((int)pvVar11 + 0x40);
        if (pvVar12 == (void *)0x0) {
          func_0x00bbf674();
        }
        room = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar12,iVar4,_DAT_00e68f88);
        if (pUVar13 == (UIListRoom *)0x0) {
          func_0x00bbf674();
        }
        UIListRoom::SetRoomTexture(pUVar13,iVar4,ui,room,(void *)0x0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 5);
  }
  return;
}
