// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o worldPos, const MethodInfo* method);
// RVA 0x418d94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 worldPos,void *method)

{
  bool bVar1;
  float fStack_2c;
  float fStack_28;
  
  bVar1 = false;
  if ((0.001 <= __this->mAlpha) && (bVar1 = true, __this->mClipping != 0)) {
    UpdateTransformMatrix(__this,method);
    bVar1 = false;
    func_0x00929a94(&fStack_2c,&__this->mWorldToLocal,method);
    if (((__this->mMin).x <= fStack_2c) && ((__this->mMin).y <= fStack_28)) {
      if (fStack_2c <= (__this->mMax).x) {
        bVar1 = false;
        if (fStack_28 <= (__this->mMax).y) {
          bVar1 = true;
        }
      }
    }
  }
  return bVar1;
}
