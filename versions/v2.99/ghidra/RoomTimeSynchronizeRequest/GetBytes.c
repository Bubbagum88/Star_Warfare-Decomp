// RoomTimeSynchronizeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* RoomTimeSynchronizeRequest__GetBytes (RoomTimeSynchronizeRequest_o* __this, const MethodInfo* method);
// RVA 0x1bf0c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RoomTimeSynchronizeRequest::GetBytes(RoomTimeSynchronizeRequest *__this,void *method)

{
  int iVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = ((uint)method & 0xeb27c139) + 0x24;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
