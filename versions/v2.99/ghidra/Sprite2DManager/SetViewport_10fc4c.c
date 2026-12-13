// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0x10fc4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::SetViewport(Sprite2DManager *__this,UnityEngine_Rect range,void *method)

{
  SpriteCamera *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = __this->m_SpriteCamera;
  if (__this_00 == (SpriteCamera *)0x0) {
    range.m_XMin = (float)func_0x00bbf674();
    range.m_YMin = (float)extraout_var._0_4_;
    range.m_Width = (float)extraout_var._4_4_;
    range.m_Height = (float)extraout_var._8_4_;
  }
  SpriteCamera::SetViewport(__this_00,range,method);
  return;
}
