// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NumberManager___ctor (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::_ctor(NumberManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ea4c == '\0') {
    uVar1 = func_0x00e8e7f8(0x42c);
    *(undefined4 *)PTR_DAT_0127f498 = uVar1;
    uVar1 = func_0x00e8e864(0x8000022e);
    *(undefined4 *)PTR_DAT_0127f440 = uVar1;
    cRam0141ea4c = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f498);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127f440);
  __this->uiScoreList = __this_00;
  return;
}
