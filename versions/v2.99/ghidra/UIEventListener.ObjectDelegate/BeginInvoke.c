// UIEventListener.ObjectDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_ObjectDelegate__BeginInvoke (UIEventListener_ObjectDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_GameObject_o* draggedObject, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b969c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.ObjectDelegate::BeginInvoke
                 (UIEventListener_ObjectDelegate *__this,UnityEngine_GameObject *go,
                 UnityEngine_GameObject *draggedObject,System_AsyncCallback *callback,void *object,
                 void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUStack_18;
  UnityEngine_GameObject *pUStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  pUStack_18 = go;
  pUStack_14 = draggedObject;
  pvVar1 = (void *)func_0x00ba2278(__this,&pUStack_18,callback,object);
  return pvVar1;
}
