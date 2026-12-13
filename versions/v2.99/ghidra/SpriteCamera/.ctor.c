// SpriteCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteCamera___ctor (SpriteCamera_o* __this, const MethodInfo* method);
// RVA 0x1109fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::_ctor(SpriteCamera *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae90c0(&fStack_20,0xbf800000,0xbf800000,0x3f800000,0x3f800000,0);
  (__this->m_Range).m_XMin = fStack_20;
  (__this->m_Range).m_YMin = fStack_1c;
  (__this->m_Range).m_Width = fStack_18;
  (__this->m_Range).m_Height = fStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
