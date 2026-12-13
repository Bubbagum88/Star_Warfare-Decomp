// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyOnHitResponse__ProcessRobotLogic (EnemyOnHitResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b087c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ProcessRobotLogic(EnemyOnHitResponse *__this,Robot *robot,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  undefined4 uVar2;
  void *arg1;
  System_String *message;
  short asStack_1c [2];
  
  __this_00 = (Lobby *)(uint)bRam0141e08c;
  if (__this_00 == (Lobby *)0x0) {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    __this_00 = (Lobby *)func_0x00e8f1d0(0x456);
    bRam0141e08c = 1;
    *(Lobby **)PTR_DAT_0127ec60 = __this_00;
  }
  if (robot != (Robot *)0x0) {
    __this_00 = robot->lobby;
  }
  if (robot == (Robot *)0x0 || __this_00 == (Lobby *)0x0) {
    func_0x00e899f0();
    return;
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if ((bVar1) && (__this->m_hp < 1)) {
    Robot::RemoveEnemy(robot,__this->m_enemyID,(void *)0x0);
    asStack_1c[0] = __this->m_enemyID;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec60,arg1,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  return;
}
