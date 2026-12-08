// GetRoomDataResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetRoomDataResponse___ctor (GetRoomDataResponse_o* __this, const MethodInfo* method);
// RVA 0x1a86fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::_ctor(GetRoomDataResponse *__this,void *method)

{
  return;
}



// void GetRoomDataResponse__ReadData (GetRoomDataResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a8704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ReadData(GetRoomDataResponse *__this,void *data,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  short roomID;
  undefined4 uVar5;
  BytesBuffer *pBVar6;
  Room *pRVar7;
  int iVar8;
  Lobby *pLVar9;
  UnityEngine_GameObject *x;
  UIStateManager *pUVar10;
  IAPUI *__this_00;
  UserState *pUVar11;
  int *piVar12;
  int *piVar13;
  UIControl *pUVar14;
  GameApp *pGVar15;
  GameMode *pGVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0;
  GetRoomDataRequest *extraout_r0_00;
  UIManager *pUVar18;
  int iVar19;
  NetworkManager *pNVar20;
  UIPanelX *__this_01;
  UnityEngine_Object *x_00;
  int iVar21;
  UnityEngine_GUIStyle *pUVar22;
  ReadyGameMasterUI *__this_02;
  void *pvVar23;
  NetworkManager *__this_03;
  undefined1 uVar24;
  System_String *pSVar25;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 uVar26;
  void *method_00;
  undefined *puVar27;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar28;
  uint extraout_r2_02;
  int extraout_r2_03;
  NetworkManager *extraout_r2_04;
  undefined1 *method_01;
  GetRoomDataRequest *__this_04;
  UINumeric *pUVar29;
  BytesBuffer *pBVar30;
  StartGameRequest *__this_05;
  undefined *puVar31;
  BytesBuffer *pBVar32;
  UIImage *__this_06;
  undefined4 *unaff_r6;
  int iVar33;
  undefined4 *puVar34;
  UnitUI *pUVar35;
  System_String *unaff_r10;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar36;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar37;
  undefined8 uVar38;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  ulonglong uVar39;
  undefined4 uStackY_12c;
  undefined4 *puStackY_128;
  UIPanelX *pUStackY_124;
  NetworkManager *pNStackY_120;
  undefined *puStackY_11c;
  undefined1 *puStackY_118;
  UnityEngine_GUIStyle *pUStackY_114;
  int *piStack_10c;
  int *piStack_108;
  UnitUI *pUStack_104;
  System_String *pSStack_100;
  undefined4 *puStack_fc;
  UIPanelX *pUStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  UnitUI *pUStack_dc;
  GetRoomDataRequest *pGStack_d8;
  StartGameRequest *pSStack_d4;
  undefined4 *puStack_d0;
  UIImage *pUStack_cc;
  System_String **ppSStack_c8;
  void *in_stack_ffffff50;
  undefined1 auStack_aa [10];
  undefined1 auStack_a0 [16];
  float fStack_90;
  undefined4 *puStack_8c;
  System_String *pSStack_88;
  StartGameRequest *pSStack_84;
  uint uStack_80;
  NetworkManager *pNStack_7c;
  UnitUI *pUStack_78;
  System_String *pSStack_74;
  undefined4 *puStack_70;
  void *pvStack_6c;
  undefined4 *puStack_68;
  UnitUI *pUStack_64;
  undefined1 auStack_60 [16];
  int **ppiStack_50;
  BytesBuffer *pBStack_4c;
  BytesBuffer *pBStack_48;
  BytesBuffer *pBStack_44;
  int *piStack_40;
  float fStack_3c;
  BytesBuffer *pBStack_38;
  undefined4 *puStack_34;
  BytesBuffer *pBStack_30;
  BytesBuffer *pBStack_2c;
  BytesBuffer *pBStack_28;
  BytesBuffer *pBStack_24;
  
  if (cRam0141deec == '\0') {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    uVar5 = func_0x00e8e7f8(0x2c2);
    *(undefined4 *)PTR_DAT_0127e854 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2c5);
    *(undefined4 *)PTR_DAT_0127e848 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    cRam0141deec = '\x01';
  }
  pBVar6 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(pBVar6,data,(void *)0x0);
  if (pBVar6 != (BytesBuffer *)0x0) {
    bVar3 = BytesBuffer::ReadByte(pBVar6,(void *)0x0);
    unaff_r6 = (undefined4 *)(uint)bVar3;
    pRVar7 = (Room *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e854);
    Room::_ctor(pRVar7,bVar3,(void *)0x0);
    __this->room = pRVar7;
    data = (BytesBuffer *)0x0;
    pBStack_38 = (BytesBuffer *)__this;
    if (pRVar7 != (Room *)0x0) {
      pBStack_24 = Room::GetAllPlayers(pRVar7,(void *)0x0);
      data = (BytesBuffer *)0x0;
      if (unaff_r6 != (undefined4 *)0x0) {
        data = (BytesBuffer *)0x0;
        unaff_r11 = (undefined4 *)0x0;
        pBStack_28 = pBStack_24 + 1;
        puStack_34 = (undefined4 *)PTR_DAT_0127e848;
        do {
          unaff_r10 = BytesBuffer::ReadString(pBVar6,(void *)0x0);
          if (unaff_r10 == (System_String *)0x0) {
            if (pBStack_24 == (BytesBuffer *)0x0) goto LAB_001ac936;
            if ((undefined4 *)pBStack_24->offset <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            (&pBStack_28->klass)[(int)unaff_r11] = (void *)0x0;
            BytesBuffer::ReadByte(pBVar6,(void *)0x0);
          }
          else {
            pBStack_2c = data;
            bVar3 = BytesBuffer::ReadByte(pBVar6,(void *)0x0);
            data = (void *)(uint)bVar3;
            __this = (GetRoomDataResponse *)func_0x00e919f4(*puStack_34);
            RoomPlayer::_ctor((RoomPlayer *)__this,(void *)0x0);
            pBVar30 = pBStack_24;
            if (pBStack_24 == (BytesBuffer *)0x0) goto LAB_001ac936;
            pBStack_30 = data;
            if ((undefined4 *)pBStack_24->offset <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
              data = pBVar30;
            }
            if (((UnitUI *)__this != (UnitUI *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)pBVar30->klass + 0x18),
                                        ((UnitUI *)__this)->klass), data = pBVar30, iVar8 == 0))
            goto LAB_001ac93a;
            (&pBStack_28->klass)[(int)unaff_r11] = __this;
            pBStack_24 = pBVar30;
            if ((undefined4 *)pBVar30->offset <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
              __this = (&pBStack_28->klass)[(int)unaff_r11];
            }
            if ((UnitUI *)__this == (UnitUI *)0x0) goto LAB_001ac932;
            RoomPlayer::setPlayerName((RoomPlayer *)__this,unaff_r10,(void *)0x0);
            if ((undefined4 *)pBStack_24->offset <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pBVar30 = pBStack_2c;
            data = pBStack_2c;
            if ((&pBStack_28->klass)[(int)unaff_r11] == (RoomPlayer *)0x0) goto LAB_001ac932;
            RoomPlayer::set_RankID
                      ((&pBStack_28->klass)[(int)unaff_r11],(byte)pBStack_30,(void *)0x0);
            data = (void *)(((uint)pBVar30 & 0xff) + 1);
          }
          unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
        } while ((int)unaff_r11 < (int)unaff_r6);
      }
      pBVar6 = pBStack_38;
      if ((Room *)pBStack_38->offset != (Room *)0x0) {
        Room::setJoinedPlayer((Room *)pBStack_38->offset,(byte)data,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar9 != (Lobby *)0x0) {
          pLVar9->currentRoom = (Room *)pBVar6->offset;
          return;
        }
      }
LAB_001ac932:
      func_0x00e899f0();
    }
  }
LAB_001ac936:
  pBVar30 = data;
  func_0x00e899f0();
