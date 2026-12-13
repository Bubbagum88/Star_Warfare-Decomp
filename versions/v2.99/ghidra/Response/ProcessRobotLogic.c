// Response - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Response__ProcessRobotLogic (Response_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x39a928

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Response::ProcessRobotLogic(Response *__this,Robot *robot,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0x0075eb24((int)__this >> 0x20,robot,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
