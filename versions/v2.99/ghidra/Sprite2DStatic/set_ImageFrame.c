// Sprite2DStatic - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DStatic__set_ImageFrame (Sprite2DStatic_o* __this, Sprite2DStatic_Frame_o value, const MethodInfo* method);
// RVA 0x10f028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DStatic::set_ImageFrame(Sprite2DStatic *__this,Sprite2DStatic_Frame value,void *method)

{
  __this->m_MaterialId = value.MaterialId;
  (__this->m_TextureRect).m_XMin = value.TextureRect.m_XMin;
  (__this->m_TextureRect).m_YMin = value.TextureRect.m_YMin;
  (__this->m_TextureRect).m_Width = value.TextureRect.m_Width;
  (__this->m_TextureRect).m_Height = value.TextureRect.m_Height;
  __this->m_UpdateUV = true;
  (__this->m_Size).x = value.Size.x;
  (__this->m_Size).y = value.Size.y;
  __this->m_UpdateVertices = true;
  return;
}