LAB_001ac93a:
  func_0x00e89c8c();
  iVar8 = func_0x00199dc4();
  fStack_3c = 2.459922e-39;
  pBStack_48 = pBVar6;
  pBStack_44 = pBVar30;
  piStack_40 = (int *)(auStack_60 + 0x58);
  if (cRam0141def0 == '\x01') {
    pSVar25 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar5 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar5;
    pSVar25 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar25;
    cRam0141def0 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar25,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001ac9f8:
    func_0x00e899f0();
    return;
  }
  pUVar10 = (UIStateManager *)
            UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  pBStack_4c = pBStack_48;
  if (!bVar4) {
    return;
  }
  if (pUVar10 == (UIStateManager *)0x0) goto LAB_001ac9f8;
  pRVar7 = *(Room **)(iVar8 + 0xc);
  pBStack_48 = pBStack_44;
  pBStack_44 = (BytesBuffer *)unaff_r6;
  if (cRam0141e864 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc,pRVar7,0);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar9 != (Lobby *)0x0) {
    Lobby::SetCurrentRoom(pLVar9,pRVar7,(void *)0x0);
    iVar8 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
    if (iVar8 != 0xc) {
      return;
    }
    __this_02 = pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (__this_02 != (ReadyGameMasterUI *)0x0) {
      ReadyGameMasterUI::ResetUIPlayer(__this_02,method_00);
      pBVar6 = pBStack_44;
      pvVar23 = pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (pvVar23 != (void *)0x0) {
        pBVar30 = pBStack_4c;
        pBVar32 = pBStack_48;
        puVar34 = &pBStack_44->klass;
        if (*(int *)((int)pvVar23 + 0x2c) != 0) {
          func_0x00e97d5c(&pBStack_48,0xd);
          (*pBStack_44->klass)(pBStack_48);
          return;
        }
        pvVar23 = (void *)func_0x00e899f0();
        pBStack_4c = (BytesBuffer *)0x20353f;
        __this_05 = (StartGameRequest *)0x141e55c;
        auStack_60._8_4_ = pBVar30;
        auStack_60._12_4_ = pBVar32;
        ppiStack_50 = &piStack_40;
        if (cRam0141e55c == '\x01') {
          iVar8 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar8 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar8;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar9 != (Lobby *)0x0) {
          bVar4 = Lobby::get_IsMasterPlayer(pLVar9,(void *)0x0);
          pUVar14 = *(UIControl **)((int)pvVar23 + 0x24);
          if (pUVar14 != (UIControl *)0x0) {
            if (bVar4) {
              UIControl::set_Visible(pUVar14,true,(void *)0x0);
              iVar8 = *(int *)((int)pvVar23 + 0x24);
              if (iVar8 != 0) {
                uVar24 = 1;
code_r0x000ee728:
                *(undefined1 *)(iVar8 + 0x21) = uVar24;
                return;
              }
            }
            else {
              UIControl::set_Visible(pUVar14,false,(void *)0x0);
              iVar8 = *(int *)((int)pvVar23 + 0x24);
              if (iVar8 != 0) {
                uVar24 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        uVar38 = func_0x00e899f0();
        auStack_a0._8_4_ = SUB84(uVar38,0);
        auStack_60._4_4_ = ReadyGameMasterUI::Update + 1;
        puStack_68 = (undefined4 *)0x141e55c;
        __this_04 = (GetRoomDataRequest *)0x141e560;
        pUStack_78 = (UnitUI *)__this;
        pSStack_74 = unaff_r10;
        puStack_70 = unaff_r11;
        pvStack_6c = pvVar23;
        pUStack_64 = (UnitUI *)puVar34;
        auStack_60._0_4_ = &ppiStack_50;
        if (cRam0141e560 == '\0') {
          uVar5 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x2f5);
          *(undefined4 *)PTR_DAT_0127edb8 = uVar5;
          uVar5 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
          uVar5 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
          uVar5 = func_0x00e8e7f8(0x3bd);
          *(undefined4 *)PTR_DAT_0127eeb4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
          uVar5 = func_0x00e8e7f8(0x182);
          uVar38 = CONCAT44(PTR_DAT_0127db40,auStack_a0._8_4_);
          *(undefined4 *)PTR_DAT_0127db40 = uVar5;
          cRam0141e560 = '\x01';
        }
        auStack_a0._8_4_ = SUB84(uVar38,0);
        pNStack_7c = (NetworkManager *)0x0;
        uStack_80 = 0;
        if (*(byte *)(auStack_a0._8_4_ + 0xc) == 2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsCoopMode(pGVar16,(void *)0x0);
            if (!bVar4) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_04 = (GetRoomDataRequest *)0x0;
              System.DateTime::get_Now((System_DateTime *)&puStack_8c,(void *)0x0,(void *)0x0);
              __this = (GetRoomDataResponse *)(auStack_aa + -0x16);
              pBVar6 = (BytesBuffer *)((System_DateTime *)(auStack_a0._8_4_ + 0x30))->kind;
              d1.ticks._ticks._4_4_ = pSStack_88;
              d1.ticks._ticks._0_4_ = puStack_8c;
              d1.kind = (int)pSStack_84;
              System.DateTime::op_Subtraction
                        ((System_TimeSpan *)(auStack_a0 + 0xc),(void *)0x0,d1,
                         *(System_DateTime *)(auStack_a0._8_4_ + 0x30),(void *)0x0);
              pNStack_7c = (NetworkManager *)fStack_90;
              uStack_80 = auStack_a0._12_4_;
              pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar17 != (Res2DManager *)0x0) {
                __this_04 = pRVar17->vUI;
              }
              __this_05 = pSStack_84;
              if (pRVar17 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
              goto LAB_002039ae;
              pvVar23 = extraout_r2;
              if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar23 = extraout_r2_00;
              }
              __this = __this_04[8].monitor;
              if ((UnitUI *)__this != (UnitUI *)0x0) {
                __this_07._ticks._4_4_ = 0;
                __this_07._ticks._0_4_ = &uStack_80;
                System.TimeSpan::get_TotalSeconds(__this_07,pvVar23);
                puVar31 = PTR_DAT_0127eeb4;
                iVar8 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar31;
                }
                pBVar6 = (BytesBuffer *)
                         UnityEngine.Mathf::Min
                                   ((void *)0x0,
                                    (int)(longlong)
                                         (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0),
                                    *(int *)(*(int *)(iVar8 + 0x50) + 0x18),(void *)0x0);
                pUVar29 = *(UINumeric **)(auStack_a0._8_4_ + 0x40);
                iVar8 = *(int *)(*(int *)(*(int *)puVar31 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_05 = (StartGameRequest *)0x0;
                pSVar25 = System.Convert::ToString((void *)0x0,iVar8 - (int)pBVar6,(void *)0x0);
                __this_04 = (GetRoomDataRequest *)0x0;
                if (pUVar29 == (UINumeric *)0x0) goto LAB_002039ae;
                UINumeric::SetNumeric(pUVar29,(UnitUI *)__this,1,pSVar25,(void *)0x0);
                pvVar23 = extraout_r2_01;
              }
              __this_08._ticks._4_4_ = 0;
              __this_08._ticks._0_4_ = &uStack_80;
              System.TimeSpan::get_TotalSeconds(__this_08,pvVar23);
              pBVar6 = (BytesBuffer *)PTR_DAT_0127eeb4;
              iVar8 = *(int *)PTR_DAT_0127eeb4;
              pvVar23 = (void *)(uint)*(byte *)(iVar8 + 0xad);
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                 (pvVar23 = *(void **)(iVar8 + 0x60), pvVar23 == (void *)0x0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)pBVar6;
                pvVar23 = extraout_r1_02;
              }
              dVar37 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              __this_04 = extraout_r0_00;
              __this_05 = __this_08._ticks._4_4_;
              if (dVar37 <= (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
                ReadyGameMasterUI::StartGame((ReadyGameMasterUI *)auStack_a0._8_4_,pvVar23);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
            if (pvVar23 != (void *)0x0) {
              unaff_r11 = (undefined4 *)((int)pvVar23 + 0x2c);
              __this = (GetRoomDataResponse *)0x0;
              do {
                if ((int)*(UnitUI **)((int)pvVar23 + 0xc) <= (int)__this) {
                  return;
                }
                if (*(UnitUI **)((int)pvVar23 + 0xc) <= __this) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(UIStateManager **)(auStack_a0._8_4_ + 8) == (UIStateManager *)0x0) break;
                auStack_a0._4_4_ = unaff_r11[-7];
                auStack_a0._0_4_ = unaff_r11[-6];
                uVar5 = unaff_r11[-5];
                unaff_r10 = *(System_String **)*(undefined1 (*) [16])(unaff_r11 + -4);
                pBVar6 = (BytesBuffer *)unaff_r11[-1];
                __this_05 = (StartGameRequest *)unaff_r11[-2];
                __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
                auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
                uVar26 = *unaff_r11;
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,
                                   (UnityEngine_Object *)
                                   (*(UIStateManager **)(auStack_a0._8_4_ + 8))->m_UIManager,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar4) {
                  pUVar10 = *(UIStateManager **)(auStack_a0._8_4_ + 8);
                  pUVar18 = (UIManager *)0x0;
                  if (pUVar10 != (UIStateManager *)0x0) {
                    pUVar18 = pUVar10->m_UIManager;
                  }
                  if (pUVar10 == (UIStateManager *)0x0 || pUVar18 == (UIManager *)0x0) break;
                  touch.phase = uVar26;
                  touch._12_16_ = auVar1;
                  touch.position.x = (float)auStack_a0._0_4_;
                  touch.fingerId = auStack_a0._4_4_;
                  touch.position.y = (float)uVar5;
                  UIManager::HandleInput(pUVar18,touch,(void *)0x0);
                }
                unaff_r11 = unaff_r11 + 8;
                __this = (GetRoomDataResponse *)((int)&((UnitUI *)__this)->klass + 1);
              } while( true );
            }
          }
        }
        else {
          if (*(byte *)(auStack_a0._8_4_ + 0xc) != 0) {
            return;
          }
          bVar4 = ReadyGameMasterUI::Create
                            ((ReadyGameMasterUI *)auStack_a0._8_4_,
                             (void *)((ulonglong)uVar38 >> 0x20));
          puVar31 = PTR_DAT_0127cbe4;
          if (!bVar4) {
            return;
          }
          *(byte *)(auStack_a0._8_4_ + 0xc) = 2;
          if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar9 != (Lobby *)0x0) {
            roomID = Lobby::GetCurrentRoomID(pLVar9,(void *)0x0);
            __this_05 = (StartGameRequest *)(int)roomID;
            __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(__this_04,roomID,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 != (GameApp *)0x0) &&
               (pNVar20 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
               pNVar20 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar20,__this_04,(void *)0x0);
              return;
            }
          }
        }
LAB_002039ae:
        iVar8 = func_0x00e899f0();
        ppSStack_c8 = (System_String **)0x2039b3;
        pUStack_dc = (UnitUI *)__this;
        pGStack_d8 = __this_04;
        pSStack_d4 = __this_05;
        puStack_d0 = &pBVar6->klass;
        pUStack_cc = (UIImage *)auStack_60;
        if (cRam0141e564 == '\0') {
          uVar5 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
          uVar5 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar5;
          uVar5 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar5;
          cRam0141e564 = '\x01';
        }
        puVar31 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 == (GameApp *)0x0) ||
           (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0))
        goto LAB_00203b4c;
        bVar4 = GameMode::IsCoopMode(pGVar16,(void *)0x0);
        if (bVar4) {
          __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(__this_05,(void *)0x0);
          iVar19 = *(int *)puVar31;
          if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar19 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 == (GameApp *)0x0) ||
             (pNVar20 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
             pNVar20 == (NetworkManager *)0x0)) {
LAB_00203b4c:
            iVar19 = func_0x00e899f0();
            uStack_e0 = 0x203b51;
            auStack_f0._0_4_ = puVar31;
            pvVar23 = (void *)0x141e568;
            puStack_fc = (undefined4 *)iVar8;
            pUStack_f8 = (UIPanelX *)unaff_r10;
            puStack_f4 = unaff_r11;
            auStack_f0._4_4_ = __this_05;
            auStack_f0._8_4_ = pBVar6;
            auStack_f0._12_4_ = &pUStack_cc;
            if (cRam0141e568 == '\0') {
              uVar5 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar5;
            }
            pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar17 != (Res2DManager *)0x0) {
              pvVar23 = pRVar17->vUI;
            }
            if (pRVar17 != (Res2DManager *)0x0 && pvVar23 != (void *)0x0) {
              if (*(uint *)((int)pvVar23 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar4 = *(int *)((int)pvVar23 + 0x28) == 0;
              pUVar14 = (UIControl *)0x0;
              if (!bVar4) {
                pUVar14 = *(UIControl **)(iVar19 + 0x28);
              }
              if (bVar4 || pUVar14 == (UIControl *)0x0) {
                return;
              }
              bVar4 = UIControl::get_Visible(pUVar14,(void *)0x0);
              if (!bVar4) {
                return;
              }
              if (*(int *)(iVar19 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar19 + 0x28) + 0x50) == 0) {
                  return;
                }
                x_00 = (UnityEngine_Object *)
                       func_0x001ce94c(*(undefined4 *)(iVar19 + 8),*(undefined4 *)PTR_DAT_0127ee58);
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                iVar8 = *(int *)(iVar19 + 0x28);
                if (iVar8 != 0) {
                  iVar33 = 0;
                  piStack_108 = (int *)PTR_DAT_0127c380;
                  piStack_10c = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar8 + 0x50) == 0) break;
                    func_0x00e97d5c(&pUStack_104,0x14);
                    iVar8 = (*pSStack_100->klass)(pUStack_104);
                    if (iVar8 <= iVar33) {
                      return;
                    }
                    iVar21 = *(int *)(iVar19 + 0x28);
                    iVar8 = extraout_r2_03;
                    if (iVar21 != 0) {
                      iVar8 = *(int *)(iVar21 + 0x50);
                    }
                    if (iVar21 == 0 || iVar8 == 0) break;
                    func_0x00e97d5c(&pUStack_104,0x1f);
                    iVar8 = (*pSStack_100->klass)(pUStack_104,iVar33);
                    UVar36.m_YMin = (float)extraout_var._0_4_;
                    UVar36.m_Width = (float)extraout_var._4_4_;
                    UVar36.m_Height = (float)extraout_var._8_4_;
                    UVar36.m_XMin = extraout_s0;
                    if (iVar8 == 0) break;
                    pSVar25 = *(System_String **)(iVar8 + 0x44);
                    if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_108 + 0x60) == 0)) {
                      UVar36.m_XMin = (float)func_0x00e97f1c();
                      UVar36.m_YMin = (float)extraout_var_00._0_4_;
                      UVar36.m_Width = (float)extraout_var_00._4_4_;
                      UVar36.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar25 == (System_String *)0x0) break;
                    bVar4 = System.String::Equals
                                      (pSVar25,(System_String *)
                                               **(undefined4 **)(*piStack_108 + 0x50),(void *)0x0);
                    if (!bVar4) {
                      pUVar22 = (UnityEngine_GUIStyle *)0x0;
                      if (x_00 != (UnityEngine_Object *)0x0) {
                        pUVar22 = (UnityEngine_GUIStyle *)
                                  x_00[6].m_UnityRuntimeReferenceData.instanceID;
                      }
                      if (x_00 == (UnityEngine_Object *)0x0 ||
                          pUVar22 == (UnityEngine_GUIStyle *)0x0) break;
                      UnityEngine.GUIStyle::set_alignment(pUVar22,3,(void *)0x0);
                      puVar34 = *(undefined4 **)(iVar8 + 0x44);
                      pSVar25 = *(System_String **)(iVar8 + 0x48);
                      pUVar22 = *(UnityEngine_GUIStyle **)(iVar8 + 0x4c);
                      method_01 = *(undefined1 **)(iVar8 + 0x50);
                      uVar5 = *(undefined4 *)(iVar8 + 0x54);
                      puVar31 = (undefined *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_10c + 0x60) == 0)) {
                        puStackY_11c = puVar31;
                        puStackY_118 = method_01;
                        pUStackY_114 = pUVar22;
                        UVar36.m_XMin = (float)func_0x00e97f1c();
                        UVar36.m_YMin = (float)extraout_var_01._0_4_;
                        UVar36.m_Width = (float)extraout_var_01._4_4_;
                        UVar36.m_Height = (float)extraout_var_01._8_4_;
                        pUVar22 = pUStackY_114;
                        method_01 = puStackY_118;
                        puVar31 = puStackY_11c;
                      }
                      pNStackY_120 = (NetworkManager *)0x0;
                      uStackY_12c = uVar5;
                      puStackY_128 = puVar34;
                      pUStackY_124 = (UIPanelX *)puVar31;
                      UnityEngine.GUI::Label((void *)0x0,UVar36,pSVar25,pUVar22,method_01);
                    }
                    iVar8 = *(int *)(iVar19 + 0x28);
                    iVar33 = iVar33 + 1;
                  } while (iVar8 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          NetworkManager::SendRequest(pNVar20,__this_05,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar8 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 == (GameApp *)0x0) ||
             (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0))
          goto LAB_00203b4c;
          bVar4 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
          pBVar6 = (BytesBuffer *)(uint)bVar4;
          __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor
                    ((PlayerJoinTeamStartGameRequest *)__this_05,(void *)0x0);
          iVar19 = *(int *)puVar31;
          uVar28 = 0xffff;
          uVar39 = (ulonglong)CONCAT24(*(ushort *)(iVar19 + 0xac),iVar19) & 0x100ffffffff;
          if (pBVar6 != (BytesBuffer *)0x1) {
LAB_00203b10:
            iVar19 = (int)uVar39;
            if (((uint)(uVar39 >> 0x20) & uVar28) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 == (GameApp *)0x0) ||
             (pNVar20 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
             pNVar20 == (NetworkManager *)0x0)) goto LAB_00203b4c;
          NetworkManager::SendRequest(pNVar20,__this_05,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar8 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) {
            uVar39 = func_0x00e899f0();
            uVar28 = extraout_r2_02;
            goto LAB_00203b10;
          }
        }
        pUVar35 = pUStack_dc;
        if (cRam0141e4a8 == '\x01') {
          iVar8 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar8 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar8;
          cRam0141e4a8 = '\x01';
        }
        __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)(auStack_f0 + 0xc),(void *)0x0,(void *)0x0);
        *(UnitUI **)&__this_01[1].m_Visible = pUStack_dc;
        __this_01[1].m_Rect.m_Width = (float)auStack_f0._12_4_;
        __this_01[1].m_Rect.m_Height = (float)uStack_e0;
        pvVar23 = __this_01[1].klass;
        pUVar18 = (UIManager *)0x0;
        if (pvVar23 != (void *)0x0) {
          pUVar18 = *(UIManager **)((int)pvVar23 + 0x24);
        }
        if (pvVar23 != (void *)0x0 && pUVar18 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar18,false,(void *)0x0);
          UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
          UIPanelX::Show(__this_01,(void *)0x0);
          return;
        }
        __this_00 = (IAPUI *)func_0x00e899f0();
        auStack_f0._8_4_ = 0x1e527f;
        auStack_f0._0_4_ = 0x141e4a8;
        puStack_f4 = (undefined4 *)0xf;
        pNVar20 = (NetworkManager *)0x141e3a0;
        pUStack_104 = pUVar35;
        pSStack_100 = unaff_r10;
        puStack_fc = unaff_r11;
        pUStack_f8 = __this_01;
        auStack_f0._4_4_ = &pUStack_cc;
        if (cRam0141e3a0 == '\0') {
          uVar5 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
          uVar5 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
          uVar5 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar5;
          uVar5 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar5;
          uVar5 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar5;
          uVar5 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
          uVar5 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar5;
        }
        puVar31 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          pNVar20 = GameApp::GetNetworkManagerIAP(pGVar15,(void *)0x0);
          if (pNVar20 != (NetworkManager *)0x0) {
            NetworkManager::ProcessReceivedPackets(pNVar20,(void *)0x0);
          }
          __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
          iVar8 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)__this_01;
          }
          pvVar23 = (void *)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x1c);
          if ((pvVar23 != (void *)0x0) && (pNVar20 != (NetworkManager *)0x0)) {
            IAPUI::UpdatePrice(__this_00,pvVar23);
          }
          UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
          pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar17 != (Res2DManager *)0x0) {
            pNVar20 = pRVar17->vUI;
          }
          if (pRVar17 != (Res2DManager *)0x0 && pNVar20 != (NetworkManager *)0x0) {
            if (pNVar20->strIP < (void *)0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar8 = *(int *)puVar31;
            pUVar35 = *(UnitUI **)((int)&pNVar20[1].port + 1);
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 != (GameApp *)0x0) &&
               (pUVar11 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar11 != (UserState *)0x0))
            {
              piVar12 = (int *)UserState::GetMithril(pUVar11,(void *)0x0);
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar15 != (GameApp *)0x0) &&
                 (pUVar11 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar11 != (UserState *)0x0)
                 ) {
                piVar13 = (int *)UserState::GetCash(pUVar11,(void *)0x0);
                pUVar29 = __this_00->cashNum;
                pvVar23 = extraout_r1;
                if (pUVar29 != (UINumeric *)0x0) {
                  piStack_108 = piVar13;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_108);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar25 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar23,
                                       (void *)0x0);
                  pSVar25 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar25,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar29,pUVar35,1,pSVar25,(void *)0x0);
                  pvVar23 = extraout_r1_00;
                }
                pUVar29 = __this_00->mithrilNum;
                if (pUVar29 != (UINumeric *)0x0) {
                  piStack_10c = piVar12;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_10c);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar25 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar23,
                                       (void *)0x0);
                  pSVar25 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar25,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar29,pUVar35,1,pSVar25,(void *)0x0);
                  pvVar23 = extraout_r1_01;
                }
                IAPUI::GetPurchaseStatus(__this_00,pvVar23);
                return;
              }
            }
          }
        }
        iVar8 = func_0x00e899f0();
        pUStackY_114 = (UnityEngine_GUIStyle *)0x1e554b;
        puStackY_11c = puVar31;
        pUStackY_124 = __this_01;
        pNStackY_120 = pNVar20;
        puStackY_118 = auStack_f0 + 4;
        if (cRam0141e3a4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
          uVar5 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
          cRam0141e3a4 = '\x01';
        }
        puVar31 = PTR_DAT_0127e7d4;
        iVar19 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar31;
        }
        if (*(int *)(*(int *)(iVar19 + 0x50) + 0x18) == 9) {
          return;
        }
        iVar19 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
        if (iVar19 == 0) {
          return;
        }
        if (iVar19 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 == (GameApp *)0x0) goto LAB_001e569c;
          pUVar11 = GameApp::GetUserState(pGVar15,(void *)0x0);
          if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar11 == (UserState *)0x0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (pUVar11,*(int *)(*(int *)(*(int *)puVar31 + 0x50) + 0x18),(void *)0x0);
          *(undefined4 *)(*(int *)(*(int *)puVar31 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar8 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStackY_12c,0xd);
          (*(code *)*puStackY_128)(uStackY_12c);
          if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_001e569c;
          pUVar18 = *(UIManager **)(*(int *)(iVar8 + 0x3c) + 0x24);
          if (pUVar18 != (UIManager *)0x0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar19 = *(int *)puVar31;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar31;
        }
        *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar8 + 0x78) != 0) {
          func_0x00e97d5c(&uStackY_12c,0xd);
          (*(code *)*puStackY_128)(uStackY_12c);
          iVar8 = *(int *)(iVar8 + 0x3c);
          pUVar18 = (UIManager *)0x0;
          if (iVar8 != 0) {
            pUVar18 = *(UIManager **)(iVar8 + 0x24);
          }
          if (iVar8 != 0 && pUVar18 != (UIManager *)0x0) {
LAB_001e5690:
            UIManager::SetEnable(pUVar18,false,(void *)0x0);
            return;
          }
        }
