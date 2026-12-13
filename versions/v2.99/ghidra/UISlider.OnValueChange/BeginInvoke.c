// UISlider.OnValueChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UISlider_OnValueChange__BeginInvoke (UISlider_OnValueChange_o* __this, float val, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x42a374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UISlider.OnValueChange::BeginInvoke
                 (UISlider_OnValueChange *__this,float val,System_AsyncCallback *callback,
                 void *object,void *method)

{
  void *pvVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  System_AsyncCallback *pSStack_1c;
  
  pSStack_1c = callback;
  if (cRam00e72e35 == '\0') {
    val = (float)func_0x00b9583c(0x1e06);
    cRam00e72e35 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_28 = func_0x00bcd24c(val,_DAT_00e637f0,&pSStack_1c);
  pvVar1 = (void *)func_0x00ba2278(__this,&uStack_28,object,method);
  return pvVar1;
}
