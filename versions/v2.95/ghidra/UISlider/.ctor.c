// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISlider___ctor (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::_ctor(UISlider *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector3 v;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  float fStack_18;
  float fStack_14;
  
  if (cRam0141bf68 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8fc;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x7f);
    *(void **)PTR_DAT_0127c8fc = pvVar1;
    cRam0141bf68 = '\x01';
  }
  __this->functionName = pvVar1;
  __this->rawValue = 1.0;
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->mSize).x = fStack_18;
  (__this->mSize).y = fStack_14;
  v = UnityEngine.Vector3::get_zero(auStack_24,(void *)0x0);
  UnityEngine.Vector2::op_Implicit(&fStack_2c,v,(void *)0x0);
  (__this->mCenter).x = fStack_2c;
  (__this->mCenter).y = fStack_28;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
