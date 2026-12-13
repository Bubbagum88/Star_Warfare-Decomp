// UIEventListener.VectorDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_VectorDelegate__BeginInvoke (UIEventListener_VectorDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b9754

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.VectorDelegate::BeginInvoke
                 (UIEventListener_VectorDelegate *__this,UnityEngine_GameObject *go,
                 UnityEngine_Vector2 delta,System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  float fVar2;
  undefined4 in_stack_00000004;
  UnityEngine_GameObject *pUStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  System_AsyncCallback *pSStack_20;
  void *pvStack_1c;
  
  fVar2 = delta.x;
  pSStack_20 = callback;
  pvStack_1c = object;
  if (cRam00e72f79 == '\0') {
    fVar2 = (float)func_0x00b9583c(0x3111);
    cRam00e72f79 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  pUStack_30 = go;
  uStack_2c = func_0x00bcd24c(fVar2,_DAT_00e6449c,&pSStack_20);
  pvVar1 = (void *)func_0x00ba2278(__this,&pUStack_30,method,in_stack_00000004);
  return pvVar1;
}
