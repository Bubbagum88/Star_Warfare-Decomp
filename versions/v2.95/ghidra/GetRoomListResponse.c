// GetRoomListResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetRoomListResponse___ctor (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8a2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::_ctor(GetRoomListResponse *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141def4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar1;
    uVar1 = func_0x00e8e864(0x80000189);
    method = PTR_DAT_0127e2ec;
    *(undefined4 *)PTR_DAT_0127e2ec = uVar1;
    cRam0141def4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2ec);
  __this->roomList = __this_00;
  return;
}



// void GetRoomListResponse__ReadData (GetRoomListResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a8aac

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ReadData(GetRoomListResponse *__this,void *data,void *method)

{
  undefined1 *puVar1;
  System_DateTime d1;
  UITouchInner touch;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  BytesBuffer *pBVar8;
  int iVar9;
  UnityEngine_GameObject *x;
  UIStateManager *__this_00;
  undefined4 uVar10;
  IAPUI *__this_01;
  UserState *pUVar11;
  Res2DManager *pRVar12;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar13;
  FrUIText *pFVar14;
  void *pvVar15;
  int iVar16;
  Room *room;
  UIControl *pUVar17;
  GameApp *pGVar18;
  GameMode *pGVar19;
  undefined4 extraout_r0;
  GetRoomDataRequest *extraout_r0_00;
  UIManager *pUVar20;
  NetworkManager *pNVar21;
  UIPanelX *__this_03;
  UnityEngine_Object *x_00;
  int iVar22;
  UnityEngine_GUIStyle *pUVar23;
  Lobby *pLVar24;
  MultiPlayerUI *__this_04;
  UIStateManager *pUVar25;
  UIStateManager *__this_05;
  ReadyGameMasterUI *__this_06;
  NetworkManager *__this_07;
  undefined1 uVar26;
  System_String *pSVar27;
  undefined *puVar28;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar29;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
  undefined *puVar30;
  UnitUI *pUVar31;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar32;
  uint extraout_r2_02;
  int extraout_r2_03;
  NetworkManager *extraout_r2_04;
  char *pcVar33;
  GetRoomDataRequest *__this_08;
  UINumeric *pUVar34;
  StartGameRequest *__this_09;
  char *pcVar35;
  float unaff_r6;
  UIListRoom *pUVar36;
  int iVar37;
  undefined1 **ppuVar38;
  Room *unaff_r8;
  float unaff_r10;
  Room *unaff_r11;
  Room **ppRVar39;
  float fVar40;
  undefined4 *puVar41;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Rect UVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar43;
  undefined8 uVar44;
  System_TimeSpan SVar45;
  System_TimeSpan __this_10;
  ulonglong uVar46;
  undefined8 uVar47;
  void *pvStack_f8;
  undefined4 uStack_f4;
  void *apvStack_f0 [3];
  char *pcStack_e4;
  BytesBuffer *pBStack_e0;
  undefined1 **ppuStack_dc;
  code *pcStack_d8;
  float fStack_d0;
  BytesBuffer *pBStack_cc;
  undefined4 *puStack_c8;
  Room *pRStack_c4;
  char *pcStack_c0;
  NetworkManager *pNStack_bc;
  UnitUI *pUStack_b8;
  UnitUI *pUStack_b4;
  float fStack_b0;
  undefined1 auStack_ac [20];
  char *pcStack_98;
  undefined4 *puStack_94;
  float fStack_90;
  undefined1 auStack_8c [32];
  Room *pRStack_6c;
  undefined *puStack_68;
  BytesBuffer *pBStack_64;
  BytesBuffer *pBStack_60;
  undefined1 *puStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  GetRoomListResponse *pGStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  System_String *pSStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pGStack_4c = __this;
  if (cRam0141def8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    uVar7 = func_0x00e8e7f8(0x2c2);
    *(undefined4 *)PTR_DAT_0127e854 = uVar7;
    cRam0141def8 = '\x01';
  }
  pBVar8 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(pBVar8,data,(void *)0x0);
  if (pBVar8 != (BytesBuffer *)0x0) {
    bVar2 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
    uStack_50 = (uint)bVar2;
    bVar3 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
    pGStack_4c->recommendRoomNumber = bVar3;
    if (bVar2 != 0) {
      unaff_r10 = 0.0;
      puStack_54 = (undefined4 *)PTR_DAT_0127e854;
      do {
        sVar6 = BytesBuffer::ReadShort(pBVar8,(void *)0x0);
        iStack_2c = (int)sVar6;
        pSStack_30 = BytesBuffer::ReadString(pBVar8,(void *)0x0);
        bVar2 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        uStack_34 = (uint)bVar2;
        bVar2 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        uStack_38 = (uint)bVar2;
        bVar2 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        unaff_r8 = (Room *)(uint)bVar2;
        bVar3 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        uStack_3c = (uint)bVar3;
        bVar3 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        unaff_r6 = (float)(uint)bVar3;
        sVar6 = BytesBuffer::ReadShort(pBVar8,(void *)0x0);
        iStack_40 = (int)sVar6;
        bVar4 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        uStack_44 = (uint)bVar4;
        bVar4 = BytesBuffer::ReadByte(pBVar8,(void *)0x0);
        uStack_48 = (uint)bVar4;
        if (unaff_r6 == 1.4013e-45) {
          sVar6 = BytesBuffer::ReadShort(pBVar8,(void *)0x0);
          data = (void *)(int)sVar6;
        }
        else {
          data = &UNK_0000ffff;
        }
        unaff_r11 = (Room *)func_0x00e919f4(*puStack_54);
        Room::_ctor(unaff_r11,bVar2,(void *)0x0);
        if (unaff_r11 == (Room *)0x0) goto LAB_001acc6a;
        Room::setRoomID(unaff_r11,(short)iStack_2c,(void *)0x0);
        Room::setRoomName(unaff_r11,pSStack_30,(void *)0x0);
        Room::setMapID(unaff_r11,(byte)uStack_34,(void *)0x0);
        Room::setGameMode(unaff_r11,(byte)uStack_38,(void *)0x0);
        Room::setJoinedPlayer(unaff_r11,(byte)uStack_3c,(void *)0x0);
        Room::setHasPassword(unaff_r11,bVar3,(void *)0x0);
        Room::setPing(unaff_r11,(short)iStack_40,(void *)0x0);
        Room::setMinJoinRankID(unaff_r11,(byte)uStack_44,(void *)0x0);
        Room::setMaxJoinRankID(unaff_r11,(byte)uStack_48,(void *)0x0);
        Room::setRoomPassword(unaff_r11,(short)data,(void *)0x0);
        if (pGStack_4c->roomList == (void *)0x0) goto LAB_001acc6a;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*uStack_24)(uStack_28,unaff_r11);
        unaff_r10 = (float)((int)unaff_r10 + 1);
      } while ((int)unaff_r10 < (int)uStack_50);
    }
    return;
  }
LAB_001acc6a:
  iVar9 = func_0x00e899f0();
  pvStack_58 = (void *)0x1acc6f;
  pBStack_64 = data;
  pBStack_60 = pBVar8;
  puStack_5c = auStack_8c + 0x84;
  if (cRam0141defc == '\x01') {
    pSVar27 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar7 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar7;
    pSVar27 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar27;
    cRam0141defc = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar27,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar5) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001acd26:
    func_0x00e899f0();
    return;
  }
  __this_00 = (UIStateManager *)
              UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puStack_68 = (undefined *)pBStack_64;
  if (!bVar5) {
    return;
  }
  if (__this_00 == (UIStateManager *)0x0) goto LAB_001acd26;
  puVar28 = *(undefined **)(iVar9 + 0xc);
  pUVar31 = (UnitUI *)(uint)*(byte *)(iVar9 + 0x10);
  pBStack_64 = pBStack_60;
  pBStack_60 = (BytesBuffer *)unaff_r6;
  pRStack_6c = unaff_r8;
  if (cRam0141e860 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xdc,puVar28,pUVar31,0);
    *(int *)PTR_DAT_0127cbe4 = iVar9;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    Lobby::SetupRoomList(pLVar24,puVar28,(void *)0x0);
    iVar9 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
    if (iVar9 != 9) {
      return;
    }
    __this_04 = (MultiPlayerUI *)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
    if (__this_04 != (MultiPlayerUI *)0x0) {
      MultiPlayerUI::HideNetLoading(__this_04,method_00);
      pBVar8 = pBStack_64;
      fStack_b0 = (float)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
      if (fStack_b0 != 0.0) {
        auStack_8c._24_4_ = pRStack_6c;
        pcVar33 = &cRam0141e450;
        pUStack_b8 = pUVar31;
        auStack_8c._28_4_ = unaff_r10;
        pRStack_6c = unaff_r11;
        if (cRam0141e450 == '\0') {
          uVar7 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
          uVar7 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar7;
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar7;
          uVar7 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar7;
          uVar7 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
          cRam0141e450 = '\x01';
        }
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          pcVar33 = pRVar12->vUI;
        }
        if (pRVar12 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
          if (*(uint *)(pcVar33 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIListRoom **)((int)fStack_b0 + 0x40) != (UIListRoom *)0x0) {
            pUStack_b4 = *(UnitUI **)(pcVar33 + 0x20);
            UIListRoom::ClearRoomList(*(UIListRoom **)((int)fStack_b0 + 0x40),(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar24 == (Lobby *)0x0) goto LAB_001f23a4;
            pBStack_cc = Lobby::GetRoomList(pLVar24,(void *)0x0);
            puVar28 = PTR_DAT_0127d3a0;
            iVar9 = 0;
            pNStack_bc = (NetworkManager *)PTR_DAT_0127efb4;
            pcStack_c0 = PTR_DAT_0127d224;
            pRStack_c4 = (Room *)PTR_DAT_0127d324;
            puStack_c8 = (undefined4 *)PTR_DAT_0127d2e4;
            do {
              pUVar36 = *(UIListRoom **)((int)fStack_b0 + 0x40);
              __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(pNStack_bc->klass);
              UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar36,(void *)0x0);
              pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
              UIImage::_ctor(pUVar13,(void *)0x0);
              if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
                __this_02->m_background = pUVar13;
              }
              if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar13 == (UIImage *)0x0)
              goto LAB_001f23a4;
              pBVar8 = (BytesBuffer *)0x0;
              UIImage::AddObject(pUVar13,pUStack_b4,0,iVar9 + 8,(void *)0x0);
              pUVar13 = __this_02->m_background;
              if (pUVar13 == (UIImage *)0x0) goto LAB_001f23a4;
              UVar42 = UIImage::GetObjectRect((UIImage *)auStack_8c,pUVar13);
              fStack_d0 = 0.0;
              UIImage::set_Rect(pUVar13,UVar42,(void *)auStack_8c._0_4_);
              pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
              UIImage::_ctor(pUVar13,(void *)0x0);
              __this_02->m_pingIcon = pUVar13;
              pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
              UIImage::_ctor(pUVar13,(void *)0x0);
              pcVar33 = pcStack_c0;
              __this_02->m_mapIcon = pUVar13;
              pFVar14 = (FrUIText *)func_0x00e919f4(*(undefined4 *)pcStack_c0);
              FrUIText::_ctor(pFVar14,(void *)0x0);
              __this_02->m_mapName = pFVar14;
              pFVar14 = (FrUIText *)func_0x00e919f4(*(undefined4 *)pcVar33);
              FrUIText::_ctor(pFVar14,(void *)0x0);
              __this_02->m_playerNum = pFVar14;
              pFVar14 = (FrUIText *)func_0x00e919f4(*(undefined4 *)pcVar33);
              FrUIText::_ctor(pFVar14,(void *)0x0);
              __this_02->m_pingValue = pFVar14;
              pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
              UIImage::_ctor(pUVar13,(void *)0x0);
              __this_02->m_passwordIcon = pUVar13;
              pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
              UIImage::_ctor(pUVar13,(void *)0x0);
              __this_02->m_gameMode = pUVar13;
              pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
              UIImage::_ctor(pUVar13,(void *)0x0);
              __this_02->m_rankMaskIcon = pUVar13;
              pvVar15 = (void *)func_0x00e919f4(pRStack_c4->klass);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar15,(void *)*puStack_c8);
              __this_02->m_rankIcon = pvVar15;
              UIControl::set_Id((UIControl *)__this_02,iVar9,(void *)0x0);
              if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_ac + 0x10),__this_02->m_background);
              fStack_d0 = 0.0;
              UIControl::set_Rect((UIControl *)__this_02,UVar42,(void *)auStack_ac._16_4_);
              if (iVar9 < (int)pUStack_b8) {
                pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
                UIImage::_ctor(pUVar13,(void *)0x0);
                __this_02->m_highlightFrame = pUVar13;
                if (pUVar13 == (UIImage *)0x0) goto LAB_001f23a4;
                pcVar33 = (char *)0x0;
                UIImage::AddObject(pUVar13,pUStack_b4,0,0x29,(void *)0x0);
                pUVar13 = __this_02->m_highlightFrame;
                UVar42 = UIControl::get_Rect((UIControl *)auStack_ac,__this_02);
                if (pUVar13 == (UIImage *)0x0) goto LAB_001f23a4;
                fStack_d0 = 0.0;
                UIImage::set_Rect(pUVar13,UVar42,(void *)auStack_ac._0_4_);
              }
              else {
                __this_02->m_highlightFrame = (UIImage *)0x0;
              }
              pcVar33 = (char *)0x0;
              puVar1 = auStack_8c + 0x10;
              if (*(int *)((int)fStack_b0 + 0x40) == 0) goto LAB_001f23a4;
              func_0x00e97d5c(puVar1,0x11);
              (**(code **)auStack_8c._20_4_)(auStack_8c._16_4_,__this_02);
              pBVar8 = pBStack_cc;
              if (pBStack_cc == (BytesBuffer *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(puVar1,0x14,pBStack_cc);
              iVar16 = (**(code **)auStack_8c._20_4_)(auStack_8c._16_4_);
              if (iVar9 < iVar16) {
                pUVar36 = *(UIListRoom **)((int)fStack_b0 + 0x40);
                func_0x00e97d5c(puVar1,0x1f,pBVar8);
                room = (Room *)(**(code **)auStack_8c._20_4_)(auStack_8c._16_4_,iVar9);
                if (pUVar36 == (UIListRoom *)0x0) goto LAB_001f23a4;
                UIListRoom::SetRoomTexture(pUVar36,iVar9,pUStack_b4,room,(void *)0x0);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < 5);
          }
          return;
        }
