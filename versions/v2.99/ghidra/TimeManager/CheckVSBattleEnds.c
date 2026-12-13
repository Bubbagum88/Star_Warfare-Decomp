// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeManager__CheckVSBattleEnds (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189e1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CheckVSBattleEnds(TimeManager *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d2;
  bool bVar2;
  byte bVar3;
  short sVar4;
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  VSClock *pVVar8;
  float extraout_r0;
  VSGameEndRequest *__this_00;
  NetworkManager *pNVar9;
  GameWorld *pGVar10;
  int iVar11;
  GetTheFlagScoreRequest *__this_01;
  void *pvVar12;
  undefined4 uVar13;
  int iVar14;
  System_String *message;
  int *piVar15;
  SendPacketCache *__this_02;
  uint in_fpscr;
  uint uVar16;
  float fVar17;
  double dVar18;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [5];
  
  if (cRam00e722f8 == '\0') {
    func_0x00b9583c(0x2987);
    cRam00e722f8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsVSMode(pGVar7,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar5 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Lobby::get_WinCondition(pLVar5,(void *)0x0);
      if (bVar3 == 0) {
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar5 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        sVar4 = Lobby::get_WinValue(pLVar5,(void *)0x0);
        if (0 < sVar4) {
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,_DAT_00e71d2c,(void *)0x0);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar5 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          sVar4 = Lobby::get_WinValue(pLVar5,(void *)0x0);
          pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar5 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          pVVar8 = Lobby::GetVSClock(pLVar5,(void *)0x0);
          if (pVVar8 == (VSClock *)0x0) {
            func_0x00bbf674();
          }
          VSClock::GetCurrentTime(pVVar8,(void *)0x0);
          fVar17 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar5 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          pVVar8 = Lobby::GetVSClock(pLVar5,(void *)0x0);
          if (pVVar8 == (VSClock *)0x0) {
            func_0x00bbf674();
          }
          if (((int)(fVar17 * 60.0 - extraout_r0) < 1) && (pVVar8->sentTimeUpRequest == false)) {
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar5 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            pVVar8 = Lobby::GetVSClock(pLVar5,(void *)0x0);
            if (pVVar8 == (VSClock *)0x0) {
              func_0x00bbf674();
            }
            VSClock::StopAtEnd(pVVar8,(void *)0x0);
            __this_00 = (VSGameEndRequest *)func_0x00bcd2dc(_DAT_00e65ba0);
            VSGameEndRequest::_ctor(__this_00,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar9 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
            if (pNVar9 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar9,__this_00,(void *)0x0);
            pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar5 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            pVVar8 = Lobby::GetVSClock(pLVar5,(void *)0x0);
            if (pVVar8 == (VSClock *)0x0) {
              func_0x00bbf674();
            }
            pVVar8->sentTimeUpRequest = true;
          }
        }
      }
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar10 != (GameWorld *)0x0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
      if (pGVar7 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsCatchTheFlagMode(pGVar7,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
        if (pGVar10 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pVVar8 = GameWorld::get_FlagClock(pGVar10,(void *)0x0);
        if (pVVar8 != (VSClock *)0x0) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          pVVar8 = GameWorld::get_FlagClock(pGVar10,(void *)0x0);
          if (pVVar8 == (VSClock *)0x0) {
            func_0x00bbf674();
          }
          iVar11 = VSClock::GetCurrentTimeSeconds(pVVar8,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          pVVar8 = GameWorld::get_FlagClock(pGVar10,(void *)0x0);
          if (pVVar8 == (VSClock *)0x0) {
            func_0x00bbf674();
          }
          if ((0x28 - iVar11 < 1) && (pVVar8->sentTimeUpRequest == false)) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (pGVar10 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            iVar11 = GameWorld::get_FlagInPlayerID(pGVar10,(void *)0x0);
            if (iVar11 != -1) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
              if (pGVar10 == (GameWorld *)0x0) {
                func_0x00bbf674();
              }
              pVVar8 = GameWorld::get_FlagClock(pGVar10,(void *)0x0);
              if (pVVar8 == (VSClock *)0x0) {
                func_0x00bbf674();
              }
              VSClock::StopAtEnd(pVVar8,(void *)0x0);
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
              if (pGVar10 == (GameWorld *)0x0) {
                func_0x00bbf674();
              }
              pVVar8 = GameWorld::get_FlagClock(pGVar10,(void *)0x0);
              if (pVVar8 == (VSClock *)0x0) {
                func_0x00bbf674();
              }
              pVVar8->sentTimeUpRequest = true;
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar10 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
              if (pGVar10 == (GameWorld *)0x0) {
                func_0x00bbf674();
              }
              iVar11 = GameWorld::get_FlagInPlayerID(pGVar10,(void *)0x0);
              __this_01 = (GetTheFlagScoreRequest *)func_0x00bcd2dc(_DAT_00e65ba4);
              GetTheFlagScoreRequest::_ctor(__this_01,iVar11,(void *)0x0);
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar9 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
              if (pNVar9 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              __this_02 = pNVar9->sendPacketCache;
              if (__this_02 == (SendPacketCache *)0x0) {
                func_0x00bbf674(pNVar9,__this_01,0);
              }
              SendPacketCache::AddPacket(__this_02,__this_01,(void *)0x0);
              if (cRam00e7293e == '\0') {
                func_0x00b9583c(0x1cfb);
                cRam00e7293e = '\x01';
              }
              uStack_3c = 0;
              uStack_40 = 0;
              pNVar9->packetNum = pNVar9->packetNum + 1;
              iVar11 = pNVar9->byteNum;
              if (__this_01 == (GetTheFlagScoreRequest *)0x0) {
                func_0x00bbf674();
                __this_01 = (GetTheFlagScoreRequest *)0x0;
              }
              else {
                pvVar12 = __this_01->klass;
                if (((uint)*(byte *)((int)pvVar12 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac))
                   || (*(int *)(*(int *)((int)pvVar12 + 0x58) +
                                (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) != _DAT_00e657dc)) {
                  func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar12 + 0x18));
                  uVar13 = func_0x00bc0478(uStack_38);
                  func_0x00bbf534(uVar13,0);
                  func_0x00bf260c(&uStack_38);
                  func_0x00bbf674();
                }
                pvVar12 = __this_01->klass;
                if (((uint)*(byte *)((int)pvVar12 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac))
                   || (*(int *)(*(int *)((int)pvVar12 + 0x58) +
                                (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) != _DAT_00e657dc)) {
                  func_0x00bec858(auStack_34,*(undefined4 *)((int)pvVar12 + 0x18));
                  uVar13 = func_0x00bc0478(auStack_34[0]);
                  __this_01 = (GetTheFlagScoreRequest *)0x0;
                  func_0x00bbf534(uVar13,0);
                  func_0x00bf260c(auStack_34);
                }
              }
              iVar14 = (**(code **)((int)__this_01->klass + 0xd4))
                                 (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
              if (iVar14 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar14 + 0xc) < 2) {
                uVar13 = func_0x00bc04b4();
                func_0x00bbf534(uVar13,0);
              }
              pNVar9->byteNum = iVar11 + (uint)*(byte *)(iVar14 + 0x11) + 2;
              if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
              piVar15 = &(pNVar9->lastTime).kind;
              d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
              d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
              d1.kind = SStack_50.kind;
              d2.ticks._ticks._4_4_ = (int)(pNVar9->lastTime).ticks._ticks;
              d2.ticks._ticks._0_4_ = uStack_44;
              d2.kind = *(int *)((int)&(pNVar9->lastTime).ticks._ticks + 4);
              System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar15);
              uStack_3c = SStack_58._ticks._4_4_;
              uStack_40 = (undefined4)SStack_58._ticks;
              dVar18 = (double)func_0x00946ae8(&uStack_40,0);
              fVar17 = (float)dVar18;
              uVar1 = in_fpscr & 0xfffffff | (uint)(fVar17 < 1.0) << 0x1f |
                      (uint)(fVar17 == 1.0) << 0x1e;
              uVar16 = uVar1 | (uint)NAN(fVar17) << 0x1c;
              bVar3 = (byte)(uVar1 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar11 = pNVar9->packetNum;
                dVar18 = (double)func_0x00946ae8(&uStack_40,0);
                if (pGVar6 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                fVar17 = (float)VectorSignedToFloat(iVar11,(byte)(uVar16 >> 0x16) & 3);
                pGVar6->AverageSendPacket = fVar17 / (float)dVar18;
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar11 = pNVar9->byteNum;
                dVar18 = (double)func_0x00946ae8(&uStack_40,0);
                if (pGVar6 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                fVar17 = (float)VectorSignedToFloat(iVar11,(byte)(uVar16 >> 0x16) & 3);
                pGVar6->AverageSendByte = fVar17 / (float)dVar18;
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar6 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                if (50.0 < pGVar6->AverageSendPacket) {
                  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar6 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  SStack_50.ticks._ticks._0_4_ = pGVar6->AverageSendPacket;
                  pvVar12 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar12,(void *)0x0);
                  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                }
                pNVar9->packetNum = 0;
                pNVar9->byteNum = 0;
                if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
                *(float *)&(pNVar9->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
                *(undefined4 *)((int)&(pNVar9->lastTime).ticks._ticks + 4) =
                     SStack_50.ticks._ticks._4_4_;
                *piVar15 = SStack_50.kind;
                *(undefined4 *)&pNVar9->field_0x34 = uStack_44;
              }
              return;
            }
          }
        }
      }
    }
  }
  return;
}
