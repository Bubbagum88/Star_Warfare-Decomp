// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Room__getRoomName (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Room::getRoomName(Room *__this,void *method)

{
  int iVar1;
  int *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = (int)in_r2 << 7;
  *(int *)iVar1 = iVar1;
  *in_r2 = iVar1;
  in_r2[1] = (int)in_r2;
  in_r2[2] = in_r3;
  in_r2[3] = (int)in_r2;
  in_r2[4] = unaff_r6;
  in_r2[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
