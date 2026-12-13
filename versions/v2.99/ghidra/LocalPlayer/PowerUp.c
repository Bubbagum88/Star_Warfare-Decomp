// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__PowerUp (LocalPlayer_o* __this, bool enable, int32_t initialSkillIndex, const MethodInfo* method);
// RVA 0x20bd0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PowerUp(LocalPlayer *__this,bool enable,int initialSkillIndex,void *method)

{
  uint uVar1;
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  System_DateTime d1;
  System_DateTime d2;
  bool bVar2;
  GameApp *pGVar3;
  GameMode *pGVar4;
  PlayerHpRecoveryRequest *__this_00;
  float extraout_r0;
  PlayerImpactWaveRequest *__this_01;
  AudioManager *pAVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Camera *pUVar7;
  UISprite *pUVar8;
  UISprite *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_GameObject *pUVar11;
  WWWBehaviorScript *pWVar12;
  PlayerTrackWaveRequest *__this_02;
  undefined4 uVar13;
  int iVar14;
  System_String *pSVar15;
  void *method_00;
  void *pvVar16;
  void *method_01;
  NetworkManager *pNVar17;
  WWWManager *pWVar18;
  byte bVar19;
  SendPacketCache *__this_03;
  int iVar20;
  void *pvVar21;
  uint in_fpscr;
  uint uVar22;
  float in_s0;
  undefined4 extraout_s0;
  float fVar23;
  undefined4 extraout_s0_00;
  float fVar24;
  double dVar25;
  UnityEngine_Vector3 UVar26;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined1 extraout_var_02 [12];
  float extraout_s2;
  float extraout_s2_00;
  float fVar49;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar33 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar35 [16];
  UnityEngine_Quaternion UVar36;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar41 [16];
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  undefined1 extraout_var_18 [12];
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float d_00;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_19 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar44 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar46 [16];
  UnityEngine_Quaternion UVar47;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar48 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar50;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar51;
  void *pvVar52;
  float fVar53;
  undefined4 uVar54;
  UnityEngine_Transform UStack_128;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  UnityEngine_Transform UStack_d8;
  UnityEngine_Camera UStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  undefined1 auStack_90 [24];
  void *pvStack_60;
  int *piStack_5c;
  void *pvStack_58;
  UnityEngine_Transform *pUStack_54;
  undefined1 auStack_50 [8];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  void *pvStack_38;
  UnityEngine_Transform *pUStack_34;
  
  if (cRam00e725a0 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x19bd);
    cRam00e725a0 = '\x01';
  }
  Player::PowerUp((Player *)__this,enable,initialSkillIndex,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  bVar2 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if (bVar2) {
    if (enable) {
      bVar19 = 1;
      if (initialSkillIndex != 1) {
        bVar19 = 2;
      }
      if (initialSkillIndex != 1 && initialSkillIndex != 2) {
        if (initialSkillIndex == 3) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            in_s0 = (float)func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            in_s0 = (float)func_0x00bbf674();
          }
          pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
          if (pGVar4 == (GameMode *)0x0) {
            in_s0 = (float)func_0x00bbf674();
          }
          bVar2 = GameMode::IsVSMode(pGVar4,(void *)0x0);
          if (bVar2) {
            pvVar16 = (void *)0x43960000;
          }
          else {
            pvVar16 = (void *)0x461c4000;
          }
          RecoveHP(__this,in_s0,pvVar16);
          bVar19 = 3;
        }
        else {
          bVar19 = 4;
          if (initialSkillIndex != 4) {
            bVar19 = 5;
          }
          if (initialSkillIndex != 4 && initialSkillIndex != 5) {
            if (initialSkillIndex == 7) {
              TrackWave(__this,method_00);
              bVar19 = 7;
            }
            else if (initialSkillIndex == 6) {
              ImpactWave(__this,method_00);
              bVar19 = 6;
            }
            else {
              bVar19 = 8;
              if ((initialSkillIndex != 8) && (bVar19 = 0, initialSkillIndex == 9)) {
                GravityForce(__this,method_00);
                bVar19 = 9;
              }
            }
          }
        }
      }
      __this_00 = (PlayerHpRecoveryRequest *)func_0x00bcd2dc(_DAT_00e6563c);
      PlayerBuffRequest::_ctor((PlayerBuffRequest *)__this_00,bVar19,(void *)0x0);
      pNVar17 = __this->networkMgr;
      if (pNVar17 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
code_r0x002ee3c4:
      __this_03 = pNVar17->sendPacketCache;
      if (__this_03 == (SendPacketCache *)0x0) {
        func_0x00bbf674(pNVar17,__this_00,0);
      }
      SendPacketCache::AddPacket(__this_03,__this_00,(void *)0x0);
      if (cRam00e7293e == '\0') {
        func_0x00b9583c(0x1cfb);
        cRam00e7293e = '\x01';
      }
      pUStack_3c = (UnityEngine_Transform *)0x0;
      fStack_40 = 0.0;
      pNVar17->packetNum = pNVar17->packetNum + 1;
      iVar20 = pNVar17->byteNum;
      if (__this_00 == (PlayerHpRecoveryRequest *)0x0) {
        func_0x00bbf674();
        __this_00 = (PlayerHpRecoveryRequest *)0x0;
      }
      else {
        pvVar16 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar16 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar16 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
            != _DAT_00e657dc)) {
          func_0x00bec858(&pvStack_38,*(undefined4 *)((int)pvVar16 + 0x18));
          uVar13 = func_0x00bc0478(pvStack_38);
          func_0x00bbf534(uVar13,0);
          func_0x00bf260c(&pvStack_38);
          func_0x00bbf674();
        }
        pvVar16 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar16 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar16 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
            != _DAT_00e657dc)) {
          func_0x00bec858(&pUStack_34,*(undefined4 *)((int)pvVar16 + 0x18));
          uVar13 = func_0x00bc0478(pUStack_34);
          __this_00 = (PlayerHpRecoveryRequest *)0x0;
          func_0x00bbf534(uVar13,0);
          func_0x00bf260c(&pUStack_34);
        }
      }
      iVar14 = (**(code **)((int)__this_00->klass + 0xd4))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd8));
      if (iVar14 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar14 + 0xc) < 2) {
        uVar13 = func_0x00bc04b4();
        func_0x00bbf534(uVar13,0);
      }
      pNVar17->byteNum = iVar20 + (uint)*(byte *)(iVar14 + 0x11) + 2;
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
      piStack_5c = &(pNVar17->lastTime).kind;
      d1.ticks._ticks._4_4_ = auStack_50._4_4_;
      d1.ticks._ticks._0_4_ = auStack_50._0_4_;
      pvStack_60 = (void *)0x0;
      d1.kind = (int)fStack_48;
      d2.ticks._ticks._4_4_ = (int)(pNVar17->lastTime).ticks._ticks;
      d2.ticks._ticks._0_4_ = fStack_44;
      d2.kind = *(int *)((int)&(pNVar17->lastTime).ticks._ticks + 4);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pvStack_58,(void *)0x0,d1,d2,(void *)*piStack_5c);
      pUStack_3c = pUStack_54;
      fStack_40 = (float)pvStack_58;
      dVar25 = (double)func_0x00946ae8(&fStack_40,0);
      fVar24 = (float)dVar25;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar24 < 1.0) << 0x1f | (uint)(fVar24 == 1.0) << 0x1e;
      uVar22 = uVar1 | (uint)NAN(fVar24) << 0x1c;
      bVar19 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar20 = pNVar17->packetNum;
        dVar25 = (double)func_0x00946ae8(&fStack_40,0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        fVar24 = (float)VectorSignedToFloat(iVar20,(byte)(uVar22 >> 0x16) & 3);
        pGVar3->AverageSendPacket = fVar24 / (float)dVar25;
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar20 = pNVar17->byteNum;
        dVar25 = (double)func_0x00946ae8(&fStack_40,0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        fVar24 = (float)VectorSignedToFloat(iVar20,(byte)(uVar22 >> 0x16) & 3);
        pGVar3->AverageSendByte = fVar24 / (float)dVar25;
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        if (50.0 < pGVar3->AverageSendPacket) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          auStack_50._0_4_ = pGVar3->AverageSendPacket;
          pvVar16 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_50);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar15 = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar16,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
        }
        pNVar17->packetNum = 0;
        pNVar17->byteNum = 0;
        if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
        *(undefined4 *)&(pNVar17->lastTime).ticks._ticks = auStack_50._0_4_;
        *(undefined4 *)((int)&(pNVar17->lastTime).ticks._ticks + 4) = auStack_50._4_4_;
        *piStack_5c = (int)fStack_48;
        piStack_5c[1] = (int)fStack_44;
      }
      return;
    }
  }
  else if (enable) {
    switch(initialSkillIndex) {
    case 3:
      if (cRam00e725a5 == '\0') {
        func_0x00b9583c(0x19be);
        cRam00e725a5 = '\x01';
      }
      iVar20 = Player::get_Hp((Player *)__this,(void *)0x0);
      Player::set_Hp((Player *)__this,iVar20 + 10000,(void *)0x0);
      iVar20 = Player::get_Hp((Player *)__this,(void *)0x0);
      iVar14 = Player::get_MaxHp((Player *)__this,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar20 = UnityEngine.Mathf::Clamp((void *)0x0,iVar20,0,iVar14,(void *)0x0);
      Player::set_Hp((Player *)__this,iVar20,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar4 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (!bVar2) {
        return;
      }
      __this_00 = (PlayerHpRecoveryRequest *)func_0x00bcd2dc(_DAT_00e65644);
      PlayerHpRecoveryRequest::_ctor(__this_00,0,10000,(void *)0x0);
      pNVar17 = __this->networkMgr;
      if (pNVar17 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      goto code_r0x002ee3c4;
    case 6:
      if (cRam00e725ac == '\0') {
        func_0x00b9583c(0x19b9);
        cRam00e725ac = '\x01';
      }
      func_0x00112de0(auStack_50,0x18);
      pvStack_58 = (void *)0x0;
      piStack_5c = (int *)0x0;
      pvStack_60 = (void *)0x0;
      func_0x00112de0(auStack_90,0x2c);
      pvStack_98 = (void *)0x0;
      pvStack_9c = (void *)0x0;
      pvStack_a0 = (void *)0x0;
      pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar6 = Player::GetTransform((Player *)__this,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_128,pUVar6);
      if (pAVar5 == (AudioManager *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var;
        UVar26 = auVar27._0_12_;
      }
      AudioManager::PlaySoundAt(pAVar5,_DAT_00e70a90,UVar26,UStack_128.klass);
      pUVar7 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar7 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar7,_DAT_00e688fc);
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar8,_DAT_00e681e8);
      func_0x00112de0(auStack_50,0x18);
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)apvStack_a8,pUVar8);
      iVar20 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_b0,pUVar8);
      fVar24 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
      uStack_b8 = 0;
      uStack_bc = 0;
      uStack_c0 = 0;
      auVar28._0_4_ =
           func_0x00ae7d38(&uStack_c0,apvStack_a8[0],fVar24 - (float)pvStack_ac,0x42480000,0);
      auVar28._4_12_ = extraout_var_00;
      UVar26 = auVar28._0_12_;
      if (pUVar9 == (UISprite *)0x0) {
        auVar29._0_4_ = func_0x00bbf674();
        auVar29._4_12_ = extraout_var_01;
        UVar26 = auVar29._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_cc,UVar26,pUVar9);
      pvVar16 = UStack_cc.m_CachedPtr;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_d8,pUVar6);
      auVar30._12_4_ = extraout_s3;
      uVar13 = extraout_s4;
      fVar24 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00ba83b8();
        auVar30._4_12_ = extraout_var_02;
        uVar13 = extraout_s4_00;
        fVar24 = extraout_s5_00;
      }
      uVar54 = 0;
      b.x = auVar30._12_4_;
      b.y = (float)uVar13;
      b.z = fVar24;
      pvVar21 = UStack_d8.klass;
      pvVar51 = UStack_d8.monitor;
      pvVar52 = UStack_d8.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&pvStack_e8,auVar30._0_12_,b,(void *)0x0);
      pvStack_60 = pvStack_e8;
      piStack_5c = pvStack_e4;
      pvStack_58 = pvStack_e0;
      func_0x00ae8d14(&uStack_f4,&pvStack_60,0,pvStack_e4,pvVar16,pvVar21,pvVar51,pvVar52,uVar54);
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_100,pUVar6);
      UVar26 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar26,d,(void *)0x0);
      uVar13 = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_118,UVar26,b_00,(void *)0x0);
      fVar23 = (float)func_0x00ae8cd0(auStack_50,uStack_118,uStack_114,uStack_110,uStack_f4,
                                      uStack_f0,uStack_ec,0,uVar13);
      ray_00.m_Origin.y = (float)auStack_50._4_4_;
      ray_00.m_Origin.x = (float)auStack_50._0_4_;
      ray_00.m_Origin.z = fStack_48;
      fVar24 = extraout_s1;
      fVar49 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar23 = (float)func_0x00ba83b8();
        fVar24 = extraout_s1_00;
        fVar49 = extraout_s2_00;
      }
      iVar20 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray_00.m_Direction.y = fStack_40;
      ray_00.m_Direction.x = fStack_44;
      ray_00.m_Direction.z = (float)pUStack_3c;
      bVar2 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray_00,(UnityEngine_RaycastHit *)auStack_90,fVar23,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar20 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar20 + 0x24) & 0x1f)));
      if (bVar2) {
        func_0x00b85d28(&UStack_128,auStack_90,0);
        pvVar16 = UStack_128.monitor;
        pvVar21 = UStack_128.klass;
        fVar53 = fStack_40;
      }
      else {
        if (pUVar9 == (UISprite *)0x0) {
          fVar23 = (float)func_0x00bbf674();
          fVar24 = extraout_s1_01;
          fVar49 = extraout_s2_01;
        }
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          fVar23 = (float)func_0x00bbf674();
          fVar24 = extraout_s1_02;
          fVar49 = extraout_s2_02;
        }
        fVar53 = 0.0;
        UnityEngine.Transform::TransformPoint(&UStack_128,fVar23,fVar24,fVar49,pUVar6);
        pvVar16 = UStack_128.monitor;
        pvVar21 = UStack_128.klass;
      }
      pUVar6 = Player::GetTransform((Player *)__this,(void *)0x0);
      uStack_b8 = 0;
      uStack_bc = 0;
      uStack_c0 = 0;
      auVar31._0_4_ = func_0x00ae7d38(&uStack_c0,0,0x3f800000,0x3f000000,0,fVar53);
      auVar31._4_12_ = extraout_var_03;
      UVar26 = auVar31._0_12_;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar32._0_4_ = func_0x00bbf674();
        auVar32._4_12_ = extraout_var_04;
        UVar26 = auVar32._0_12_;
      }
      auVar33._0_12_ =
           UnityEngine.Transform::TransformPoint((UnityEngine_Transform *)&UStack_cc,UVar26,pUVar6);
      auVar33._12_4_ = extraout_s3_01;
      uVar13 = extraout_s4_02;
      fVar24 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar33._0_4_ = func_0x00ba83b8();
        auVar33._4_12_ = extraout_var_05;
        uVar13 = extraout_s4_03;
        fVar24 = extraout_s5_03;
      }
      uVar54 = 0;
      b_01.x = auVar33._12_4_;
      b_01.y = (float)uVar13;
      b_01.z = fVar24;
      pvVar51 = UStack_128.m_CachedPtr;
      pvVar52 = UStack_cc.klass;
      UnityEngine.Vector3::op_Subtraction(&UStack_d8,auVar33._0_12_,b_01,(void *)0x0);
      pvStack_a0 = UStack_d8.klass;
      pvStack_9c = UStack_d8.monitor;
      pvStack_98 = UStack_d8.m_CachedPtr;
      auVar34._0_4_ =
           func_0x00ae8d14(&pvStack_e8,&pvStack_a0,0,UStack_d8.monitor,pvVar51,pvVar52,
                           UStack_cc.monitor,UStack_cc.m_CachedPtr,uVar54);
      auVar34._4_12_ = extraout_var_06;
      pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7163c,(void *)0x0);
      UVar26 = auVar34._0_12_;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pUVar10 != (UnityEngine_Object *)0x0) {
        if (pUVar10->klass != _DAT_00e64608) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        pUVar11 = (UnityEngine_GameObject *)pUVar10;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar35._0_4_ = func_0x00ba83b8();
        auVar35._4_12_ = extraout_var_07;
        UVar26 = auVar35._0_12_;
      }
      UVar36 = UnityEngine.Quaternion::LookRotation(&UStack_128,UVar26,(void *)0x0);
      uVar13 = extraout_s4_04;
      uVar54 = extraout_s5_04;
      uVar50 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar36.x = (float)func_0x00ba83b8();
        UVar36.y = (float)extraout_var_08._0_4_;
        UVar36.z = (float)extraout_var_08._4_4_;
        UVar36.w = (float)extraout_var_08._8_4_;
        uVar13 = extraout_s4_05;
        uVar54 = extraout_s5_05;
        uVar50 = extraout_s6_00;
      }
      rotation.x = UVar36.w;
      rotation.y = (float)uVar13;
      rotation.w = (float)uVar50;
      rotation.z = (float)uVar54;
      pUVar11 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar11,UVar36._0_12_,rotation,UStack_cc.klass);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        UVar36.x = (float)func_0x00bbf674();
        UVar36.y = (float)extraout_var_09._0_4_;
        UVar36.z = (float)extraout_var_09._4_4_;
        UVar36.w = (float)extraout_var_09._8_4_;
      }
      pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68fa4);
      if (pWVar12 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pvRam00000030 = pvStack_e8;
        pvRam00000034 = pvStack_e4;
        pvRam00000038 = pvStack_e0;
        func_0x00bbf674();
        uRam00000044 = 0x41200000;
        func_0x00bbf674();
        uRam00000040 = 0x40400000;
        UVar36.x = (float)func_0x00bbf674();
        UVar36.y = (float)extraout_var_10._0_4_;
        UVar36.z = (float)extraout_var_10._4_4_;
        UVar36.w = (float)extraout_var_10._8_4_;
      }
      else {
        pWVar12[3].klass = pvStack_e8;
        pWVar12[3].monitor = pvStack_e4;
        pWVar12[3].m_CachedPtr = pvStack_e0;
        pWVar12[4].klass = (void *)0x40400000;
        pWVar12[4].monitor = (void *)0x41200000;
      }
      pWVar12[5].m_CachedPtr = (void *)0x41000000;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        UVar36.x = (float)func_0x00ba83b8();
        UVar36.y = (float)extraout_var_11._0_4_;
        UVar36.z = (float)extraout_var_11._4_4_;
        UVar36.w = (float)extraout_var_11._8_4_;
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        UVar36.x = (float)func_0x00bbf674();
        UVar36.y = (float)extraout_var_12._0_4_;
        UVar36.z = (float)extraout_var_12._4_4_;
        UVar36.w = (float)extraout_var_12._8_4_;
      }
      pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar4 == (GameMode *)0x0) {
        UVar36.x = (float)func_0x00bbf674();
        UVar36.y = (float)extraout_var_13._0_4_;
        UVar36.z = (float)extraout_var_13._4_4_;
        UVar36.w = (float)extraout_var_13._8_4_;
      }
      bVar2 = GameMode::IsVSMode(pGVar4,(void *)0x0);
      fVar24 = UVar36.x;
      pWVar18 = (WWWManager *)0x55f0;
      if (bVar2) {
        if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
          fVar24 = (float)func_0x00ba83b8();
        }
        VSMath::GetDamageInVS((void *)0x0,fVar24,(void *)0x46abe000);
        pWVar18 = (WWWManager *)
                  (int)(extraout_r0 * *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x4c));
      }
      if (pWVar12 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pWRam0000005c = pWVar18;
        func_0x00bbf674();
        uRam00000054 = 0x16;
        func_0x00bbf674();
        uRam00000061 = 1;
        func_0x00bbf674();
      }
      else {
        pWVar12[5].mWWWManager = pWVar18;
        pWVar12[5].monitor = (void *)0x16;
        *(undefined1 *)((int)&pWVar12[6].klass + 1) = 1;
      }
      pWVar12[2].klass = pvVar21;
      pWVar12[2].monitor = pvVar16;
      pWVar12[2].m_CachedPtr = UStack_128.m_CachedPtr;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar4 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar2) {
        __this_01 = (PlayerImpactWaveRequest *)func_0x00bcd2dc(_DAT_00e65684);
        auVar37._4_12_ = extraout_var_14;
        auVar37._0_4_ = extraout_s0;
        dir.x = extraout_var_14._8_4_;
        dir.y = (float)extraout_s4_06;
        dir.z = extraout_s5_06;
        PlayerImpactWaveRequest::_ctor(__this_01,0x16,auVar37._0_12_,dir,UStack_cc.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar17 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (pNVar17 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
      }
      return;
    case 7:
      if (cRam00e725ad == '\0') {
        func_0x00b9583c(0x19c4);
        cRam00e725ad = '\x01';
      }
      func_0x00112de0(auStack_50,0x18);
      pvStack_58 = (void *)0x0;
      piStack_5c = (int *)0x0;
      pvStack_60 = (void *)0x0;
      func_0x00112de0(auStack_90,0x2c);
      pvStack_98 = (void *)0x0;
      pvStack_9c = (void *)0x0;
      pvStack_a0 = (void *)0x0;
      pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar6 = Player::GetTransform((Player *)__this,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_128,pUVar6);
      if (pAVar5 == (AudioManager *)0x0) {
        auVar38._0_4_ = func_0x00bbf674();
        auVar38._4_12_ = extraout_var_15;
        UVar26 = auVar38._0_12_;
      }
      AudioManager::PlaySoundAt(pAVar5,_DAT_00e70a90,UVar26,UStack_128.klass);
      pUVar7 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (pUVar7 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar7,_DAT_00e688fc);
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar8,_DAT_00e681e8);
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
      func_0x00112de0(auStack_50,0x18);
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)apvStack_a8,pUVar8);
      iVar20 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_b0,pUVar8);
      fVar24 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
      uStack_b8 = 0;
      uStack_bc = 0;
      uStack_c0 = 0;
      auVar39._0_4_ =
           func_0x00ae7d38(&uStack_c0,apvStack_a8[0],fVar24 - (float)pvStack_ac,0x42480000,0);
      auVar39._4_12_ = extraout_var_16;
      UVar26 = auVar39._0_12_;
      if (pUVar9 == (UISprite *)0x0) {
        auVar40._0_4_ = func_0x00bbf674();
        auVar40._4_12_ = extraout_var_17;
        UVar26 = auVar40._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_cc,UVar26,pUVar9);
      pvVar16 = UStack_cc.m_CachedPtr;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar41._0_12_ = UnityEngine.Transform::get_position(&UStack_d8,pUVar6);
      auVar41._12_4_ = extraout_s3_02;
      uVar13 = extraout_s4_07;
      fVar24 = extraout_s5_07;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar41._0_4_ = func_0x00ba83b8();
        auVar41._4_12_ = extraout_var_18;
        uVar13 = extraout_s4_08;
        fVar24 = extraout_s5_08;
      }
      uVar54 = 0;
      UVar26.x = auVar41._12_4_;
      UVar26.y = (float)uVar13;
      UVar26.z = fVar24;
      pvVar21 = UStack_d8.klass;
      pvVar51 = UStack_d8.monitor;
      pvVar52 = UStack_d8.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&pvStack_e8,auVar41._0_12_,UVar26,(void *)0x0);
      pvStack_60 = pvStack_e8;
      piStack_5c = pvStack_e4;
      pvStack_58 = pvStack_e0;
      func_0x00ae8d14(&uStack_f4,&pvStack_60,0,pvStack_e4,pvVar16,pvVar21,pvVar51,pvVar52,uVar54);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar26 = UnityEngine.Transform::get_position(&UStack_100,pUVar6);
      UVar26 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar26,d_00,(void *)0x0);
      uVar13 = 0;
      b_02.y = (float)extraout_s4_09;
      b_02.x = (float)extraout_s3_03;
      b_02.z = extraout_s5_09;
      UnityEngine.Vector3::op_Addition(&uStack_118,UVar26,b_02,(void *)0x0);
      fVar23 = (float)func_0x00ae8cd0(auStack_50,uStack_118,uStack_114,uStack_110,uStack_f4,
                                      uStack_f0,uStack_ec,0,uVar13);
      fVar24 = extraout_s1_03;
      fVar49 = extraout_s2_03;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar23 = (float)func_0x00ba83b8();
        fVar24 = extraout_s1_04;
        fVar49 = extraout_s2_04;
      }
      iVar20 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = fStack_40;
      ray.m_Direction.x = fStack_44;
      ray.m_Direction.z = (float)pUStack_3c;
      ray.m_Origin.y = (float)auStack_50._4_4_;
      ray.m_Origin.x = (float)auStack_50._0_4_;
      ray.m_Origin.z = fStack_48;
      bVar2 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,(UnityEngine_RaycastHit *)auStack_90,fVar23,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar20 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar20 + 0x24) & 0x1f)));
      if (bVar2) {
        func_0x00b85d28(&UStack_128,auStack_90,0);
        pvVar16 = UStack_128.klass;
        fVar53 = fStack_40;
      }
      else {
        if (pUVar9 == (UISprite *)0x0) {
          fVar23 = (float)func_0x00bbf674();
          fVar24 = extraout_s1_05;
          fVar49 = extraout_s2_05;
        }
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          fVar23 = (float)func_0x00bbf674();
          fVar24 = extraout_s1_06;
          fVar49 = extraout_s2_06;
        }
        fVar53 = 0.0;
        UnityEngine.Transform::TransformPoint(&UStack_128,fVar23,fVar24,fVar49,pUVar6);
        pvVar16 = UStack_128.klass;
      }
      pUVar6 = Player::GetTransform((Player *)__this,(void *)0x0);
      uStack_b8 = 0;
      uStack_bc = 0;
      uStack_c0 = 0;
      auVar42._0_4_ = func_0x00ae7d38(&uStack_c0,0,0x3f800000,0x3f000000,0,fVar53);
      auVar42._4_12_ = extraout_var_19;
      UVar26 = auVar42._0_12_;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar43._0_4_ = func_0x00bbf674();
        auVar43._4_12_ = extraout_var_20;
        UVar26 = auVar43._0_12_;
      }
      auVar44._0_12_ =
           UnityEngine.Transform::TransformPoint((UnityEngine_Transform *)&UStack_cc,UVar26,pUVar6);
      auVar44._12_4_ = extraout_s3_04;
      uVar13 = extraout_s4_10;
      fVar24 = extraout_s5_10;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar44._0_4_ = func_0x00ba83b8();
        auVar44._4_12_ = extraout_var_21;
        uVar13 = extraout_s4_11;
        fVar24 = extraout_s5_11;
      }
      uVar54 = 0;
      b_03.x = auVar44._12_4_;
      b_03.y = (float)uVar13;
      b_03.z = fVar24;
      pvVar21 = UStack_128.m_CachedPtr;
      pvVar51 = UStack_cc.klass;
      UnityEngine.Vector3::op_Subtraction(&UStack_d8,auVar44._0_12_,b_03,(void *)0x0);
      pvStack_a0 = UStack_d8.klass;
      pvStack_9c = UStack_d8.monitor;
      pvStack_98 = UStack_d8.m_CachedPtr;
      auVar45._0_4_ =
           func_0x00ae8d14(&pvStack_e8,&pvStack_a0,0,UStack_d8.monitor,pvVar21,pvVar51,
                           UStack_cc.monitor,UStack_cc.m_CachedPtr,uVar54);
      auVar45._4_12_ = extraout_var_22;
      pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71640,(void *)0x0);
      UVar26 = auVar45._0_12_;
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pUVar10 != (UnityEngine_Object *)0x0) {
        if (pUVar10->klass != _DAT_00e64608) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        pUVar11 = (UnityEngine_GameObject *)pUVar10;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar46._0_4_ = func_0x00ba83b8();
        auVar46._4_12_ = extraout_var_23;
        UVar26 = auVar46._0_12_;
      }
      UVar47 = UnityEngine.Quaternion::LookRotation(&UStack_128,UVar26,(void *)0x0);
      uVar13 = extraout_s4_12;
      uVar54 = extraout_s5_12;
      uVar50 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar47.x = (float)func_0x00ba83b8();
        UVar47.y = (float)extraout_var_24._0_4_;
        UVar47.z = (float)extraout_var_24._4_4_;
        UVar47.w = (float)extraout_var_24._8_4_;
        uVar13 = extraout_s4_13;
        uVar54 = extraout_s5_13;
        uVar50 = extraout_s6_02;
      }
      rotation_00.x = UVar47.w;
      rotation_00.y = (float)uVar13;
      rotation_00.w = (float)uVar50;
      rotation_00.z = (float)uVar54;
      pUVar11 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar11,UVar47._0_12_,rotation_00,UStack_cc.klass);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68fa8);
      if (pWVar12 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pvRam00000030 = pvStack_e8;
        pvRam00000034 = pvStack_e4;
        pvRam00000038 = pvStack_e0;
        func_0x00bbf674();
        uRam00000044 = 0x41a00000;
        func_0x00bbf674();
        uRam00000040 = 0x40400000;
        func_0x00bbf674();
        uRam00000058 = 0x41000000;
        func_0x00bbf674();
        pWRam0000005c = (WWWManager *)0x1;
        func_0x00bbf674();
        uRam00000054 = 0x27;
        func_0x00bbf674();
        uRam00000061 = 0;
        func_0x00bbf674();
      }
      else {
        pWVar12[3].klass = pvStack_e8;
        pWVar12[3].monitor = pvStack_e4;
        pWVar12[3].m_CachedPtr = pvStack_e0;
        pWVar12[4].monitor = (void *)0x41a00000;
        pWVar12[4].klass = (void *)0x40400000;
        pWVar12[5].monitor = (void *)0x27;
        pWVar12[5].m_CachedPtr = (void *)0x41000000;
        pWVar12[5].mWWWManager = (WWWManager *)0x1;
        *(undefined1 *)((int)&pWVar12[6].klass + 1) = 0;
      }
      pWVar12[2].klass = pvVar16;
      pWVar12[2].monitor = UStack_128.monitor;
      pWVar12[2].m_CachedPtr = UStack_128.m_CachedPtr;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar4 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar2) {
        __this_02 = (PlayerTrackWaveRequest *)func_0x00bcd2dc(_DAT_00e65688);
        auVar48._4_12_ = extraout_var_25;
        auVar48._0_4_ = extraout_s0_00;
        dir_00.x = extraout_var_25._8_4_;
        dir_00.y = (float)extraout_s4_14;
        dir_00.z = extraout_s5_14;
        PlayerTrackWaveRequest::_ctor(__this_02,0x27,auVar48._0_12_,dir_00,UStack_cc.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar17 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (pNVar17 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
      }
      return;
    case 9:
      pvVar16 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_50 + 0x34);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = System.String::Concat((void *)0x0,_DAT_00e71604,pvVar16,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
      GravityForce(__this,method_01);
    }
  }
  return;
}
