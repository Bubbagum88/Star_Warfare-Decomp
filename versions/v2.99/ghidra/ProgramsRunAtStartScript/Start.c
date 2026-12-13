// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* ProgramsRunAtStartScript__Start (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x31baf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ProgramsRunAtStartScript::Start(ProgramsRunAtStartScript *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72a5d == '\0') {
    func_0x00b9583c(0x1fdf);
    method = (void *)0x1;
    cRam00e72a5d = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65890,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  return __this_00;
}
