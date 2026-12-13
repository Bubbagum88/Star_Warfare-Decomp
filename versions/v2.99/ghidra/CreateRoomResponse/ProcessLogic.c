// CreateRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomResponse__ProcessLogic (CreateRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x26a30c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ProcessLogic(CreateRoomResponse *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined8 uVar1;
  undefined8 in_d26;
  undefined8 in_d28;
  
  *(CreateRoomResponse **)(unaff_r6 + in_r2) = __this;
  uVar1 = VectorAdd(in_d28,in_d26,2,1);
  SatQ(uVar1,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
