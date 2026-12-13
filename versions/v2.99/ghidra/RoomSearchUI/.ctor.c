// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI___ctor (RoomSearchUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1b80ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001c7be2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::_ctor(RoomSearchUI *__this,UIStateManager *stateMgr,void *method)

{
  *(char *)&stateMgr->klass = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
