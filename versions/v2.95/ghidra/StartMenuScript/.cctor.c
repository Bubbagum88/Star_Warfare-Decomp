// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ed5c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127eee4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x311);
    *(int *)PTR_DAT_0127eee4 = iVar1;
    cRam0141ed5c = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined1 *)(iVar1 + 1) = 1;
  *(undefined1 *)(iVar1 + 2) = 2;
  *(undefined1 *)(iVar1 + 3) = 1;
  return;
}
