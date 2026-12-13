// UIEventListener.StringDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_StringDelegate__BeginInvoke (UIEventListener_StringDelegate_o* __this, UnityEngine_GameObject_o* go, System_String_o* text, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b96f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.StringDelegate::BeginInvoke
                 (UIEventListener_StringDelegate *__this,UnityEngine_GameObject *go,
                 System_String *text,System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUStack_18;
  System_String *pSStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  pUStack_18 = go;
  pSStack_14 = text;
  pvVar1 = (void *)func_0x00ba2278(__this,&pUStack_18,callback,object);
  return pvVar1;
}
