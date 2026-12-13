// GuestLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GuestLoginResponse__ProcessRobotLogic (GuestLoginResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x16c834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ProcessRobotLogic(GuestLoginResponse *__this,Robot *robot,void *method)

{
  void *in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  robot->klass = in_r12;
  *(char *)((int)__this >> 0x20) = (char)((int)__this >> 0x1f);
  robot->spawnEnemyTimer = (Timer *)robot;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