LAB_001f23a4:
        uVar44 = func_0x00e899f0();
        pcStack_d8 = PasswordUI::_ctor + 1;
        pcStack_e4 = pcVar33;
        pBStack_e0 = pBVar8;
        ppuStack_dc = &puStack_5c;
        UIPanelX::_ctor((UIPanelX *)uVar44,(void *)0x0);
        ((UIPanelX *)uVar44)[1].klass = (void *)((ulonglong)uVar44 >> 0x20);
        return;
      }
    }
  }
  pUVar25 = (UIStateManager *)func_0x00e899f0();
  auStack_8c._28_4_ = 3.195503e-39;
  ppRVar39 = (Room **)(auStack_8c + 0x14);
  auStack_8c._20_4_ = &cRam0141e860;
  auStack_8c._24_4_ = &puStack_5c;
  iVar9 = UIStateManager::FrGetCurrentPhase(pUVar25,(void *)0x0);
  if (iVar9 != 0xc) {
    return;
  }
  pvVar15 = pUVar25[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar15 == (void *)0x0) {
    uVar44 = func_0x00e899f0();
    __this_05 = (UIStateManager *)uVar44;
    auStack_8c._16_4_ = 3.195556e-39;
    auStack_8c._0_4_ = pUVar25;
    auStack_8c._4_4_ = __this_00;
    auStack_8c._8_4_ = puVar28;
    auStack_8c._12_4_ = auStack_8c + 0x18;
    if (cRam0141e864 == '\x01') {
      iVar9 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar9 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar9;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar24 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar24,SUB84(uVar44,4),(void *)0x0);
      iVar9 = UIStateManager::FrGetCurrentPhase(__this_05,(void *)0x0);
      if (iVar9 != 0xc) {
        return;
      }
      __this_06 = __this_05[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_06 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_06,method_01);
        pvVar15 = __this_05[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar15 != (void *)0x0) {
          pUVar25 = (UIStateManager *)auStack_8c._0_4_;
          __this_00 = (UIStateManager *)auStack_8c._4_4_;
          puVar28 = (undefined *)auStack_8c._8_4_;
          ppuVar38 = (undefined1 **)auStack_8c._12_4_;
          fVar40 = (float)auStack_8c._16_4_;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar47 = func_0x00e899f0();
    puVar28 = (undefined *)((ulonglong)uVar47 >> 0x20);
    iVar9 = (int)uVar47;
    fStack_90 = 3.195755e-39;
    pcStack_98 = &cRam0141e864;
    pcVar33 = &cRam0141e868;
    auStack_ac._8_4_ = pUVar31;
    puStack_94 = (undefined4 *)(auStack_8c + 0xc);
    auStack_ac._12_8_ = uVar44;
    if (cRam0141e868 == '\0') {
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e868 = '\x01';
    }
    puVar29 = PTR_DAT_0127e7f0;
    puVar30 = *(undefined **)(iVar9 + 100);
    if (puVar28 != puVar30) {
      return;
    }
    pNVar21 = extraout_r2_04;
    if (puVar30 != (undefined *)0x0) {
      pcVar33 = (char *)(uint)(byte)puVar30[0x4c];
      iVar16 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar29;
      }
      pNVar21 = (NetworkManager *)PTR_DAT_0127cb14;
      if (pcVar33 != (char *)(uint)*(byte *)(*(int *)(iVar16 + 0x50) + 8) ||
          extraout_r2_04 != (NetworkManager *)0x9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      puVar28 = puVar29;
      if (pGVar18 != (GameApp *)0x0) {
        __this_07 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
        *(NetworkManager **)(iVar9 + 0x34) = __this_07;
        if (__this_07 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(__this_07,(void *)0x0);
          if (*(NetworkManager **)(iVar9 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar9 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)pNVar21 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pNVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pNVar21 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
          if (pNVar21 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar21,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar21,false,(void *)0x0);
          }
          if (*(int *)(iVar9 + 100) != 0) {
            func_0x00e97d5c(auStack_ac,0xd);
            (**(code **)auStack_ac._4_4_)(auStack_ac._0_4_);
            func_0x00e97d5c(auStack_ac,7,iVar9);
            (**(code **)auStack_ac._4_4_)(auStack_ac._0_4_);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar9 = func_0x00e899f0();
    fStack_b0 = 3.196288e-39;
    pcVar35 = &cRam0141e86c;
    puStack_c8 = (undefined4 *)unaff_r10;
    pRStack_c4 = unaff_r11;
    pcStack_c0 = pcVar33;
    pNStack_bc = pNVar21;
    pUStack_b8 = (UnitUI *)puVar28;
    pUStack_b4 = (UnitUI *)&puStack_94;
    if (cRam0141e86c == '\0') {
      uVar7 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      cRam0141e86c = '\x01';
    }
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar12,0xe,true,(void *)0x0);
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar12,4,true,(void *)0x0);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar12,5,true,(void *)0x0);
          pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar12 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar12,6,true,(void *)0x0);
            pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar12 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar12,7,true,(void *)0x0);
              pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar12 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar12,8,true,(void *)0x0);
                pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar12 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar12,0x11,true,(void *)0x0);
                  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar12 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar12,0x15,true,(void *)0x0);
                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar12 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar12,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar9 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar9 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar9 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar9 + 0x24),(void *)0x0);
                          bVar5 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar5) {
                            if (*(UIManager **)(iVar9 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar9 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar9 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar9 + 0x28),(void *)0x0);
                          }
                          pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar12 != (Res2DManager *)0x0) {
                            pcVar35 = pRVar12->vUI;
                          }
                          if (pRVar12 != (Res2DManager *)0x0 && pcVar35 != (char *)0x0) {
                            if (*(uint *)(pcVar35 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar31 = *(UnitUI **)(pcVar35 + 0x68);
                            pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(pUVar13,(void *)0x0);
                            if (pUVar13 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar13,pUVar31,0,0,(void *)0x0);
                              UVar42 = UIImage::GetObjectRect((UIImage *)&pBStack_e0,pUVar13);
                              UIImage::set_Rect(pUVar13,UVar42,pBStack_e0);
                              color = UnityEngine.Color::get_black(apvStack_f0,(void *)0x0);
                              UIImage::SetColor(pUVar13,color,apvStack_f0[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_f4 = 0;
                              pvStack_f8 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_f8);
                              UIImage::SetSize(pUVar13,color._0_8_,pvStack_f8);
                              if (*(int *)(iVar9 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_d0,6);
                                (*pBStack_cc->klass)(fStack_d0,pUVar13);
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
LAB_0022d04e:
    iVar9 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar7 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar7;
      uVar7 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar7;
      uVar7 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar7;
      uVar7 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar7;
      uVar7 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar7;
      cRam0141ea00 = '\x01';
    }
    puVar28 = PTR_DAT_0127f29c;
    iVar16 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar28;
    }
    puVar28 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar9 + 0x18) = **(undefined4 **)(iVar16 + 0x50);
    iVar16 = *(int *)puVar28;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar28;
    }
    puVar28 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar9 + 0x24) = **(undefined4 **)(iVar16 + 0x50);
    pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)puVar28);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar15,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar9 + 0x28) = pvVar15;
    pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar15,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar9 + 0x2c) = pvVar15;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar9);
    return;
  }
  pUVar25 = (UIStateManager *)auStack_8c._20_4_;
  ppuVar38 = (undefined1 **)auStack_8c._24_4_;
  ppRVar39 = &pRStack_6c;
  fVar40 = (float)auStack_8c._28_4_;