LAB_001e569c:
        uVar38 = func_0x00e899f0();
        pvVar23 = (void *)uVar38;
        System.Object::_ctor(pvVar23,(void *)0x0);
        *(int *)((int)pvVar23 + 8) = (int)((ulonglong)uVar38 >> 0x20);
        *(undefined1 *)((int)pvVar23 + 0x10) = 0;
        return;
      }
    }
  }
  uVar38 = func_0x00e899f0();
  puVar31 = (undefined *)((ulonglong)uVar38 >> 0x20);
  iVar8 = (int)uVar38;
  ppiStack_50 = (int **)0x22cc77;
  auStack_60._8_4_ = (void *)0x141e864;
  uVar28 = 0x141e868;
  pUStack_64 = (UnitUI *)__this;
  auStack_60._0_4_ = pUVar10;
  auStack_60._4_4_ = pRVar7;
  auStack_60._12_4_ = &piStack_40;
  if (cRam0141e868 == '\0') {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    cRam0141e868 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar27 = *(undefined **)(iVar8 + 100);
  if (puVar31 != puVar27) {
    return;
  }
  pNVar20 = extraout_r2_04;
  if (puVar27 != (undefined *)0x0) {
    uVar28 = (uint)(byte)puVar27[0x4c];
    iVar19 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    pNVar20 = (NetworkManager *)PTR_DAT_0127cb14;
    if (uVar28 != *(byte *)(*(int *)(iVar19 + 0x50) + 8) || extraout_r2_04 != (NetworkManager *)0x9)
    {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar31 = puVar2;
    if (pGVar15 != (GameApp *)0x0) {
      __this_03 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
      *(NetworkManager **)(iVar8 + 0x34) = __this_03;
      if (__this_03 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(__this_03,(void *)0x0);
        if (*(NetworkManager **)(iVar8 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(NetworkManager **)(iVar8 + 0x34),false,(void *)0x0);
      }
      if (((*(byte *)(*(int *)pNVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar20 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        pNVar20 = GameApp::GetNetworkManagerIAP(pGVar15,(void *)0x0);
        if (pNVar20 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar20,(void *)0x0);
          NetworkManager::set_IsDisplayErrorBox(pNVar20,false,(void *)0x0);
        }
        if (*(int *)(iVar8 + 100) != 0) {
          func_0x00e97d5c(&pvStack_6c,0xd);
          (*(code *)*puStack_68)(pvStack_6c);
          func_0x00e97d5c(&pvStack_6c,7,iVar8);
          (*(code *)*puStack_68)(pvStack_6c);
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar8 = func_0x00e899f0();
  puStack_70 = (undefined4 *)0x22cdf3;
  __this_06 = (UIImage *)0x141e86c;
  pSStack_88 = unaff_r10;
  pSStack_84 = (StartGameRequest *)unaff_r11;
  uStack_80 = uVar28;
  pNStack_7c = pNVar20;
  pUStack_78 = (UnitUI *)puVar31;
  pSStack_74 = (System_String *)(auStack_60 + 0xc);
  if (cRam0141e86c == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e86c = '\x01';
  }
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar17 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar17,0xe,true,(void *)0x0);
    pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar17 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar17,4,true,(void *)0x0);
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar17,5,true,(void *)0x0);
        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar17 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar17,6,true,(void *)0x0);
          pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar17 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar17,7,true,(void *)0x0);
            pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar17 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar17,8,true,(void *)0x0);
              pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar17 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar17,0x11,true,(void *)0x0);
                pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar17 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar17,0x15,true,(void *)0x0);
                  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar17 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar17,0x1b,true,(void *)0x0);
                    if (*(UIManager **)(iVar8 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar8 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar8 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar8 + 0x24),(void *)0x0);
                        bVar4 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x28),
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar4) {
                          if (*(UIManager **)(iVar8 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(*(UIManager **)(iVar8 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar8 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(UIManager **)(iVar8 + 0x28),(void *)0x0);
                        }
                        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar17 != (Res2DManager *)0x0) {
                          __this_06 = pRVar17->vUI;
                        }
                        if (pRVar17 != (Res2DManager *)0x0 && __this_06 != (UIImage *)0x0) {
                          if ((uint)__this_06->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar35 = (UnitUI *)__this_06[1].m_ClipRect.m_Width;
                          __this_06 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_06,(void *)0x0);
                          if (__this_06 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_06,pUVar35,0,0,(void *)0x0);
                            UVar36 = UIImage::GetObjectRect((UIImage *)auStack_a0,__this_06);
                            UIImage::set_Rect(__this_06,UVar36,(void *)auStack_a0._0_4_);
                            color = UnityEngine.Color::get_black(auStack_aa + -6,(void *)0x0);
                            UIImage::SetColor(__this_06,color,in_stack_ffffff50);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var_02._0_4_;
                              color.b = (float)extraout_var_02._4_4_;
                              color.a = (float)extraout_var_02._8_4_;
                            }
                            pvVar23 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (color._0_8_,color.b,color.a,auStack_aa + -0xe);
                            UIImage::SetSize(__this_06,color._0_8_,pvVar23);
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_90,6);
                              (*(code *)*puStack_8c)(fStack_90,__this_06);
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
  iVar19 = func_0x00e899f0();
  puStack_d0 = (undefined4 *)iVar8;
  pUStack_cc = __this_06;
  ppSStack_c8 = &pSStack_74;
  if (cRam0141ea00 == '\0') {
    uVar5 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar5;
    uVar5 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar5;
    uVar5 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar5;
    uVar5 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar5;
    uVar5 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar5;
    cRam0141ea00 = '\x01';
  }
  puVar31 = PTR_DAT_0127f29c;
  iVar8 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar31;
  }
  puVar31 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar19 + 0x18) = **(undefined4 **)(iVar8 + 0x50);
  iVar8 = *(int *)puVar31;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar31;
  }
  puVar31 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar19 + 0x24) = **(undefined4 **)(iVar8 + 0x50);
  pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)puVar31);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar23,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar19 + 0x28) = pvVar23;
  pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar23,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar19 + 0x2c) = pvVar23;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar19);
  return;
}



