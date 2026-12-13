// AssistMantisAssistIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisAssistIdleState__NextState (AssistMantisAssistIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f2f64

/* WARNING: Removing unreachable block (ram,0x00403278) */
/* WARNING: Removing unreachable block (ram,0x00403280) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisAssistIdleState::NextState
               (AssistMantisAssistIdleState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *__this_00;
  void *pvVar5;
  int iVar6;
  Player *__this_01;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72d0d == '\0') {
    deltaTime = (float)func_0x00b9583c(0x59e);
    cRam00e72d0d = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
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
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
  }
  else {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar7 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x68);
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0xe4))(enemy,uVar7,2,*(undefined4 *)((int)enemy->klass + 0xe8))
    ;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar4 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = GameWorld::GetRemotePlayers(pGVar4,(void *)0x0);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar5);
      iVar2 = 0;
      do {
        iVar6 = func_0x0097fc68(&uStack_38,_DAT_00e68928);
        if (iVar6 == 0) {
          iVar2 = 0x14;
          break;
        }
        __this_01 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
        if (__this_01 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::InPlayingState(__this_01,(void *)0x0);
      } while (!bVar1);
      func_0x0097fc48(&uStack_38,_DAT_00e6892c);
      if (iVar2 != 0) {
        return;
      }
    }
    if (enemy != (Enemy *)0x0) {
      if (((uint)*(byte *)((int)_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac))
         && (pvVar5 = *(void **)(*(int *)((int)enemy->klass + 0x58) +
                                 (uint)*(byte *)((int)_DAT_00e65060 + 0xac) * 4 + -4),
            pvVar5 == _DAT_00e65060)) {
        AssistMantis::OnAssistIdle((AssistMantis *)enemy,pvVar5);
      }
    }
  }
  return;
}
