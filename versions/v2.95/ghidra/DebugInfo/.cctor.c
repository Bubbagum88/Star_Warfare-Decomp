// DebugInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DebugInfo___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xe4980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ccf8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d6d0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x13f);
    *(int *)PTR_DAT_0127d6d0 = iVar1;
    cRam0141ccf8 = '\x01';
  }
  **(undefined1 **)(iVar1 + 0x50) = 1;
  return;
}
