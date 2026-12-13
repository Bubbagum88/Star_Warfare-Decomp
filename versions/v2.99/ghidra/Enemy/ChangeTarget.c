// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__ChangeTarget (Enemy_o* __this, UnityEngine_Vector3_o target, int32_t targetCode, bool fly, const MethodInfo* method);
// RVA 0x21d970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::ChangeTarget(Enemy *__this,UnityEngine_Vector3 target,int targetCode,bool fly,
                        void *method)

{
  bool bVar1;
  Lobby *__this_00;
  int iVar2;
  RemotePlayer *pRVar3;
  GameApp *pGVar4;
  GameMode *__this_01;
  EnemyMoveRequest *__this_02;
  NetworkManager *__this_03;
  GameWorld *__this_04;
  Player *__this_05;
  UnityEngine_Transform *pUVar5;
  float fVar6;
  Timer *pTVar7;
  void *method_00;
  undefined4 extraout_s0;
  undefined4 extraout_s3;
  undefined1 auVar8 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float fVar12;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 targetPos;
  UnityEngine_Vector3 b_00;
  int in_stack_00000000;
  undefined4 uVar13;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_84;
  undefined1 auStack_78 [8];
  void *pvStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e725d6 == '\0') {
    func_0x00b9583c(0xf7b);
    cRam00e725d6 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (bVar1) {
    iVar2 = __this->lastTargetCode;
    pTVar7 = __this->catchPlayerTargetChangeTimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar7,(void *)0x0);
    if (bVar1) {
      pTVar7 = __this->catchPlayerTargetChangeTimer;
      if (pTVar7 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar7,(void *)0x0);
    }
    else if (in_stack_00000000 != 0 && iVar2 == in_stack_00000000) {
      return;
    }
    (__this->lastTarget).x = (float)targetCode;
    (__this->lastTarget).y = (float)(uint)fly;
    (__this->lastTarget).z = (float)method;
    pUVar5 = __this->enemyTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_5c,pUVar5);
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 0;
    func_0x00ae7d38(&uStack_68,targetCode,UStack_5c.monitor,(__this->lastTarget).z,0);
    (**(code **)((int)__this->klass + 0x164))
              (__this,uStack_68,uStack_64,uStack_60,*(undefined4 *)((int)__this->klass + 0x168));
    pUVar5 = __this->enemyTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation((UnityEngine_Transform *)auStack_78,pUVar5);
    (__this->enemyRotation).x = (float)auStack_78._0_4_;
    (__this->enemyRotation).y = (float)auStack_78._4_4_;
    (__this->enemyRotation).z = (float)pvStack_70;
    (__this->enemyRotation).w = fStack_6c;
    pUVar5 = __this->enemyTransform;
    fVar6 = (__this->lastTarget).z;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar8._0_12_ = UnityEngine.Transform::get_position(&UStack_84,pUVar5);
    auVar8._12_4_ = extraout_s3;
    uVar11 = extraout_s4;
    fVar12 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar8._0_4_ = func_0x00ba83b8();
      auVar8._4_12_ = extraout_var;
      uVar11 = extraout_s4_00;
      fVar12 = extraout_s5_00;
    }
    uVar13 = 0;
    b.x = auVar8._12_4_;
    b.y = (float)uVar11;
    b.z = fVar12;
    UnityEngine.Vector3::op_Subtraction(&uStack_90,auVar8._0_12_,b,(void *)0x0);
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    uStack_38 = uStack_88;
    func_0x00ae8d14(&fStack_9c,&uStack_40,0,uStack_8c,fVar6,UStack_84.klass,UStack_84.monitor,
                    UStack_84.m_CachedPtr,uVar13);
    (__this->dir).x = fStack_9c;
    (__this->dir).y = fStack_98;
    (__this->dir).z = fStack_94;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
    if (bVar1) {
      pUVar5 = __this->enemyTransform;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar5);
      method_00 = (void *)(__this->lastTarget).x;
      __this_02 = (EnemyMoveRequest *)func_0x00bcd2dc(_DAT_00e65308);
      auVar9._4_12_ = extraout_var_00;
      auVar9._0_4_ = extraout_s0;
      targetPos.x = extraout_var_00._8_4_;
      targetPos.y = (float)extraout_s4_01;
      targetPos.z = extraout_s5_01;
      EnemyMoveRequest::_ctor
                (__this_02,auVar9._0_12_,targetPos,auStack_78._0_2_,auStack_78._4_4_,
                 (bool)pvStack_70._0_1_,method_00);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_03 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
    }
    __this->lastTargetCode = in_stack_00000000;
  }
  else {
    (__this->lastTarget).x = (float)targetCode;
    (__this->lastTarget).y = (float)(uint)fly;
    (__this->lastTarget).z = (float)method;
    if (in_stack_00000000 != 0) {
      __this_05 = __this->player;
      if (__this_05 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = Player::GetUserID(__this_05,(void *)0x0);
      if (iVar2 == in_stack_00000000) {
        pRVar3 = (RemotePlayer *)__this->player;
      }
      else {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_04 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (__this_04 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pRVar3 = GameWorld::GetRemotePlayerByUserID(__this_04,in_stack_00000000,(void *)0x0);
      }
      __this->targetPlayer = (Player *)pRVar3;
    }
    pUVar5 = __this->enemyTransform;
    fVar6 = (__this->lastTarget).x;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_5c,pUVar5);
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 0;
    func_0x00ae7d38(&uStack_68,fVar6,UStack_5c.monitor,(__this->lastTarget).z,0);
    (**(code **)((int)__this->klass + 0x164))
              (__this,uStack_68,uStack_64,uStack_60,*(undefined4 *)((int)__this->klass + 0x168));
    pUVar5 = __this->enemyTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation((UnityEngine_Transform *)auStack_78,pUVar5);
    (__this->enemyRotation).x = (float)auStack_78._0_4_;
    (__this->enemyRotation).y = (float)auStack_78._4_4_;
    (__this->enemyRotation).z = (float)pvStack_70;
    (__this->enemyRotation).w = fStack_6c;
    pUVar5 = __this->enemyTransform;
    fVar6 = (__this->lastTarget).z;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_12_ = UnityEngine.Transform::get_position(&UStack_84,pUVar5);
    auVar10._12_4_ = extraout_s3_00;
    uVar11 = extraout_s4_02;
    fVar12 = extraout_s5_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var_01;
      uVar11 = extraout_s4_03;
      fVar12 = extraout_s5_03;
    }
    uVar13 = 0;
    b_00.x = auVar10._12_4_;
    b_00.y = (float)uVar11;
    b_00.z = fVar12;
    UnityEngine.Vector3::op_Subtraction(&uStack_90,auVar10._0_12_,b_00,(void *)0x0);
    uStack_50 = uStack_90;
    uStack_4c = uStack_8c;
    uStack_48 = uStack_88;
    func_0x00ae8d14(&fStack_9c,&uStack_50,0,uStack_8c,fVar6,UStack_84.klass,UStack_84.monitor,
                    UStack_84.m_CachedPtr,uVar13);
    (__this->dir).x = fStack_9c;
    (__this->dir).y = fStack_98;
    (__this->dir).z = fStack_94;
  }
  return;
}
