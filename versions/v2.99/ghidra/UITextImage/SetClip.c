// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SetClip (UITextImage_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5230f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetClip(UITextImage *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UISpriteSet *__this_00;
  uint uVar3;
  FrUIText *__this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  
  uVar3 = 0;
  UIControlVisible::SetClip((UIControlVisible *)__this,clip_rect,method);
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 != (void *)0x0) {
    while( true ) {
      if (pvVar2 == (void *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var._0_4_;
        clip_rect.m_Width = (float)extraout_var._4_4_;
        clip_rect.m_Height = (float)extraout_var._8_4_;
      }
      if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
      pvVar2 = __this->m_SpriteSet;
      if (pvVar2 == (void *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_00._0_4_;
        clip_rect.m_Width = (float)extraout_var_00._4_4_;
        clip_rect.m_Height = (float)extraout_var_00._8_4_;
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        uVar1 = func_0x00bc04b4();
        clip_rect.m_XMin = (float)func_0x00bbf534(uVar1,0);
        clip_rect.m_YMin = (float)extraout_var_01._0_4_;
        clip_rect.m_Width = (float)extraout_var_01._4_4_;
        clip_rect.m_Height = (float)extraout_var_01._8_4_;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar3 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_02._0_4_;
        clip_rect.m_Width = (float)extraout_var_02._4_4_;
        clip_rect.m_Height = (float)extraout_var_02._8_4_;
      }
      UISpriteSet::SetClip(__this_00,clip_rect,method);
      pvVar2 = __this->m_SpriteSet;
      uVar3 = uVar3 + 1;
    }
  }
  __this_01 = __this->m_Text;
  if (__this_01 == (FrUIText *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_03._0_4_;
    clip_rect.m_Width = (float)extraout_var_03._4_4_;
    clip_rect.m_Height = (float)extraout_var_03._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)__this_01,clip_rect,method);
  return;
}
