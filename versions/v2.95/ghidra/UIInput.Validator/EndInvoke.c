// UIInput.Validator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint16_t UIInput_Validator__EndInvoke (UIInput_Validator_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4d928

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInput.Validator::EndInvoke(UIInput_Validator *__this,void *result,void *method)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *extraout_r2;
  undefined8 uVar3;
  
  iVar1 = func_0x00e6594c(result,0);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    iVar1 = (int)uVar3;
    *(undefined4 *)(iVar1 + 8) = *extraout_r2;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
    return (ushort)uVar3;
  }
  puVar2 = (ushort *)func_0x00e91bd4();
  return *puVar2;
}
