// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__exceptionCaught (Il2CppObject* __this, System_Exception_o* e, int32_t location, const MethodInfo* method);
// RVA 0x51ebec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::exceptionCaught(void *__this,System_Exception *e,int location,void *method)

{
  void *arg0;
  void *arg2;
  System_String *message;
  int iStack_14;
  
  if (cRam00e73188 == '\0') {
    func_0x00b9583c(0x2ed8);
    cRam00e73188 = '\x01';
  }
  iStack_14 = location;
  arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
  if (e == (System_Exception *)0x0) {
    func_0x00bbf674();
  }
  arg2 = (void *)(**(code **)((int)e->klass + 0xcc))(e,*(undefined4 *)((int)e->klass + 0xd0));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,arg0,_DAT_00e6c454,arg2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}
