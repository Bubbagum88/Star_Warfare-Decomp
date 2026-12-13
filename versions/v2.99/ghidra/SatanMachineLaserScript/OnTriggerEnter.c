// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineLaserScript__OnTriggerEnter (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1c7cb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::OnTriggerEnter
               (SatanMachineLaserScript *__this,UnityEngine_Collider *other,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  UnityEngine_GameObject *__this_00;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  undefined4 uVar6;
  int iVar7;
  System_String *message;
  UnityEngine_Camera *__this_01;
  UISprite *__this_02;
  float extraout_r0;
  float extraout_r0_00;
  AudioManager *pAVar8;
  undefined4 *puVar9;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float method_00;
  GameApp *pGVar10;
  GameMode *pGVar11;
  PlayerOnHitRequest *pPVar12;
  NetworkManager *pNVar13;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int *piVar14;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r2;
  void *extraout_r2_00;
  Player *__this_03;
  Timer *pTVar15;
  SendPacketCache *__this_04;
  int iVar16;
  UnityEngine_Object *x;
  PlayerSkill *pPVar17;
  uint in_fpscr;
  uint uVar18;
  float fVar19;
  double dVar20;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float fVar21;
  void *pvVar22;
  undefined8 uStack_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *in_stack_ffffffc8;
  undefined4 uStack_34;
  
  if (cRam00e7243c == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x23ab);
    in_q0._4_8_ = extraout_var;
    cRam00e7243c = '\x01';
  }
  if (__this->mEnemy == (Enemy *)0x0) {
    return;
  }
  if (other == (UnityEngine_Collider *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_00;
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_01;
  }
  iVar4 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_02;
  }
  if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    return;
  }
  if (__this->mTargetPlayer == (Player *)0x0) {
    return;
  }
  pUVar5 = Player::GetTransform(__this->mTargetPlayer,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_03;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    pTVar15 = __this->mPlayerHitTimer;
    if (pTVar15 == (Timer *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_04;
    }
    bVar3 = Timer::Ready(pTVar15,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pTVar15 = __this->mPlayerHitTimer;
    if (pTVar15 == (Timer *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_05;
    }
    Timer::Do(pTVar15,(void *)0x0);
    iVar4 = __this->mDamage;
    __this_03 = __this->mTargetPlayer;
    if (__this_03 == (Player *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_06;
    }
    if (cRam00e729f7 == '\0') {
      in_q0._0_4_ = func_0x00b9583c(0x1f17,iVar4,0);
      in_q0._4_8_ = extraout_var_09;
      cRam00e729f7 = '\x01';
    }
    x = (UnityEngine_Object *)__this_03->defentObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_10;
    }
    bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      UnityEngine.Random::Range((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)0x0);
      pPVar17 = __this_03->playerSkill;
      if (pPVar17 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (extraout_r0 < extraout_r0_00) {
        Player::ShowDefent(__this_03,method_02);
        iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar5 = __this_03->playerTransform;
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        if (iVar4 < 0x32) {
          pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_3c,pUVar5);
          if (pAVar8 == (AudioManager *)0x0) {
            pos.x = (float)func_0x00bbf674();
            pos.y = (float)(int)extraout_var_12;
            pos.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
          }
          puVar9 = (undefined4 *)&DAT_00e718b0;
        }
        else {
          pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_3c,pUVar5);
          if (pAVar8 == (AudioManager *)0x0) {
            pos.x = (float)func_0x00bbf674();
            pos.y = (float)(int)extraout_var_11;
            pos.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
          }
          puVar9 = (undefined4 *)&DAT_00e718b4;
        }
        AudioManager::PlaySoundSingleAt(pAVar8,(System_String *)*puVar9,pos,uStack_3c);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar11 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
        if (!bVar3) {
          return;
        }
        pPVar12 = (PlayerOnHitRequest *)func_0x00bcd2dc(_DAT_00e6583c);
        PlayerOnHitRequest::_ctor(pPVar12,0,false,0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
        pvVar22 = extraout_r2;
        if (pNVar13 == (NetworkManager *)0x0) {
          func_0x00bbf674();
          pvVar22 = extraout_r2_00;
        }
        NetworkManager::SendRequest(pNVar13,pPVar12,pvVar22);
        return;
      }
    }
    pPVar17 = __this_03->playerSkill;
    if (pPVar17 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar17,8,(void *)0x0);
    Player::GetDamageReduceItemAssist(__this_03,method_03);
    pPVar17 = __this_03->playerSkill;
    if (pPVar17 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar17,0x1c,(void *)0x0);
    fVar21 = (extraout_r0_01 + 1.0) * (extraout_r0_02 + 1.0) * (extraout_r0_03 + 1.0);
    bVar3 = Player::IsPowerUp(__this_03,2,method_05);
    if (bVar3) {
      fVar21 = fVar21 * 0.14999998;
    }
    bVar3 = Player::IsPowerUp(__this_03,3,method_06);
    if (bVar3) {
      fVar21 = fVar21 * 0.7;
    }
    bVar3 = Player::IsPowerUp(__this_03,8,method_07);
    if (bVar3) {
      fVar21 = fVar21 * -0.6;
    }
    fVar19 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    pvVar22 = (void *)(int)(fVar19 * fVar21);
    bVar3 = Player::InPlayingState(__this_03,method_04);
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0);
    if (pGVar11 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
    if (bVar3) {
      pPVar12 = (PlayerOnHitRequest *)func_0x00bcd2dc(_DAT_00e6583c);
      iVar4 = 0;
      PlayerOnHitRequest::_ctor(pPVar12,(short)pvVar22,false,0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      __this_04 = pNVar13->sendPacketCache;
      if (__this_04 == (SendPacketCache *)0x0) {
        func_0x00bbf674();
      }
      SendPacketCache::AddPacket(__this_04,pPVar12,(void *)0x0);
      if (cRam00e7293e == '\0') {
        func_0x00b9583c(0x1cfb);
        cRam00e7293e = '\x01';
      }
      uStack_3c = (void *)0x0;
      uStack_40 = 0;
      pNVar13->packetNum = pNVar13->packetNum + 1;
      iVar16 = pNVar13->byteNum;
      if (pPVar12 == (PlayerOnHitRequest *)0x0) {
        func_0x00bbf674();
        pPVar12 = (PlayerOnHitRequest *)0x0;
      }
      else {
        pvVar22 = pPVar12->klass;
        if (((uint)*(byte *)((int)pvVar22 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar22 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
            != _DAT_00e657dc)) {
          func_0x00bec858((int)register0x00000054 + -0x38,*(undefined4 *)((int)pvVar22 + 0x18));
          uVar6 = func_0x00bc0478(in_stack_ffffffc8);
          func_0x00bbf534(uVar6,0);
          func_0x00bf260c((int)register0x00000054 + -0x38);
          func_0x00bbf674();
        }
        pvVar22 = pPVar12->klass;
        if (((uint)*(byte *)((int)pvVar22 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar22 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
            != _DAT_00e657dc)) {
          func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar22 + 0x18));
          uVar6 = func_0x00bc0478(uStack_34);
          pPVar12 = (PlayerOnHitRequest *)0x0;
          func_0x00bbf534(uVar6,0);
          func_0x00bf260c(&uStack_34);
        }
      }
      iVar7 = (**(code **)((int)pPVar12->klass + 0xd4))
                        (pPVar12,*(undefined4 *)((int)pPVar12->klass + 0xd8));
      if (iVar7 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar7 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pNVar13->byteNum = iVar16 + (uint)*(byte *)(iVar7 + 0x11) + 2;
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)&fStack_50,(void *)0x0,(void *)0x0);
      piVar14 = &(pNVar13->lastTime).kind;
      d1.ticks._ticks._4_4_ = uStack_4c;
      d1.ticks._ticks._0_4_ = fStack_50;
      d1.kind = iVar4;
      d2.ticks._ticks._4_4_ = (int)(pNVar13->lastTime).ticks._ticks;
      d2.ticks._ticks._0_4_ = uStack_44;
      d2.kind = *(int *)((int)&(pNVar13->lastTime).ticks._ticks + 4);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&uStack_58,(void *)0x0,d1,d2,(void *)*piVar14);
      uStack_3c = uStack_58._4_4_;
      uStack_40 = (undefined4)uStack_58;
      dVar20 = (double)func_0x00946ae8(&uStack_40,0);
      fVar21 = (float)dVar20;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar21 < 1.0) << 0x1f | (uint)(fVar21 == 1.0) << 0x1e;
      uVar18 = uVar1 | (uint)NAN(fVar21) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar18 >> 0x1c) & 1)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar16 = pNVar13->packetNum;
        dVar20 = (double)func_0x00946ae8(&uStack_40,0);
        if (pGVar10 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        fVar21 = (float)VectorSignedToFloat(iVar16,(byte)(uVar18 >> 0x16) & 3);
        pGVar10->AverageSendPacket = fVar21 / (float)dVar20;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar16 = pNVar13->byteNum;
        dVar20 = (double)func_0x00946ae8(&uStack_40,0);
        if (pGVar10 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        fVar21 = (float)VectorSignedToFloat(iVar16,(byte)(uVar18 >> 0x16) & 3);
        pGVar10->AverageSendByte = fVar21 / (float)dVar20;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        if (50.0 < pGVar10->AverageSendPacket) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar10 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          fStack_50 = pGVar10->AverageSendPacket;
          pvVar22 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_50);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar22,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        }
        pNVar13->packetNum = 0;
        pNVar13->byteNum = 0;
        if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        System.DateTime::get_Now((System_DateTime *)&fStack_50,(void *)0x0,(void *)0x0);
        *(float *)&(pNVar13->lastTime).ticks._ticks = fStack_50;
        *(undefined4 *)((int)&(pNVar13->lastTime).ticks._ticks + 4) = uStack_4c;
        *piVar14 = iVar4;
        *(undefined4 *)&pNVar13->field_0x34 = uStack_44;
      }
      return;
    }
    pPVar17 = __this_03->playerSkill;
    if (pPVar17 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar17,0x2e,(void *)0x0);
    uVar1 = in_fpscr & 0xfffffff | (uint)(method_00 < 0.0) << 0x1f |
            (uint)(method_00 == 0.0) << 0x1e;
    uVar18 = uVar1 | (uint)NAN(method_00) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar18 >> 0x1c) & 1)) {
      Player::AddTempBuff(__this_03,8,2,method_00,(void *)method_00);
    }
    method_01 = pvVar22;
    if (cRam00e729f2 == '\0') {
      func_0x00b9583c(0x1f2f);
      method_01 = (void *)0x1;
      cRam00e729f2 = '\x01';
    }
    bVar3 = Player::InPlayingState(__this_03,method_01);
    if (bVar3) {
      iVar4 = __this_03-><Hp>k__BackingField - (int)pvVar22;
      __this_03-><Hp>k__BackingField = iVar4;
      iVar16 = __this_03-><MaxHp>k__BackingField;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = UnityEngine.Mathf::Clamp((void *)0x0,iVar4,0,iVar16,(void *)0x0);
      __this_03-><Hp>k__BackingField = iVar4;
      if (iVar4 < 1) {
        (**(code **)((int)__this_03->klass + 0x14c))
                  (__this_03,*(undefined4 *)((int)__this_03->klass + 0x150));
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_03->klass + 0xdc))
                  (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x10),
                   *(undefined4 *)((int)__this_03->klass + 0xe0));
      }
      else {
        pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar8 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar8,_DAT_00e718ac,(void *)0x0);
      }
      __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      if (__this_01 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e718a8,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        fVar21 = (float)VectorSignedToFloat(iVar4,(byte)(uVar18 >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat(iVar16,(byte)(uVar18 >> 0x16) & 3);
        value.x = (float)func_0x00ae7d38((int)register0x00000054 + -0x30,(fVar21 * 2.4) / fVar19,
                                         0x4019999a,0x3f800000);
        value.y = (float)(int)extraout_var_07;
        value.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_08;
          value.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        UnityEngine.Transform::set_localScale(pUVar5,value,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = UnityEngine.Component::GetComponent<UISprite>
                              ((UnityEngine_Component *)pUVar5,_DAT_00e691e4);
        if (__this_02 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        fVar21 = (float)VectorSignedToFloat(pvVar22,(byte)(uVar18 >> 0x16) & 3);
        ScreenBloodScript::NewBlood((ScreenBloodScript *)__this_02,fVar21,(void *)fVar21);
      }
    }
    __this_03-><NeverGotHit>k__BackingField = false;
    return;
  }
  return;
}
