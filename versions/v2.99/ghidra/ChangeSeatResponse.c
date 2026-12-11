// ChangeSeatResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ChangeSeatResponse___ctor (ChangeSeatResponse_o* __this, const MethodInfo* method);
// RVA 0x256364

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::_ctor(ChangeSeatResponse *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ChangeSeatResponse__ReadData (ChangeSeatResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x25636c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ReadData(ChangeSeatResponse *__this,void *data,void *method)

{
  uint unaff_r7;
  int iVar1;
  int unaff_r10;
  char in_OV;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,unaff_r10 + -0x84);
  while( true ) {
    if ((unaff_r7 & 0x3fffffff) != 0) {
      *(uint *)((int)method + ((int)(unaff_r7 << 2) >> 1)) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    method = *(void **)(unaff_r7 * 4);
    iVar1 = ((undefined4 *)(unaff_r7 * 4))[3];
    if (iVar1 << 2 != 0 && iVar1 << 2 < 0 == (bool)in_OV) break;
    if (iVar1 << 2 != 0 && iVar1 << 2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_OV = SCARRY4(iVar1 + 0x68,0x5c);
    unaff_r7 = iVar1 + 0xc4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ChangeSeatResponse__ProcessLogic (ChangeSeatResponse_o* __this, const MethodInfo* method);
// RVA 0x2563f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ProcessLogic(ChangeSeatResponse *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