// void GetRoomDataResponse__ProcessLogic (GetRoomDataResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8944

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ProcessLogic(GetRoomDataResponse *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  bool bVar2;
  short roomID;
  UnityEngine_GameObject *x;
  UIStateManager *pUVar3;
  IAPUI *__this_00;
  UserState *pUVar4;
  int *piVar5;
  int *piVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  Res2DManager *pRVar11;
  undefined4 extraout_r0;
  GetRoomDataRequest *extraout_r0_00;
  UIManager *pUVar12;
  int iVar13;
  NetworkManager *pNVar14;
  UIPanelX *__this_01;
  UnityEngine_Object *x_00;
  int iVar15;
  UnityEngine_GUIStyle *pUVar16;
  int iVar17;
  Lobby *pLVar18;
  ReadyGameMasterUI *__this_02;
  void *pvVar19;
  NetworkManager *__this_03;
  undefined1 uVar20;
  System_String *pSVar21;
  Room *room;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 uVar22;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar23;
  uint extraout_r2_02;
  int extraout_r2_03;
  NetworkManager *extraout_r2_04;
  undefined1 *method_01;
  GetRoomDataRequest *__this_04;
  UINumeric *pUVar24;
  char *pcVar25;
  undefined4 unaff_r5;
  StartGameRequest *__this_05;
  undefined *puVar26;
  UIImage *__this_06;
  undefined4 *unaff_r6;
  int iVar27;
  UnitUI *unaff_r8;
  UnitUI *pUVar28;
  undefined4 *puVar29;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar30;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar31;
  undefined8 uVar32;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  ulonglong uVar33;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  UIPanelX *pUStackY_ec;
  NetworkManager *pNStackY_e8;
  undefined *puStackY_e4;
  undefined1 *puStackY_e0;
  UnityEngine_GUIStyle *pUStackY_dc;
  int *piStack_d4;
  int *piStack_d0;
  UnitUI *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  UIPanelX *pUStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  UnitUI *pUStack_a4;
  GetRoomDataRequest *pGStack_a0;
  StartGameRequest *pSStack_9c;
  undefined4 *puStack_98;
  UIImage *pUStack_94;
  undefined1 *puStack_90;
  void *in_stack_ffffff88;
  undefined1 auStack_72 [10];
  void *pvStack_68;
  void *pvStack_64;
  ReadyGameMasterUI *pRStack_60;
  char *pcStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  float in_stack_ffffffb0;
  StartGameRequest *in_stack_ffffffb4;
  char *pcStack_48;
  undefined4 uStack_44;
  void *pvStack_34;
  char *pcStack_30;
  UIStateManager *pUStack_28;
  Room *pRStack_24;
  char *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141def0 == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar8 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar8;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar21;
    cRam0141def0 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar21,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001ac9f8:
    func_0x00e899f0();
    return;
  }
  pUVar3 = (UIStateManager *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  if (pUVar3 == (UIStateManager *)0x0) goto LAB_001ac9f8;
  room = __this->room;
  if (cRam0141e864 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xdc,room,0);
    *(int *)PTR_DAT_0127cbe4 = iVar17;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar18 != (Lobby *)0x0) {
    Lobby::SetCurrentRoom(pLVar18,room,(void *)0x0);
    iVar17 = UIStateManager::FrGetCurrentPhase(pUVar3,(void *)0x0);
    if (iVar17 != 0xc) {
      return;
    }
    __this_02 = pUVar3[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (__this_02 != (ReadyGameMasterUI *)0x0) {
      ReadyGameMasterUI::ResetUIPlayer(__this_02,method_00);
      pvVar19 = pUVar3[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (pvVar19 != (void *)0x0) {
        if (*(int *)((int)pvVar19 + 0x2c) != 0) {
          func_0x00e97d5c(auStack_72 + 0x62,0xd);
          (*(code *)*unaff_r6)(unaff_r5);
          return;
        }
        pvVar19 = (void *)func_0x00e899f0();
        __this_05 = (StartGameRequest *)&cRam0141e55c;
        uStack_18 = auStack_72 + 0x6a;
        if (cRam0141e55c == '\x01') {
          iVar17 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar17 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar17;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar18 != (Lobby *)0x0) {
          bVar2 = Lobby::get_IsMasterPlayer(pLVar18,(void *)0x0);
          pUVar7 = *(UIControl **)((int)pvVar19 + 0x24);
          if (pUVar7 != (UIControl *)0x0) {
            if (bVar2) {
              UIControl::set_Visible(pUVar7,true,(void *)0x0);
              iVar17 = *(int *)((int)pvVar19 + 0x24);
              if (iVar17 != 0) {
                uVar20 = 1;
code_r0x000ee728:
                *(undefined1 *)(iVar17 + 0x21) = uVar20;
                return;
              }
            }
            else {
              UIControl::set_Visible(pUVar7,false,(void *)0x0);
              iVar17 = *(int *)((int)pvVar19 + 0x24);
              if (iVar17 != 0) {
                uVar20 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        uVar32 = func_0x00e899f0();
        pRStack_60 = (ReadyGameMasterUI *)uVar32;
        pRStack_24 = (Room *)(ReadyGameMasterUI::Update + 1);
        pcStack_30 = &cRam0141e55c;
        __this_04 = (GetRoomDataRequest *)&cRam0141e560;
        pvStack_34 = pvVar19;
        pUStack_28 = (UIStateManager *)&uStack_18;
        if (cRam0141e560 == '\0') {
          uVar8 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x2f5);
          *(undefined4 *)PTR_DAT_0127edb8 = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
          uVar8 = func_0x00e8e7f8(0x3bd);
          *(undefined4 *)PTR_DAT_0127eeb4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
          uVar8 = func_0x00e8e7f8(0x182);
          uVar32 = CONCAT44(PTR_DAT_0127db40,pRStack_60);
          *(undefined4 *)PTR_DAT_0127db40 = uVar8;
          cRam0141e560 = '\x01';
        }
        pRStack_60 = (ReadyGameMasterUI *)uVar32;
        uStack_44 = (NetworkManager *)0x0;
        pcStack_48 = (char *)0x0;
        if (pRStack_60->state == 2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
            bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_04 = (GetRoomDataRequest *)0x0;
              System.DateTime::get_Now((System_DateTime *)&puStack_54,(void *)0x0,(void *)0x0);
              unaff_r8 = (UnitUI *)(auStack_72 + -0x16);
              unaff_r6 = (undefined4 *)(pRStack_60->m_time).kind;
              d1.ticks._ticks._4_4_ = in_stack_ffffffb0;
              d1.ticks._ticks._0_4_ = puStack_54;
              d1.kind = (int)in_stack_ffffffb4;
              System.DateTime::op_Subtraction
                        ((System_TimeSpan *)&pcStack_5c,(void *)0x0,d1,pRStack_60->m_time,
                         (void *)0x0);
              uStack_44 = (NetworkManager *)fStack_58;
              pcStack_48 = pcStack_5c;
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                __this_04 = pRVar11->vUI;
              }
              __this_05 = in_stack_ffffffb4;
              if (pRVar11 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
              goto LAB_002039ae;
              pvVar19 = extraout_r2;
              if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar19 = extraout_r2_00;
              }
              unaff_r8 = __this_04[8].monitor;
              if (unaff_r8 != (UnitUI *)0x0) {
                __this_07._ticks._4_4_ = 0;
                __this_07._ticks._0_4_ = &pcStack_48;
                System.TimeSpan::get_TotalSeconds(__this_07,pvVar19);
                puVar26 = PTR_DAT_0127eeb4;
                iVar17 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar26;
                }
                unaff_r6 = (undefined4 *)
                           UnityEngine.Mathf::Min
                                     ((void *)0x0,
                                      (int)(longlong)
                                           (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0),
                                      *(int *)(*(int *)(iVar17 + 0x50) + 0x18),(void *)0x0);
                pUVar24 = pRStack_60->m_waitingTimeNum;
                iVar17 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_05 = (StartGameRequest *)0x0;
                pSVar21 = System.Convert::ToString((void *)0x0,iVar17 - (int)unaff_r6,(void *)0x0);
                __this_04 = (GetRoomDataRequest *)0x0;
                if (pUVar24 == (UINumeric *)0x0) goto LAB_002039ae;
                UINumeric::SetNumeric(pUVar24,unaff_r8,1,pSVar21,(void *)0x0);
                pvVar19 = extraout_r2_01;
              }
              __this_08._ticks._4_4_ = 0;
              __this_08._ticks._0_4_ = &pcStack_48;
              System.TimeSpan::get_TotalSeconds(__this_08,pvVar19);
              unaff_r6 = (undefined4 *)PTR_DAT_0127eeb4;
              iVar17 = *(int *)PTR_DAT_0127eeb4;
              pvVar19 = (void *)(uint)*(byte *)(iVar17 + 0xad);
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                 (pvVar19 = *(void **)(iVar17 + 0x60), pvVar19 == (void *)0x0)) {
                func_0x00e97f1c();
                iVar17 = *unaff_r6;
                pvVar19 = extraout_r1_02;
              }
              dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              __this_04 = extraout_r0_00;
              __this_05 = __this_08._ticks._4_4_;
              if (dVar31 <= (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
                ReadyGameMasterUI::StartGame(pRStack_60,pvVar19);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar19 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
            if (pvVar19 != (void *)0x0) {
              unaff_r11 = (undefined4 *)((int)pvVar19 + 0x2c);
              unaff_r8 = (UnitUI *)0x0;
              do {
                if ((int)*(UnitUI **)((int)pvVar19 + 0xc) <= (int)unaff_r8) {
                  return;
                }
                if (*(UnitUI **)((int)pvVar19 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pRStack_60->stateMgr == (UIStateManager *)0x0) break;
                pvStack_64 = (void *)unaff_r11[-7];
                pvStack_68 = (void *)unaff_r11[-6];
                uVar8 = unaff_r11[-5];
                unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(unaff_r11 + -4);
                unaff_r6 = (undefined4 *)unaff_r11[-1];
                __this_05 = (StartGameRequest *)unaff_r11[-2];
                __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
                auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
                uVar22 = *unaff_r11;
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,
                                   (UnityEngine_Object *)pRStack_60->stateMgr->m_UIManager,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  pUVar3 = pRStack_60->stateMgr;
                  pUVar12 = (UIManager *)0x0;
                  if (pUVar3 != (UIStateManager *)0x0) {
                    pUVar12 = pUVar3->m_UIManager;
                  }
                  if (pUVar3 == (UIStateManager *)0x0 || pUVar12 == (UIManager *)0x0) break;
                  touch.phase = uVar22;
                  touch._12_16_ = auVar1;
                  touch.position.x = (float)pvStack_68;
                  touch.fingerId = (int)pvStack_64;
                  touch.position.y = (float)uVar8;
                  UIManager::HandleInput(pUVar12,touch,(void *)0x0);
                }
                unaff_r11 = unaff_r11 + 8;
                unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
              } while( true );
            }
          }
        }
        else {
          if (pRStack_60->state != 0) {
            return;
          }
          bVar2 = ReadyGameMasterUI::Create(pRStack_60,(void *)((ulonglong)uVar32 >> 0x20));
          puVar26 = PTR_DAT_0127cbe4;
          if (!bVar2) {
            return;
          }
          pRStack_60->state = 2;
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar18 != (Lobby *)0x0) {
            roomID = Lobby::GetCurrentRoomID(pLVar18,(void *)0x0);
            __this_05 = (StartGameRequest *)(int)roomID;
            __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(__this_04,roomID,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pNVar14 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
               pNVar14 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar14,__this_04,(void *)0x0);
              return;
            }
          }
        }
LAB_002039ae:
        iVar17 = func_0x00e899f0();
        puStack_90 = (undefined1 *)0x2039b3;
        pUStack_a4 = unaff_r8;
        pGStack_a0 = __this_04;
        pSStack_9c = __this_05;
        puStack_98 = unaff_r6;
        pUStack_94 = (UIImage *)&pUStack_28;
        if (cRam0141e564 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar8;
          cRam0141e564 = '\x01';
        }
        puVar26 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 == (GameApp *)0x0) ||
           (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
        goto LAB_00203b4c;
        bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
        if (bVar2) {
          __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(__this_05,(void *)0x0);
          iVar13 = *(int *)puVar26;
          if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar13 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pNVar14 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar14 == (NetworkManager *)0x0)) {
LAB_00203b4c:
            iVar13 = func_0x00e899f0();
            uStack_a8 = 0x203b51;
            auStack_b8._0_4_ = puVar26;
            pcVar25 = &cRam0141e568;
            puStack_c4 = (undefined4 *)iVar17;
            pUStack_c0 = (UIPanelX *)unaff_r10;
            puStack_bc = unaff_r11;
            auStack_b8._4_4_ = __this_05;
            auStack_b8._8_4_ = unaff_r6;
            auStack_b8._12_4_ = &pUStack_94;
            if (cRam0141e568 == '\0') {
              uVar8 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar8;
            }
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              pcVar25 = pRVar11->vUI;
            }
            if (pRVar11 != (Res2DManager *)0x0 && pcVar25 != (char *)0x0) {
              if (*(uint *)(pcVar25 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar7 = (UIControl *)0x0;
              if (*(int *)(pcVar25 + 0x28) != 0) {
                pUVar7 = *(UIControl **)(iVar13 + 0x28);
              }
              if (*(int *)(pcVar25 + 0x28) == 0 || pUVar7 == (UIControl *)0x0) {
                return;
              }
              bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
              if (!bVar2) {
                return;
              }
              if (*(int *)(iVar13 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar13 + 0x28) + 0x50) == 0) {
                  return;
                }
                x_00 = (UnityEngine_Object *)
                       func_0x001ce94c(*(undefined4 *)(iVar13 + 8),*(undefined4 *)PTR_DAT_0127ee58);
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                iVar17 = *(int *)(iVar13 + 0x28);
                if (iVar17 != 0) {
                  iVar27 = 0;
                  piStack_d0 = (int *)PTR_DAT_0127c380;
                  piStack_d4 = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar17 + 0x50) == 0) break;
                    func_0x00e97d5c(&pUStack_cc,0x14);
                    iVar17 = (*(code *)*puStack_c8)(pUStack_cc);
                    if (iVar17 <= iVar27) {
                      return;
                    }
                    iVar15 = *(int *)(iVar13 + 0x28);
                    iVar17 = extraout_r2_03;
                    if (iVar15 != 0) {
                      iVar17 = *(int *)(iVar15 + 0x50);
                    }
                    if (iVar15 == 0 || iVar17 == 0) break;
                    func_0x00e97d5c(&pUStack_cc,0x1f);
                    iVar17 = (*(code *)*puStack_c8)(pUStack_cc,iVar27);
                    UVar30.m_YMin = (float)extraout_var._0_4_;
                    UVar30.m_Width = (float)extraout_var._4_4_;
                    UVar30.m_Height = (float)extraout_var._8_4_;
                    UVar30.m_XMin = extraout_s0;
                    if (iVar17 == 0) break;
                    pSVar21 = *(System_String **)(iVar17 + 0x44);
                    if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_d0 + 0x60) == 0)) {
                      UVar30.m_XMin = (float)func_0x00e97f1c();
                      UVar30.m_YMin = (float)extraout_var_00._0_4_;
                      UVar30.m_Width = (float)extraout_var_00._4_4_;
                      UVar30.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar21 == (System_String *)0x0) break;
                    bVar2 = System.String::Equals
                                      (pSVar21,(System_String *)
                                               **(undefined4 **)(*piStack_d0 + 0x50),(void *)0x0);
                    if (!bVar2) {
                      pUVar16 = (UnityEngine_GUIStyle *)0x0;
                      if (x_00 != (UnityEngine_Object *)0x0) {
                        pUVar16 = (UnityEngine_GUIStyle *)
                                  x_00[6].m_UnityRuntimeReferenceData.instanceID;
                      }
                      if (x_00 == (UnityEngine_Object *)0x0 ||
                          pUVar16 == (UnityEngine_GUIStyle *)0x0) break;
                      UnityEngine.GUIStyle::set_alignment(pUVar16,3,(void *)0x0);
                      puVar29 = *(undefined4 **)(iVar17 + 0x44);
                      pSVar21 = *(System_String **)(iVar17 + 0x48);
                      pUVar16 = *(UnityEngine_GUIStyle **)(iVar17 + 0x4c);
                      method_01 = *(undefined1 **)(iVar17 + 0x50);
                      uVar8 = *(undefined4 *)(iVar17 + 0x54);
                      puVar26 = (undefined *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_d4 + 0x60) == 0)) {
                        puStackY_e4 = puVar26;
                        puStackY_e0 = method_01;
                        pUStackY_dc = pUVar16;
                        UVar30.m_XMin = (float)func_0x00e97f1c();
                        UVar30.m_YMin = (float)extraout_var_01._0_4_;
                        UVar30.m_Width = (float)extraout_var_01._4_4_;
                        UVar30.m_Height = (float)extraout_var_01._8_4_;
                        pUVar16 = pUStackY_dc;
                        method_01 = puStackY_e0;
                        puVar26 = puStackY_e4;
                      }
                      pNStackY_e8 = (NetworkManager *)0x0;
                      uStackY_f4 = uVar8;
                      puStackY_f0 = puVar29;
                      pUStackY_ec = (UIPanelX *)puVar26;
                      UnityEngine.GUI::Label((void *)0x0,UVar30,pSVar21,pUVar16,method_01);
                    }
                    iVar17 = *(int *)(iVar13 + 0x28);
                    iVar27 = iVar27 + 1;
                  } while (iVar17 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          NetworkManager::SendRequest(pNVar14,__this_05,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar17 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
          goto LAB_00203b4c;
          bVar2 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
          unaff_r6 = (undefined4 *)(uint)bVar2;
          __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor
                    ((PlayerJoinTeamStartGameRequest *)__this_05,(void *)0x0);
          iVar13 = *(int *)puVar26;
          uVar23 = 0xffff;
          uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar13 + 0xac),iVar13) & 0x100ffffffff;
          if (unaff_r6 != (undefined4 *)0x1) {
LAB_00203b10:
            iVar13 = (int)uVar33;
            if (((uint)(uVar33 >> 0x20) & uVar23) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pNVar14 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar14 == (NetworkManager *)0x0)) goto LAB_00203b4c;
          NetworkManager::SendRequest(pNVar14,__this_05,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar17 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) {
            uVar33 = func_0x00e899f0();
            uVar23 = extraout_r2_02;
            goto LAB_00203b10;
          }
        }
        pUVar28 = pUStack_a4;
        if (cRam0141e4a8 == '\x01') {
          iVar17 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar17 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar17;
          cRam0141e4a8 = '\x01';
        }
        __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)(auStack_b8 + 0xc),(void *)0x0,(void *)0x0);
        *(UnitUI **)&__this_01[1].m_Visible = pUStack_a4;
        __this_01[1].m_Rect.m_Width = (float)auStack_b8._12_4_;
        __this_01[1].m_Rect.m_Height = (float)uStack_a8;
        pvVar19 = __this_01[1].klass;
        pUVar12 = (UIManager *)0x0;
        if (pvVar19 != (void *)0x0) {
          pUVar12 = *(UIManager **)((int)pvVar19 + 0x24);
        }
        if (pvVar19 != (void *)0x0 && pUVar12 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar12,false,(void *)0x0);
          UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
          UIPanelX::Show(__this_01,(void *)0x0);
          return;
        }
        __this_00 = (IAPUI *)func_0x00e899f0();
        auStack_b8._8_4_ = 0x1e527f;
        auStack_b8._0_4_ = &cRam0141e4a8;
        puStack_bc = (undefined4 *)0xf;
        pNVar14 = (NetworkManager *)&cRam0141e3a0;
        pUStack_cc = pUVar28;
        puStack_c8 = (undefined4 *)unaff_r10;
        puStack_c4 = unaff_r11;
        pUStack_c0 = __this_01;
        auStack_b8._4_4_ = &pUStack_94;
        if (cRam0141e3a0 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar8;
          uVar8 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar8;
          uVar8 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar8;
        }
        puVar26 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          pNVar14 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
          if (pNVar14 != (NetworkManager *)0x0) {
            NetworkManager::ProcessReceivedPackets(pNVar14,(void *)0x0);
          }
          __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
          iVar17 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)__this_01;
          }
          pvVar19 = (void *)(uint)*(byte *)(*(int *)(iVar17 + 0x50) + 0x1c);
          if ((pvVar19 != (void *)0x0) && (pNVar14 != (NetworkManager *)0x0)) {
            IAPUI::UpdatePrice(__this_00,pvVar19);
          }
          UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            pNVar14 = pRVar11->vUI;
          }
          if (pRVar11 != (Res2DManager *)0x0 && pNVar14 != (NetworkManager *)0x0) {
            if (pNVar14->strIP < (void *)0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar17 = *(int *)puVar26;
            pUVar28 = *(UnitUI **)((int)&pNVar14[1].port + 1);
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar4 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar4 != (UserState *)0x0)) {
              piVar5 = (int *)UserState::GetMithril(pUVar4,(void *)0x0);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar4 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar4 != (UserState *)0x0)) {
                piVar6 = (int *)UserState::GetCash(pUVar4,(void *)0x0);
                pUVar24 = __this_00->cashNum;
                pvVar19 = extraout_r1;
                if (pUVar24 != (UINumeric *)0x0) {
                  piStack_d0 = piVar6;
                  pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar21 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar19,
                                       (void *)0x0);
                  pSVar21 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar21,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar24,pUVar28,1,pSVar21,(void *)0x0);
                  pvVar19 = extraout_r1_00;
                }
                pUVar24 = __this_00->mithrilNum;
                if (pUVar24 != (UINumeric *)0x0) {
                  piStack_d4 = piVar5;
                  pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar21 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar19,
                                       (void *)0x0);
                  pSVar21 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar21,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar24,pUVar28,1,pSVar21,(void *)0x0);
                  pvVar19 = extraout_r1_01;
                }
                IAPUI::GetPurchaseStatus(__this_00,pvVar19);
                return;
              }
            }
          }
        }
        iVar17 = func_0x00e899f0();
        pUStackY_dc = (UnityEngine_GUIStyle *)0x1e554b;
        puStackY_e4 = puVar26;
        pUStackY_ec = __this_01;
        pNStackY_e8 = pNVar14;
        puStackY_e0 = auStack_b8 + 4;
        if (cRam0141e3a4 == '\0') {
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          cRam0141e3a4 = '\x01';
        }
        puVar26 = PTR_DAT_0127e7d4;
        iVar13 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar26;
        }
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x18) == 9) {
          return;
        }
        iVar13 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
        if (iVar13 == 0) {
          return;
        }
        if (iVar13 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) goto LAB_001e569c;
          pUVar4 = GameApp::GetUserState(pGVar9,(void *)0x0);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar4 == (UserState *)0x0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (pUVar4,*(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18),(void *)0x0);
          *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar17 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStackY_f4,0xd);
          (*(code *)*puStackY_f0)(uStackY_f4);
          if (*(int *)(iVar17 + 0x3c) == 0) goto LAB_001e569c;
          pUVar12 = *(UIManager **)(*(int *)(iVar17 + 0x3c) + 0x24);
          if (pUVar12 != (UIManager *)0x0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar13 = *(int *)puVar26;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar26;
        }
        *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar17 + 0x78) != 0) {
          func_0x00e97d5c(&uStackY_f4,0xd);
          (*(code *)*puStackY_f0)(uStackY_f4);
          iVar17 = *(int *)(iVar17 + 0x3c);
          pUVar12 = (UIManager *)0x0;
          if (iVar17 != 0) {
            pUVar12 = *(UIManager **)(iVar17 + 0x24);
          }
          if (iVar17 != 0 && pUVar12 != (UIManager *)0x0) {
LAB_001e5690:
            UIManager::SetEnable(pUVar12,false,(void *)0x0);
            return;
          }
        }
