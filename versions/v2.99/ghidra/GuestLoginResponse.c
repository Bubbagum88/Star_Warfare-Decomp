// GuestLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GuestLoginResponse___ctor (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x16c374

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::_ctor(GuestLoginResponse *__this,void *method)

{
  int *unaff_r4;
  int unaff_r6;
  short unaff_r8;
  
  *(undefined **)(*(int *)((int)method * 8 + 4) + 0x6c) =
       &UNK_00658000 + (uint)(((uint)method & 0x20000000) != 0) + *unaff_r4;
  *(undefined4 *)(unaff_r6 + 100) = 0xa00001c;
  if (((uint)method & 0x20000000) != 0 && ((uint)method & 0x1fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
    *(undefined4 *)((int)method + 0x14) = 0xa00001c;
    *(undefined4 *)((int)method + 0x10) = 0xa00001c;
    *(char *)((int)method + 10) = (char)(unaff_r8 + 0xcb);
    *(short *)(unaff_r6 + 0xc) = unaff_r8 + 0xcb;
    software_bkpt(0x50);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GuestLoginResponse__ReadData (GuestLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x16c37c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ReadData(GuestLoginResponse *__this,void *data,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GuestLoginResponse__ProcessLogic (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x16c40c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ProcessLogic(GuestLoginResponse *__this,void *method)

{
  int unaff_r6;
  short unaff_r8;
  int in_r12;
  
  *(undefined **)(*(int *)((int)method * 8 + 4) + 0x6c) =
       &UNK_00658000 + (uint)(((uint)method & 0x20000000) != 0) + in_r12;
  *(undefined4 *)(unaff_r6 + 100) = 0xa00001c;
  if (((uint)method & 0x20000000) != 0 && ((uint)method & 0x1fffffff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 < 0) {
    *(undefined4 *)((int)method + 0x14) = 0xa00001c;
    *(undefined4 *)((int)method + 0x10) = 0xa00001c;
    *(char *)((int)method + 10) = (char)(unaff_r8 + 0xcb);
    *(short *)(unaff_r6 + 0xc) = unaff_r8 + 0xcb;
    software_bkpt(0x50);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



