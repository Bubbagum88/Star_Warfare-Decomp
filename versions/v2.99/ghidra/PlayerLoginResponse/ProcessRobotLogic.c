// PlayerLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginResponse__ProcessRobotLogic (PlayerLoginResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x316588

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ProcessRobotLogic(PlayerLoginResponse *__this,Robot *robot,void *method)

{
  undefined1 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((int)__this >> 0x20) = (short)((int)__this >> 0x1f);
  *(undefined1 *)method = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