LAB_001e569c:
        uVar32 = func_0x00e899f0();
        pvVar19 = (void *)uVar32;
        System.Object::_ctor(pvVar19,(void *)0x0);
        *(int *)((int)pvVar19 + 8) = (int)((ulonglong)uVar32 >> 0x20);
        *(undefined1 *)((int)pvVar19 + 0x10) = 0;
        return;
      }
    }
  }
  uVar32 = func_0x00e899f0();
  iVar17 = (int)uVar32;
  uStack_18 = (undefined1 *)0x22cc77;
  pcStack_20 = &cRam0141e864;
  pcVar25 = &cRam0141e868;
  pUStack_28 = pUVar3;
  pRStack_24 = room;
  puStack_1c = auStack_72 + 0x6a;
  if (cRam0141e868 == '\0') {
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar8;
    cRam0141e868 = '\x01';
  }
  puVar26 = PTR_DAT_0127e7f0;
  iVar13 = *(int *)(iVar17 + 100);
  if ((int)((ulonglong)uVar32 >> 0x20) != iVar13) {
    return;
  }
  pNVar14 = extraout_r2_04;
  if (iVar13 != 0) {
    pcVar25 = (char *)(uint)*(byte *)(iVar13 + 0x4c);
    iVar13 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar26;
    }
    pNVar14 = (NetworkManager *)PTR_DAT_0127cb14;
    if (pcVar25 != (char *)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 8) ||
        extraout_r2_04 != (NetworkManager *)0x9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 != (GameApp *)0x0) {
      __this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      *(NetworkManager **)(iVar17 + 0x34) = __this_03;
      if (__this_03 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(__this_03,(void *)0x0);
        if (*(NetworkManager **)(iVar17 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(NetworkManager **)(iVar17 + 0x34),false,(void *)0x0)
        ;
      }
      if (((*(byte *)(*(int *)pNVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 != (GameApp *)0x0) {
        pNVar14 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
        if (pNVar14 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar14,(void *)0x0);
          NetworkManager::set_IsDisplayErrorBox(pNVar14,false,(void *)0x0);
        }
        if (*(int *)(iVar17 + 100) != 0) {
          func_0x00e97d5c(&pvStack_34,0xd);
          (**(code **)pcStack_30)(pvStack_34);
          func_0x00e97d5c(&pvStack_34,7,iVar17);
          (**(code **)pcStack_30)(pvStack_34);
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar17 = func_0x00e899f0();
  __this_06 = (UIImage *)&cRam0141e86c;
  pcStack_48 = pcVar25;
  uStack_44 = pNVar14;
  if (cRam0141e86c == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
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
                    if (*(UIManager **)(iVar17 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar17 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar17 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar17 + 0x24),(void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar2) {
                          if (*(UIManager **)(iVar17 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(*(UIManager **)(iVar17 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar17 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(UIManager **)(iVar17 + 0x28),(void *)0x0);
                        }
                        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar11 != (Res2DManager *)0x0) {
                          __this_06 = pRVar11->vUI;
                        }
                        if (pRVar11 != (Res2DManager *)0x0 && __this_06 != (UIImage *)0x0) {
                          if ((uint)__this_06->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar28 = (UnitUI *)__this_06[1].m_ClipRect.m_Width;
                          __this_06 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_06,(void *)0x0);
                          if (__this_06 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_06,pUVar28,0,0,(void *)0x0);
                            UVar30 = UIImage::GetObjectRect((UIImage *)&pvStack_68,__this_06);
                            UIImage::set_Rect(__this_06,UVar30,pvStack_68);
                            color = UnityEngine.Color::get_black(auStack_72 + -6,(void *)0x0);
                            UIImage::SetColor(__this_06,color,in_stack_ffffff88);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var_02._0_4_;
                              color.b = (float)extraout_var_02._4_4_;
                              color.a = (float)extraout_var_02._8_4_;
                            }
                            pvVar19 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (color._0_8_,color.b,color.a,auStack_72 + -0xe);
                            UIImage::SetSize(__this_06,color._0_8_,pvVar19);
                            if (*(int *)(iVar17 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_58,6);
                              (*(code *)*puStack_54)(fStack_58,__this_06);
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
  iVar13 = func_0x00e899f0();
  puStack_98 = (undefined4 *)iVar17;
  pUStack_94 = __this_06;
  puStack_90 = auStack_72 + 0x36;
  if (cRam0141ea00 == '\0') {
    uVar8 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar8;
    uVar8 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar8;
    uVar8 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar8;
    uVar8 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar8;
    uVar8 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar8;
    cRam0141ea00 = '\x01';
  }
  puVar26 = PTR_DAT_0127f29c;
  iVar17 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar26;
  }
  puVar26 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar13 + 0x18) = **(undefined4 **)(iVar17 + 0x50);
  iVar17 = *(int *)puVar26;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar26;
  }
  puVar26 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar13 + 0x24) = **(undefined4 **)(iVar17 + 0x50);
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)puVar26);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar19,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar13 + 0x28) = pvVar19;
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar19,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar13 + 0x2c) = pvVar19;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar13);
  return;
}



// void GetRoomDataResponse__ProcessRobotLogic (GetRoomDataResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a8a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ProcessRobotLogic(GetRoomDataResponse *__this,Robot *robot,void *method)

{
  byte bVar1;
  Room *__this_00;
  int iVar2;
  undefined4 uVar3;
  void *__this_01;
  
  if (__this->room != (Room *)0x0) {
    bVar1 = Room::getJoinedPlayer(__this->room,(void *)0x0);
    __this_00 = (Room *)(uint)bVar1;
    if (robot != (Robot *)0x0) {
      robot->joinedPlayer = (int)__this_00;
      __this_00 = __this->room;
    }
    if (robot != (Robot *)0x0 && __this_00 != (Room *)0x0) {
      bVar1 = Room::getMaxPlayer(__this_00,(void *)0x0);
      robot->maxPlayer = (uint)bVar1;
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141def4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar3;
    uVar3 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar3;
    cRam0141def4 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127e2ec);
  *(void **)(iVar2 + 0xc) = __this_01;
  return;
}



