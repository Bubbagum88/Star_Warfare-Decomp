// FlyShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyShotState__NextState (FlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2424d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::NextState
               (FlyShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  void *targetID;
  Request *__this_01;
  NetworkManager *__this_02;
  void *method_00;
  undefined4 uVar6;
  void *method_01;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  Dragon *__this_03;
  UnityEngine_Transform *method_02;
  Dragon *__this_04;
  int iVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 extraout_var_00;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e7266f == '\0') {
    func_0x00b9583c(0x1236);
    cRam00e7266f = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar6 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002529f4:
                    /* WARNING: Could not recover jumptable at 0x00252a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar6,uVar7);
    return;
  }
  if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    __this_03 = (Dragon *)enemy;
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4
                ) != _DAT_00e65268) {
      __this_03 = (Dragon *)0x0;
    }
    if (__this_03 != (Dragon *)0x0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this_03->klass + 0xe4))
                (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xac),8,
                 *(undefined4 *)((int)__this_03->klass + 0xe8));
      auVar9._0_4_ = (float)(**(code **)((int)__this_03->klass + 0x174))
                                      (__this_03,*(undefined4 *)((int)__this_03->klass + 0x178));
      auVar9._4_8_ = extraout_var;
      __this_04 = (Dragon *)enemy;
      if (__this_03->canShot != false) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          auVar9._0_4_ = (float)func_0x00ba83b8();
          auVar9._4_8_ = extraout_var_00;
        }
        bVar2 = Enemy::AnimationPlayed
                          ((Enemy *)__this_03,
                           *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xac),auVar9._0_4_,
                           (void *)0x3f19999a);
        __this_04 = __this_03;
        if (bVar2) {
          Dragon::FlyShot(__this_03,(void *)0x0);
          __this_03->canShot = false;
          __this_04 = (Dragon *)enemy;
        }
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        auVar9._0_4_ = (float)func_0x00ba83b8();
      }
      bVar2 = Enemy::AnimationPlayed
                        ((Enemy *)__this_04,
                         *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xac),auVar9._0_4_,
                         (void *)0x3f800000);
      if (bVar2) {
        iVar8 = __this_03->attackCount + 1;
        __this_03->attackCount = iVar8;
        iVar3 = Dragon::get_MaxFlyShotTimes(__this_03,(void *)0x0);
        if (iVar8 < iVar3) {
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
          if (!bVar2) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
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
            bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
            if (!bVar2) {
              if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UNRECOVERED_JUMPTABLE = *(code **)((int)__this_03->klass + 0x11c);
              uVar7 = *(undefined4 *)((int)__this_03->klass + 0x120);
              uVar6 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 8);
              enemy = (Enemy *)__this_03;
              goto LAB_002529f4;
            }
          }
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_03->klass + 0x11c))
                    (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x18),
                     *(undefined4 *)((int)__this_03->klass + 0x120));
          targetID = (void *)Enemy::GetRandomPlayer((Enemy *)__this_04,method_00);
          Enemy::ChangeTargetPlayer((Enemy *)__this_04,(int)targetID,method_01);
          (**(code **)((int)__this_03->klass + 0x174))
                    (__this_03,*(undefined4 *)((int)__this_03->klass + 0x178));
          Dragon::StartFlyShot(__this_03,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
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
          bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
          if (bVar2) {
            method_02 = __this_04->enemyTransform;
            sVar1 = __this_04-><EnemyID>k__BackingField;
            if (method_02 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_3c,method_02);
            __this_01 = (Request *)func_0x00bcd2dc(_DAT_00e65064);
            Request::_ctor(__this_01,(void *)0x0);
            *(short *)&__this_01[1].klass = sVar1;
            *(undefined1 *)((int)&__this_01[1].klass + 2) = 0x30;
            *(short *)&__this_01[1].monitor = (short)(int)((float)UStack_3c.klass * 10.0);
            *(short *)((int)&__this_01[1].monitor + 2) =
                 (short)(int)((float)UStack_3c.monitor * 10.0);
            *(short *)&__this_01[2].klass = (short)(int)((float)UStack_3c.m_CachedPtr * 10.0);
            __this_01[3].klass = targetID;
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar4 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            __this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
            if (__this_02 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
          }
        }
        else {
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_03->klass + 0x11c))
                    (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 8),
                     *(undefined4 *)((int)__this_03->klass + 0x120));
          Dragon::SetFlyIdleTimeNow(__this_03,(void *)0x0);
          __this_03->attackCount = 0;
          __this_03->canShot = true;
        }
      }
    }
  }
  return;
}
