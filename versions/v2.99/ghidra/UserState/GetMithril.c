// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdbb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetMithril(UserState *__this,void *method)

{
  int iVar1;
  void *obj;
  
  if (cRam00e7288f == '\0') {
    func_0x00b9583c(0x3019);
    cRam00e7288f = '\x01';
  }
  obj = __this->syncMithrilLock;
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  iVar1 = AntiCracking::DecryptBufferStr((void *)0x0,__this->mithril,_DAT_00e7217c,(void *)0x0);
  System.Threading.Monitor::Exit((void *)0x0,obj,(void *)0x0);
  return iVar1;
}
