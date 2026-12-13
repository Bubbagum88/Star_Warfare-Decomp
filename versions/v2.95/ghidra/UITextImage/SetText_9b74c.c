// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9b74c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  FrUIText *__this_00;
  UnityEngine_Rect UVar1;
  undefined1 extraout_var [12];
  float left;
  float top;
  float width;
  float height;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  undefined8 unaff_d10;
  float fVar7;
  undefined8 unaff_d11;
  undefined8 uVar8;
  void *pvStack_d0;
  uint uStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  longlong lStack_80;
  void *pvStack_78;
  float fStack_74;
  longlong lStack_70;
  void *pvStack_68;
  float fStack_64;
  longlong lStack_60;
  void *pvStack_58;
  float fStack_54;
  longlong lStack_50;
  void *pvStack_48;
  float fStack_44;
  
  pvVar2 = (void *)0x0;
  uVar3 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar5 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar3 << 0x20;
  fStack_64 = fVar5;
  pvStack_68 = pvVar4;
  lStack_50 = (ulonglong)uVar3 << 0x20;
  fStack_44 = fVar5;
  pvStack_48 = pvVar4;
  lStack_60 = (ulonglong)uVar3 << 0x20;
  fStack_54 = fVar5;
  pvStack_58 = pvVar4;
  lStack_80 = (ulonglong)uVar3 << 0x20;
  fStack_74 = fVar5;
  pvStack_78 = pvVar4;
  if (__this->m_Text != (FrUIText *)0x0) {
    FrUIText::Set(__this->m_Text,font,text,color,method);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,3,(void *)0x0);
      __this_00 = __this->m_Text;
      UVar1 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),__this);
      lStack_50 = auStack_a0._16_8_;
      pvStack_48 = (void *)auStack_a0._24_4_;
      fStack_44 = (float)auStack_a0._28_4_;
      UnityEngine.Rect::get_x(UVar1,&lStack_50);
      fVar6 = (__this->m_offset).x;
      UVar1 = UIImage::get_Rect((UIImage *)auStack_a0,__this);
      lStack_60 = auStack_a0._0_8_;
      pvStack_58 = (void *)auStack_a0._8_4_;
      fStack_54 = (float)auStack_a0._12_4_;
      UnityEngine.Rect::get_y(UVar1,&lStack_60);
      fVar7 = (__this->m_offset).y;
      UVar1 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),__this);
      lStack_70 = auStack_c0._16_8_;
      pvStack_68 = (void *)auStack_c0._24_4_;
      fStack_64 = (float)auStack_c0._28_4_;
      UnityEngine.Rect::get_width(UVar1,&lStack_70);
      UVar1 = UIImage::get_Rect((UIImage *)auStack_c0,__this);
      FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                     CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar6),2);
      FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                     CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar7),2);
      lStack_80 = auStack_c0._0_8_;
      pvStack_78 = (void *)auStack_c0._8_4_;
      fStack_74 = (float)auStack_c0._12_4_;
      UVar1.m_XMin = UnityEngine.Rect::get_height(UVar1,&lStack_80);
      UVar1.m_YMin = (float)extraout_var._0_4_;
      UVar1.m_Width = (float)extraout_var._4_4_;
      UVar1.m_Height = (float)extraout_var._8_4_;
      pvStack_d0 = pvVar2;
      uStack_cc = uVar3;
      pvStack_c8 = pvVar4;
      fStack_c4 = fVar5;
      UnityEngine.Rect::_ctor(UVar1,left,top,width,height,&pvStack_d0);
      if (__this_00 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_00,UVar1,pvStack_d0);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  UIImage::get_Rect((UIImage *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
  return;
}
