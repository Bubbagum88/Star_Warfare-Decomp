// UpdateManager.OnUpdate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UpdateManager_OnUpdate__BeginInvoke (UpdateManager_OnUpdate_o* __this, float delta, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x2b43f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UpdateManager.OnUpdate::BeginInvoke
                 (UpdateManager_OnUpdate *__this,float delta,System_AsyncCallback *callback,
                 void *object,void *method)

{
  void *pvVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  System_AsyncCallback *pSStack_1c;
  
  pSStack_1c = callback;
  if (cRam00e72861 == '\0') {
    delta = (float)func_0x00b9583c(0x1e04);
    cRam00e72861 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_28 = func_0x00bcd24c(delta,_DAT_00e637f0,&pSStack_1c);
  pvVar1 = (void *)func_0x00ba2278(__this,&uStack_28,object,method);
  return pvVar1;
}
