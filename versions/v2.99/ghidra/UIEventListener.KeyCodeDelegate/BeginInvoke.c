// UIEventListener.KeyCodeDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_KeyCodeDelegate__BeginInvoke (UIEventListener_KeyCodeDelegate_o* __this, UnityEngine_GameObject_o* go, int32_t key, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b95d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.KeyCodeDelegate::BeginInvoke
                 (UIEventListener_KeyCodeDelegate *__this,UnityEngine_GameObject *go,int key,
                 System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_1c = key;
  if (cRam00e72f78 == '\0') {
    func_0x00b9583c(0x1759);
    cRam00e72f78 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  pUStack_28 = go;
  uStack_24 = func_0x00bcd24c(_DAT_00e64554,&iStack_1c);
  pvVar1 = (void *)func_0x00ba2278(__this,&pUStack_28,callback,object);
  return pvVar1;
}
