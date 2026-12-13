// Interpolate.Function - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* Interpolate_Function__BeginInvoke (Interpolate_Function_o* __this, float a, float b, float c, float d, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x1f6898

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.Function::BeginInvoke
                 (Interpolate_Function *__this,float a,float b,float c,float d,
                 System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  undefined4 extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  void *pvStack_28;
  System_AsyncCallback *pSStack_24;
  
  pvStack_2c = method;
  pvStack_28 = object;
  pSStack_24 = callback;
  if (cRam00e72525 == '\0') {
    func_0x00b9583c(0x12bb);
    cRam00e72525 = '\x01';
    in_stack_00000000 = extraout_s0;
    b = extraout_s1;
    c = extraout_s2;
    d = extraout_s3;
  }
  func_0x00112de0(in_stack_00000000,b,c,d,&uStack_48,0x14);
  uStack_48 = func_0x00bcd24c(_DAT_00e637f0,&pSStack_24);
  uStack_44 = func_0x00bcd24c(_DAT_00e637f0,&pvStack_28);
  uStack_40 = func_0x00bcd24c(_DAT_00e637f0,&pvStack_2c);
  uStack_3c = func_0x00bcd24c(_DAT_00e637f0,auStack_30);
  pvVar1 = (void *)func_0x00ba2278(__this,&uStack_48,in_stack_00000004,in_stack_00000008);
  return pvVar1;
}
