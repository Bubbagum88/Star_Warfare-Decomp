// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UserData_o* StartMenuScript__CreateUserData (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserData * StartMenuScript::CreateUserData(StartMenuScript *__this,void *method)

{
  undefined4 uVar1;
  UserData *__this_00;
  
  if (cRam0141ed8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x460);
    method = PTR_DAT_0127f5c0;
    *(undefined4 *)PTR_DAT_0127f5c0 = uVar1;
    cRam0141ed8c = '\x01';
  }
  __this_00 = __this->playerLoginData;
  if (__this_00 == (UserData *)0x0) {
    __this_00 = (UserData *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c0,method);
    UserData::_ctor(__this_00,(void *)0x0);
    __this->playerLoginData = __this_00;
  }
  return __this_00;
}
