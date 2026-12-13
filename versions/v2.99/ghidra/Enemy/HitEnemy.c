// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__HitEnemy (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x222a08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::HitEnemy(Enemy *__this,DamageProperty *dp,void *method)

{
  uint uVar1;
  char cVar2;
  short enemyID;
  bool bVar3;
  bool bVar4;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar5;
  GameMode *__this_00;
  int iVar6;
  System_String *message;
  EnemyOnHitRequest *__this_01;
  NetworkManager *__this_02;
  ObjectPool *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar7;
  void *extraout_r1_02;
  int iVar8;
  byte bVar9;
  Player *pPVar10;
  int *piVar11;
  EnemyState *pEVar12;
  Timer *pTVar13;
  GameWorld *__this_04;
  Player *pPVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar18;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar19;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar20;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar21;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar22;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  void *in_stack_ffffffa0;
  int aiStack_40 [4];
  undefined1 auStack_30 [12];
  
  if (cRam00e725ee == '\0') {
    func_0x00b9583c(0xf92);
    cRam00e725ee = '\x01';
  }
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::IsPowerUp(pPVar10,0,(void *)0x0);
  if (bVar3) {
    if (dp == (DamageProperty *)0x0) {
      func_0x00bbf674();
      iVar8 = iRam00000014;
      piVar11 = (int *)0x14;
      func_0x00bbf674();
    }
    else {
      piVar11 = &dp->damage;
      iVar8 = *piVar11;
    }
    fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    *piVar11 = (int)(fVar16 * 1.5);
  }
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = false;
  Player::GetAttackItemAssist(pPVar10,(void *)0x0);
  uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < 0.0) << 0x1f |
          (uint)(extraout_r0 == 0.0) << 0x1e;
  uVar15 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
  bVar9 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar9 >> 6 & 1) || bVar9 >> 7 != ((byte)(uVar15 >> 0x1c) & 1)) {
    pvVar7 = extraout_r1;
    if (dp == (DamageProperty *)0x0) {
      func_0x00bbf674();
      bVar3 = true;
      pvVar7 = extraout_r1_01;
    }
  }
  else {
    if (dp == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    pPVar10 = __this->player;
    iVar8 = dp->damage;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = false;
    Player::GetAttackItemAssist(pPVar10,(void *)0x0);
    fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(uVar15 >> 0x16) & 3);
    dp->damage = (int)(fVar16 * (extraout_r0_00 + 1.0));
    pvVar7 = extraout_r1_00;
  }
  iVar8 = dp->wType;
  if (iVar8 != 0x12) {
    pvVar7 = (void *)dp->weaponid;
  }
  if (iVar8 == 0x12 || pvVar7 == (void *)0x26) {
    SlowDownEffect(__this,pvVar7);
    iVar8 = dp->wType;
    pvVar7 = extraout_r1_02;
  }
  if (iVar8 == 0x27) {
    SetAimEffect(__this,pvVar7);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar4) {
    if (bVar3) {
      func_0x00bbf674();
    }
    if (dp->isLocal != false) {
      pEVar12 = __this->state;
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar12 != (EnemyState *)**(undefined4 **)(_DAT_00e64ff8 + 0x50)) {
        if (bVar3) {
          func_0x00bbf674();
        }
        iVar8 = dp->damage;
        iVar6 = (**(code **)((int)__this->klass + 0x1ec))
                          (__this,*(undefined4 *)((int)__this->klass + 0x1f0));
        if (iVar6 != 0) {
          iVar8 = iVar8 / 10;
        }
        aiStack_40[0] = iVar8;
        pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_40);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        message = System.String::Concat((void *)0x0,_DAT_00e71210,pvVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        enemyID = __this-><EnemyID>k__BackingField;
        if (bVar3) {
          func_0x00bbf674();
          bVar9 = (byte)dp->wType;
          func_0x00bbf674();
          cVar2 = cRam00000028;
          func_0x00bbf674();
        }
        else {
          cVar2 = dp->criticalAttack;
          bVar9 = (byte)dp->wType;
        }
        iVar6 = dp->weaponid;
        __this_01 = (EnemyOnHitRequest *)func_0x00bcd2dc(_DAT_00e650f8);
        EnemyOnHitRequest::_ctor
                  (__this_01,enemyID,(short)iVar8,bVar9,cVar2 != '\0',iVar6,in_stack_ffffffa0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
      }
    }
    goto LAB_00233064;
  }
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = Player::IsPowerUp(pPVar10,4,(void *)0x0);
  if (bVar3) {
    func_0x00bbf674();
  }
  if (bVar4) {
    iVar8 = dp->damage;
    if (bVar3) {
      func_0x00bbf674();
    }
    fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(uVar15 >> 0x16) & 3);
    dp->damage = (int)(fVar16 * 0.65);
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
      iVar8 = Player::get_Hp((Player *)0x0,(void *)0x0);
      iVar6 = dp->damage;
      func_0x00bbf674();
    }
    else {
      iVar8 = Player::get_Hp(pPVar10,(void *)0x0);
      iVar6 = dp->damage;
    }
    fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar15 >> 0x16) & 3);
    Player::set_Hp(pPVar10,(int)fVar16 + iVar8,(void *)0x0);
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Player::get_Hp(pPVar10,(void *)0x0);
    pPVar14 = __this->player;
    if (pPVar14 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Player::get_MaxHp(pPVar14,(void *)0x0);
LAB_00232ff0:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = UnityEngine.Mathf::Clamp((void *)0x0,iVar8,0,iVar6,(void *)0x0);
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::set_Hp(pPVar10,iVar8,(void *)0x0);
  }
  else if (dp->wType == 0x16) {
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
      iVar8 = Player::get_Hp((Player *)0x0,(void *)0x0);
      iVar6 = dp->damage;
      func_0x00bbf674();
    }
    else {
      iVar8 = Player::get_Hp(pPVar10,(void *)0x0);
      iVar6 = dp->damage;
    }
    fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(uVar15 >> 0x16) & 3);
    Player::set_Hp(pPVar10,(int)(fVar16 * 0.5) + iVar8,(void *)0x0);
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Player::get_Hp(pPVar10,(void *)0x0);
    pPVar14 = __this->player;
    if (pPVar14 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Player::get_MaxHp(pPVar14,(void *)0x0);
    goto LAB_00232ff0;
  }
  (**(code **)((int)__this->klass + 0x13c))(__this,dp,*(undefined4 *)((int)__this->klass + 0x140));
