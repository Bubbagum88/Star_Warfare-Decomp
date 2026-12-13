// MantisBoomerangScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisBoomerangScript__OnTriggerEnter (MantisBoomerangScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x292b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::OnTriggerEnter
               (MantisBoomerangScript *__this,UnityEngine_Collider *other,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  System_String *pSVar6;
  GameApp *pGVar7;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_Camera *__this_02;
  UISprite *__this_03;
  float extraout_r0;
  float extraout_r0_00;
  AudioManager *pAVar10;
  undefined4 *puVar11;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float method_00;
  GameMode *pGVar12;
  PlayerOnHitRequest *pPVar13;
  NetworkManager *pNVar14;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int *piVar15;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Transform *pUVar16;
  SendPacketCache *__this_04;
  int iVar17;
  UnityEngine_Object *x;
  PlayerSkill *pPVar18;
  System_String *b;
  uint in_fpscr;
  uint uVar19;
  float fVar20;
  double dVar21;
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
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  float fVar22;
  void *pvVar23;
  undefined8 uStack_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *in_stack_ffffffc8;
  undefined4 uStack_34;
  
  if (cRam00e727ae == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1a41);
    in_q0._4_8_ = extraout_var;
    cRam00e727ae = '\x01';
  }
  if (other == (UnityEngine_Collider *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_00;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_01;
  }
  iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_02;
  }
  if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    if (other == (UnityEngine_Collider *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_03;
    }
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_04;
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_05;
    }
    if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
      if (other == (UnityEngine_Collider *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_8_ = extraout_var_06;
      }
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_8_ = extraout_var_07;
      }
      iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        in_q0._0_4_ = func_0x00ba83b8();
        in_q0._4_8_ = extraout_var_08;
      }
      if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
        if (other == (UnityEngine_Collider *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_8_ = extraout_var_09;
        }
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          in_q0._0_4_ = func_0x00bbf674();
          in_q0._4_8_ = extraout_var_10;
        }
        iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          in_q0._0_4_ = func_0x00ba83b8();
          in_q0._4_8_ = extraout_var_11;
        }
        if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
          if (other == (UnityEngine_Collider *)0x0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_8_ = extraout_var_12;
          }
          pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar4 == (UnityEngine_GameObject *)0x0) {
            in_q0._0_4_ = func_0x00bbf674();
            in_q0._4_8_ = extraout_var_13;
          }
          iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            in_q0._0_4_ = func_0x00ba83b8();
            in_q0._4_8_ = extraout_var_14;
          }
          if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  if (other == (UnityEngine_Collider *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_15;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_16;
  }
  pSVar6 = UnityEngine.GameObject::get_tag(pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_17;
  }
  b = *(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x2c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_18;
  }
  bVar3 = System.String::op_Inequality((void *)0x0,pSVar6,b,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_19;
  }
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_20;
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_21;
  }
  __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_22;
  }
  __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  if (other == (UnityEngine_Collider *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_23;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_24;
  }
  iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_25;
  }
  if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    return;
  }
  iVar5 = __this->attackDamage;
  if (__this_01 == (LocalPlayer *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_26;
  }
  if (cRam00e729f7 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1f17,iVar5,0);
    in_q0._4_8_ = extraout_var_29;
    cRam00e729f7 = '\x01';
  }
  x = (UnityEngine_Object *)__this_01->defentObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_30;
  }
  bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    UnityEngine.Random::Range((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)0x0);
    pPVar18 = __this_01->playerSkill;
    if (pPVar18 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar18,10,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0 < extraout_r0_00) {
      Player::ShowDefent((Player *)__this_01,method_02);
      iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar16 = __this_01->playerTransform;
      if (pUVar16 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (iVar5 < 0x32) {
        pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_3c,pUVar16);
        if (pAVar10 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_32;
          pos.z = (float)(int)((ulonglong)extraout_var_32 >> 0x20);
        }
        puVar11 = (undefined4 *)&DAT_00e718b0;
      }
      else {
        pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_3c,pUVar16);
        if (pAVar10 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_31;
          pos.z = (float)(int)((ulonglong)extraout_var_31 >> 0x20);
        }
        puVar11 = (undefined4 *)&DAT_00e718b4;
      }
      AudioManager::PlaySoundSingleAt(pAVar10,(System_String *)*puVar11,pos,uStack_3c);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar12 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (pGVar12 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pPVar13 = (PlayerOnHitRequest *)func_0x00bcd2dc(_DAT_00e6583c);
      PlayerOnHitRequest::_ctor(pPVar13,0,false,0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar14 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
      pvVar23 = extraout_r2;
      if (pNVar14 == (NetworkManager *)0x0) {
        func_0x00bbf674();
        pvVar23 = extraout_r2_00;
      }
      NetworkManager::SendRequest(pNVar14,pPVar13,pvVar23);
      return;
    }
  }
  pPVar18 = __this_01->playerSkill;
  if (pPVar18 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar18,8,(void *)0x0);
  Player::GetDamageReduceItemAssist((Player *)__this_01,method_03);
  pPVar18 = __this_01->playerSkill;
  if (pPVar18 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar18,0x1c,(void *)0x0);
  fVar22 = (extraout_r0_01 + 1.0) * (extraout_r0_02 + 1.0) * (extraout_r0_03 + 1.0);
  bVar3 = Player::IsPowerUp((Player *)__this_01,2,method_05);
  if (bVar3) {
    fVar22 = fVar22 * 0.14999998;
  }
  bVar3 = Player::IsPowerUp((Player *)__this_01,3,method_06);
  if (bVar3) {
    fVar22 = fVar22 * 0.7;
  }
  bVar3 = Player::IsPowerUp((Player *)__this_01,8,method_07);
  if (bVar3) {
    fVar22 = fVar22 * -0.6;
  }
  fVar20 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  pvVar23 = (void *)(int)(fVar20 * fVar22);
  bVar3 = Player::InPlayingState((Player *)__this_01,method_04);
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar12 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (pGVar12 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
  if (bVar3) {
    pPVar13 = (PlayerOnHitRequest *)func_0x00bcd2dc(_DAT_00e6583c);
    iVar5 = 0;
    PlayerOnHitRequest::_ctor(pPVar13,(short)pvVar23,false,0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar14 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    if (pNVar14 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = pNVar14->sendPacketCache;
    if (__this_04 == (SendPacketCache *)0x0) {
      func_0x00bbf674();
    }
    SendPacketCache::AddPacket(__this_04,pPVar13,(void *)0x0);
    if (cRam00e7293e == '\0') {
      func_0x00b9583c(0x1cfb);
      cRam00e7293e = '\x01';
    }
    uStack_3c = (void *)0x0;
    uStack_40 = 0;
    pNVar14->packetNum = pNVar14->packetNum + 1;
    iVar17 = pNVar14->byteNum;
    if (pPVar13 == (PlayerOnHitRequest *)0x0) {
      func_0x00bbf674();
      pPVar13 = (PlayerOnHitRequest *)0x0;
    }
    else {
      pvVar23 = pPVar13->klass;
      if (((uint)*(byte *)((int)pvVar23 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar23 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
          != _DAT_00e657dc)) {
        func_0x00bec858((int)register0x00000054 + -0x38,*(undefined4 *)((int)pvVar23 + 0x18));
        uVar8 = func_0x00bc0478(in_stack_ffffffc8);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c((int)register0x00000054 + -0x38);
        func_0x00bbf674();
      }
      pvVar23 = pPVar13->klass;
      if (((uint)*(byte *)((int)pvVar23 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar23 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
          != _DAT_00e657dc)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar23 + 0x18));
        uVar8 = func_0x00bc0478(uStack_34);
        pPVar13 = (PlayerOnHitRequest *)0x0;
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_34);
      }
    }
    iVar9 = (**(code **)((int)pPVar13->klass + 0xd4))
                      (pPVar13,*(undefined4 *)((int)pPVar13->klass + 0xd8));
    if (iVar9 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar9 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pNVar14->byteNum = iVar17 + (uint)*(byte *)(iVar9 + 0x11) + 2;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)&fStack_50,(void *)0x0,(void *)0x0);
    piVar15 = &(pNVar14->lastTime).kind;
    d1.ticks._ticks._4_4_ = uStack_4c;
    d1.ticks._ticks._0_4_ = fStack_50;
    d1.kind = iVar5;
    d2.ticks._ticks._4_4_ = (int)(pNVar14->lastTime).ticks._ticks;
    d2.ticks._ticks._0_4_ = uStack_44;
    d2.kind = *(int *)((int)&(pNVar14->lastTime).ticks._ticks + 4);
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_58,(void *)0x0,d1,d2,(void *)*piVar15);
    uStack_3c = uStack_58._4_4_;
    uStack_40 = (undefined4)uStack_58;
    dVar21 = (double)func_0x00946ae8(&uStack_40,0);
    fVar22 = (float)dVar21;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar22 < 1.0) << 0x1f | (uint)(fVar22 == 1.0) << 0x1e;
    uVar19 = uVar1 | (uint)NAN(fVar22) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar19 >> 0x1c) & 1)) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar17 = pNVar14->packetNum;
      dVar21 = (double)func_0x00946ae8(&uStack_40,0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      fVar22 = (float)VectorSignedToFloat(iVar17,(byte)(uVar19 >> 0x16) & 3);
      pGVar7->AverageSendPacket = fVar22 / (float)dVar21;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar17 = pNVar14->byteNum;
      dVar21 = (double)func_0x00946ae8(&uStack_40,0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      fVar22 = (float)VectorSignedToFloat(iVar17,(byte)(uVar19 >> 0x16) & 3);
      pGVar7->AverageSendByte = fVar22 / (float)dVar21;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      if (50.0 < pGVar7->AverageSendPacket) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        fStack_50 = pGVar7->AverageSendPacket;
        pvVar23 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_50);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar23,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
      }
      pNVar14->packetNum = 0;
      pNVar14->byteNum = 0;
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)&fStack_50,(void *)0x0,(void *)0x0);
      *(float *)&(pNVar14->lastTime).ticks._ticks = fStack_50;
      *(undefined4 *)((int)&(pNVar14->lastTime).ticks._ticks + 4) = uStack_4c;
      *piVar15 = iVar5;
      *(undefined4 *)&pNVar14->field_0x34 = uStack_44;
    }
    return;
  }
  pPVar18 = __this_01->playerSkill;
  if (pPVar18 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar18,0x2e,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(method_00 < 0.0) << 0x1f | (uint)(method_00 == 0.0) << 0x1e;
  uVar19 = uVar1 | (uint)NAN(method_00) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar19 >> 0x1c) & 1)) {
    Player::AddTempBuff((Player *)__this_01,8,2,method_00,(void *)method_00);
  }
  method_01 = pvVar23;
  if (cRam00e729f2 == '\0') {
    func_0x00b9583c(0x1f2f);
    method_01 = (void *)0x1;
    cRam00e729f2 = '\x01';
  }
  bVar3 = Player::InPlayingState((Player *)__this_01,method_01);
  if (bVar3) {
    iVar5 = __this_01-><Hp>k__BackingField - (int)pvVar23;
    __this_01-><Hp>k__BackingField = iVar5;
    iVar17 = __this_01-><MaxHp>k__BackingField;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = UnityEngine.Mathf::Clamp((void *)0x0,iVar5,0,iVar17,(void *)0x0);
    __this_01-><Hp>k__BackingField = iVar5;
    if (iVar5 < 1) {
      (**(code **)((int)__this_01->klass + 0x14c))
                (__this_01,*(undefined4 *)((int)__this_01->klass + 0x150));
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this_01->klass + 0xdc))
                (__this_01,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x10),
                 *(undefined4 *)((int)__this_01->klass + 0xe0));
    }
    else {
      pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar10 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar10,_DAT_00e718ac,(void *)0x0);
    }
    __this_02 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_02 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e718a8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar17 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar22 = (float)VectorSignedToFloat(iVar5,(byte)(uVar19 >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(iVar17,(byte)(uVar19 >> 0x16) & 3);
      value.x = (float)func_0x00ae7d38((int)register0x00000054 + -0x30,(fVar22 * 2.4) / fVar20,
                                       0x4019999a,0x3f800000);
      value.y = (float)(int)extraout_var_27;
      value.z = (float)(int)((ulonglong)extraout_var_27 >> 0x20);
      if (pUVar16 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_28;
        value.z = (float)(int)((ulonglong)extraout_var_28 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar16,value,(void *)0x0);
      if (pUVar16 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)pUVar16,_DAT_00e691e4);
      if (__this_03 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      fVar22 = (float)VectorSignedToFloat(pvVar23,(byte)(uVar19 >> 0x16) & 3);
      ScreenBloodScript::NewBlood((ScreenBloodScript *)__this_03,fVar22,(void *)fVar22);
    }
  }
  __this_01-><NeverGotHit>k__BackingField = false;
  return;
}
