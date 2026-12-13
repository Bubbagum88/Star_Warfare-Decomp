// UIEventListener.FloatDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_FloatDelegate__BeginInvoke (UIEventListener_FloatDelegate_o* __this, UnityEngine_GameObject_o* go, float delta, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b950c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.FloatDelegate::BeginInvoke
                 (UIEventListener_FloatDelegate *__this,UnityEngine_GameObject *go,float delta,
                 System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  System_AsyncCallback *pSStack_1c;
  
  pSStack_1c = callback;
  if (cRam00e72f77 == '\0') {
    delta = (float)func_0x00b9583c(0x120d);
    cRam00e72f77 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  pUStack_28 = go;
  uStack_24 = func_0x00bcd24c(delta,_DAT_00e637f0,&pSStack_1c);
  pvVar1 = (void *)func_0x00ba2278(__this,&pUStack_28,object,method);
  return pvVar1;
}
