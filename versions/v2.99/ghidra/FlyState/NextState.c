// FlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyState__NextState (FlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x242b38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::NextState(FlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  float extraout_r0;
  float extraout_r0_00;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  float extraout_r0_01;
  void *pvVar7;
  Request *__this_01;
  NetworkManager *__this_02;
  void *method_00;
  undefined4 uVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  undefined4 uVar9;
  void *method_02;
  code *UNRECOVERED_JUMPTABLE;
  Dragon *__this_03;
  UnityEngine_Transform *method_03;
  float fVar10;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e72670 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1237);
    cRam00e72670 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar2 = iRam00000074;
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else if (0 < enemy->hp) {
    if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65268 + 0xac)) {
      return;
    }
    __this_03 = (Dragon *)enemy;
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4
                ) != _DAT_00e65268) {
      __this_03 = (Dragon *)0x0;
    }
    if (__this_03 == (Dragon *)0x0) {
      return;
    }
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      deltaTime = (float)func_0x00ba83b8();
    }
    (**(code **)((int)__this_03->klass + 0xe4))
              (deltaTime,__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x90),2,
               *(undefined4 *)((int)__this_03->klass + 0xe8));
    Dragon::Fly(__this_03,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    fVar10 = __this_03->lastCatchingTime;
    EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_03,method_00);
    if (extraout_r0 - fVar10 <= extraout_r0_00) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
      pvVar7 = extraout_r1;
      if (!bVar3) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
        if (pGVar6 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
        pvVar7 = extraout_r1_00;
        if (!bVar3) {
          return;
        }
      }
      Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_03,pvVar7);
      if (__this_03->attackRange * __this_03->attackRange <= extraout_r0_01) {
        return;
      }
      bVar4 = Dragon::ChangeStateInFlyNear(__this_03,(void *)0x0);
      pvVar7 = (void *)Enemy::GetNearestPlayer((Enemy *)__this_03,method_01);
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,(int)pvVar7,method_02);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
      if (pGVar6 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
      if (!bVar3) {
        return;
      }
      method_03 = enemy->enemyTransform;
      sVar1 = enemy-><EnemyID>k__BackingField;
      if (method_03 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_44,method_03);
      __this_01 = (Request *)func_0x00bcd2dc(_DAT_00e65064);
      Request::_ctor(__this_01,(void *)0x0);
      *(short *)&__this_01[1].klass = sVar1;
      *(byte *)((int)&__this_01[1].klass + 2) = bVar4;
      *(short *)&__this_01[1].monitor = (short)(int)((float)UStack_44.klass * 10.0);
      *(short *)((int)&__this_01[1].monitor + 2) = (short)(int)((float)UStack_44.monitor * 10.0);
      *(short *)&__this_01[2].klass = (short)(int)((float)UStack_44.m_CachedPtr * 10.0);
      __this_01[3].klass = pvVar7;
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
      return;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)__this_03->klass + 0x11c);
    uVar9 = *(undefined4 *)((int)__this_03->klass + 0x120);
    uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 8);
    enemy = (Enemy *)__this_03;
    goto LAB_00252d28;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
  uVar9 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_00252d28:
                    /* WARNING: Could not recover jumptable at 0x00252d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar8,uVar9);
  return;
}
