// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider___ctor (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::_ctor(UISlider *__this,void *method)

{
  UnityEngine_Vector3 v;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72e2c == '\0') {
    func_0x00b9583c(0x2e1e);
    cRam00e72e2c = '\x01';
  }
  __this->functionName = _DAT_00e72120;
  __this->rawValue = 1.0;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->mSize).x = fStack_18;
  (__this->mSize).y = fStack_14;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  v = UnityEngine.Vector3::get_zero(auStack_24,(void *)0x0);
  UnityEngine.Vector2::op_Implicit(&fStack_2c,v,(void *)0x0);
  (__this->mCenter).x = fStack_2c;
  (__this->mCenter).y = fStack_28;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
