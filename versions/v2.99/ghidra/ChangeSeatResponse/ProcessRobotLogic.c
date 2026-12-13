// ChangeSeatResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChangeSeatResponse__ProcessRobotLogic (ChangeSeatResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x256534

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ProcessRobotLogic(ChangeSeatResponse *__this,Robot *robot,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)((int)&robot->klass + ((int)__this >> 0x20)) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
