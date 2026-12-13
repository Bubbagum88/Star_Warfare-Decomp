// UIEventListener.BoolDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_BoolDelegate__BeginInvoke (UIEventListener_BoolDelegate_o* __this, UnityEngine_GameObject_o* go, bool state, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b9444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.BoolDelegate::BeginInvoke
                 (UIEventListener_BoolDelegate *__this,UnityEngine_GameObject *go,bool state,
                 System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_19;
  
  uStack_19 = state;
  if (cRam00e72f76 == '\0') {
    func_0x00b9583c(0x700);
    cRam00e72f76 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  pUStack_28 = go;
  uStack_24 = func_0x00bcd24c(_DAT_00e63798,&uStack_19);
  pvVar1 = (void *)func_0x00ba2278(__this,&pUStack_28,callback,object);
  return pvVar1;
}
