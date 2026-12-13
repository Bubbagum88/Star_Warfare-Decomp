// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControl___ctor (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::_ctor(UIControl *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->m_Parent = (void *)0x0;
  __this->m_Id = 0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae90c0(&fStack_20,0,0,0,0,0);
  (__this->m_Rect).m_XMin = fStack_20;
  (__this->m_Rect).m_YMin = fStack_1c;
  (__this->m_Rect).m_Width = fStack_18;
  (__this->m_Rect).m_Height = fStack_14;
  __this->m_Visible = true;
  __this->m_Enable = true;
  return;
}
