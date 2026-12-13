// EarthwormSuperRushingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSuperRushingState__NextState (EarthwormSuperRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x219b64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSuperRushingState::NextState
               (EarthwormSuperRushingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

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
  void *method_01;
  int iVar6;
  UnityEngine_Transform *method_02;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e725c7 == '\0') {
    func_0x00b9583c(0xf30);
    cRam00e725c7 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00229fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e652b4 + 0xac)) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 + -4)
      != _DAT_00e652b4) {
    enemy = (Enemy *)0x0;
  }
  if ((Earthworm *)enemy == (Earthworm *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)((Earthworm *)enemy)->klass + 0xec))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x124),2,0x40000000,
             *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0xf0));
  Earthworm::SuperRush((Earthworm *)enemy,(void *)0x0);
  bVar2 = Earthworm::CloseToRushTarget((Earthworm *)enemy,(void *)0x0);
  if ((!bVar2) && (bVar2 = Earthworm::SuperRushTimeOut((Earthworm *)enemy,(void *)0x0), !bVar2)) {
    return;
  }
  iVar6 = ((Earthworm *)enemy)->attackCount;
  iVar3 = Earthworm::get_MaxRushTimes((Earthworm *)enemy,(void *)0x0);
  if (iVar6 < iVar3) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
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
      bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
        goto LAB_0022a08c;
      }
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x2c),
               *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
    targetID = (void *)Enemy::GetRandomPlayer(enemy,method_00);
    Enemy::ChangeTargetPlayer(enemy,(int)targetID,method_01);
    Earthworm::StartSuperRush((Earthworm *)enemy,(void *)0x0);
    (**(code **)((int)((Earthworm *)enemy)->klass + 0x174))
              (enemy,*(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x178));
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
    bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (bVar2) {
      method_02 = ((Earthworm *)enemy)->enemyTransform;
      sVar1 = ((Earthworm *)enemy)-><EnemyID>k__BackingField;
      if (method_02 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,method_02);
      __this_01 = (Request *)func_0x00bcd2dc(_DAT_00e65064);
      Request::_ctor(__this_01,(void *)0x0);
      *(short *)&__this_01[1].klass = sVar1;
      *(undefined1 *)((int)&__this_01[1].klass + 2) = 0x56;
      *(short *)&__this_01[1].monitor = (short)(int)((float)UStack_3c.klass * 10.0);
      *(short *)((int)&__this_01[1].monitor + 2) = (short)(int)((float)UStack_3c.monitor * 10.0);
      *(short *)&__this_01[2].klass = (short)(int)((float)UStack_3c.m_CachedPtr * 10.0);
      __this_01[3].klass = targetID;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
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
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x1c),
               *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
    ((Earthworm *)enemy)->attackCount = 0;
  }
LAB_0022a08c:
  (**(code **)((int)((Earthworm *)enemy)->klass + 0x23c))
            (enemy,0,*(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x240));
  return;
}
