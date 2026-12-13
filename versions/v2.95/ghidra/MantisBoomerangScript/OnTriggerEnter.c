// MantisBoomerangScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisBoomerangScript__OnTriggerEnter (MantisBoomerangScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x128e94

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::OnTriggerEnter
               (MantisBoomerangScript *__this,UnityEngine_Collider *other,void *method)

{
  char cVar1;
  System_DateTime d1;
  double dVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Camera *__this_00;
  ScreenBloodScript *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar6;
  AudioManager *pAVar7;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float method_00;
  undefined4 *puVar8;
  GameMode *pGVar9;
  NetworkManager *pNVar10;
  undefined4 uVar11;
  UnityEngine_GameObject *pUVar12;
  int iVar13;
  int iVar14;
  System_String *pSVar15;
  GameApp *pGVar16;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  SendPacketCache *__this_04;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  void *pvVar17;
  void *method_01;
  System_AsyncCallback *__this_05;
  undefined *puVar18;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Transform *pUVar19;
  void *method_05;
  void *method_06;
  undefined *puVar20;
  undefined *extraout_r1;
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
  System_String *b;
  undefined4 *puVar21;
  int iVar22;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  float min;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float max;
  float fVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar25;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  undefined8 uVar26;
  undefined8 uVar27;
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
  
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (cRam0141d29c == '\0') {
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    cRam0141d29c = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
  }
  if ((other == (UnityEngine_Collider *)0x0) ||
     (pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar12 == (UnityEngine_GameObject *)0x0)) {
LAB_0012d13c:
    func_0x00e899f0();
    return;
  }
  iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
  puVar20 = PTR_DAT_0127cc1c;
  iVar14 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar20;
  }
  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x14)) {
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
    iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
    iVar14 = *(int *)puVar20;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar20;
    }
    if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x24)) {
      pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
      iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar14 = *(int *)puVar20;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar20;
      }
      if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 8)) {
        pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
        iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
        iVar14 = *(int *)puVar20;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar20;
        }
        if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 4)) {
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
          iVar14 = *(int *)puVar20;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar20;
          }
          if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
  pSVar15 = UnityEngine.GameObject::get_tag(pUVar12,(void *)0x0);
  puVar18 = PTR_DAT_0127ccac;
  iVar13 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar18;
  }
  b = *(System_String **)(*(int *)(iVar13 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar4 = System.String::op_Inequality((void *)0x0,pSVar15,b,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar12,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar16 == (GameApp *)0x0) ||
     (__this_02 = GameApp::GetGameWorld(pGVar16,(void *)0x0), __this_02 == (GameWorld *)0x0))
  goto LAB_0012d13c;
  __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
  iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
  iVar14 = *(int *)puVar20;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar20;
  }
  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x14)) {
    return;
  }
  if (__this_03 == (LocalPlayer *)0x0) goto LAB_0012d13c;
  puVar20 = (undefined *)__this->attackDamage;
  if (cRam0141c594 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd,puVar20,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar11;
    uVar11 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar11;
    uVar11 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar11;
    cRam0141c594 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03->defentObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pvVar6 = extraout_r2;
  if (bVar4) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pAVar7 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar7,10,method_09);
      pvVar6 = extraout_r2_00;
      if (extraout_r0_00 <= extraout_r0) goto LAB_0007d284;
      Player::ShowDefent((Player *)__this_03,method_03);
      pvVar6 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar7 = AudioManager::GetInstance(pvVar6,method_04);
      pUVar19 = __this_03->playerTransform;
      if (pUVar19 != (UnityEngine_Transform *)0x0) {
        if ((int)pvVar6 < 0x32) {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_38,pUVar19);
          fVar23 = UVar3.x;
          fVar24 = UVar3.y;
          fVar25 = UVar3.z;
          if (pAVar7 != (AudioManager *)0x0) {
            puVar21 = &uStack_38;
            puVar8 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar19);
          fVar23 = UVar3.x;
          fVar24 = UVar3.y;
          fVar25 = UVar3.z;
          if (pAVar7 != (AudioManager *)0x0) {
            puVar21 = (undefined4 *)auStack_44;
            puVar8 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            UVar3.y = fVar24;
            UVar3.x = fVar23;
            UVar3.z = fVar25;
            AudioManager::PlaySoundSingleAt(pAVar7,(System_String *)*puVar8,UVar3,(void *)*puVar21);
            pAVar7 = (AudioManager *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pGVar9 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
              bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
              if (!bVar4) {
                return;
              }
              __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              PlayerOnHitRequest::_ctor((PlayerOnHitRequest *)__this_03,0,false,0,(void *)0x0);
              if (((*(byte *)(*(int *)pAVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pNVar10 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                 pNVar10 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar10,__this_03,(void *)0x0);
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
    pAVar7 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar7,8,pvVar6);
      Player::GetDamageReduceItemAssist((Player *)__this_03,method_05);
      if (__this_03->playerSkill != (PlayerSkill *)0x0) {
        uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
        uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
        PlayerSkill::GetSkill(__this_03->playerSkill,0x1c,method_10);
        uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
        uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
        bVar4 = Player::IsPowerUp((Player *)__this_03,2,method_11);
        uVar11 = extraout_s0;
        if (bVar4) {
          uVar11 = 0x3e199998;
        }
        uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_s1,uVar11),2,0x20);
        bVar4 = Player::IsPowerUp((Player *)__this_03,3,method_12);
        uVar11 = extraout_s0_00;
        if (bVar4) {
          uVar11 = 0x3f333333;
        }
        uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_s1_00,uVar11),2,0x20);
        bVar4 = Player::IsPowerUp((Player *)__this_03,8,method_13);
        uVar26 = FixedToFP(CONCAT44(puVar20,puVar20),0,0,0,0x20);
        uVar11 = extraout_s0_01;
        if (bVar4) {
          uVar11 = 0xbf19999a;
        }
        uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_s1_01,uVar11),2,0x20);
        uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
        bVar4 = Player::InPlayingState((Player *)__this_03,method_06);
        puVar18 = PTR_DAT_0127cb14;
        if (!bVar4) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
          uVar27 = FPToFixed(uVar27,0,0,3,0x20);
          puVar20 = (undefined *)uVar27;
          bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
          pvVar6 = extraout_r2_01;
          if (!bVar4) goto LAB_0007d3de;
          __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          iVar13 = 0;
          PlayerOnHitRequest::_ctor
                    ((PlayerOnHitRequest *)__this_03,(short)uVar27,false,0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pNVar10 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
             pNVar10 != (NetworkManager *)0x0)) {
            pvVar6 = (void *)0x0;
            __this_04 = pNVar10->sendPacketCache;
            if (__this_04 == (SendPacketCache *)0x0) {
              __this_04 = (SendPacketCache *)func_0x00e899f0();
              pvVar6 = extraout_r2_03;
            }
            SendPacketCache::AddPacket(__this_04,__this_03,pvVar6);
            if (cRam0141dd30 == '\0') {
              uVar11 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar11;
              uVar11 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
              uVar11 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
              uVar11 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar11;
              uVar11 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar11;
              uVar11 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
            }
            puVar20 = PTR_DAT_0127e81c;
            pNVar10->packetNum = pNVar10->packetNum + 1;
            iVar22 = pNVar10->byteNum;
            iVar14 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar20);
            if (iVar14 != 0) {
              uVar11 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar20);
              func_0x00e97d5c(auStack_44 + 0x1c,4,uVar11);
              iVar14 = (*(code *)*unaff_s20)(uVar5);
              if (iVar14 != 0) {
                if (*(uint *)(iVar14 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar20 = PTR_DAT_0127c1ec;
                pNVar10->byteNum = iVar22 + (uint)*(byte *)(iVar14 + 0x11) + 2;
                iVar14 = *(int *)puVar20;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now
                          ((System_DateTime *)(auStack_44 + 8),(void *)0x0,(void *)0x0);
                d1.kind = (int)uStack_34;
                d1.ticks._ticks._0_4_ = auStack_44._8_4_;
                d1.ticks._ticks._4_4_ = uStack_38;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)auStack_44,(void *)0x0,d1,pNVar10->lastTime,
                           (void *)0x0);
                __this_06._ticks._4_4_ = 0;
                __this_06._ticks._0_4_ = auStack_44 + 0x14;
                dVar2 = System.TimeSpan::get_TotalSeconds(__this_06,method_14);
                puVar18 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_04) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_04),
                                  (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar14 = pNVar10->packetNum;
                __this_07._ticks._4_4_ = 0;
                __this_07._ticks._0_4_ = auStack_44 + 0x14;
                System.TimeSpan::get_TotalSeconds(__this_07,method_15);
                if (pGVar16 != (GameApp *)0x0) {
                  uVar27 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  pGVar16->AverageSendPacket =
                       (float)uVar27 /
                       (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_05);
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar14 = pNVar10->byteNum;
                  __this_08._ticks._4_4_ = 0;
                  __this_08._ticks._0_4_ = auStack_44 + 0x14;
                  System.TimeSpan::get_TotalSeconds(__this_08,method_16);
                  if (pGVar16 != (GameApp *)0x0) {
                    uVar27 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                    pGVar16->AverageSendByte =
                         (float)uVar27 /
                         (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06);
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 != (GameApp *)0x0) {
                      if (50.0 < pGVar16->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                        fStack_48 = pGVar16->AverageSendPacket;
                        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48)
                        ;
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar15 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar6,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                      }
                      pNVar10->packetNum = 0;
                      pNVar10->byteNum = 0;
                      iVar14 = *(int *)puVar20;
                      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)&SStack_54,(void *)0x0,(void *)0x0);
                      (pNVar10->lastTime).kind = iVar13;
                      (pNVar10->lastTime).ticks._ticks = SStack_54._ticks;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar13 = -(int)extraout_r1;
            uStack_6c = 0x1a2943;
            puVar20 = extraout_r1;
            puStack_70 = auStack_44 + 0x3c;
            if (cRam0141dd28 == '\0') {
              uVar5 = func_0x00e8e7f8(0x2f2);
              puVar20 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar5;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar13 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar13 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar13 + 0x38) != (SendPacketCache *)0x0) {
                bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar13 + 0x38),puVar20);
                cVar1 = bVar4;
                if (!bVar4) {
                  cVar1 = *(char *)(iVar13 + 0x40);
                }
                if (bVar4 || cVar1 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar13 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar6 = SendPacketCache::SendPacket
                                     (*(SendPacketCache **)(iVar13 + 0x38),method_07);
                  pvVar6 = (void *)func_0x001a2a3c(pvVar6,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar1 = cRam0141dd74;
                  pvVar17 = *(void **)(iVar13 + 0x18);
                  if (pvVar17 != (void *)0x0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = auStackY_1c0 + 0x80;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    puStack_e8 = &UNK_0125aa84;
                    puStack_e0 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar1 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
                    }
                    if (pvVar6 == (void *)0x0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    func_0x00e97d5c(&uStack_114,4,pvVar6);
                    uStack_100 = 3;
                    iVar13 = (*(code *)*puStack_110)(uStack_114);
                    iVar14 = *(int *)((int)pvVar17 + 0x30);
                    if (iVar14 == 0) {
                      uStack_100 = 4;
                      iVar14 = func_0x00e899f0();
                      iVar13 = extraout_r2_04;
                    }
                    if (iVar13 == 0) {
                      uStack_100 = 5;
                      iVar14 = func_0x00e899f0();
                      iVar13 = extraout_r2_05;
                    }
                    iVar22 = *(int *)(iVar14 + 0xc);
                    method_01 = *(void **)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    __this_05 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_100 = 7;
                    System.AsyncCallback::_ctor(__this_05,pvVar17,method_01,(void *)0x0);
                    iVar14 = *(int *)((int)pvVar17 + 0x30);
                    if (iVar14 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar13 = extraout_r1_00;
                      iVar14 = extraout_r2_06;
                    }
                    uVar27 = CONCAT44(iVar13,iVar22);
                    if (iVar22 == 0) {
                      uStack_100 = 9;
                      uVar27 = func_0x00e899f0();
                      iVar14 = extraout_r2_07;
                    }
                    pvVar17 = (void *)((ulonglong)uVar27 >> 0x20);
                    uStack_100 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar27,pvVar17,0,
                               *(int *)((int)pvVar17 + 0xc),0,__this_05,*(void **)(iVar14 + 0xc),
                               (void *)0x0);
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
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
    pvVar6 = extraout_r2_02;
LAB_0007d3de:
  } while (pAVar7->klass == (PlayerSkill *)0x0);
  PlayerSkill::GetSkill(pAVar7->klass,0x2e,pvVar6);
  if (0.0 < method_00) {
    Player::AddTempBuff((Player *)__this_03,8,2,method_00,(void *)method_00);
  }
  puVar18 = puVar20;
  if (cRam0141c584 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    uVar5 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar5;
    uVar5 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar5;
    uVar5 = func_0x00e8f1d0(0x171);
    puVar18 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar5;
    cRam0141c584 = '\x01';
  }
  bVar4 = Player::InPlayingState((Player *)__this_03,puVar18);
  if (bVar4) {
    iVar13 = __this_03-><Hp>k__BackingField - (int)puVar20;
    __this_03-><Hp>k__BackingField = iVar13;
    pvVar6 = (void *)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar13,0,__this_03-><MaxHp>k__BackingField,(void *)0x0);
    __this_03-><Hp>k__BackingField = (int)pvVar6;
    if ((int)pvVar6 < 1) {
      func_0x00e97d5c(auStack_44 + 0x28,0x13,__this_03);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar18 = PTR_DAT_0127cc68;
      iVar13 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar18;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 0x28,5,__this_03);
      (*(code *)*unaff_r10)(unaff_r8,uVar5);
    }
    else {
      pAVar7 = AudioManager::GetInstance(pvVar6,method_02);
      if (pAVar7 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(pAVar7,*(System_String **)PTR_DAT_0127d088,method_08);
    }
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 == (UnityEngine_Camera *)0x0) ||
       (pUVar19 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar19 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar27 = func_0x00e899f0();
      iVar13 = (int)uVar27;
      iVar14 = *(int *)(iVar13 + 0x124) - (int)((ulonglong)uVar27 >> 0x20);
      *(int *)(iVar13 + 0x124) = iVar14;
      iVar14 = UnityEngine.Mathf::Clamp((void *)0x0,iVar14,0,*(int *)(iVar13 + 0x128),(void *)0x0);
      *(int *)(iVar13 + 0x124) = iVar14;
      return;
    }
    pUVar19 = UnityEngine.Transform::Find(pUVar19,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if ((pUVar19 == (UnityEngine_Transform *)0x0) ||
         (__this_01 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar19,*(void **)PTR_DAT_0127ca80),
         __this_01 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar27 = FixedToFP(CONCAT44(puVar20,puVar20),0,0,0,0x20);
      ScreenBloodScript::NewBlood(__this_01,(float)uVar27,(void *)(float)uVar27);
    }
  }
  __this_03-><NeverGotHit>k__BackingField = false;
  return;
}