ReadyGameMasterUI_HideNetLoading:
  *(float *)((int)ppRVar39 + -4) = fVar40;
  *(int *)((int)ppRVar39 + -8) = (int)ppuVar38;
  if (*(int *)((int)pvVar15 + 0x2c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppRVar39 + -0x10),0xd);
    (*(code *)**(undefined4 **)((int)ppRVar39 + -0xc))(*(undefined4 *)((int)ppRVar39 + -0x10));
    return;
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)ppRVar39 + -0x14) = 0x20353f;
  *(int **)((int)ppRVar39 + -0x18) = (int *)((int)ppRVar39 + -8);
  *(UIStateManager **)((int)ppRVar39 + -0x1c) = __this_00;
  *(UIStateManager **)((int)ppRVar39 + -0x20) = pUVar25;
  __this_09 = (StartGameRequest *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar16;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    pUVar17 = *(UIControl **)(iVar9 + 0x24);
    if (pUVar17 != (UIControl *)0x0) {
      if (bVar5) {
        UIControl::set_Visible(pUVar17,true,(void *)0x0);
        iVar16 = *(int *)(iVar9 + 0x24);
        if (iVar16 != 0) {
          uVar26 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar16 + 0x21) = uVar26;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar17,false,(void *)0x0);
        iVar16 = *(int *)(iVar9 + 0x24);
        if (iVar16 != 0) {
          uVar26 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar44 = func_0x00e899f0();
  puVar29 = (undefined *)((ulonglong)uVar44 >> 0x20);
  *(undefined4 *)((int)ppRVar39 + -0x24) = 0x2035d9;
  *(undefined1 **)((int)ppRVar39 + -0x28) = (undefined1 *)((int)ppRVar39 + -0x18);
  *(undefined **)((int)ppRVar39 + -0x2c) = puVar28;
  *(char **)((int)ppRVar39 + -0x30) = &cRam0141e55c;
  *(int *)((int)ppRVar39 + -0x34) = iVar9;
  *(Room **)((int)ppRVar39 + -0x38) = unaff_r11;
  *(float *)((int)ppRVar39 + -0x3c) = unaff_r10;
  *(UnitUI **)((int)ppRVar39 + -0x40) = pUVar31;
  *(int *)((int)ppRVar39 + -0x60) = (int)uVar44;
  __this_08 = (GetRoomDataRequest *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    puVar29 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)((int)ppRVar39 + -0x44) = 0;
  *(undefined4 *)((int)ppRVar39 + -0x48) = 0;
  if (*(char *)(*(int *)((int)ppRVar39 + -0x60) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
      if (!bVar5) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_08 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)((int)ppRVar39 + -0x54),(void *)0x0,(void *)0x0)
        ;
        iVar9 = *(int *)((int)ppRVar39 + -0x60);
        pUVar31 = (UnitUI *)((int)ppRVar39 + -0x88);
        pvVar15 = *(void **)(iVar9 + 0x30);
        uVar7 = *(undefined4 *)(iVar9 + 0x34);
        puVar28 = *(undefined **)(iVar9 + 0x38);
        SVar45._ticks = *(longlong *)((int)ppRVar39 + -0x54);
        __this_09 = *(StartGameRequest **)((int)ppRVar39 + -0x4c);
        *(StartGameRequest **)((int)ppRVar39 + -0x8c) = __this_09;
        pUVar31->klass = pvVar15;
        *(undefined4 *)((int)ppRVar39 + -0x84) = uVar7;
        *(undefined **)((int)ppRVar39 + -0x80) = puVar28;
        *(undefined4 *)((int)ppRVar39 + -0x7c) = 0;
        d1.kind = *(int *)((int)ppRVar39 + -0x8c);
        d1.ticks._ticks = SVar45._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)((int)ppRVar39 + -0x5c),(void *)0x0,d1,
                   *(System_DateTime *)((int)ppRVar39 + -0x88),*(void **)((int)ppRVar39 + -0x7c));
        *(undefined4 *)((int)ppRVar39 + -0x44) = *(undefined4 *)((int)ppRVar39 + -0x58);
        *(undefined4 *)((int)ppRVar39 + -0x48) = *(undefined4 *)((int)ppRVar39 + -0x5c);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          __this_08 = pRVar12->vUI;
        }
        if (pRVar12 == (Res2DManager *)0x0 || __this_08 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar15 = extraout_r2;
        if (*(uint *)((int)&__this_08[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar15 = extraout_r2_00;
        }
        pUVar31 = __this_08[8].monitor;
        if (pUVar31 != (UnitUI *)0x0) {
          SVar45._ticks._4_4_ = 0;
          SVar45._ticks._0_4_ = (undefined1 *)((int)ppRVar39 + -0x48);
          System.TimeSpan::get_TotalSeconds(SVar45,pvVar15);
          puVar29 = PTR_DAT_0127eeb4;
          iVar9 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar29;
          }
          puVar28 = (undefined *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)(double)CONCAT44(SVar45._ticks._4_4_,extraout_r0),
                               *(int *)(*(int *)(iVar9 + 0x50) + 0x18),(void *)0x0);
          pUVar34 = *(UINumeric **)(*(int *)((int)ppRVar39 + -0x60) + 0x40);
          iVar9 = *(int *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_09 = (StartGameRequest *)0x0;
          pSVar27 = System.Convert::ToString((void *)0x0,iVar9 - (int)puVar28,(void *)0x0);
          __this_08 = (GetRoomDataRequest *)0x0;
          if (pUVar34 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)((int)ppRVar39 + -0x8c) = 0;
          UINumeric::SetNumeric(pUVar34,pUVar31,1,pSVar27,*(void **)((int)ppRVar39 + -0x8c));
          pvVar15 = extraout_r2_01;
        }
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = (undefined1 *)((int)ppRVar39 + -0x48);
        System.TimeSpan::get_TotalSeconds(__this_10,pvVar15);
        puVar28 = PTR_DAT_0127eeb4;
        iVar9 = *(int *)PTR_DAT_0127eeb4;
        pvVar15 = (void *)(uint)*(byte *)(iVar9 + 0xad);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
           (pvVar15 = *(void **)(iVar9 + 0x60), pvVar15 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar28;
          pvVar15 = extraout_r1_02;
        }
        dVar43 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_08 = extraout_r0_00;
        __this_09 = __this_10._ticks._4_4_;
        if (dVar43 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame(*(ReadyGameMasterUI **)((int)ppRVar39 + -0x60),pvVar15);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)((int)ppRVar39 + -0x74) = pvVar15;
      if (pvVar15 != (void *)0x0) {
        unaff_r11 = (Room *)((int)pvVar15 + 0x2c);
        pUVar31 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar15 + 0xc) <= (int)pUVar31) {
            return;
          }
          if (*(UnitUI **)((int)pvVar15 + 0xc) <= pUVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(*(int *)((int)ppRVar39 + -0x60) + 8);
          if (iVar9 == 0) break;
          *(void **)((int)ppRVar39 + -100) = unaff_r11[-1].monitor;
          *(undefined4 *)((int)ppRVar39 + -0x68) = *(undefined4 *)&unaff_r11[-1].roomID;
          *(void **)((int)ppRVar39 + -0x6c) = unaff_r11[-1].players;
          unaff_r10 = *(float *)&unaff_r11[-1].maxPlayer;
          puVar28 = *(undefined **)&unaff_r11[-1].ping;
          __this_09 = *(StartGameRequest **)&unaff_r11[-1].passWord;
          __this_08 = unaff_r11[-1].roomName;
          *(void **)((int)ppRVar39 + -0x70) = unaff_r11->klass;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            iVar9 = *(int *)(*(int *)((int)ppRVar39 + -0x60) + 8);
            pUVar20 = (UIManager *)0x0;
            if (iVar9 != 0) {
              pUVar20 = *(UIManager **)(iVar9 + 0x24);
            }
            if (iVar9 == 0 || pUVar20 == (UIManager *)0x0) break;
            *(float *)((int)ppRVar39 + -0x8c) = unaff_r10;
            *(GetRoomDataRequest **)((int)ppRVar39 + -0x88) = __this_08;
            *(StartGameRequest **)((int)ppRVar39 + -0x84) = __this_09;
            *(undefined **)((int)ppRVar39 + -0x80) = puVar28;
            *(undefined4 *)((int)ppRVar39 + -0x7c) = *(undefined4 *)((int)ppRVar39 + -0x70);
            *(undefined4 *)((int)ppRVar39 + -0x78) = 0;
            touch.position.x = (float)*(undefined4 *)((int)ppRVar39 + -0x68);
            touch.fingerId = *(undefined4 *)((int)ppRVar39 + -100);
            touch.position.y = (float)*(undefined4 *)((int)ppRVar39 + -0x6c);
            touch._12_20_ = *(undefined1 (*) [20])((int)ppRVar39 + -0x8c);
            UIManager::HandleInput(pUVar20,touch,*(void **)((int)ppRVar39 + -0x78));
          }
          pvVar15 = *(void **)((int)ppRVar39 + -0x74);
          unaff_r11 = unaff_r11 + 1;
          pUVar31 = (UnitUI *)((int)&pUVar31->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)((int)ppRVar39 + -0x60) + 0xc) != '\0') {
      return;
    }
    bVar5 = ReadyGameMasterUI::Create(*(ReadyGameMasterUI **)((int)ppRVar39 + -0x60),puVar29);
    puVar29 = PTR_DAT_0127cbe4;
    if (!bVar5) {
      return;
    }
    *(undefined1 *)(*(int *)((int)ppRVar39 + -0x60) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar24 != (Lobby *)0x0) {
      sVar6 = Lobby::GetCurrentRoomID(pLVar24,(void *)0x0);
      __this_09 = (StartGameRequest *)(int)sVar6;
      __this_08 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_08,sVar6,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0),
         pNVar21 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar21,__this_08,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)ppRVar39 + -0x90) = 0x2039b3;
  *(undefined1 **)((int)ppRVar39 + -0x94) = (undefined1 *)((int)ppRVar39 + -0x28);
  *(undefined **)((int)ppRVar39 + -0x98) = puVar28;
  *(StartGameRequest **)((int)ppRVar39 + -0x9c) = __this_09;
  puVar41 = (undefined4 *)((int)ppRVar39 + -0xa0);
  *puVar41 = __this_08;
  *(UnitUI **)((int)ppRVar39 + -0xa4) = pUVar31;
  if (cRam0141e564 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar7;
    cRam0141e564 = '\x01';
  }
  puVar29 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 == (GameApp *)0x0) ||
     (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar5 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
  if (bVar5) {
    __this_09 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_09,(void *)0x0);
    iVar16 = *(int *)puVar29;
    if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar16 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar16 = func_0x00e899f0();
      *(undefined4 *)((int)ppRVar39 + -0xa8) = 0x203b51;
      *(undefined1 **)((int)ppRVar39 + -0xac) = (undefined1 *)((int)ppRVar39 + -0x94);
      *(undefined **)((int)ppRVar39 + -0xb0) = puVar28;
      *(StartGameRequest **)((int)ppRVar39 + -0xb4) = __this_09;
      *(undefined **)((int)ppRVar39 + -0xb8) = puVar29;
      *(Room **)((int)ppRVar39 + -0xbc) = unaff_r11;
      *(float *)((int)ppRVar39 + -0xc0) = unaff_r10;
      *(int *)((int)ppRVar39 + -0xc4) = iVar9;
      pcVar33 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar7 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar7;
      }
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pcVar33 = pRVar12->vUI;
      }
      if (pRVar12 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
        if (*(uint *)(pcVar33 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar17 = (UIControl *)0x0;
        if (*(int *)(pcVar33 + 0x28) != 0) {
          pUVar17 = *(UIControl **)(iVar16 + 0x28);
        }
        if (*(int *)(pcVar33 + 0x28) == 0 || pUVar17 == (UIControl *)0x0) {
          return;
        }
        bVar5 = UIControl::get_Visible(pUVar17,(void *)0x0);
        if (!bVar5) {
          return;
        }
        if (*(int *)(iVar16 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar16 + 0x28) + 0x50) == 0) {
            return;
          }
          x_00 = (UnityEngine_Object *)
                 func_0x001ce94c(*(undefined4 *)(iVar16 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar5) {
            return;
          }
          iVar9 = *(int *)(iVar16 + 0x28);
          if (iVar9 != 0) {
            iVar37 = 0;
            *(undefined **)((int)ppRVar39 + -0xd0) = PTR_DAT_0127c380;
            *(undefined **)((int)ppRVar39 + -0xd4) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar9 + 0x50) == 0) break;
              func_0x00e97d5c((undefined1 *)((int)ppRVar39 + -0xcc),0x14);
              iVar9 = (*(code *)**(undefined4 **)((int)ppRVar39 + -200))
                                (*(undefined4 *)((int)ppRVar39 + -0xcc));
              if (iVar9 <= iVar37) {
                return;
              }
              iVar22 = *(int *)(iVar16 + 0x28);
              iVar9 = extraout_r2_03;
              if (iVar22 != 0) {
                iVar9 = *(int *)(iVar22 + 0x50);
              }
              if (iVar22 == 0 || iVar9 == 0) break;
              func_0x00e97d5c((undefined1 *)((int)ppRVar39 + -0xcc),0x1f);
              iVar9 = (*(code *)**(undefined4 **)((int)ppRVar39 + -200))
                                (*(undefined4 *)((int)ppRVar39 + -0xcc),iVar37);
              UVar42.m_YMin = (float)extraout_var._0_4_;
              UVar42.m_Width = (float)extraout_var._4_4_;
              UVar42.m_Height = (float)extraout_var._8_4_;
              UVar42.m_XMin = extraout_s0;
              if (iVar9 == 0) break;
              pSVar27 = *(System_String **)(iVar9 + 0x44);
              if (((*(byte *)(**(int **)((int)ppRVar39 + -0xd0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)ppRVar39 + -0xd0) + 0x60) == 0)) {
                UVar42.m_XMin = (float)func_0x00e97f1c();
                UVar42.m_YMin = (float)extraout_var_00._0_4_;
                UVar42.m_Width = (float)extraout_var_00._4_4_;
                UVar42.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar27 == (System_String *)0x0) break;
              bVar5 = System.String::Equals
                                (pSVar27,(System_String *)
                                         **(undefined4 **)(**(int **)((int)ppRVar39 + -0xd0) + 0x50)
                                 ,(void *)0x0);
              if (!bVar5) {
                pUVar23 = (UnityEngine_GUIStyle *)0x0;
                if (x_00 != (UnityEngine_Object *)0x0) {
                  pUVar23 = (UnityEngine_GUIStyle *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x_00 == (UnityEngine_Object *)0x0 || pUVar23 == (UnityEngine_GUIStyle *)0x0)
                break;
                UnityEngine.GUIStyle::set_alignment(pUVar23,3,(void *)0x0);
                uVar7 = *(undefined4 *)(iVar9 + 0x44);
                pSVar27 = *(System_String **)(iVar9 + 0x48);
                pUVar23 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
                pvVar15 = *(void **)(iVar9 + 0x50);
                uVar10 = *(undefined4 *)(iVar9 + 0x54);
                iVar9 = x_00[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(**(int **)((int)ppRVar39 + -0xd4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)ppRVar39 + -0xd4) + 0x60) == 0)) {
                  *(int *)((int)ppRVar39 + -0xe4) = iVar9;
                  *(System_String **)((int)ppRVar39 + -0xd8) = pSVar27;
                  *(UnityEngine_GUIStyle **)((int)ppRVar39 + -0xdc) = pUVar23;
                  *(void **)((int)ppRVar39 + -0xe0) = pvVar15;
                  UVar42.m_XMin = (float)func_0x00e97f1c();
                  UVar42.m_YMin = (float)extraout_var_01._0_4_;
                  UVar42.m_Width = (float)extraout_var_01._4_4_;
                  UVar42.m_Height = (float)extraout_var_01._8_4_;
                  iVar9 = *(int *)((int)ppRVar39 + -0xe4);
                  pvVar15 = *(void **)((int)ppRVar39 + -0xe0);
                  pUVar23 = *(UnityEngine_GUIStyle **)((int)ppRVar39 + -0xdc);
                  pSVar27 = *(System_String **)((int)ppRVar39 + -0xd8);
                }
                *(undefined4 *)((int)ppRVar39 + -0xf4) = uVar10;
                *(undefined4 *)((int)ppRVar39 + -0xf0) = uVar7;
                *(int *)((int)ppRVar39 + -0xec) = iVar9;
                *(undefined4 *)((int)ppRVar39 + -0xe8) = 0;
                UnityEngine.GUI::Label((void *)0x0,UVar42,pSVar27,pUVar23,pvVar15);
              }
              iVar9 = *(int *)(iVar16 + 0x28);
              iVar37 = iVar37 + 1;
            } while (iVar9 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar21,__this_09,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar9 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar5 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
    puVar28 = (undefined *)(uint)bVar5;
    __this_09 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_09,(void *)0x0);
    iVar16 = *(int *)puVar29;
    uVar32 = 0xffff;
    uVar46 = (ulonglong)CONCAT24(*(ushort *)(iVar16 + 0xac),iVar16) & 0x100ffffffff;
    if (puVar28 != (undefined *)0x1) {
LAB_00203b10:
      iVar16 = (int)uVar46;
      if (((uint)(uVar46 >> 0x20) & uVar32) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar21,__this_09,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar9 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) {
      uVar46 = func_0x00e899f0();
      uVar32 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  uVar7 = *(undefined4 *)((int)ppRVar39 + -0xa4);
  *(undefined4 *)((int)ppRVar39 + -0x90) = *(undefined4 *)((int)ppRVar39 + -0x90);
  *(undefined4 *)((int)ppRVar39 + -0x94) = *(undefined4 *)((int)ppRVar39 + -0x94);
  *(undefined4 *)((int)ppRVar39 + -0x98) = *(undefined4 *)((int)ppRVar39 + -0x98);
  *(undefined4 *)((int)ppRVar39 + -0x9c) = *(undefined4 *)((int)ppRVar39 + -0x9c);
  *puVar41 = *puVar41;
  if (cRam0141e4a8 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    cRam0141e4a8 = '\x01';
  }
  __this_03[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)((int)ppRVar39 + -0xac),(void *)0x0,(void *)0x0);
  uVar44 = *(undefined8 *)((int)ppRVar39 + -0xac);
  uVar10 = *(undefined4 *)((int)ppRVar39 + -0xa4);
  __this_03[1].m_Visible = (bool)(char)uVar10;
  __this_03[1].m_Enable = (bool)(char)((uint)uVar10 >> 8);
  __this_03[1].m_Clip = (bool)(char)((uint)uVar10 >> 0x10);
  __this_03[1].field_0x23 = (char)((uint)uVar10 >> 0x18);
  __this_03[1].m_Rect.m_Width = (float)(int)uVar44;
  __this_03[1].m_Rect.m_Height = (float)(int)((ulonglong)uVar44 >> 0x20);
  pvVar15 = __this_03[1].klass;
  pUVar20 = (UIManager *)0x0;
  if (pvVar15 != (void *)0x0) {
    pUVar20 = *(UIManager **)((int)pvVar15 + 0x24);
  }
  if (pvVar15 != (void *)0x0 && pUVar20 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar20,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  *(undefined4 *)((int)ppRVar39 + -0xb0) = 0x1e527f;
  *(undefined1 **)((int)ppRVar39 + -0xb4) = (undefined1 *)((int)ppRVar39 + -0x94);
  *(char **)((int)ppRVar39 + -0xb8) = &cRam0141e4a8;
  *(undefined4 *)((int)ppRVar39 + -0xbc) = 0xf;
  *(UIPanelX **)((int)ppRVar39 + -0xc0) = __this_03;
  *(Room **)((int)ppRVar39 + -0xc4) = unaff_r11;
  *(float *)((int)ppRVar39 + -200) = unaff_r10;
  *(undefined4 *)((int)ppRVar39 + -0xcc) = uVar7;
  pNVar21 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  puVar28 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pNVar21 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    if (pNVar21 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar21,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar9 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)__this_03;
    }
    pvVar15 = (void *)(uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x1c);
    if ((pvVar15 != (void *)0x0) && (pNVar21 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar15);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pNVar21 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pNVar21 != (NetworkManager *)0x0) {
      if (pNVar21->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)puVar28;
      pUVar31 = *(UnitUI **)((int)&pNVar21[1].port + 1);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar11 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar11 != (UserState *)0x0)) {
        iVar9 = UserState::GetMithril(pUVar11,(void *)0x0);
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          iVar16 = UserState::GetCash(pUVar11,(void *)0x0);
          pUVar34 = __this_01->cashNum;
          pvVar15 = extraout_r1;
          if (pUVar34 != (UINumeric *)0x0) {
            *(int *)((int)ppRVar39 + -0xd0) = iVar16;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (undefined1 *)((int)ppRVar39 + -0xd0));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar27 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar15,(void *)0x0
                                );
            pSVar27 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar27,(void *)0x0
                                );
            *(undefined4 *)((int)ppRVar39 + -0xd8) = 0;
            UINumeric::SetNumeric(pUVar34,pUVar31,1,pSVar27,*(void **)((int)ppRVar39 + -0xd8));
            pvVar15 = extraout_r1_00;
          }
          pUVar34 = __this_01->mithrilNum;
          if (pUVar34 != (UINumeric *)0x0) {
            *(int *)((int)ppRVar39 + -0xd4) = iVar9;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (undefined1 *)((int)ppRVar39 + -0xd4));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar27 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar15,(void *)0x0
                                );
            pSVar27 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar27,(void *)0x0
                                );
            *(undefined4 *)((int)ppRVar39 + -0xd8) = 0;
            UINumeric::SetNumeric(pUVar34,pUVar31,1,pSVar27,*(void **)((int)ppRVar39 + -0xd8));
            pvVar15 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar15);
          return;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)ppRVar39 + -0xdc) = 0x1e554b;
  *(undefined1 **)((int)ppRVar39 + -0xe0) = (undefined1 *)((int)ppRVar39 + -0xb4);
  *(undefined **)((int)ppRVar39 + -0xe4) = puVar28;
  *(NetworkManager **)((int)ppRVar39 + -0xe8) = pNVar21;
  *(UIPanelX **)((int)ppRVar39 + -0xec) = __this_03;
  pUVar11 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e3a4 = '\x01';
  }
  puVar28 = PTR_DAT_0127e7d4;
  iVar16 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar28;
  }
  if (*(int *)(*(int *)(iVar16 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar16 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar16 == 0) {
    return;
  }
  if (iVar16 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar11 = GameApp::GetUserState(pGVar18,(void *)0x0);
    if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar11 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar11,*(int *)(*(int *)(*(int *)puVar28 + 0x50) + 0x18),(void *)0x0)
    ;
    *(undefined4 *)(*(int *)(*(int *)puVar28 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar9 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c((undefined1 *)((int)ppRVar39 + -0xf4),0xd);
    (*(code *)**(undefined4 **)((int)ppRVar39 + -0xf0))(*(undefined4 *)((int)ppRVar39 + -0xf4));
    if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001e569c;
    pUVar20 = *(UIManager **)(*(int *)(iVar9 + 0x3c) + 0x24);
    if (pUVar20 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar16 = *(int *)puVar28;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar28;
  }
  *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar9 + 0x78) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppRVar39 + -0xf4),0xd);
    (*(code *)**(undefined4 **)((int)ppRVar39 + -0xf0))(*(undefined4 *)((int)ppRVar39 + -0xf4));
    iVar16 = *(int *)(iVar9 + 0x3c);
    pUVar20 = (UIManager *)0x0;
    if (iVar16 != 0) {
      pUVar20 = *(UIManager **)(iVar16 + 0x24);
    }
    if (iVar16 != 0 && pUVar20 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar20,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar44 = func_0x00e899f0();
  pvVar15 = (void *)uVar44;
  *(undefined4 *)((int)ppRVar39 + -0xf8) = 0x1e56a1;
  *(undefined1 **)((int)ppRVar39 + -0xfc) = (undefined1 *)((int)ppRVar39 + -0xe0);
  *(undefined **)((int)ppRVar39 + -0x100) = puVar28;
  *(UserState **)((int)ppRVar39 + -0x104) = pUVar11;
  *(int *)((int)ppRVar39 + -0x108) = iVar9;
  System.Object::_ctor(pvVar15,(void *)0x0);
  *(int *)((int)pvVar15 + 8) = (int)((ulonglong)uVar44 >> 0x20);
  *(undefined1 *)((int)pvVar15 + 0x10) = 0;
  return;
}



// void GetRoomListResponse__ProcessLogic (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8c70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ProcessLogic(GetRoomListResponse *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  short roomID;
  UnityEngine_GameObject *x;
  UIStateManager *pUVar7;
  UnityEngine_Font *pUVar8;
  Font_FontTextureRebuildCallback *__this_00;
  IAPUI *__this_01;
  UserState *pUVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar12;
  FrUIText *pFVar13;
  void *pvVar14;
  int iVar15;
  Room *room;
  UIStateManager *pUVar16;
  UIControl *pUVar17;
  UIManager *pUVar18;
  GameApp *pGVar19;
  GameMode *pGVar20;
  undefined4 extraout_r0;
  UIStateManager *extraout_r0_00;
  NetworkManager *pNVar21;
  UnityEngine_GUIStyle *__this_03;
  UnityEngine_Object *x_00;
  int iVar22;
  int iVar23;
  Lobby *pLVar24;
  MultiPlayerUI *__this_04;
  UIStateManager *pUVar25;
  ReadyGameMasterUI *__this_05;
  undefined1 uVar26;
  System_String *pSVar27;
  UnityEngine_GUIStyle *pUVar28;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnitUI *pUVar29;
  undefined *puVar30;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
  UIStateManager *pUVar31;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar32;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  char *pcVar33;
  UINumeric *pUVar34;
  undefined4 *unaff_r5;
  UIListRoom *pUVar35;
  UIStateManager *unaff_r10;
  UIStateManager *unaff_r11;
  int iVar36;
  UIStateManager **ppUVar37;
  UIStateManager *pUVar38;
  UIStateManager **ppUVar39;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar41;
  undefined8 uVar42;
  System_TimeSpan SVar43;
  System_TimeSpan __this_06;
  ulonglong uVar44;
  undefined8 uVar45;
  void *pvStack_a4;
  undefined4 uStack_a0;
  void *apvStack_9c [3];
  char *pcStack_90;
  undefined4 *puStack_8c;
  undefined1 *puStack_88;
  code *pcStack_84;
  float fStack_7c;
  undefined4 *puStack_78;
  undefined1 auStack_68 [20];
  undefined4 *puStack_54;
  UIStateManager *pUStack_50;
  undefined8 uStack_4c;
  char *pcStack_44;
  UIStateManager **ppUStack_40;
  undefined4 uStack_3c;
  UIStateManager *pUStack_38;
  UIStateManager *pUStack_34;
  UnityEngine_GUIStyle *pUStack_30;
  UIStateManager *pUStack_2c;
  UIStateManager *pUStack_28;
  UIStateManager *pUStack_24;
  undefined4 uStack_20;
  
  if (cRam0141defc == '\x01') {
    pSVar27 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar10 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar10;
    pSVar27 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar27;
    cRam0141defc = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar27,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar6) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001acd26:
    func_0x00e899f0();
    return;
  }
  pUVar7 = (UIStateManager *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar6) {
    return;
  }
  if (pUVar7 == (UIStateManager *)0x0) goto LAB_001acd26;
  pUVar28 = __this->roomList;
  pUVar31 = (UIStateManager *)(uint)__this->recommendRoomNumber;
  if (cRam0141e860 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xdc,pUVar28,pUVar31,0);
    *(int *)PTR_DAT_0127cbe4 = iVar23;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    Lobby::SetupRoomList(pLVar24,pUVar28,(void *)0x0);
    iVar23 = UIStateManager::FrGetCurrentPhase(pUVar7,(void *)0x0);
    if (iVar23 != 9) {
      return;
    }
    __this_04 = (MultiPlayerUI *)pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
    if (__this_04 != (MultiPlayerUI *)0x0) {
      MultiPlayerUI::HideNetLoading(__this_04,method_00);
      iVar23 = pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
      if (iVar23 != 0) {
        pcVar33 = &cRam0141e450;
        if (cRam0141e450 == '\0') {
          uVar10 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
          uVar10 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar10;
          uVar10 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
          uVar10 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar10;
          uVar10 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar10;
          uVar10 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar10;
          cRam0141e450 = '\x01';
        }
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          pcVar33 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
          if (*(uint *)(pcVar33 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIListRoom **)(iVar23 + 0x40) != (UIListRoom *)0x0) {
            pUVar29 = *(UnitUI **)(pcVar33 + 0x20);
            UIListRoom::ClearRoomList(*(UIListRoom **)(iVar23 + 0x40),(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar24 == (Lobby *)0x0) goto LAB_001f23a4;
            puStack_78 = Lobby::GetRoomList(pLVar24,(void *)0x0);
            puVar5 = PTR_DAT_0127efb4;
            puVar4 = PTR_DAT_0127d3a0;
            puVar3 = PTR_DAT_0127d324;
            puVar2 = PTR_DAT_0127d2e4;
            puVar30 = PTR_DAT_0127d224;
            iVar36 = 0;
            do {
              pUVar35 = *(UIListRoom **)(iVar23 + 0x40);
              __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
              UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar35,(void *)0x0);
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
                __this_02->m_background = pUVar12;
              }
              if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar12 == (UIImage *)0x0)
              goto LAB_001f23a4;
              unaff_r5 = (undefined4 *)0x0;
              UIImage::AddObject(pUVar12,pUVar29,0,iVar36 + 8,(void *)0x0);
              pUVar12 = __this_02->m_background;
              if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::GetObjectRect((UIImage *)&pUStack_38,pUVar12);
              fStack_7c = 0.0;
              UIImage::set_Rect(pUVar12,UVar40,pUStack_38);
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_pingIcon = pUVar12;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_mapIcon = pUVar12;
              pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar13,(void *)0x0);
              __this_02->m_mapName = pFVar13;
              pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar13,(void *)0x0);
              __this_02->m_playerNum = pFVar13;
              pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar13,(void *)0x0);
              __this_02->m_pingValue = pFVar13;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_passwordIcon = pUVar12;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_gameMode = pUVar12;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_rankMaskIcon = pUVar12;
              pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)puVar2);
              __this_02->m_rankIcon = pvVar14;
              UIControl::set_Id((UIControl *)__this_02,iVar36,(void *)0x0);
              pcVar33 = puVar30;
              if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::get_Rect((UIImage *)((int)&uStack_4c + 4),__this_02->m_background);
              fStack_7c = 0.0;
              UIControl::set_Rect((UIControl *)__this_02,UVar40,uStack_4c._4_4_);
              if (iVar36 < (int)pUVar31) {
                pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIImage::_ctor(pUVar12,(void *)0x0);
                __this_02->m_highlightFrame = pUVar12;
                if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
                pcVar33 = (char *)0x0;
                UIImage::AddObject(pUVar12,pUVar29,0,0x29,(void *)0x0);
                pUVar12 = __this_02->m_highlightFrame;
                UVar40 = UIControl::get_Rect((UIControl *)(auStack_68 + 0x10),__this_02);
                if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
                fStack_7c = 0.0;
                UIImage::set_Rect(pUVar12,UVar40,(void *)auStack_68._16_4_);
              }
              else {
                __this_02->m_highlightFrame = (UIImage *)0x0;
              }
              pcVar33 = (char *)0x0;
              if (*(int *)(iVar23 + 0x40) == 0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x11);
              (*pUStack_24->klass)(pUStack_28,__this_02);
              unaff_r5 = puStack_78;
              if (puStack_78 == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x14,puStack_78);
              iVar15 = (*pUStack_24->klass)(pUStack_28);
              if (iVar36 < iVar15) {
                pUVar35 = *(UIListRoom **)(iVar23 + 0x40);
                func_0x00e97d5c(&pUStack_28,0x1f,unaff_r5);
                room = (Room *)(*pUStack_24->klass)(pUStack_28,iVar36);
                if (pUVar35 == (UIListRoom *)0x0) goto LAB_001f23a4;
                UIListRoom::SetRoomTexture(pUVar35,iVar36,pUVar29,room,(void *)0x0);
              }
              iVar36 = iVar36 + 1;
            } while (iVar36 < 5);
          }
          return;
        }
