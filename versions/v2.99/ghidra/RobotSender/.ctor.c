// RobotSender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotSender___ctor (RobotSender_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1b33c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::_ctor(RobotSender *__this,void *list,void *method)

{
  if (__this == (RobotSender *)0x0) {
    pvRam00000000 = list;
    *(undefined4 *)list = 0xe5d00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
