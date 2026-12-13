// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserData_o* StartMenuScript__CreateUserData (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118e74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserData * StartMenuScript::CreateUserData(StartMenuScript *__this,void *method)

{
  UserData *__this_00;
  
  if (cRam00e62f56 == '\0') {
    func_0x00b9583c(0x2755);
    method = (void *)0x1;
    cRam00e62f56 = '\x01';
  }
  __this_00 = __this->playerLoginData;
  if (__this_00 == (UserData *)0x0) {
    __this_00 = (UserData *)func_0x00bcd2dc(_DAT_00e65b54,method);
    UserData::_ctor(__this_00,(void *)0x0);
    __this->playerLoginData = __this_00;
  }
  return __this_00;
}