LAB_001f23a4:
        uVar42 = func_0x00e899f0();
        pcStack_84 = PasswordUI::_ctor + 1;
        pcStack_90 = pcVar33;
        puStack_8c = unaff_r5;
        puStack_88 = auStack_68 + 0x60;
        UIPanelX::_ctor((UIPanelX *)uVar42,(void *)0x0);
        ((UIPanelX *)uVar42)[1].klass = (void *)((ulonglong)uVar42 >> 0x20);
        return;
      }
    }
  }
  pUVar25 = (UIStateManager *)func_0x00e899f0();
  ppUVar37 = &pUStack_24;
  pUStack_24 = (UIStateManager *)&cRam0141e860;
  uStack_20 = (UIStateManager *)(auStack_68 + 0x60);
  iVar23 = UIStateManager::FrGetCurrentPhase(pUVar25,(void *)0x0);
  if (iVar23 != 0xc) {
    return;
  }
  pvVar14 = pUVar25[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar14 == (void *)0x0) {
    uVar42 = func_0x00e899f0();
    pUVar16 = (UIStateManager *)uVar42;
    pUStack_28 = (UIStateManager *)(MultiMenuScript::SetRoomData + 1);
    pUStack_38 = pUVar25;
    pUStack_34 = pUVar7;
    pUStack_30 = pUVar28;
    pUStack_2c = (UIStateManager *)&uStack_20;
    if (cRam0141e864 == '\x01') {
      iVar23 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar23 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar23;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar24 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar24,(Room *)((ulonglong)uVar42 >> 0x20),(void *)0x0);
      iVar23 = UIStateManager::FrGetCurrentPhase(pUVar16,(void *)0x0);
      if (iVar23 != 0xc) {
        return;
      }
      __this_05 = pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_05 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_05,method_01);
        pvVar14 = pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar14 != (void *)0x0) {
          pUVar25 = pUStack_38;
          pUVar7 = pUStack_34;
          pUVar28 = pUStack_30;
          pUVar16 = pUStack_2c;
          pUVar38 = pUStack_28;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar45 = func_0x00e899f0();
    iVar23 = (int)uVar45;
    uStack_3c = 0x22cc77;
    pcStack_44 = &cRam0141e864;
    pUStack_50 = pUVar31;
    ppUStack_40 = &pUStack_2c;
    uStack_4c = uVar42;
    if (cRam0141e868 == '\0') {
      uVar10 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar10;
      cRam0141e868 = '\x01';
    }
    puVar30 = PTR_DAT_0127e7f0;
    iVar36 = *(int *)(iVar23 + 100);
    if ((int)((ulonglong)uVar45 >> 0x20) != iVar36) {
      return;
    }
    if (iVar36 != 0) {
      cVar1 = *(char *)(iVar36 + 0x4c);
      iVar36 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar36 = *(int *)puVar30;
      }
      puVar30 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar36 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
        *(NetworkManager **)(iVar23 + 0x34) = pNVar21;
        if (pNVar21 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar21,(void *)0x0);
          if (*(NetworkManager **)(iVar23 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar23 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          pNVar21 = GameApp::GetNetworkManagerIAP(pGVar19,(void *)0x0);
          if (pNVar21 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar21,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar21,false,(void *)0x0);
          }
          if (*(int *)(iVar23 + 100) != 0) {
            func_0x00e97d5c(auStack_68 + 0x10,0xd);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            func_0x00e97d5c(auStack_68 + 0x10,7,iVar23);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar23 = func_0x00e899f0();
    pcVar33 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar10 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
      uVar10 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
      cRam0141e86c = '\x01';
    }
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar11,0xe,true,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,4,true,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar11,5,true,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar11,6,true,(void *)0x0);
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar11,7,true,(void *)0x0);
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar11,8,true,(void *)0x0);
                pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar11 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar11,0x11,true,(void *)0x0);
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar11,0x15,true,(void *)0x0);
                    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar11 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar11,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar23 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar23 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar23 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar23 + 0x24),(void *)0x0);
                          bVar6 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar6) {
                            if (*(UIManager **)(iVar23 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar23 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar23 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar23 + 0x28),(void *)0x0);
                          }
                          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar11 != (Res2DManager *)0x0) {
                            pcVar33 = pRVar11->vUI;
                          }
                          if (pRVar11 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
                            if (*(uint *)(pcVar33 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar29 = *(UnitUI **)(pcVar33 + 0x68);
                            pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(pUVar12,(void *)0x0);
                            if (pUVar12 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar12,pUVar29,0,0,(void *)0x0);
                              UVar40 = UIImage::GetObjectRect((UIImage *)&puStack_8c,pUVar12);
                              UIImage::set_Rect(pUVar12,UVar40,puStack_8c);
                              color = UnityEngine.Color::get_black(apvStack_9c,(void *)0x0);
                              UIImage::SetColor(pUVar12,color,apvStack_9c[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_a0 = 0;
                              pvStack_a4 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_a4);
                              UIImage::SetSize(pUVar12,color._0_8_,pvStack_a4);
                              if (*(int *)(iVar23 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_7c,6);
                                (*(code *)*puStack_78)(fStack_7c,pUVar12);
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
LAB_0022d04e:
    iVar23 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar10 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar10;
      uVar10 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar10;
      uVar10 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar10;
      uVar10 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar10;
      uVar10 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar10;
      uVar10 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar10;
      cRam0141ea00 = '\x01';
    }
    puVar30 = PTR_DAT_0127f29c;
    iVar36 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar23 + 0x18) = **(undefined4 **)(iVar36 + 0x50);
    iVar36 = *(int *)puVar30;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar23 + 0x24) = **(undefined4 **)(iVar36 + 0x50);
    pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar30);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar23 + 0x28) = pvVar14;
    pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar23 + 0x2c) = pvVar14;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar23);
    return;
  }
  pUVar25 = pUStack_24;
  pUVar16 = uStack_20;
  ppUVar37 = (UIStateManager **)(auStack_68 + 0x50);
  pUVar38 = (UIStateManager *)0x22cbc3;
