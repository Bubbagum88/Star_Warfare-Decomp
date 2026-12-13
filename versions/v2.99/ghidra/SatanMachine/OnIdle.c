// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__OnIdle (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c0e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnIdle(SatanMachine *__this,void *method)

{
  bool bVar1;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  float extraout_r0_01;
  float extraout_r0_02;
  Player *__this_01;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r1;
  void *method_08;
  void *method_09;
  byte state;
  float fVar5;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e7240f == '\0') {
    func_0x00b9583c(0x2388);
    cRam00e7240f = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  state = 0;
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar5 = __this->lastIdleTime;
  get_MaxIdleTime(__this,method_01);
  if (extraout_r0_00 < extraout_r0 - fVar5) {
    if (__this->attacked == false) {
      bVar1 = IsCanRage(__this,method_02);
      if (bVar1) {
        __this->attacked = true;
        ReadyToStartRage(__this,method_03);
        state = 0x5e;
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (extraout_r0_01 - __this->lastGiftBombTime < __this->giftBombInterval) {
          bVar1 = IsCanStomp(__this,method_04);
          if (bVar1) {
            __this->attacked = true;
            ReadyToStomp(__this,method_05);
            state = 0x58;
          }
          else {
            iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            if (iVar4 < 0x19) {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              method_09 = extraout_r1;
              if (__this->missileInterval <= extraout_r0_02 - __this->lastMissileTime) {
                __this->attacked = true;
                iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                if (iVar4 < 0x32) {
                  ReadyToLaunchMissileA(__this,method_08);
                  state = 0x59;
                }
                else {
                  ReadyToLaunchMissileB(__this,method_08);
                  state = 0x5a;
                }
                goto LAB_001d11b4;
              }
            }
            else {
              method_09 = method_06;
              if ((iVar4 < 0x32) &&
                 (bVar1 = IsCanShotLaser(__this,method_06), method_09 = method_07, bVar1)) {
                __this->attacked = true;
                ReadyToShotLaser(__this,method_07);
                state = 0x5b;
                goto LAB_001d11b4;
              }
            }
            SearchNearestPlayer(__this,method_09);
            state = 0x57;
          }
        }
        else {
          __this->attacked = true;
          ReadyToShotGiftBomb(__this,method_04);
          state = 0x5c;
        }
      }
    }
    else {
      (**(code **)((int)__this->klass + 0x184))(__this,*(undefined4 *)((int)__this->klass + 0x188));
      __this->attacked = false;
      iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (iVar4 < 0x32) {
        if (((*(ushort *)(_DAT_00e6537c + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 4),
                   *(undefined4 *)((int)__this->klass + 0x120));
        state = 0x60;
      }
      else {
        if (((*(ushort *)(_DAT_00e6537c + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 8),
                   *(undefined4 *)((int)__this->klass + 0x120));
        state = 0x61;
        __this-><IsDoPlayReloadSound>k__BackingField = false;
      }
    }
  }
LAB_001d11b4:
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetUserID(__this_01,(void *)0x0);
  if (state != 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar3,(void *)0x0);
    if (bVar1) {
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_34,method_00);
      __this_02 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      EnemyStateRequest::_ctor(__this_02,enemyID,state,pos,(int)UStack_34.klass,UStack_34.monitor);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (__this_03 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
    }
  }
  return;
}
