// UICheckbox.OnStateChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UICheckbox_OnStateChange__BeginInvoke (UICheckbox_OnStateChange_o* __this, bool state, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x49798c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UICheckbox.OnStateChange::BeginInvoke
                 (UICheckbox_OnStateChange *__this,bool state,System_AsyncCallback *callback,
                 void *object,void *method)

{
  void *pvVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_19;
  
  uStack_19 = state;
  if (cRam00e72eef == '\0') {
    func_0x00b9583c(0x1e03);
    cRam00e72eef = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_28 = func_0x00bcd24c(_DAT_00e63798,&uStack_19);
  pvVar1 = (void *)func_0x00ba2278(__this,&uStack_28,callback,object);
  return pvVar1;
}
