// DragonColliderWallLandingScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragonColliderWallLandingScript__OnTriggerEnter (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x361af8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonColliderWallLandingScript::OnTriggerEnter
               (DragonColliderWallLandingScript *__this,void *method)

{
  bool bVar1;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  UnityEngine_Transform *pUVar4;
  System_String *enemyID_00;
  GameWorld *__this_01;
  Enemy *__this_02;
  EnemyState *pEVar5;
  EnemyStateRequest *__this_03;
  NetworkManager *__this_04;
  void *extraout_r0;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b35 == '\0') {
    func_0x00b9583c(0xe34);
    cRam00e72b35 = '\x01';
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
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Transform::get_parent(pUVar4,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  enemyID_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetEnemyByID(__this_01,enemyID_00,(void *)0x0);
  if (__this_02 != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_02->klass + 0xac)) &&
       (*(int *)(*(int *)((int)__this_02->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4
                + -4) == _DAT_00e65268)) {
      pEVar5 = Enemy::GetState(__this_02,(void *)0x0);
      if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x10)) {
        pEVar5 = Enemy::GetState(__this_02,(void *)0x0);
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x14)) {
          pEVar5 = Enemy::GetState(__this_02,(void *)0x0);
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x1c)) {
            return;
          }
        }
      }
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
        enemyID = Enemy::get_EnemyID(__this_02,(void *)0x0);
        pUVar4 = Enemy::GetTransform(__this_02,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_2c,pUVar4);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(auStack_38,(void *)0x0);
        __this_03 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        speed.y = (float)extraout_s4;
        speed.x = (float)extraout_s3;
        speed.z = extraout_s5;
        EnemyStateRequest::_ctor(__this_03,enemyID,0x34,pos,speed,UStack_2c.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_04 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
        if (__this_04 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this_02->klass + 0x11c))
                (__this_02,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x20),
                 *(undefined4 *)((int)__this_02->klass + 0x120));
      (**(code **)((int)__this_02->klass + 0x24c))
                (__this_02,1,*(undefined4 *)((int)__this_02->klass + 0x250));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02[1].runAnimationName = extraout_r0;
    }
  }
  return;
}
