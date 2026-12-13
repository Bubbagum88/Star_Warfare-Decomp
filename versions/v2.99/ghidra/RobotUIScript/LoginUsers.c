// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* RobotUIScript__LoginUsers (RobotUIScript_o* __this, int32_t number, const MethodInfo* method);
// RVA 0x1b3f54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RobotUIScript::LoginUsers(RobotUIScript *__this,int number,void *method)

{
  void *__this_00;
  
  if (cRam00e723e1 == '\0') {
    func_0x00b9583c(0x2315);
    cRam00e723e1 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65a94);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    iRam0000000c = number;
    func_0x00bbf674();
  }
  else {
    *(int *)((int)__this_00 + 0xc) = number;
  }
  *(RobotUIScript **)((int)__this_00 + 0x10) = __this;
  return __this_00;
}
