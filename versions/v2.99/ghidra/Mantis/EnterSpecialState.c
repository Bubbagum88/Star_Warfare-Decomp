// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* Mantis__EnterSpecialState (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x291fe8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Mantis::EnterSpecialState(Mantis *__this,float deltaTime,void *method)

{
  bool bVar1;
  short enemyID;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float fVar2;
  int iVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  EnemyState *pEVar6;
  byte state;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e727ab == '\0') {
    func_0x00b9583c(deltaTime,0x1a28);
    cRam00e727ab = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)__this,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,(void *)0x0);
  if (extraout_r0_00 < extraout_r0) {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  if (extraout_r0_02 * extraout_r0_03 <= extraout_r0_01) {
    return (EnemyState *)0x0;
  }
  fVar2 = (float)(**(code **)((int)__this->klass + 0x194))
                           (__this,*(undefined4 *)((int)__this->klass + 0x198));
  if (__this->groupAttackDistance <= fVar2) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar4 = get_Probability4(__this,method_01);
    if (iVar3 < iVar4) {
      if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x30),
                 *(undefined4 *)((int)__this->klass + 0x120));
      pEVar6 = (EnemyState *)0x0;
      state = 0xb;
      goto LAB_002a2228;
    }
    if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x2c),
               *(undefined4 *)((int)__this->klass + 0x120));
    pEVar6 = (EnemyState *)0x0;
  }
  else {
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pEVar6 = *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x2c);
  }
  state = 0xc;
LAB_002a2228:
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0);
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
    UnityEngine.Transform::get_position(&UStack_3c,method_00);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(auStack_48,(void *)0x0);
    __this_01 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    speed.y = (float)extraout_s4;
    speed.x = (float)extraout_s3;
    speed.z = extraout_s5;
    EnemyStateRequest::_ctor(__this_01,enemyID,state,pos,speed,UStack_3c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (__this_02 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  }
  return pEVar6;
}
