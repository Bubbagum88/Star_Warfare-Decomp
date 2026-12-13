// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* Tank__EnterSpecialState (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x183100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Tank::EnterSpecialState(Tank *__this,float deltaTime,void *method)

{
  bool bVar1;
  short enemyID;
  float extraout_r0;
  GameApp *pGVar2;
  GameMode *__this_00;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  void *method_02;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e722d0 == '\0') {
    func_0x00b9583c(deltaTime,0x2903);
    cRam00e722d0 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if ((10.0 < extraout_r0 - __this->lastRushingTime) && (bVar1 = CouldRush(__this,method_01), bVar1)
     ) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_00 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (bVar1) {
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_30,method_00);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Vector3::get_zero(auStack_3c,(void *)0x0);
      __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      EnemyStateRequest::_ctor(__this_01,enemyID,4,pos,speed,UStack_30.klass);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
    __this->rushCollidesWall = false;
    if (((*(byte *)(_DAT_00e65374 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65374 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,**(undefined4 **)(_DAT_00e65374 + 0x50),
               *(undefined4 *)((int)__this->klass + 0x120));
    OnStartRush(__this,method_02);
  }
  return (EnemyState *)0x0;
}
