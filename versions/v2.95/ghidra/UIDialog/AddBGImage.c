// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__AddBGImage (UIDialog_o* __this, UnityEngine_Rect_o rect, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGImage
               (UIDialog *__this,UnityEngine_Rect rect,UnitUI *ui,int frame,byte module,void *method
               )

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UIDialogButton *__this_03;
  int state;
  UnitUI *ui_00;
  UIImage *__this_04;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar1;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float y;
  undefined8 uVar2;
  UnitUI *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  void *in_stack_ffffffb0;
  void *in_stack_ffffffc0;
  int iStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  UnitUI *pUStack_30;
  int iStack_2c;
  uint uStack_28;
  void *pvStack_24;
  
  uStack_28 = (uint)module;
  pvStack_24 = method;
  pUStack_30 = ui;
  iStack_2c = frame;
  if (__this->m_BGImage != (UIImage *)0x0) {
    in_stack_ffffffc0 = (void *)0x0;
    UIImage::AddObject(__this->m_BGImage,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                       (void *)0x0);
    if (__this->m_BGImage != (UIImage *)0x0) {
      iStack_3c = 0;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIImage::set_Rect(__this->m_BGImage,value,ui);
      __this_04 = __this->m_BGImage;
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = (float)extraout_s0_00;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      fVar1 = UnityEngine.Rect::get_width(__this_01,&pUStack_30);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar1;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar1 = UnityEngine.Rect::get_height(__this_02,&pUStack_30);
      uStack_34 = 0;
      pvStack_38 = (void *)0x0;
      __this_00.y = extraout_s1_02;
      __this_00.x = fVar1;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_38);
      in_stack_ffffffc0 = method;
      if (__this_04 != (UIImage *)0x0) {
        size.y = extraout_s1_03;
        size.x = extraout_s0_01;
        UIImage::SetSize(__this_04,size,pvStack_38);
        return;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  __this_03 = *(UIDialogButton **)((int)uVar2 + 0x40);
  if (__this_03 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_03,(int)((ulonglong)uVar2 >> 0x20),state,ui_00,(int)in_stack_ffffffc0,
               iStack_3c,in_stack_ffffffb0);
  }
  return;
}
