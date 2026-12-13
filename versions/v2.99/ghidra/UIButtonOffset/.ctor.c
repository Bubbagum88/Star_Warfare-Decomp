// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset___ctor (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9134

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::_ctor(UIButtonOffset *__this,void *method)

{
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7239c == '\0') {
    func_0x00b9583c(0x2bcf);
    cRam00e7239c = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_1c,(void *)0x0);
  (__this->hover).x = fStack_1c;
  (__this->hover).y = fStack_18;
  (__this->hover).z = fStack_14;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  func_0x00af7fa0(&fStack_28,0x40000000,0xc0000000,0);
  (__this->pressed).x = fStack_28;
  (__this->pressed).y = fStack_24;
  (__this->pressed).z = fStack_20;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
