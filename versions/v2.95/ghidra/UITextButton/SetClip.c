// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetClip (UITextButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x9b574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetClip(UITextButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect clip_rect_00;
  undefined *puVar1;
  UIImage *__this_00;
  undefined4 uVar2;
  FrUIText *__this_01;
  int iVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d1;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_44;
  float fStack_40;
  UITextButton *pUStack_3c;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  UIButtonBase::SetClip((UIButtonBase *)__this,clip_rect,method);
  if (__this->m_Text != (FrUIText *)0x0) {
    uStack_24 = 0;
    clip_rect_00.m_Width = (float)(int)extraout_d1;
    clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    clip_rect_00.m_XMin = (float)(int)extraout_d0;
    clip_rect_00.m_YMin = (float)(int)((ulonglong)extraout_d0 >> 0x20);
    UIControlVisible::SetClip((UIControlVisible *)__this->m_Text,clip_rect_00,method);
    return;
  }
  __this_00 = (UIImage *)func_0x00e899f0();
  uStack_2c = 0x9f5b5;
  pUStack_3c = __this;
  pvStack_34 = method;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141c814 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar2;
    cRam0141c814 = '\x01';
  }
  __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this_00[1].klass = __this_01;
  puVar1 = PTR_DAT_0127d3cc;
  iVar3 = *(int *)PTR_DAT_0127d3cc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = **(undefined8 **)(iVar3 + 0x50);
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  __this_00[1].monitor = (void *)(int)uVar4;
  __this_00[1].m_Parent = (void *)(int)((ulonglong)uVar4 >> 0x20);
  __this_00[1].m_Id = (int)uVar5;
  __this_00[1].m_Rect.m_XMin = (float)(int)((ulonglong)uVar5 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x10);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  __this_00[1].m_Rect.m_YMin = (float)(int)uVar4;
  __this_00[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar4 >> 0x20);
  *(undefined8 *)&__this_00[1].m_Rect.m_Height = uVar5;
  UnityEngine.Vector2::get_zero(&fStack_44,(void *)0x0);
  __this_00[1].m_ClipRect.m_XMin = fStack_44;
  __this_00[1].m_ClipRect.m_YMin = fStack_40;
  UIImage::_ctor(__this_00,(void *)0x0);
  return;
}
