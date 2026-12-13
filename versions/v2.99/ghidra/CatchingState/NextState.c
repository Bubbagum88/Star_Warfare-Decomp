// CatchingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CatchingState__NextState (CatchingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x255340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchingState::NextState
               (CatchingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  short enemyID;
  int iVar2;
  Lobby *pLVar3;
  GameApp *pGVar4;
  GameMode *pGVar5;
  System_String *pSVar6;
  void *pvVar7;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_00;
  NetworkManager *__this_01;
  undefined4 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e726d3 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x78d);
    cRam00e726d3 = '\x01';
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
    uVar8 = *(undefined4 *)((int)enemy->klass + 0x120);
    iVar2 = *(int *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
    goto LAB_00265690;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar3 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(pLVar3,(void *)0x0);
  if (bVar1) {
LAB_00265470:
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1a4))(enemy,*(undefined4 *)((int)enemy->klass + 0x1a8));
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (bVar1) goto LAB_00265470;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)enemy->klass + 0x1c4))(enemy,player,*(undefined4 *)((int)enemy->klass + 0x1c8));
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    pSVar6 = Enemy::get_RunAnimationName((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pSVar6 = Enemy::get_RunAnimationName(enemy,(void *)0x0);
  }
  (**(code **)((int)enemy->klass + 0xe4))(enemy,pSVar6,2,*(undefined4 *)((int)enemy->klass + 0xe8));
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar3 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(pLVar3,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)enemy->klass + 0x1bc))
                    (enemy,player,*(undefined4 *)((int)enemy->klass + 0x1c0));
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = enemy->klass;
  if (iVar2 == 0) {
    iVar2 = (**(code **)((int)pvVar7 + 0xd4))(enemy,*(undefined4 *)((int)pvVar7 + 0xd8));
    if (iVar2 == 1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (pGVar5 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (bVar1) {
        if (enemy == (Enemy *)0x0) {
          func_0x00bbf674();
          enemyID = Enemy::get_EnemyID((Enemy *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
        }
        method_00 = Enemy::GetTransform(enemy,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_2c,method_00);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(auStack_38,(void *)0x0);
        __this_00 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        speed.y = (float)extraout_s4;
        speed.x = (float)extraout_s3;
        speed.z = extraout_s5;
        EnemyStateRequest::_ctor(__this_00,enemyID,1,pos,speed,UStack_2c.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
        if (__this_01 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar8 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x10);
      if (enemy == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,uVar8,*(undefined4 *)((int)enemy->klass + 0x120));
    }
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)pvVar7 + 0x11c);
  uVar8 = *(undefined4 *)((int)pvVar7 + 0x120);
LAB_00265690:
                    /* WARNING: Could not recover jumptable at 0x00265698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,iVar2,uVar8);
  return;
}
