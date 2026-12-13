// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnHit (Player_o* __this, int32_t attackDamage, const MethodInfo* method);
// RVA 0x79178

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnHit(Player *__this,int attackDamage,void *method)

{
  char cVar1;
  System_DateTime d1;
  double dVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Camera *__this_00;
  ScreenBloodScript *__this_01;
  undefined4 uVar6;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar7;
  AudioManager *pAVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float method_00;
  undefined4 *puVar9;
  GameApp *pGVar10;
  GameMode *pGVar11;
  NetworkManager *pNVar12;
  SendPacketCache *__this_02;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  System_String *message;
  void *pvVar13;
  void *method_01;
  System_AsyncCallback *__this_03;
  int iVar14;
  void *method_02;
  int iVar15;
  void *method_03;
  void *method_04;
  UnityEngine_Transform *pUVar16;
  void *method_05;
  void *method_06;
  undefined *extraout_r1;
  undefined *puVar17;
  void *method_07;
  int extraout_r1_00;
  void *method_08;
  void *extraout_r2;
  void *method_09;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_14;
  void *method_15;
  void *method_16;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined4 *puVar18;
  int iVar19;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  float min;
  float fVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float max;
  float fVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar22;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  undefined8 uVar23;
  undefined8 uVar24;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 **ppuStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  System_TimeSpan SStack_54;
  float fStack_48;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c594 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar6;
    uVar6 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar6;
    uVar6 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar6;
    cRam0141c594 = '\x01';
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->defentObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pvVar7 = extraout_r2;
  if (bVar5) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pAVar8 = (AudioManager *)&__this->playerSkill;
    if (*(PlayerSkill **)pAVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar8,10,method_09);
      pvVar7 = extraout_r2_00;
      if (extraout_r0_00 <= extraout_r0) goto LAB_0007d284;
      ShowDefent(__this,method_03);
      pvVar7 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar8 = AudioManager::GetInstance(pvVar7,method_04);
      pUVar16 = __this->playerTransform;
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        if ((int)pvVar7 < 0x32) {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_38,pUVar16);
          fVar20 = UVar3.x;
          fVar21 = UVar3.y;
          fVar22 = UVar3.z;
          if (pAVar8 != (AudioManager *)0x0) {
            puVar18 = &uStack_38;
            puVar9 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar16);
          fVar20 = UVar3.x;
          fVar21 = UVar3.y;
          fVar22 = UVar3.z;
          if (pAVar8 != (AudioManager *)0x0) {
            puVar18 = (undefined4 *)auStack_44;
            puVar9 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            UVar3.y = fVar21;
            UVar3.x = fVar20;
            UVar3.z = fVar22;
            AudioManager::PlaySoundSingleAt(pAVar8,(System_String *)*puVar9,UVar3,(void *)*puVar18);
            pAVar8 = (AudioManager *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
              bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
              if (!bVar5) {
                return;
              }
              __this = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              PlayerOnHitRequest::_ctor((PlayerOnHitRequest *)__this,0,false,0,(void *)0x0);
              if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar12 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_0007d284:
    pAVar8 = (AudioManager *)&__this->playerSkill;
    if (*(PlayerSkill **)pAVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar8,8,pvVar7);
      GetDamageReduceItemAssist(__this,method_05);
      if (__this->playerSkill != (PlayerSkill *)0x0) {
        uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
        uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        uVar24 = FloatVectorMult(uVar24,uVar23,2,0x20);
        PlayerSkill::GetSkill(__this->playerSkill,0x1c,method_10);
        uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
        uVar24 = FloatVectorMult(uVar24,uVar23,2,0x20);
        bVar5 = IsPowerUp(__this,2,method_11);
        uVar6 = extraout_s0;
        if (bVar5) {
          uVar6 = 0x3e199998;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1,uVar6),2,0x20);
        bVar5 = IsPowerUp(__this,3,method_12);
        uVar6 = extraout_s0_00;
        if (bVar5) {
          uVar6 = 0x3f333333;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1_00,uVar6),2,0x20);
        bVar5 = IsPowerUp(__this,8,method_13);
        uVar23 = FixedToFP(CONCAT44(attackDamage,attackDamage),0,0,0,0x20);
        uVar6 = extraout_s0_01;
        if (bVar5) {
          uVar6 = 0xbf19999a;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1_01,uVar6),2,0x20);
        uVar24 = FloatVectorMult(uVar23,uVar24,2,0x20);
        bVar5 = InPlayingState(__this,method_06);
        puVar17 = PTR_DAT_0127cb14;
        if (!bVar5) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
          uVar24 = FPToFixed(uVar24,0,0,3,0x20);
          attackDamage = (int)uVar24;
          bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
          pvVar7 = extraout_r2_01;
          if (!bVar5) goto LAB_0007d3de;
          __this = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          iVar14 = 0;
          PlayerOnHitRequest::_ctor((PlayerOnHitRequest *)__this,(short)uVar24,false,0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
             pNVar12 != (NetworkManager *)0x0)) {
            pvVar7 = (void *)0x0;
            __this_02 = pNVar12->sendPacketCache;
            if (__this_02 == (SendPacketCache *)0x0) {
              __this_02 = (SendPacketCache *)func_0x00e899f0();
              pvVar7 = extraout_r2_03;
            }
            SendPacketCache::AddPacket(__this_02,__this,pvVar7);
            if (cRam0141dd30 == '\0') {
              uVar6 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar6;
              uVar6 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
              uVar6 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
              uVar6 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
            }
            puVar17 = PTR_DAT_0127e81c;
            pNVar12->packetNum = pNVar12->packetNum + 1;
            iVar19 = pNVar12->byteNum;
            iVar15 = func_0x001a2a3c(__this,*(undefined4 *)puVar17);
            if (iVar15 != 0) {
              uVar6 = func_0x001a2a3c(__this,*(undefined4 *)puVar17);
              func_0x00e97d5c(auStack_44 + 0x1c,4,uVar6);
              iVar15 = (*(code *)*unaff_s20)((int)((ulonglong)unaff_d8 >> 0x20));
              if (iVar15 != 0) {
                if (*(uint *)(iVar15 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar17 = PTR_DAT_0127c1ec;
                pNVar12->byteNum = iVar19 + (uint)*(byte *)(iVar15 + 0x11) + 2;
                iVar15 = *(int *)puVar17;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now
                          ((System_DateTime *)(auStack_44 + 8),(void *)0x0,(void *)0x0);
                d1.kind = (int)uStack_34;
                d1.ticks._ticks._0_4_ = auStack_44._8_4_;
                d1.ticks._ticks._4_4_ = uStack_38;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)auStack_44,(void *)0x0,d1,pNVar12->lastTime,
                           (void *)0x0);
                __this_04._ticks._4_4_ = 0;
                __this_04._ticks._0_4_ = auStack_44 + 0x14;
                dVar2 = System.TimeSpan::get_TotalSeconds(__this_04,method_14);
                puVar4 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_04) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_04),
                                  (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar15 = pNVar12->packetNum;
                __this_05._ticks._4_4_ = 0;
                __this_05._ticks._0_4_ = auStack_44 + 0x14;
                System.TimeSpan::get_TotalSeconds(__this_05,method_15);
                if (pGVar10 != (GameApp *)0x0) {
                  uVar24 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  pGVar10->AverageSendPacket =
                       (float)uVar24 /
                       (float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_05);
                  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar15 = pNVar12->byteNum;
                  __this_06._ticks._4_4_ = 0;
                  __this_06._ticks._0_4_ = auStack_44 + 0x14;
                  System.TimeSpan::get_TotalSeconds(__this_06,method_16);
                  if (pGVar10 != (GameApp *)0x0) {
                    uVar24 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                    pGVar10->AverageSendByte =
                         (float)uVar24 /
                         (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_06);
                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar10 != (GameApp *)0x0) {
                      if (50.0 < pGVar10->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar10 == (GameApp *)0x0) goto LAB_001a293e;
                        fStack_48 = pGVar10->AverageSendPacket;
                        pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48)
                        ;
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        message = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar7,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                      }
                      pNVar12->packetNum = 0;
                      pNVar12->byteNum = 0;
                      iVar15 = *(int *)puVar17;
                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)&SStack_54,(void *)0x0,(void *)0x0);
                      (pNVar12->lastTime).kind = iVar14;
                      (pNVar12->lastTime).ticks._ticks = SStack_54._ticks;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar14 = -(int)extraout_r1;
            uStack_6c = 0x1a2943;
            puVar17 = extraout_r1;
            puStack_70 = auStack_44 + 0x3c;
            if (cRam0141dd28 == '\0') {
              uVar6 = func_0x00e8e7f8(0x2f2);
              puVar17 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar6;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar14 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar14 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
                bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar14 + 0x38),puVar17);
                cVar1 = bVar5;
                if (!bVar5) {
                  cVar1 = *(char *)(iVar14 + 0x40);
                }
                if (bVar5 || cVar1 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar7 = SendPacketCache::SendPacket
                                     (*(SendPacketCache **)(iVar14 + 0x38),method_07);
                  pvVar7 = (void *)func_0x001a2a3c(pvVar7,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar1 = cRam0141dd74;
                  pvVar13 = *(void **)(iVar14 + 0x18);
                  if (pvVar13 != (void *)0x0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = auStackY_1c0 + 0x80;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    puStack_e8 = &UNK_0125aa84;
                    puStack_e0 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar1 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
                    }
                    if (pvVar7 == (void *)0x0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    func_0x00e97d5c(&uStack_114,4,pvVar7);
                    uStack_100 = 3;
                    iVar14 = (*(code *)*puStack_110)(uStack_114);
                    iVar15 = *(int *)((int)pvVar13 + 0x30);
                    if (iVar15 == 0) {
                      uStack_100 = 4;
                      iVar15 = func_0x00e899f0();
                      iVar14 = extraout_r2_04;
                    }
                    if (iVar14 == 0) {
                      uStack_100 = 5;
                      iVar15 = func_0x00e899f0();
                      iVar14 = extraout_r2_05;
                    }
                    iVar19 = *(int *)(iVar15 + 0xc);
                    method_01 = *(void **)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    __this_03 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_100 = 7;
                    System.AsyncCallback::_ctor(__this_03,pvVar13,method_01,(void *)0x0);
                    iVar15 = *(int *)((int)pvVar13 + 0x30);
                    if (iVar15 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar14 = extraout_r1_00;
                      iVar15 = extraout_r2_06;
                    }
                    uVar24 = CONCAT44(iVar14,iVar19);
                    if (iVar19 == 0) {
                      uStack_100 = 9;
                      uVar24 = func_0x00e899f0();
                      iVar15 = extraout_r2_07;
                    }
                    pvVar13 = (void *)((ulonglong)uVar24 >> 0x20);
                    uStack_100 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar24,pvVar13,0,
                               *(int *)((int)pvVar13 + 0xc),0,__this_03,*(void **)(iVar15 + 0xc),
                               (void *)0x0);
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar7,(void *)0x0);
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
      }
    }
  }
  do {
    func_0x00e899f0();
    pvVar7 = extraout_r2_02;
LAB_0007d3de:
  } while (pAVar8->klass == (PlayerSkill *)0x0);
  PlayerSkill::GetSkill(pAVar8->klass,0x2e,pvVar7);
  if (0.0 < method_00) {
    AddTempBuff(__this,8,2,method_00,(void *)method_00);
  }
  puVar17 = (undefined *)attackDamage;
  if (cRam0141c584 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uVar6 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar6;
    uVar6 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar6;
    uVar6 = func_0x00e8f1d0(0x171);
    puVar17 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar6;
    cRam0141c584 = '\x01';
  }
  bVar5 = InPlayingState(__this,puVar17);
  if (bVar5) {
    iVar14 = __this-><Hp>k__BackingField - attackDamage;
    __this-><Hp>k__BackingField = iVar14;
    pvVar7 = (void *)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar14,0,__this-><MaxHp>k__BackingField,(void *)0x0);
    __this-><Hp>k__BackingField = (int)pvVar7;
    if ((int)pvVar7 < 1) {
      func_0x00e97d5c(auStack_44 + 0x28,0x13,__this);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar17 = PTR_DAT_0127cc68;
      iVar14 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar17;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 0x28,5,__this);
      (*(code *)*unaff_r10)(unaff_r8,uVar6);
    }
    else {
      pAVar8 = AudioManager::GetInstance(pvVar7,method_02);
      if (pAVar8 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(pAVar8,*(System_String **)PTR_DAT_0127d088,method_08);
    }
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 == (UnityEngine_Camera *)0x0) ||
       (pUVar16 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar16 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar24 = func_0x00e899f0();
      iVar14 = (int)uVar24;
      iVar15 = *(int *)(iVar14 + 0x124) - (int)((ulonglong)uVar24 >> 0x20);
      *(int *)(iVar14 + 0x124) = iVar15;
      iVar15 = UnityEngine.Mathf::Clamp((void *)0x0,iVar15,0,*(int *)(iVar14 + 0x128),(void *)0x0);
      *(int *)(iVar14 + 0x124) = iVar15;
      return;
    }
    pUVar16 = UnityEngine.Transform::Find(pUVar16,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if ((pUVar16 == (UnityEngine_Transform *)0x0) ||
         (__this_01 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar16,*(void **)PTR_DAT_0127ca80),
         __this_01 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar24 = FixedToFP(CONCAT44(attackDamage,attackDamage),0,0,0,0x20);
      ScreenBloodScript::NewBlood(__this_01,(float)uVar24,(void *)(float)uVar24);
    }
  }
  __this-><NeverGotHit>k__BackingField = false;
  return;
}