LAB_00233064:
  if (6 < __this->enemyType - 8U) {
    pTVar13 = __this->lastBloodEffectTimer;
    if (pTVar13 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = Timer::Ready(pTVar13,(void *)0x0);
    if (bVar4) {
      __this_04 = __this->gameWorld;
      if (__this_04 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameWorld::GetHitBloodPool(__this_04,(void *)0x0);
      if (bVar3) {
        func_0x00bbf674();
      }
      pvVar7 = (void *)(dp->hitpoint).x;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(auStack_30,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar17 = UnityEngine.Quaternion::get_identity(aiStack_40,(void *)0x0);
      uVar18 = extraout_s4;
      fVar16 = extraout_s5;
      uVar19 = extraout_s6;
      uVar20 = extraout_s7;
      uVar21 = extraout_s8;
      uVar22 = extraout_s9;
      if (__this_03 == (ObjectPool *)0x0) {
        UVar17.x = (float)func_0x00bbf674();
        UVar17.y = (float)extraout_var._0_4_;
        UVar17.z = (float)extraout_var._4_4_;
        UVar17.w = (float)extraout_var._8_4_;
        uVar18 = extraout_s4_00;
        fVar16 = extraout_s5_00;
        uVar19 = extraout_s6_00;
        uVar20 = extraout_s7_00;
        uVar21 = extraout_s8_00;
        uVar22 = extraout_s9_00;
      }
      lookAtRotation.x = UVar17.w;
      lookAtRotation.y = (float)uVar18;
      lookAtRotation.z = fVar16;
      rotation.y = (float)uVar20;
      rotation.x = (float)uVar19;
      rotation.w = (float)uVar22;
      rotation.z = (float)uVar21;
      ObjectPool::CreateObject(__this_03,UVar17._0_12_,lookAtRotation,rotation,pvVar7);
      pTVar13 = __this->lastBloodEffectTimer;
      if (pTVar13 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar13,(void *)0x0);
    }
  }
  return;
}
