// UIAtlas.Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas_Sprite___ctor (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x1a34ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas.Sprite::_ctor(UIAtlas_Sprite *__this,void *method)

{
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72382 == '\0') {
    func_0x00b9583c(0x26c9);
    cRam00e72382 = '\x01';
  }
  __this->name = _DAT_00e71d74;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  func_0x00ae90c0(&fStack_28,0,0,0x3f800000,0x3f800000,0);
  (__this->outer).m_XMin = fStack_28;
  (__this->outer).m_YMin = fStack_24;
  (__this->outer).m_Width = fStack_20;
  (__this->outer).m_Height = fStack_1c;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  func_0x00ae90c0(&fStack_38,0,0,0x3f800000,0x3f800000,0);
  (__this->inner).m_XMin = fStack_38;
  (__this->inner).m_YMin = fStack_34;
  (__this->inner).m_Width = fStack_30;
  (__this->inner).m_Height = fStack_2c;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
