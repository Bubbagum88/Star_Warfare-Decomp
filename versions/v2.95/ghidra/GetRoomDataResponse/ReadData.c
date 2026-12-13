// GetRoomDataResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
