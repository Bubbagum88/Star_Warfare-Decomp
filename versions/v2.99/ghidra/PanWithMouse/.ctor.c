// PanWithMouse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PanWithMouse___ctor (PanWithMouse_o* __this, const MethodInfo* method);
// RVA 0x2f17b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PanWithMouse::_ctor(PanWithMouse *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7299e == '\0') {
    func_0x00b9583c(0x1e42);
    cRam00e7299e = '\x01';
  }
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(&fStack_18,0x40a00000,0x40400000,0);
  (__this->degrees).x = fStack_18;
  (__this->degrees).y = fStack_14;
  __this->range = 1.0;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->mRot).x = fStack_20;
  (__this->mRot).y = fStack_1c;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
