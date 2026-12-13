// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnHit (Player_o* __this, int32_t attackDamage, const MethodInfo* method);
// RVA 0x30b2fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnHit(Player *__this,int attackDamage,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *message;
  UnityEngine_Camera *__this_00;
  UISprite *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  AudioManager *pAVar7;
  undefined4 *puVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float method_00;
  GameApp *pGVar9;
  GameMode *pGVar10;
  PlayerOnHitRequest *pPVar11;
  NetworkManager *pNVar12;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int *piVar13;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Transform *pUVar14;
  SendPacketCache *__this_02;
  int iVar15;
  UnityEngine_Object *x;
  PlayerSkill *pPVar16;
  uint uVar17;
  uint in_fpscr;
  float fVar18;
  double dVar19;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined1 in_q0 [12];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar20;
  void *pvVar21;
  undefined8 uStack_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *in_stack_ffffffc8;
  undefined4 uStack_34;
  
  if (cRam00e729f7 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1f17);
    in_q0._4_8_ = extraout_var_01;
    cRam00e729f7 = '\x01';
  }
  x = (UnityEngine_Object *)__this->defentObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_02;
  }
  bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    UnityEngine.Random::Range((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)0x0);
    pPVar16 = __this->playerSkill;
    if (pPVar16 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar16,10,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0 < extraout_r0_00) {
      ShowDefent(__this,method_02);
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar14 = __this->playerTransform;
      if (pUVar14 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (iVar6 < 0x32) {
        pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_3c,pUVar14);
        if (pAVar7 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_04;
          pos.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        }
        puVar8 = (undefined4 *)&DAT_00e718b0;
      }
      else {
        pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_3c,pUVar14);
        if (pAVar7 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_03;
          pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        }
        puVar8 = (undefined4 *)&DAT_00e718b4;
      }
      AudioManager::PlaySoundSingleAt(pAVar7,(System_String *)*puVar8,pos,uStack_3c);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0);
      if (pGVar10 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pPVar11 = (PlayerOnHitRequest *)func_0x00bcd2dc(_DAT_00e6583c);
      PlayerOnHitRequest::_ctor(pPVar11,0,false,0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      pvVar21 = extraout_r2;
      if (pNVar12 == (NetworkManager *)0x0) {
        func_0x00bbf674();
        pvVar21 = extraout_r2_00;
      }
      NetworkManager::SendRequest(pNVar12,pPVar11,pvVar21);
      return;
    }
  }
  pPVar16 = __this->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,8,(void *)0x0);
  GetDamageReduceItemAssist(__this,method_03);
  pPVar16 = __this->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1c,(void *)0x0);
  fVar20 = (extraout_r0_01 + 1.0) * (extraout_r0_02 + 1.0) * (extraout_r0_03 + 1.0);
  bVar3 = IsPowerUp(__this,2,method_05);
  if (bVar3) {
    fVar20 = fVar20 * 0.14999998;
  }
  bVar3 = IsPowerUp(__this,3,method_06);
  if (bVar3) {
    fVar20 = fVar20 * 0.7;
  }
  bVar3 = IsPowerUp(__this,8,method_07);
  if (bVar3) {
    fVar20 = fVar20 * -0.6;
  }
  fVar18 = (float)VectorSignedToFloat(attackDamage,(byte)(in_fpscr >> 0x16) & 3);
  pvVar21 = (void *)(int)(fVar18 * fVar20);
  bVar3 = InPlayingState(__this,method_04);
  if (!bVar3) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0);
  if (pGVar10 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
  if (bVar3) {
    pPVar11 = (PlayerOnHitRequest *)func_0x00bcd2dc(_DAT_00e6583c);
    iVar6 = 0;
    PlayerOnHitRequest::_ctor(pPVar11,(short)pvVar21,false,0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
    if (pNVar12 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = pNVar12->sendPacketCache;
    if (__this_02 == (SendPacketCache *)0x0) {
      func_0x00bbf674();
    }
    SendPacketCache::AddPacket(__this_02,pPVar11,(void *)0x0);
    if (cRam00e7293e == '\0') {
      func_0x00b9583c(0x1cfb);
      cRam00e7293e = '\x01';
    }
    uStack_3c = (void *)0x0;
    uStack_40 = 0;
    pNVar12->packetNum = pNVar12->packetNum + 1;
    iVar15 = pNVar12->byteNum;
    if (pPVar11 == (PlayerOnHitRequest *)0x0) {
      func_0x00bbf674();
      pPVar11 = (PlayerOnHitRequest *)0x0;
    }
    else {
      pvVar21 = pPVar11->klass;
      if (((uint)*(byte *)((int)pvVar21 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar21 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
          != _DAT_00e657dc)) {
        func_0x00bec858((int)register0x00000054 + -0x38,*(undefined4 *)((int)pvVar21 + 0x18));
        uVar4 = func_0x00bc0478(in_stack_ffffffc8);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c((int)register0x00000054 + -0x38);
        func_0x00bbf674();
      }
      pvVar21 = pPVar11->klass;
      if (((uint)*(byte *)((int)pvVar21 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar21 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4)
          != _DAT_00e657dc)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar21 + 0x18));
        uVar4 = func_0x00bc0478(uStack_34);
        pPVar11 = (PlayerOnHitRequest *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_34);
      }
    }
    iVar5 = (**(code **)((int)pPVar11->klass + 0xd4))
                      (pPVar11,*(undefined4 *)((int)pPVar11->klass + 0xd8));
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pNVar12->byteNum = iVar15 + (uint)*(byte *)(iVar5 + 0x11) + 2;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)&fStack_50,(void *)0x0,(void *)0x0);
    piVar13 = &(pNVar12->lastTime).kind;
    d1.ticks._ticks._4_4_ = uStack_4c;
    d1.ticks._ticks._0_4_ = fStack_50;
    d1.kind = iVar6;
    d2.ticks._ticks._4_4_ = (int)(pNVar12->lastTime).ticks._ticks;
    d2.ticks._ticks._0_4_ = uStack_44;
    d2.kind = *(int *)((int)&(pNVar12->lastTime).ticks._ticks + 4);
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_58,(void *)0x0,d1,d2,(void *)*piVar13);
    uStack_3c = uStack_58._4_4_;
    uStack_40 = (undefined4)uStack_58;
    dVar19 = (double)func_0x00946ae8(&uStack_40,0);
    fVar20 = (float)dVar19;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar20 < 1.0) << 0x1f | (uint)(fVar20 == 1.0) << 0x1e;
    uVar17 = uVar1 | (uint)NAN(fVar20) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar15 = pNVar12->packetNum;
      dVar19 = (double)func_0x00946ae8(&uStack_40,0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      fVar20 = (float)VectorSignedToFloat(iVar15,(byte)(uVar17 >> 0x16) & 3);
      pGVar9->AverageSendPacket = fVar20 / (float)dVar19;
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar15 = pNVar12->byteNum;
      dVar19 = (double)func_0x00946ae8(&uStack_40,0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      fVar20 = (float)VectorSignedToFloat(iVar15,(byte)(uVar17 >> 0x16) & 3);
      pGVar9->AverageSendByte = fVar20 / (float)dVar19;
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      if (50.0 < pGVar9->AverageSendPacket) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        fStack_50 = pGVar9->AverageSendPacket;
        pvVar21 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_50);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar21,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      pNVar12->packetNum = 0;
      pNVar12->byteNum = 0;
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)&fStack_50,(void *)0x0,(void *)0x0);
      *(float *)&(pNVar12->lastTime).ticks._ticks = fStack_50;
      *(undefined4 *)((int)&(pNVar12->lastTime).ticks._ticks + 4) = uStack_4c;
      *piVar13 = iVar6;
      *(undefined4 *)&pNVar12->field_0x34 = uStack_44;
    }
    return;
  }
  pPVar16 = __this->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x2e,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(method_00 < 0.0) << 0x1f | (uint)(method_00 == 0.0) << 0x1e;
  uVar17 = uVar1 | (uint)NAN(method_00) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
    AddTempBuff(__this,8,2,method_00,(void *)method_00);
  }
  method_01 = pvVar21;
  if (cRam00e729f2 == '\0') {
    func_0x00b9583c(0x1f2f);
    method_01 = (void *)0x1;
    cRam00e729f2 = '\x01';
  }
  bVar3 = InPlayingState(__this,method_01);
  if (bVar3) {
    iVar6 = __this-><Hp>k__BackingField - (int)pvVar21;
    __this-><Hp>k__BackingField = iVar6;
    iVar15 = __this-><MaxHp>k__BackingField;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = UnityEngine.Mathf::Clamp((void *)0x0,iVar6,0,iVar15,(void *)0x0);
    __this-><Hp>k__BackingField = iVar6;
    if (iVar6 < 1) {
      (**(code **)((int)__this->klass + 0x14c))(__this,*(undefined4 *)((int)__this->klass + 0x150));
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0xdc))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x10),
                 *(undefined4 *)((int)__this->klass + 0xe0));
    }
    else {
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar7 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar7,_DAT_00e718ac,(void *)0x0);
    }
    __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.Transform::Find(pUVar14,_DAT_00e718a8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar20 = (float)VectorSignedToFloat(iVar6,(byte)(uVar17 >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat(iVar15,(byte)(uVar17 >> 0x16) & 3);
      value.x = (float)func_0x00ae7d38((int)register0x00000054 + -0x30,(fVar20 * 2.4) / fVar18,
                                       0x4019999a,0x3f800000);
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      if (pUVar14 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_00;
        value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar14,value,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)pUVar14,_DAT_00e691e4);
      if (__this_01 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      fVar20 = (float)VectorSignedToFloat(pvVar21,(byte)(uVar17 >> 0x16) & 3);
      ScreenBloodScript::NewBlood((ScreenBloodScript *)__this_01,fVar20,(void *)fVar20);
    }
  }
  __this-><NeverGotHit>k__BackingField = false;
  return;
}
