// SessionId - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SessionId__Equals (SessionId_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1a2a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SessionId::Equals(SessionId *__this,void *obj,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141ddb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141ddb8 = '\x01';
  }
  if (obj == (void *)0x0) {
    return __this == (SessionId *)0x0;
  }
  iVar2 = func_0x001a2a3c(obj,*(undefined4 *)PTR_DAT_0127e868);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar2 + 8),0);
  }
  return __this->_id == *(int *)(iVar2 + 8);
}
