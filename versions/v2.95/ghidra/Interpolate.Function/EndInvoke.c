// Interpolate.Function - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate_Function__EndInvoke (Interpolate_Function_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x18d8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.Function::EndInvoke(Interpolate_Function *__this,void *result,void *method)

{
  int iVar1;
  float fVar2;
  
  iVar1 = func_0x00e6594c(result,0);
  if (iVar1 == 0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  fVar2 = (float)func_0x00e91bd4();
  return fVar2;
}
