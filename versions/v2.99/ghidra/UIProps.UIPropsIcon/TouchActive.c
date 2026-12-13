// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIProps_UIPropsIcon__TouchActive (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, UnityEngine_Rect_o active, const MethodInfo* method);
// RVA 0x421c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::TouchActive
               (UIProps_UIPropsIcon *__this,UITouchInner touch,UnityEngine_Rect active,void *method)

{
  float fVar1;
  void *apvStack_38 [4];
  
  apvStack_38[0] = method;
  if (touch.phase == 3) {
    fVar1 = (float)func_0x00ae9204(active.m_XMin,active.m_YMin,apvStack_38,0);
    if (((fVar1 <= touch.position.x) &&
        (fVar1 = (float)func_0x00ae924c(apvStack_38,0), touch.position.x < fVar1)) &&
       (fVar1 = (float)func_0x00ae920c(apvStack_38,0), fVar1 <= touch.position.y)) {
      fVar1 = (float)func_0x00ae9260(apvStack_38,0);
      if ((touch.position.y < fVar1) && (touch.fingerId == __this->m_TouchFingerId)) {
        return true;
      }
    }
    __this->m_TouchFingerId = -1;
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}
