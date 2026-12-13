// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__set_CenterOffset (UI3DFrame_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2719cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::set_CenterOffset(UI3DFrame *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->m_CenterOffset).x = (float)method;
  (__this->m_CenterOffset).y = in_r2;
  (__this->m_CenterOffset).z = in_r3;
  return;
}
