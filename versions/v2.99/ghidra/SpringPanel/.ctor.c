// SpringPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPanel___ctor (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x10a574

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::_ctor(SpringPanel *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e62f20 == '\0') {
    func_0x00b9583c(0x26c0);
    cRam00e62f20 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_1c,(void *)0x0);
  (__this->target).x = fStack_1c;
  (__this->target).y = fStack_18;
  (__this->target).z = fStack_14;
  __this->strength = 10.0;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
