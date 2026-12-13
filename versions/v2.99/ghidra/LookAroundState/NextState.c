// LookAroundState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LookAroundState__NextState (LookAroundState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2130a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAroundState::NextState
               (LookAroundState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  short enemyID;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *target;
  Lobby *pLVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  EnemyStateRequest *__this_00;
  NetworkManager *__this_01;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  Zergling *__this_02;
  undefined4 uVar8;
  Zergling *__this_03;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  ulonglong uVar9;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e725af == '\0') {
    deltaTime = (float)func_0x00b9583c(0x19d3);
    cRam00e725af = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar8 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002234d0:
                    /* WARNING: Could not recover jumptable at 0x002234d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar8,uVar7);
    return;
  }
  __this_02 = (Zergling *)0x0;
  if (enemy != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65370 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
       (__this_02 = (Zergling *)enemy,
       *(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65370 + 0xac) * 4 + -4)
       != _DAT_00e65370)) {
      __this_02 = (Zergling *)0x0;
    }
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(0xfdee,0x22365c);
    (*UNRECOVERED_JUMPTABLE)();
  }
  (**(code **)((int)enemy->klass + 0xe4))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x68),2,
             *(undefined4 *)((int)enemy->klass + 0xe8));
  pUVar3 = Enemy::GetTransform(enemy,(void *)0x0);
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  target = Player::GetTransform(method,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::LookAt(pUVar3,target,(void *)0x0);
  uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
     *(int *)(_DAT_00e65014 + 0x60) == 0)) {
    uVar9 = func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  if (pLVar4-><IsMasterPlayer>k__BackingField == false) {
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
    bVar1 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  if (__this_02 == (Zergling *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_02->klass + 0x174))
            (__this_02,*(undefined4 *)((int)__this_02->klass + 0x178));
  if (__this_02 == (Zergling *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Zergling::LookAroundTimOut(__this_02,(void *)0x0);
  if (bVar1) {
    if (__this_02 == (Zergling *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Zergling::ReadyForJump(__this_02,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar8 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8);
      if (__this_02 == (Zergling *)0x0) {
        func_0x00bbf674();
      }
      UNRECOVERED_JUMPTABLE = *(code **)((int)__this_02->klass + 0x11c);
      uVar7 = *(undefined4 *)((int)__this_02->klass + 0x120);
      enemy = (Enemy *)__this_02;
      goto LAB_002234d0;
    }
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x84);
    if (__this_02 == (Zergling *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_02->klass + 0xe4))
              (__this_02,uVar8,8,*(undefined4 *)((int)__this_02->klass + 0xe8));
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
    bVar1 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
    if (bVar1) {
      if (__this_02 == (Zergling *)0x0) {
        func_0x00bbf674();
        __this_03 = (Zergling *)0x0;
        enemyID = Enemy::get_EnemyID((Enemy *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        enemyID = Enemy::get_EnemyID((Enemy *)__this_02,(void *)0x0);
        __this_03 = __this_02;
      }
      pUVar3 = Enemy::GetTransform((Enemy *)__this_03,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_30,pUVar3);
      if (__this_02 == (Zergling *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      EnemyStateRequest::_ctor(__this_00,enemyID,3,pos,speed,UStack_30.klass);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
      if (__this_01 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e65370 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65370 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65370 + 0x50) + 4);
    if (__this_02 == (Zergling *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_02->klass + 0x11c))
              (__this_02,uVar8,*(undefined4 *)((int)__this_02->klass + 0x120));
  }
  return;
}
