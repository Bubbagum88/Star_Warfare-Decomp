// SatanMachineThrowBallState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineThrowBallState__NextState (SatanMachineThrowBallState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c9854

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineThrowBallState::NextState
               (SatanMachineThrowBallState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  void *forceList;
  void *pvVar1;
  bool bVar2;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *__this_01;
  void *__this_02;
  void *__this_03;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  SatanMachineGiftBombRequest *__this_04;
  NetworkManager *__this_05;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  SatanMachine *__this_06;
  System_String *name;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 item;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_04;
  undefined1 auVar10 [12];
  float fVar11;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (cRam00e72445 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23b4);
    cRam00e72445 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar8 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar8 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x001d9a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e6537c + 0xac)) {
      return;
    }
    __this_06 = (SatanMachine *)enemy;
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 + -4
                ) != _DAT_00e6537c) {
      __this_06 = (SatanMachine *)0x0;
    }
    if (__this_06 == (SatanMachine *)0x0) {
      return;
    }
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x15c);
    auVar10._0_4_ = (float)(**(code **)((int)__this_06->klass + 0xec))(__this_06,name,8,0x3f800000);
    auVar10._4_8_ = extraout_var_04;
    if (__this_06-><IsDoThrowBall>k__BackingField == false) {
      bVar2 = Enemy::AnimationPlayed((Enemy *)__this_06,name,auVar10._0_4_,(void *)0x3d4ccccd);
      if (bVar2) {
        __this_06-><IsDoThrowBall>k__BackingField = true;
        if (cRam00e72415 == '\0') {
          func_0x00b9583c(0x2398);
          cRam00e72415 = '\x01';
        }
        uStack_48 = 0;
        uStack_4c = 0;
        pvStack_50 = (void *)0x0;
        EnemyBoss::PlaySound((EnemyBoss *)__this_06,_DAT_00e71a84,(void *)0x0);
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar2) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0);
          if (__this_01 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
          if (!bVar2) {
            return;
          }
        }
        pUVar9 = __this_06->bagTrans;
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_5c,pUVar9);
        forceList = UStack_5c.klass;
        __this_02 = (void *)func_0x00bcd2dc(_DAT_00e65710);
        System.Collections.Generic.List<Vector3>::_ctor(__this_02,_DAT_00e6929c);
        __this_03 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
        item.y = (float)(int)extraout_var;
        item.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        item.x = extraout_s0;
        System.Collections.Generic.List<short>::_ctor(__this_03,_DAT_00e68cc0);
        if (0 < __this_06->giftBombTotal) {
          iVar8 = 0;
          do {
            iVar4 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            if (iVar4 == 1) {
              iVar5 = UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
              iVar6 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
              iVar4 = 1;
              if (iVar6 == 1) {
                iVar4 = -1;
              }
              iVar4 = iVar4 * iVar5;
              iVar7 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            }
            else {
              iVar4 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
              iVar5 = UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
              iVar6 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
              iVar7 = 1;
              if (iVar6 == 1) {
                iVar7 = -1;
              }
              iVar7 = iVar7 * iVar5;
            }
            auVar10._0_4_ = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            pUVar9 = __this_06->enemyTransform;
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_forward(&UStack_5c,pUVar9);
            pvVar1 = UStack_5c.klass;
            pUVar9 = __this_06->enemyTransform;
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_forward(&UStack_68,pUVar9);
            item.x = (float)func_0x00ae7d38(&pvStack_50,fVar11 * (float)pvVar1,0x40800000,
                                            auVar10._0_4_ * (float)UStack_68.m_CachedPtr,0);
            pvVar1 = pvStack_50;
            item.y = (float)(int)extraout_var_00;
            item.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            if (__this_02 == (void *)0x0) {
              item.x = (float)func_0x00bbf674();
              item.y = (float)(int)extraout_var_01;
              item.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            System.Collections.Generic.List<Vector3>::Add(__this_02,item,pvVar1);
            if (__this_03 == (void *)0x0) {
              item.x = (float)func_0x00bbf674();
              item.y = (float)(int)extraout_var_02;
              item.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            }
            System.Collections.Generic.List<short>::Add(__this_03,0,_DAT_00e68ccc);
            iVar8 = iVar8 + 1;
          } while (iVar8 < __this_06->giftBombTotal);
        }
        SatanMachine::ThrowBall(__this_06,item,forceList,UStack_5c.monitor,UStack_5c.m_CachedPtr);
        enemyID = Enemy::get_EnemyID((Enemy *)__this_06,(void *)0x0);
        __this_04 = (SatanMachineGiftBombRequest *)func_0x00bcd2dc(_DAT_00e65aa8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        pos.x = extraout_s0_00;
        SatanMachineGiftBombRequest::_ctor
                  (__this_04,enemyID,0x5e,pos,forceList,UStack_5c.monitor,UStack_5c.m_CachedPtr);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_05 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (__this_05 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
        return;
      }
    }
    bVar2 = Enemy::AnimationPlayed(enemy,name,auVar10._0_4_,(void *)0x3f800000);
    if (bVar2) {
      if (cRam00e72413 == '\0') {
        func_0x00b9583c(0x2392);
        cRam00e72413 = '\x01';
      }
      if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this_06->klass + 0x11c))
                (__this_06,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x28),
                 *(undefined4 *)((int)__this_06->klass + 0x120));
      __this_06-><IsDoWhirlingAttackBegin>k__BackingField = false;
      __this_06-><IsDoWhirlingAttackProcess>k__BackingField = false;
      __this_06-><IsDoWhirlingAttackEnd>k__BackingField = false;
      return;
    }
  }
  return;
}
