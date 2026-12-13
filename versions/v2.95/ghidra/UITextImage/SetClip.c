// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextImage__SetClip (UITextImage_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x9be78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetClip(UITextImage *__this,UnityEngine_Rect clip_rect,void *method)

{
  UISpriteSet *__this_00;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined1 extraout_var [12];
  
  UIControlVisible::SetClip((UIControlVisible *)__this,clip_rect,method);
  pvVar3 = __this->m_SpriteSet;
  if (pvVar3 == (void *)0x0) {
LAB_0009fee6:
    if (__this->m_Text != (FrUIText *)0x0) {
      UIControlVisible::SetClip((UIControlVisible *)__this->m_Text,clip_rect,method);
      return;
    }
  }
  else {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) goto LAB_0009fee6;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        clip_rect.m_XMin = (float)func_0x00e89944();
        clip_rect.m_YMin = (float)extraout_var._0_4_;
        clip_rect.m_Width = (float)extraout_var._4_4_;
        clip_rect.m_Height = (float)extraout_var._8_4_;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) break;
      UISpriteSet::SetClip(__this_00,clip_rect,method);
      pvVar3 = __this->m_SpriteSet;
      uVar2 = uVar2 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}
