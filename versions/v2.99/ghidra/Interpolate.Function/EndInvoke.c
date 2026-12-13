// Interpolate.Function - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate_Function__EndInvoke (Interpolate_Function_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x1f6978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.Function::EndInvoke(Interpolate_Function *__this,void *result,void *method)

{
  int iVar1;
  float fVar2;
  
  iVar1 = func_0x00ba25d8(result,0);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  fVar2 = (float)func_0x00bcd704(iVar1);
  return fVar2;
}
