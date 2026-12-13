// TankColliderWallRushStopScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TankColliderWallRushStopScript__OnTriggerEnter (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x18346c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TankColliderWallRushStopScript::OnTriggerEnter
               (TankColliderWallRushStopScript *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *__this_01;
  UnityEngine_Transform *pUVar3;
  System_String *enemyID;
  GameWorld *__this_02;
  Enemy *__this_03;
  EnemyState *pEVar4;
  
  if (cRam00e722d2 == '\0') {
    func_0x00b9583c(0x290d);
    cRam00e722d2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(__this_01,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_02 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameWorld::GetEnemyByID(__this_02,enemyID,(void *)0x0);
  if (__this_03 != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65374 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) {
      if (*(int *)(*(int *)((int)__this_03->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e65374 + 0xac) * 4 + -4) != _DAT_00e65374) {
        return;
      }
      pEVar4 = Enemy::GetState(__this_03,(void *)0x0);
      if (((*(byte *)(_DAT_00e65374 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65374 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar4 == *(EnemyState **)(*(int *)(_DAT_00e65374 + 0x50) + 4)) {
        *(undefined1 *)&__this_03[1].target = 1;
      }
    }
  }
  return;
}
