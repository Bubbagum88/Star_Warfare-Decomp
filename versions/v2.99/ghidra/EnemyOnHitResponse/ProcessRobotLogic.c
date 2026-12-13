// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyOnHitResponse__ProcessRobotLogic (EnemyOnHitResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x22b200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ProcessRobotLogic(EnemyOnHitResponse *__this,Robot *robot,void *method)

{
  short enemyID;
  bool bVar1;
  void *arg1;
  System_String *message;
  Lobby *__this_00;
  short sStack_1a;
  
  if (cRam00e7260d == '\0') {
    func_0x00b9583c(0xfb7);
    cRam00e7260d = '\x01';
  }
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = robot->lobby;
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if ((bVar1) && (__this->m_hp < 1)) {
    enemyID = __this->m_enemyID;
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    Robot::RemoveEnemy(robot,enemyID,(void *)0x0);
    sStack_1a = __this->m_enemyID;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_1a);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e7122c,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  return;
}
