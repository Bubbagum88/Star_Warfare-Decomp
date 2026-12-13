// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteCamera___ctor (SpriteCamera_o* __this, const MethodInfo* method);
// RVA 0xf4c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::_ctor(SpriteCamera *__this,void *method)

{
  UnityEngine_Rect in_q0;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_Range).m_XMin = fStack_20;
  (__this->m_Range).m_YMin = fStack_1c;
  (__this->m_Range).m_Width = fStack_18;
  (__this->m_Range).m_Height = fStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
