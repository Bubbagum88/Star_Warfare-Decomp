// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Room__setRoomName (Room_o* __this, System_String_o* roomName, const MethodInfo* method);
// RVA 0x1b7f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomName(Room *__this,System_String *roomName,void *method)

{
  int iVar1;
  int *piVar2;
  int in_r3;
  void *unaff_r5;
  undefined4 unaff_r6;
  
  __this->klass = method;
  __this->monitor = unaff_r5;
  *(undefined4 *)&__this->roomID = unaff_r6;
  piVar2 = (int *)((int)roomName * 8);
  if (((uint)roomName & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)roomName << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = 0;
  piVar2[5] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
