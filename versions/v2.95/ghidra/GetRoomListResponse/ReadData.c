// GetRoomListResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