ReadyGameMasterUI_HideNetLoading:
  ppUVar37[-1] = pUVar38;
  ((UIStateManager *)(ppUVar37 + -2))->klass = pUVar16;
  if (*(int *)((int)pvVar14 + 0x2c) != 0) {
    func_0x00e97d5c(ppUVar37 + -4,0xd);
    (*ppUVar37[-3]->klass)(ppUVar37[-4]);
    return;
  }
  pUVar16 = (UIStateManager *)func_0x00e899f0();
  ppUVar37[-5] = (UIStateManager *)0x20353f;
  ppUVar37[-6] = (UIStateManager *)(ppUVar37 + -2);
  ppUVar37[-7] = pUVar7;
  ppUVar37[-8] = pUVar25;
  pUVar7 = (UIStateManager *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar23;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    pUVar17 = (UIControl *)pUVar16->m_UIManager;
    if (pUVar17 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar17,true,(void *)0x0);
        pUVar18 = pUVar16->m_UIManager;
        if (pUVar18 != (UIManager *)0x0) {
          uVar26 = 1;
code_r0x000ee728:
          *(undefined1 *)((int)&pUVar18->m_SpriteCamera + 1) = uVar26;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar17,false,(void *)0x0);
        pUVar18 = pUVar16->m_UIManager;
        if (pUVar18 != (UIManager *)0x0) {
          uVar26 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  puVar30 = (undefined *)((ulonglong)uVar42 >> 0x20);
  ppUVar37[-9] = (UIStateManager *)(ReadyGameMasterUI::Update + 1);
  ppUVar37[-10] = (UIStateManager *)(ppUVar37 + -6);
  ppUVar37[-0xb] = (UIStateManager *)pUVar28;
  ppUVar37[-0xc] = (UIStateManager *)&cRam0141e55c;
  ppUVar37[-0xd] = pUVar16;
  ppUVar37[-0xe] = unaff_r11;
  ppUVar37[-0xf] = unaff_r10;
  ppUVar37[-0x10] = pUVar31;
  ppUVar37[-0x18] = (UIStateManager *)uVar42;
  pUVar25 = (UIStateManager *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    puVar30 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141e560 = '\x01';
  }
  ppUVar37[-0x11] = (UIStateManager *)0x0;
  ppUVar37[-0x12] = (UIStateManager *)0x0;
  if (*(char *)&(ppUVar37[-0x18]->m_UnityRuntimeReferenceData).cachedPtr == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 != (GameApp *)0x0) &&
       (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar20,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar25 = (UIStateManager *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppUVar37 + -0x15),(void *)0x0,(void *)0x0);
        pUVar7 = ppUVar37[-0x18];
        pUVar31 = (UIStateManager *)(ppUVar37 + -0x22);
        pvVar14 = pUVar7[1].klass;
        pUVar16 = pUVar7[1].monitor;
        pUVar28 = (UnityEngine_GUIStyle *)pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
        SVar43._ticks = *(longlong *)(ppUVar37 + -0x15);
        pUVar7 = ppUVar37[-0x13];
        ppUVar37[-0x23] = pUVar7;
        pUVar31->klass = pvVar14;
        ppUVar37[-0x21] = pUVar16;
        ppUVar37[-0x20] = (UIStateManager *)pUVar28;
        ppUVar37[-0x1f] = (UIStateManager *)0x0;
        d1.kind = (int)ppUVar37[-0x23];
        d1.ticks._ticks = SVar43._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppUVar37 + -0x17),(void *)0x0,d1,
                   *(System_DateTime *)(ppUVar37 + -0x22),ppUVar37[-0x1f]);
        ppUVar37[-0x11] = ppUVar37[-0x16];
        ppUVar37[-0x12] = ppUVar37[-0x17];
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          pUVar25 = pRVar11->vUI;
        }
        if (pRVar11 == (Res2DManager *)0x0 || pUVar25 == (UIStateManager *)0x0) goto LAB_002039ae;
        pvVar14 = extraout_r2;
        if ((pUVar25->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar14 = extraout_r2_00;
        }
        pUVar31 = (UIStateManager *)pUVar25[1].m_UIManager;
        if (pUVar31 != (UIStateManager *)0x0) {
          SVar43._ticks._4_4_ = 0;
          SVar43._ticks._0_4_ = ppUVar37 + -0x12;
          System.TimeSpan::get_TotalSeconds(SVar43,pvVar14);
          puVar30 = PTR_DAT_0127eeb4;
          iVar23 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar30;
          }
          pUVar28 = (UnityEngine_GUIStyle *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)(double)CONCAT44(SVar43._ticks._4_4_,extraout_r0),
                               *(int *)(*(int *)(iVar23 + 0x50) + 0x18),(void *)0x0);
          pUVar34 = (UINumeric *)ppUVar37[-0x18][1].nPhasePrevious;
          iVar23 = *(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar7 = (UIStateManager *)0x0;
          pSVar27 = System.Convert::ToString((void *)0x0,iVar23 - (int)pUVar28,(void *)0x0);
          pUVar25 = (UIStateManager *)0x0;
          if (pUVar34 == (UINumeric *)0x0) goto LAB_002039ae;
          ppUVar37[-0x23] = (UIStateManager *)0x0;
          UINumeric::SetNumeric(pUVar34,(UnitUI *)pUVar31,1,pSVar27,ppUVar37[-0x23]);
          pvVar14 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = ppUVar37 + -0x12;
        System.TimeSpan::get_TotalSeconds(__this_06,pvVar14);
        pUVar28 = (UnityEngine_GUIStyle *)PTR_DAT_0127eeb4;
        iVar23 = *(int *)PTR_DAT_0127eeb4;
        pvVar14 = (void *)(uint)*(byte *)(iVar23 + 0xad);
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
           (pvVar14 = *(void **)(iVar23 + 0x60), pvVar14 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar28;
          pvVar14 = extraout_r1_02;
        }
        dVar41 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        pUVar25 = extraout_r0_00;
        pUVar7 = __this_06._ticks._4_4_;
        if (dVar41 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame((ReadyGameMasterUI *)ppUVar37[-0x18],pvVar14);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppUVar37[-0x1d] = pUVar16;
      if (pUVar16 != (UIStateManager *)0x0) {
        unaff_r11 = (UIStateManager *)&pUVar16->txtStyle;
        pUVar31 = (UIStateManager *)0x0;
        do {
          pUVar16 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar16 <= (int)pUVar31) {
            return;
          }
          if (pUVar16 <= pUVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar23 = (ppUVar37[-0x18]->m_UnityRuntimeReferenceData).instanceID;
          if (iVar23 == 0) break;
          ppUVar37[-0x19] = (UIStateManager *)unaff_r11[-1].nPhaseCurrent;
          ppUVar37[-0x1a] = (UIStateManager *)unaff_r11[-1].nPhaseNext;
          ppUVar37[-0x1b] = *(UIStateManager **)&unaff_r11[-1].bPhaseInit;
          unaff_r10 = *(UIStateManager **)&unaff_r11[-1].bIgnorePrevious;
          pUVar28 = unaff_r11[-1].txtStyle;
          pUVar7 = (UIStateManager *)unaff_r11[-1].m_UIPopupManager;
          pUVar25 = (UIStateManager *)unaff_r11[-1].m_UIManager;
          ppUVar37[-0x1c] = unaff_r11->klass;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar23 = (ppUVar37[-0x18]->m_UnityRuntimeReferenceData).instanceID;
            pUVar18 = (UIManager *)0x0;
            if (iVar23 != 0) {
              pUVar18 = *(UIManager **)(iVar23 + 0x24);
            }
            if (iVar23 == 0 || pUVar18 == (UIManager *)0x0) break;
            ppUVar37[-0x23] = unaff_r10;
            ppUVar37[-0x22] = pUVar25;
            ppUVar37[-0x21] = pUVar7;
            ppUVar37[-0x20] = (UIStateManager *)pUVar28;
            ppUVar37[-0x1f] = ppUVar37[-0x1c];
            ppUVar37[-0x1e] = (UIStateManager *)0x0;
            touch.position.x = (float)ppUVar37[-0x1a];
            touch.fingerId = (int)ppUVar37[-0x19];
            touch.position.y = (float)ppUVar37[-0x1b];
            touch._12_20_ = *(undefined1 (*) [20])(ppUVar37 + -0x23);
            UIManager::HandleInput(pUVar18,touch,ppUVar37[-0x1e]);
          }
          pUVar16 = ppUVar37[-0x1d];
          unaff_r11 = (UIStateManager *)&unaff_r11->bIgnorePrevious;
          pUVar31 = (UIStateManager *)((int)&pUVar31->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)&(ppUVar37[-0x18]->m_UnityRuntimeReferenceData).cachedPtr != '\0') {
      return;
    }
    bVar6 = ReadyGameMasterUI::Create((ReadyGameMasterUI *)ppUVar37[-0x18],puVar30);
    puVar30 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    *(undefined1 *)&(ppUVar37[-0x18]->m_UnityRuntimeReferenceData).cachedPtr = 2;
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar24 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar24,(void *)0x0);
      pUVar7 = (UIStateManager *)(int)roomID;
      pUVar25 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor((GetRoomDataRequest *)pUVar25,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 != (GameApp *)0x0) &&
         (pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0),
         pNVar21 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar21,pUVar25,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pUVar16 = (UIStateManager *)func_0x00e899f0();
  ppUVar37[-0x24] = (UIStateManager *)0x2039b3;
  ppUVar37[-0x25] = (UIStateManager *)(ppUVar37 + -10);
  ppUVar37[-0x26] = (UIStateManager *)pUVar28;
  ppUVar37[-0x27] = pUVar7;
  ppUVar39 = ppUVar37 + -0x28;
  *ppUVar39 = pUVar25;
  ppUVar37[-0x29] = pUVar31;
  if (cRam0141e564 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar10;
    cRam0141e564 = '\x01';
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 == (GameApp *)0x0) ||
     (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar20,(void *)0x0);
  if (bVar6) {
    pUVar7 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar7,(void *)0x0);
    iVar23 = *(int *)puVar30;
    if ((*(byte *)(iVar23 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar23 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar23 = func_0x00e899f0();
      ppUVar37[-0x2a] = (UIStateManager *)(ReadyGameMasterUI::OnGUI + 1);
      ppUVar37[-0x2b] = (UIStateManager *)(ppUVar37 + -0x25);
      ppUVar37[-0x2c] = (UIStateManager *)pUVar28;
      ppUVar37[-0x2d] = pUVar7;
      ppUVar37[-0x2e] = (UIStateManager *)puVar30;
      ppUVar37[-0x2f] = unaff_r11;
      ppUVar37[-0x30] = unaff_r10;
      ppUVar37[-0x31] = pUVar16;
      pcVar33 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar10 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar10;
      }
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        pcVar33 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
        if (*(uint *)(pcVar33 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar17 = (UIControl *)0x0;
        if (*(int *)(pcVar33 + 0x28) != 0) {
          pUVar17 = *(UIControl **)(iVar23 + 0x28);
        }
        if (*(int *)(pcVar33 + 0x28) == 0 || pUVar17 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar17,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar23 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar23 + 0x28) + 0x50) == 0) {
            return;
          }
          x_00 = (UnityEngine_Object *)
                 func_0x001ce94c(*(undefined4 *)(iVar23 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar36 = *(int *)(iVar23 + 0x28);
          if (iVar36 != 0) {
            iVar15 = 0;
            ppUVar37[-0x34] = (UIStateManager *)PTR_DAT_0127c380;
            ppUVar37[-0x35] = (UIStateManager *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar36 + 0x50) == 0) break;
              func_0x00e97d5c(ppUVar37 + -0x33,0x14);
              iVar36 = (*ppUVar37[-0x32]->klass)(ppUVar37[-0x33]);
              if (iVar36 <= iVar15) {
                return;
              }
              iVar22 = *(int *)(iVar23 + 0x28);
              iVar36 = extraout_r2_03;
              if (iVar22 != 0) {
                iVar36 = *(int *)(iVar22 + 0x50);
              }
              if (iVar22 == 0 || iVar36 == 0) break;
              func_0x00e97d5c(ppUVar37 + -0x33,0x1f);
              iVar36 = (*ppUVar37[-0x32]->klass)(ppUVar37[-0x33],iVar15);
              UVar40.m_YMin = (float)extraout_var._0_4_;
              UVar40.m_Width = (float)extraout_var._4_4_;
              UVar40.m_Height = (float)extraout_var._8_4_;
              UVar40.m_XMin = extraout_s0;
              if (iVar36 == 0) break;
              pSVar27 = *(System_String **)(iVar36 + 0x44);
              if (((*(byte *)((int)ppUVar37[-0x34]->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)ppUVar37[-0x34]->klass + 0x60) == 0)) {
                UVar40.m_XMin = (float)func_0x00e97f1c();
                UVar40.m_YMin = (float)extraout_var_00._0_4_;
                UVar40.m_Width = (float)extraout_var_00._4_4_;
                UVar40.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar27 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar27,(System_String *)
                                         **(undefined4 **)((int)ppUVar37[-0x34]->klass + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar28 = (UnityEngine_GUIStyle *)0x0;
                if (x_00 != (UnityEngine_Object *)0x0) {
                  pUVar28 = (UnityEngine_GUIStyle *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x_00 == (UnityEngine_Object *)0x0 || pUVar28 == (UnityEngine_GUIStyle *)0x0)
                break;
                UnityEngine.GUIStyle::set_alignment(pUVar28,3,(void *)0x0);
                pUVar16 = *(UIStateManager **)(iVar36 + 0x44);
                pUVar7 = *(UIStateManager **)(iVar36 + 0x48);
                pUVar28 = *(UnityEngine_GUIStyle **)(iVar36 + 0x4c);
                pUVar31 = *(UIStateManager **)(iVar36 + 0x50);
                uVar10 = *(undefined4 *)(iVar36 + 0x54);
                pUVar25 = (UIStateManager *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)((int)ppUVar37[-0x35]->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)ppUVar37[-0x35]->klass + 0x60) == 0)) {
                  ppUVar37[-0x39] = pUVar25;
                  ppUVar37[-0x36] = pUVar7;
                  ppUVar37[-0x37] = (UIStateManager *)pUVar28;
                  ppUVar37[-0x38] = pUVar31;
                  UVar40.m_XMin = (float)func_0x00e97f1c();
                  UVar40.m_YMin = (float)extraout_var_01._0_4_;
                  UVar40.m_Width = (float)extraout_var_01._4_4_;
                  UVar40.m_Height = (float)extraout_var_01._8_4_;
                  pUVar25 = ppUVar37[-0x39];
                  pUVar31 = ppUVar37[-0x38];
                  pUVar28 = (UnityEngine_GUIStyle *)ppUVar37[-0x37];
                  pUVar7 = ppUVar37[-0x36];
                }
                ppUVar37[-0x3d] = (UIStateManager *)uVar10;
                ppUVar37[-0x3c] = pUVar16;
                ppUVar37[-0x3b] = pUVar25;
                ppUVar37[-0x3a] = (UIStateManager *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar40,(System_String *)pUVar7,pUVar28,pUVar31);
              }
              iVar36 = *(int *)(iVar23 + 0x28);
              iVar15 = iVar15 + 1;
            } while (iVar36 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar21,pUVar7,(void *)0x0);
    __this_03 = pUVar16->txtStyle;
    if (__this_03 == (UnityEngine_GUIStyle *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
    pUVar28 = (UnityEngine_GUIStyle *)(uint)bVar6;
    pUVar7 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar7,(void *)0x0);
    iVar23 = *(int *)puVar30;
    uVar32 = 0xffff;
    uVar44 = (ulonglong)CONCAT24(*(ushort *)(iVar23 + 0xac),iVar23) & 0x100ffffffff;
    if (pUVar28 != (UnityEngine_GUIStyle *)0x1) {
LAB_00203b10:
      iVar23 = (int)uVar44;
      if (((uint)(uVar44 >> 0x20) & uVar32) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar21,pUVar7,(void *)0x0);
    __this_03 = pUVar16->txtStyle;
    if (__this_03 == (UnityEngine_GUIStyle *)0x0) {
      uVar44 = func_0x00e899f0();
      uVar32 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar7 = ppUVar37[-0x29];
  ppUVar37[-0x24] = ppUVar37[-0x24];
  ppUVar37[-0x25] = ppUVar37[-0x25];
  ppUVar37[-0x26] = ppUVar37[-0x26];
  ppUVar37[-0x27] = ppUVar37[-0x27];
  *ppUVar39 = *ppUVar39;
  if (cRam0141e4a8 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar23 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar23;
    cRam0141e4a8 = '\x01';
  }
  ((UnityEngine_Rect *)&__this_03[1].m_OnHover)->m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppUVar37 + -0x2b),(void *)0x0,(void *)0x0);
  pUVar31 = ppUVar37[-0xffffffff0000002b];
  pUVar25 = ppUVar37[-0xffffffff0000002a];
  __this_03[1].m_OnNormal = (UnityEngine_GUIStyleState *)ppUVar37[-0x29];
  __this_03[1].m_Active = (UnityEngine_GUIStyleState *)pUVar31;
  __this_03[1].m_Focused = (UnityEngine_GUIStyleState *)pUVar25;
  pUVar8 = __this_03->m_FontInternal;
  __this_00 = (Font_FontTextureRebuildCallback *)0x0;
  if (pUVar8 != (UnityEngine_Font *)0x0) {
    __this_00 = pUVar8[1].m_FontTextureRebuildCallback;
  }
  if (pUVar8 != (UnityEngine_Font *)0x0 && __this_00 != (Font_FontTextureRebuildCallback *)0x0) {
    UIManager::SetEnable((UIManager *)__this_00,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)__this_03,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  ppUVar37[-0x2c] = (UIStateManager *)0x1e527f;
  ppUVar37[-0x2d] = (UIStateManager *)(ppUVar37 + -0x25);
  ppUVar37[-0x2e] = (UIStateManager *)&cRam0141e4a8;
  ppUVar37[-0x2f] = (UIStateManager *)0xf;
  ppUVar37[-0x30] = (UIStateManager *)__this_03;
  ppUVar37[-0x31] = unaff_r11;
  ppUVar37[-0x32] = unaff_r10;
  ppUVar37[-0x33] = pUVar7;
  pNVar21 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 != (GameApp *)0x0) {
    pNVar21 = GameApp::GetNetworkManagerIAP(pGVar19,(void *)0x0);
    if (pNVar21 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar21,(void *)0x0);
    }
    __this_03 = (UnityEngine_GUIStyle *)PTR_DAT_0127e7d4;
    iVar23 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)__this_03;
    }
    pvVar14 = (void *)(uint)*(byte *)(*(int *)(iVar23 + 0x50) + 0x1c);
    if ((pvVar14 != (void *)0x0) && (pNVar21 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar14);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pNVar21 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pNVar21 != (NetworkManager *)0x0) {
      if (pNVar21->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar23 = *(int *)puVar30;
      pUVar29 = *(UnitUI **)((int)&pNVar21[1].port + 1);
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        pUVar7 = (UIStateManager *)UserState::GetMithril(pUVar9,(void *)0x0);
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar19 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          pUVar31 = (UIStateManager *)UserState::GetCash(pUVar9,(void *)0x0);
          pUVar34 = __this_01->cashNum;
          pvVar14 = extraout_r1;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar37[-0x34] = pUVar31;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar37 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar27 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar14,(void *)0x0
                                );
            pSVar27 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar27,(void *)0x0
                                );
            ppUVar37[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar27,ppUVar37[-0x36]);
            pvVar14 = extraout_r1_00;
          }
          pUVar34 = __this_01->mithrilNum;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar37[-0x35] = pUVar7;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar37 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar27 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar14,(void *)0x0
                                );
            pSVar27 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar27,(void *)0x0
                                );
            ppUVar37[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar27,ppUVar37[-0x36]);
            pvVar14 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar14);
          return;
        }
      }
    }
  }
  pUVar7 = (UIStateManager *)func_0x00e899f0();
  ppUVar37[-0x37] = (UIStateManager *)0x1e554b;
  ppUVar37[-0x38] = (UIStateManager *)(ppUVar37 + -0x2d);
  ppUVar37[-0x39] = (UIStateManager *)puVar30;
  ppUVar37[-0x3a] = (UIStateManager *)pNVar21;
  ppUVar37[-0x3b] = (UIStateManager *)__this_03;
  pUVar9 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e3a4 = '\x01';
  }
  puVar30 = PTR_DAT_0127e7d4;
  iVar23 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar30;
  }
  if (*(int *)(*(int *)(iVar23 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar23 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar23 == 0) {
    return;
  }
  if (iVar23 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar9 = GameApp::GetUserState(pGVar19,(void *)0x0);
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar9 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar9,*(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18) = 9;
    if (pUVar7[2].nPhaseNext == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppUVar37 + -0x3d,0xd);
    (*ppUVar37[-0x3c]->klass)(ppUVar37[-0x3d]);
    pvVar14 = pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar14 == (void *)0x0) goto LAB_001e569c;
    pUVar18 = *(UIManager **)((int)pvVar14 + 0x24);
    if (pUVar18 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar23 = *(int *)puVar30;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar30;
  }
  *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x18) = 9;
  if (pUVar7[2].nPhaseNext != 0) {
    func_0x00e97d5c(ppUVar37 + -0x3d,0xd);
    (*ppUVar37[-0x3c]->klass)(ppUVar37[-0x3d]);
    pvVar14 = pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar18 = (UIManager *)0x0;
    if (pvVar14 != (void *)0x0) {
      pUVar18 = *(UIManager **)((int)pvVar14 + 0x24);
    }
    if (pvVar14 != (void *)0x0 && pUVar18 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar18,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar42 = func_0x00e899f0();
  pvVar14 = (void *)uVar42;
  ppUVar37[-0x3e] = (UIStateManager *)(LoadingUI::_ctor + 1);
  ppUVar37[-0x3f] = (UIStateManager *)(ppUVar37 + -0x38);
  ppUVar37[-0x40] = (UIStateManager *)puVar30;
  ppUVar37[-0x41] = (UIStateManager *)pUVar9;
  ppUVar37[-0x42] = pUVar7;
  System.Object::_ctor(pvVar14,(void *)0x0);
  *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar42 >> 0x20);
  *(undefined1 *)((int)pvVar14 + 0x10) = 0;
  return;
}



// void GetRoomListResponse__ProcessRobotLogic (GetRoomListResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a8d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ProcessRobotLogic(GetRoomListResponse *__this,Robot *robot,void *method)

{
  System_TimeSpan SVar1;
  System_TimeSpan SVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  undefined4 uVar7;
  RobotUIScript *pRVar8;
  UnityEngine_GUILayoutEntry *__this_00;
  RobotRoom *__this_01;
  int iVar9;
  void *pvVar10;
  System_String *message;
  void *__this_02;
  TimeManager *pTVar11;
  float extraout_r0;
  Lobby *__this_03;
  undefined4 extraout_r0_00;
  Request *__this_04;
  GameApp *__this_05;
  NetworkManager *__this_06;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_07;
  UnityEngine_GUILayoutEntry *extraout_r1;
  Robot *extraout_r1_00;
  int extraout_r1_01;
  void *method_00;
  RobotRoom *extraout_r2;
  RobotRoom *extraout_r2_00;
  int extraout_r2_01;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined1 *puVar12;
  System_Collections_Hashtable *pSVar13;
  longlong lVar14;
  longlong lVar15;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined8 uVar16;
  System_DateTime __this_10;
  System_DateTime __this_11;
  System_DateTime __this_12;
  RobotState aRStackY_6f0 [128];
  Robot *pRVar17;
  undefined4 *in_stack_ffffff20;
  RobotRoom *in_stack_ffffff24;
  undefined *puStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  void *pvStack_cc;
  TimeManager *pTStack_c8;
  undefined8 uStack_c4;
  undefined1 auStack_bc [20];
  TimeManager *pTStack_a8;
  GameApp *pGStack_a4;
  Lobby *pLStack_a0;
  RobotUIScript *pRStack_9c;
  UnityEngine_GameObject *pUStack_98;
  undefined1 auStack_94 [4];
  System_Collections_Hashtable *pSStack_90;
  RobotState *pRStack_7c;
  RobotState *pRStack_78;
  RobotState RStack_74;
  
  RStack_74.klass = (void *)((int)register0x00000054 + -8);
  RStack_74.EnterStateTime = (float)(aRStackY_6f0 + 0x80);
  puVar12 = (undefined1 *)0x141df00;
  pSVar13 = (System_Collections_Hashtable *)(uint)bRam0141df00;
  pRStack_7c = (RobotState *)PTR____gxx_personality_sj0_0127c070;
  pRStack_78 = (RobotState *)&UNK_0125adf8;
  RStack_74.monitor = &UNK_001acf5b;
  __Unwind_SjLj_Register(auStack_94);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    pSVar13 = (System_Collections_Hashtable *)0xffffffff;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x310);
    *(undefined4 *)PTR_DAT_0127e838 = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x313);
    *(undefined4 *)PTR_DAT_0127e7ac = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001c2);
    *(undefined4 *)PTR_DAT_0127e7ec = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001c3);
    *(undefined4 *)PTR_DAT_0127e7a8 = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001c4);
    *(undefined4 *)PTR_DAT_0127e7a4 = uVar7;
    bRam0141df00 = 1;
  }
  pTStack_a8 = *(TimeManager **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pGStack_a4 = *(GameApp **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pLStack_a0 = *(Lobby **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRVar8 = (RobotUIScript *)(auStack_bc + 0x10);
  auStack_bc._16_4_ = (void *)0x0;
  if (robot != (Robot *)0x0) {
    pRVar8 = robot->uiScript;
  }
  if (robot != (Robot *)0x0 && pRVar8 != (RobotUIScript *)0x0) {
    puVar12 = (undefined1 *)0xffffffff;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    RobotUIScript::ClearRoom(pRVar8,(void *)0x0);
    if (__this->roomList == (void *)0x0) {
      pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator((Robot *)auStack_bc,__this->roomList);
      puVar3 = PTR_DAT_0127e7a8;
      auStack_bc._16_4_ = auStack_bc._0_4_;
      pTStack_a8 = (TimeManager *)auStack_bc._4_4_;
      pGStack_a4 = (GameApp *)auStack_bc._8_4_;
      pLStack_a0 = (Lobby *)auStack_bc._12_4_;
      auStack_d4 = (undefined1  [4])PTR_DAT_0127e7a4;
      puStack_d8 = PTR_DAT_0127e7a8;
      in_stack_ffffff20 = (undefined4 *)PTR_DAT_0127e838;
      while( true ) {
        pSStack_90 = (System_Collections_Hashtable *)0xa;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (auStack_bc + 0x10,*(void **)auStack_d4);
        if (!bVar4) break;
        pSStack_90 = (System_Collections_Hashtable *)0xb;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (auStack_bc + 0x10,*(void **)puVar3);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_90 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pSStack_90 = (System_Collections_Hashtable *)0x2;
        uStack_d0 = __this_00;
        bVar5 = Room::getJoinedPlayer((Room *)__this_00,(void *)0x0);
        in_stack_ffffff24 = (RobotRoom *)(uint)bVar5;
        pSStack_90 = (System_Collections_Hashtable *)0x3;
        bVar5 = Room::getMaxPlayer((Room *)uStack_d0,(void *)0x0);
        if (in_stack_ffffff24 < (RobotRoom *)(uint)bVar5) {
          pSStack_90 = (System_Collections_Hashtable *)0x4;
          __this_01 = (RobotRoom *)func_0x00e919f4(*in_stack_ffffff20);
          pSStack_90 = (System_Collections_Hashtable *)0x5;
          RobotRoom::_ctor(__this_01,(void *)0x0);
          pSStack_90 = (System_Collections_Hashtable *)0x6;
          sVar6 = Room::getRoomID((Room *)uStack_d0,(void *)0x0);
          pRVar17 = robot;
          in_stack_ffffff24 = __this_01;
          if (__this_01 == (RobotRoom *)0x0) {
            pSStack_90 = (System_Collections_Hashtable *)0x7;
            sVar6 = func_0x00e899f0();
            robot = extraout_r1_00;
            __this_01 = extraout_r2;
          }
          __this_01->roomID = sVar6;
          __this_01->rrState = 0;
          pRVar8 = robot->uiScript;
          robot = pRVar17;
          if (pRVar8 == (RobotUIScript *)0x0) {
            pSStack_90 = (System_Collections_Hashtable *)0x8;
            pRVar8 = (RobotUIScript *)func_0x00e899f0();
            __this_01 = extraout_r2_00;
            robot = pRVar17;
          }
          pSStack_90 = (System_Collections_Hashtable *)0x9;
          RobotUIScript::AddRoom(pRVar8,__this_01,(void *)0x0);
        }
      }
      __this = (GetRoomListResponse *)0x0;
      puVar12 = (undefined1 *)0x1;
      pSVar13 = (System_Collections_Hashtable *)0xffffffff;
      pvStack_cc = (void *)auStack_bc._16_4_;
      pTStack_c8 = pTStack_a8;
      uStack_c4 = CONCAT44(pLStack_a0,pGStack_a4);
      pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e7ac);
      robot = (Robot *)auStack_bc;
      if (iVar9 != 0) {
        pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&pRStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
        (*pUStack_98->klass)(pRStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
    pSStack_90 = pSVar13;
    func_0x00e899f0();
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00199dc4(__this);
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  *(int *)(extraout_r1_01 + 8) = extraout_r1_01;
  uVar7 = func_0x00e8f1d0();
  *(undefined4 *)PTR_DAT_0127ea90 = uVar7;
  uVar7 = func_0x00e8f1d0(0x3bd);
  *puVar12 = (char)pSVar13;
  *(undefined4 *)PTR_DAT_0127e700 = uVar7;
  auStack_bc._8_4_ = (NetworkManager *)0x0;
  uStack_c4 = 0;
  pvStack_cc = (void *)0x0;
  uStack_d0 = (UnityEngine_GUILayoutEntry *)0x0;
  auStack_bc._4_4_ = (void *)0x0;
  auStack_bc._0_4_ = (undefined *)0x0;
  pTStack_c8 = (TimeManager *)0x0;
  auStack_d4 = (undefined1  [4])robot->userName;
  pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_d4);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea90,pvVar10,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pTVar11 = TimeManager::GetInstance(__this_02,method_00);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar11 != (TimeManager *)0x0) {
    pTVar11->LastSynTime = extraout_r0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0);
    }
    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 != (Lobby *)0x0) {
      Lobby::SetChannelID(__this_03,(int)robot->userName,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow((System_DateTime *)(auStack_d4 + -0xc),(void *)0x0,(void *)0x0);
      auStack_bc._0_4_ = puStack_d8;
      uStack_c4 = CONCAT44(in_stack_ffffff24,in_stack_ffffff20);
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &uStack_c4;
      __this_10.kind = extraout_r2_01;
      __this_10.ticks._ticks = SVar1._ticks;
      lVar14 = System.DateTime::get_Ticks(__this_10,method_03);
      pvVar10 = (void *)0x0;
      __this_11.ticks._ticks._4_4_ = 0x7b2;
      __this_11.ticks._ticks._0_4_ = &uStack_d0;
      __this_11.kind = 1;
      System.DateTime::_ctor(__this_11,1,0,0,0,0,(int)in_stack_ffffff20,in_stack_ffffff24);
      SVar2._ticks._4_4_ = 0;
      SVar2._ticks._0_4_ = &uStack_d0;
      __this_12.kind = __this_11.kind;
      __this_12.ticks._ticks = SVar2._ticks;
      lVar15 = System.DateTime::get_Ticks(__this_12,method_04);
      __this_08._ticks._4_4_ = (int)(lVar14 - lVar15);
      __this_08._ticks._0_4_ = auStack_bc + 4;
      System.TimeSpan::_ctor(__this_08,(ulonglong)(lVar14 - lVar15) >> 0x20,pvVar10);
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = auStack_bc + 4;
      System.TimeSpan::get_TotalMilliseconds(__this_09,method_01);
      __this_04 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(__this_04,(void *)0x0);
      uVar16 = ___fixdfdi(extraout_r0_00,__this_09._ticks._4_4_);
      *(undefined1 *)&__this_04[1].klass = 0;
      *(undefined8 *)&__this_04[1].monitor = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_05 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_05 != (GameApp *)0x0) &&
         (__this_06 = GameApp::GetNetworkManager(__this_05,(void *)0x0),
         __this_06 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_06,__this_04,method_02);
        x = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar4) {
          if (x == (UnityEngine_GameObject *)0x0) goto LAB_001ad3b6;
          __this_07 = (StartMenuScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (x,*(void **)PTR_DAT_0127e7b8);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_07,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_07 == (StartMenuScript *)0x0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(__this_07,(void *)0x0);
            StartMenuScript::GotoMultiMenu(__this_07,(void *)0x0);
          }
        }
        return;
      }
    }
  }
LAB_001ad3b6:
  func_0x00e899f0();
  return;
}



