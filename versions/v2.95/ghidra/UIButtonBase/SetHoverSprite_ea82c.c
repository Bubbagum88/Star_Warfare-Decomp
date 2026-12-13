// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, const MethodInfo* method);
// RVA 0xea82c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               void *method)

{
  UnityEngine_Rect texture_rect_00;
  undefined8 extraout_d0;
  undefined4 extraout_s2;
  float extraout_s3;
  UnityEngine_Vector2 center_deta;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0;
  UnityEngine.Vector2::_ctor
            (texture_rect._0_8_,texture_rect.m_Width,texture_rect.m_Height,&uStack_20);
  texture_rect_00.m_Width = (float)extraout_s2;
  texture_rect_00.m_XMin = (float)(int)extraout_d0;
  texture_rect_00.m_YMin = (float)(int)((ulonglong)extraout_d0 >> 0x20);
  texture_rect_00.m_Height = extraout_s3;
  SetHoverSprite(__this,material,texture_rect_00,center_deta,method);
  return;
}
