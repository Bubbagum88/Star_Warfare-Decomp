// UIInput.Validator - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint16_t UIInput_Validator__EndInvoke (UIInput_Validator_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4042b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInput.Validator::EndInvoke(UIInput_Validator *__this,void *result,void *method)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = func_0x00ba25d8(result,0);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  puVar2 = (ushort *)func_0x00bcd704(iVar1);
  return *puVar2;
}
