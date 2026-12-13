// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__UploadStatistaic (Player_o* __this, const MethodInfo* method);
// RVA 0x6f060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UploadStatistaic(Player *__this,void *method)

{
  char cVar1;
  short af;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  VSUploadStatisticsRequest *__this_01;
  NetworkManager *pNVar6;
  PlayerVSStatistics *pPVar7;
  GameWorld *__this_02;
  ThirdPersonStandardCameraScript *pTVar8;
  SendPlayerShootAngleVRequest *__this_03;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  SendPacketCache *__this_04;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *message;
  void *pvVar9;
  void *method_00;
  System_AsyncCallback *__this_05;
  undefined *extraout_r1;
  undefined *puVar10;
  void *method_01;
  int extraout_r1_00;
  void *pvVar11;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int iVar12;
  int iVar13;
  int iVar14;
  int c;
  int iVar15;
  float fVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar17;
  undefined8 in_d16;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  int in_stack_ffffffbc;
  int in_stack_ffffffc0;
  short in_stack_ffffffc4;
  short sStack_3a;
  undefined4 in_stack_ffffffc8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c590 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x127);
    *(undefined4 *)PTR_DAT_0127cc58 = uVar4;
    uVar4 = func_0x00e8e7f8(0x128);
    *(undefined4 *)PTR_DAT_0127cd14 = uVar4;
    cRam0141c590 = '\x01';
  }
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      return;
    }
    bVar3 = GameMode::IsCoopMode(__this_00,(void *)0x0);
    if (bVar3) {
      puStack_24 = (undefined4 *)__this->pickupCash;
      iVar15 = __this->bonusCash;
      iVar14 = __this->bossCash;
      c = __this->bossMithril;
      iVar13 = __this->monsterCash;
      iVar12 = __this->pickupEnegy;
      __this_01 = (VSUploadStatisticsRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc58);
      PlayerUploadStatisticsRequest::_ctor
                ((PlayerUploadStatisticsRequest *)__this_01,iVar13,(int)puStack_24,iVar12,iVar15,
                 iVar14,c,(void *)0x0);
      iVar12 = *(int *)puVar10;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pNVar6 = GameApp::GetNetworkManager(pGVar5,(void *)0x0), pNVar6 != (NetworkManager *)0x0))
      {
LAB_0007322c:
        pvVar11 = (void *)0x0;
        __this_04 = pNVar6->sendPacketCache;
        if (__this_04 == (SendPacketCache *)0x0) {
          __this_04 = (SendPacketCache *)func_0x00e899f0();
          pvVar11 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_04,__this_01,pvVar11);
        if (cRam0141dd30 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          uVar4 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
          uVar4 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
          uVar4 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar4;
          uVar4 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          uVar4 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar4;
        }
        puVar10 = PTR_DAT_0127e81c;
        iStack_2c = 0;
        iStack_30 = 0;
        pNVar6->packetNum = pNVar6->packetNum + 1;
        iVar13 = pNVar6->byteNum;
        iVar12 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar10);
        if (iVar12 != 0) {
          uVar4 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar10);
          func_0x00e97d5c(&iStack_28,4,uVar4);
          iVar12 = (*(code *)*puStack_24)(iStack_28);
          if (iVar12 != 0) {
            if (*(uint *)(iVar12 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar10 = PTR_DAT_0127c1ec;
            pNVar6->byteNum = iVar13 + (uint)*(byte *)(iVar12 + 0x11) + 2;
            iVar12 = *(int *)puVar10;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0)
            ;
            d1.ticks._ticks._2_2_ = sStack_3a;
            d1.ticks._ticks._0_2_ = in_stack_ffffffc4;
            d1.ticks._ticks._4_4_ = in_stack_ffffffc8;
            d1.kind = iStack_34;
            System.DateTime::op_Subtraction
                      ((System_TimeSpan *)((int)register0x00000054 + -0x44),(void *)0x0,d1,
                       pNVar6->lastTime,(void *)0x0);
            __this_06._ticks._4_4_ = 0;
            __this_06._ticks._0_4_ = &iStack_30;
            iStack_30 = in_stack_ffffffbc;
            iStack_2c = in_stack_ffffffc0;
            System.TimeSpan::get_TotalSeconds(__this_06,method_02);
            puVar2 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar12 = pNVar6->packetNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &iStack_30;
            System.TimeSpan::get_TotalSeconds(__this_07,method_03);
            if (pGVar5 != (GameApp *)0x0) {
              uVar17 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              pGVar5->AverageSendPacket =
                   (float)uVar17 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03);
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar12 = pNVar6->byteNum;
              __this_08._ticks._4_4_ = 0;
              __this_08._ticks._0_4_ = &iStack_30;
              System.TimeSpan::get_TotalSeconds(__this_08,method_04);
              if (pGVar5 != (GameApp *)0x0) {
                uVar17 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                pGVar5->AverageSendByte =
                     (float)uVar17 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04);
                pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar5 != (GameApp *)0x0) {
                  if (50.0 < pGVar5->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar5 == (GameApp *)0x0) goto LAB_001a293e;
                    pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                      (int)register0x00000054 + -0x48);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar11,(void *)0x0)
                    ;
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar6->packetNum = 0;
                  pNVar6->byteNum = 0;
                  iVar12 = *(int *)puVar10;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,
                             (void *)0x0);
                  (pNVar6->lastTime).kind = c;
                  (pNVar6->lastTime).ticks._ticks = CONCAT44(iVar14,iVar15);
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar12 = -(int)extraout_r1;
        uStack_6c = 0x1a2943;
        puVar10 = extraout_r1;
        piStack_70 = (int *)((int)register0x00000054 + -8);
        if (cRam0141dd28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          puVar10 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar12 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar12 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar12 + 0x38) != (SendPacketCache *)0x0) {
            bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar12 + 0x38),puVar10);
            cVar1 = bVar3;
            if (!bVar3) {
              cVar1 = *(char *)(iVar12 + 0x40);
            }
            if (bVar3 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar12 + 0x38) != (SendPacketCache *)0x0) {
              pvVar11 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar12 + 0x38),method_01);
              pvVar11 = (void *)func_0x001a2a3c(pvVar11,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar9 = *(void **)(iVar12 + 0x18);
              if (pvVar9 != (void *)0x0) {
                ppiStack_e4 = &piStack_70;
                puStack_dc = auStackY_1c0 + 0x80;
                puStack_ec = PTR____gxx_personality_sj0_0127c070;
                puStack_e8 = &UNK_0125aa84;
                puStack_e0 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_104);
                if (cVar1 == '\0') {
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
                }
                if (pvVar11 == (void *)0x0) {
                  uStack_100 = 1;
                  func_0x00e899f0();
                }
                uStack_100 = 2;
                func_0x00e97d5c(&uStack_114,4,pvVar11);
                uStack_100 = 3;
                iVar12 = (*(code *)*puStack_110)(uStack_114);
                iVar15 = *(int *)((int)pvVar9 + 0x30);
                if (iVar15 == 0) {
                  uStack_100 = 4;
                  iVar15 = func_0x00e899f0();
                  iVar12 = extraout_r2_00;
                }
                if (iVar12 == 0) {
                  uStack_100 = 5;
                  iVar15 = func_0x00e899f0();
                  iVar12 = extraout_r2_01;
                }
                iVar14 = *(int *)(iVar15 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_100 = 6;
                __this_05 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_100 = 7;
                System.AsyncCallback::_ctor(__this_05,pvVar9,method_00,(void *)0x0);
                iVar15 = *(int *)((int)pvVar9 + 0x30);
                if (iVar15 == 0) {
                  uStack_100 = 8;
                  func_0x00e899f0();
                  iVar12 = extraout_r1_00;
                  iVar15 = extraout_r2_02;
                }
                uVar17 = CONCAT44(iVar12,iVar14);
                if (iVar14 == 0) {
                  uStack_100 = 9;
                  uVar17 = func_0x00e899f0();
                  iVar15 = extraout_r2_03;
                }
                pvVar9 = (void *)((ulonglong)uVar17 >> 0x20);
                uStack_100 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar17,pvVar9,0,*(int *)((int)pvVar9 + 0xc),
                           0,__this_05,*(void **)(iVar15 + 0xc),(void *)0x0);
                uStack_100 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar11,(void *)0x0);
                __Unwind_SjLj_Unregister(auStack_104);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
    else {
      bVar3 = GameMode::IsVSMode(__this_00,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pPVar7 = __this-><VSStatistics>k__BackingField;
      if (pPVar7 != (PlayerVSStatistics *)0x0) {
        puStack_24 = (undefined4 *)(int)(short)pPVar7-><Kills>k__BackingField;
        iStack_28 = (int)(short)pPVar7-><Death>k__BackingField;
        iStack_2c = (int)(short)pPVar7-><Assist>k__BackingField;
        iStack_30 = (int)(short)pPVar7-><VIPAssist>k__BackingField;
        iVar15 = pPVar7-><Score>k__BackingField;
        iVar14 = pPVar7-><Bonus>k__BackingField;
        c = pPVar7-><CashReward>k__BackingField;
        iVar12 = pPVar7-><SecureFlags>k__BackingField;
        af = (short)pPVar7-><AssistFlags>k__BackingField;
        in_stack_ffffffbc = (int)af;
        in_stack_ffffffc4 = (short)pPVar7-><CMIGiftHit>k__BackingField;
        iStack_34 = (int)in_stack_ffffffc4;
        __this_01 = (VSUploadStatisticsRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd14);
        sStack_3a = in_stack_ffffffc4 >> 0xf;
        in_stack_ffffffc8 = 0;
        in_stack_ffffffc0 = iStack_30;
        VSUploadStatisticsRequest::_ctor
                  (__this_01,(short)puStack_24,(short)iStack_28,(short)iStack_2c,iVar15,iVar14,c,
                   (short)iVar12,af,(short)iStack_30,in_stack_ffffffc4,(void *)0x0);
        iVar12 = *(int *)puVar10;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pNVar6 = GameApp::GetNetworkManager(pGVar5,(void *)0x0), pNVar6 != (NetworkManager *)0x0
           )) goto LAB_0007322c;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141c4d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf6);
    *(undefined4 *)PTR_DAT_0127cc84 = uVar4;
    cRam0141c4d0 = '\x01';
  }
  if (*(Timer **)(iVar12 + 0x15c) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar12 + 0x15c),(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar14 = *(int *)(iVar12 + 0x11c);
    iVar15 = 0;
    if (iVar14 != 0) {
      iVar15 = *(int *)(iVar14 + 8);
    }
    if (iVar14 != 0 && iVar15 != 0) {
      if (*(char *)(iVar15 + 8) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar5 == (GameApp *)0x0) ||
            (__this_02 = GameApp::GetGameWorld(pGVar5,(void *)0x0), __this_02 == (GameWorld *)0x0))
           || (pTVar8 = GameWorld::GetCamera(__this_02,(void *)0x0),
              pTVar8 == (ThirdPersonStandardCameraScript *)0x0)) goto LAB_00073334;
        uVar17 = FPToFixed(CONCAT44(extraout_s1,pTVar8->angelV),0,0,3,0x20);
        __this_03 = (SendPlayerShootAngleVRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc84)
        ;
        SendPlayerShootAngleVRequest::_ctor(__this_03,(short)uVar17,(void *)0x0);
        if (*(NetworkManager **)(iVar12 + 0x164) == (NetworkManager *)0x0) goto LAB_00073334;
        NetworkManager::SendRequest(*(NetworkManager **)(iVar12 + 0x164),__this_03,(void *)0x0);
      }
      if (*(int *)(iVar12 + 0x15c) != 0) {
        iVar12 = *(int *)(*(int *)(iVar12 + 0x15c) + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 8) = extraout_r0;
          return;
        }
        iVar12 = func_0x00e899f0();
        if (*(char *)(iVar12 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar12 = *(int *)(iVar12 + 8);
          if (iVar12 == 0) {
            iVar12 = func_0x00e899f0();
            if (*(int *)(iVar12 + 8) != 0) {
              return;
            }
            iVar12 = func_0x00e899f0(0);
            if (*(char *)(iVar12 + 0xc) == '\0') {
              return;
            }
            fVar16 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar12 = *(int *)(iVar12 + 8);
            if (iVar12 != 0) {
              in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
              fVar16 = *(float *)(iVar12 + 8);
            }
            FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,fVar16),2,0x20);
            if (iVar12 == 0) {
              iVar12 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar12 + 0x10) = 1;
              *(undefined1 *)(iVar12 + 0x11) = 1;
              *(undefined4 *)(iVar12 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar12 + 0x18) = 1;
              *(undefined1 *)(iVar12 + 0x19) = 1;
              *(undefined4 *)(iVar12 + 0x1c) = 0x3f800000;
              puVar10 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)puVar10;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar12);
              return;
            }
            return;
          }
          uVar17 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar12 + 8)),2,0x20);
          if (*(float *)(iVar12 + 0xc) < (float)uVar17) {
            return;
          }
        }
        return;
      }
    }
  }
LAB_00073334:
  uVar17 = func_0x00e899f0();
  *(int *)((int)uVar17 + 0x138) = (int)((ulonglong)uVar17 >> 0x20);
  return;
}
