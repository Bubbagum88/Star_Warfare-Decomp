// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, const MethodInfo* method);
// RVA 0x1a6c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Rect texture_rect_00;
  float extraout_s4;
  float extraout_s5;
  UnityEngine_Vector2 center_deta;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0;
  texture_rect_00.m_XMin = (float)func_0x00ae916c(texture_rect.m_XMin,&uStack_20,0,0,0);
  center_deta.y = extraout_s5;
  center_deta.x = extraout_s4;
  texture_rect_00.m_YMin = (float)extraout_var._0_4_;
  texture_rect_00.m_Width = (float)extraout_var._4_4_;
  texture_rect_00.m_Height = (float)extraout_var._8_4_;
  SetHoverSprite(__this,material,texture_rect_00,center_deta,method);
  return;
}
