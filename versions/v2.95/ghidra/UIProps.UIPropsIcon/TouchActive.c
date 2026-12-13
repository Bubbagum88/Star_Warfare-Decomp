// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIProps_UIPropsIcon__TouchActive (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, UnityEngine_Rect_o active, const MethodInfo* method);
// RVA 0x86dc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::TouchActive
               (UIProps_UIPropsIcon *__this,UITouchInner touch,UnityEngine_Rect active,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  void *apvStack_30 [4];
  
  apvStack_30[0] = method;
  if (touch.phase == 3) {
    UnityEngine.Rect::get_xMin(active,apvStack_30);
    if ((((extraout_r0 <= touch.position.x) &&
         (__this_00.m_YMin = extraout_r0, __this_00.m_XMin = extraout_r0,
         __this_00.m_Width = (float)(int)extraout_d1,
         __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20),
         UnityEngine.Rect::get_xMax(__this_00,apvStack_30), touch.position.x < extraout_r0_00)) &&
        (__this_01.m_YMin = extraout_r0_00, __this_01.m_XMin = extraout_r0_00,
        __this_01.m_Width = (float)(int)extraout_d1_00,
        __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20),
        UnityEngine.Rect::get_yMin(__this_01,apvStack_30), extraout_r0_01 <= touch.position.y)) &&
       ((__this_02.m_YMin = extraout_r0_01, __this_02.m_XMin = extraout_r0_01,
        __this_02.m_Width = (float)(int)extraout_d1_01,
        __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
        UnityEngine.Rect::get_yMax(__this_02,apvStack_30), touch.fingerId == __this->m_TouchFingerId
        && (touch.position.y < extraout_r0_02)))) {
      return true;
    }
    __this->m_TouchFingerId = -1;
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}
