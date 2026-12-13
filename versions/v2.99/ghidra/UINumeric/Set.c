// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumeric__Set (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* text, const MethodInfo* method);
// RVA 0x4160c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Set(UINumeric *__this,UnitUI *ui,int frame,System_String *text,void *method)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int module;
  float extraout_r0;
  float extraout_r0_00;
  int index;
  float fVar5;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  UnityEngine_Rect value;
  float fVar6;
  float fVar7;
  void *method_00;
  void *pvStack_60;
  void *pvStack_5c;
  
  UIControlVisible::FreeSprite((UIControlVisible *)__this,0,(void *)0x0);
  fVar6 = 0.0;
  index = 0;
  fVar7 = fVar6;
  while( true ) {
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(text,(void *)0x0);
    if (iVar2 <= index) break;
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = System.String::get_Chars(text,index,(void *)0x0);
    uVar3 = (uint)uVar1;
    iVar2 = 0;
    if ((uVar3 & 0xfffc) == 0x2c) {
      iVar2 = uVar3 - 0x27;
    }
    module = 10;
    switch(iVar2) {
    case 0:
      module = 0xd;
      if (uVar3 != 0x23) {
        module = 0xc;
      }
      if (uVar3 != 0x23 && uVar3 != 0x24) {
        module = 0x10;
        if (uVar3 != 0x3a) {
          module = 0xf;
        }
        if ((uVar3 != 0x3a && uVar3 != 0x6b) && (module = uVar3 - 0x30, uVar3 == 0x78)) {
          module = 0x11;
        }
      }
      break;
    default:
      goto LAB_0042631c;
    case 5:
      break;
    case 6:
      module = 0x12;
      break;
    case 7:
      module = 0xe;
      break;
    case 8:
      module = 0xb;
    }
    UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,module,(void *)0x0);
    pvStack_5c = (void *)0x0;
    pvStack_60 = (void *)0x0;
    auVar4._0_4_ = func_0x00ae916c(&pvStack_60,fVar7,0,0);
    auVar4._4_12_ = extraout_var;
    method_00 = pvStack_5c;
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,index,auVar4._0_8_,pvStack_60);
    GetCharWidth(__this,uVar1,ui,frame,method_00);
    fVar5 = __this->m_spacingOffsetX;
    if (text == (System_String *)0x0) {
      func_0x00bbf674();
    }
    fVar7 = fVar7 + extraout_r0 * 0.5 + fVar5;
    iVar2 = System.String::get_Length(text,(void *)0x0);
    if (index < iVar2 + -1) {
      if (text == (System_String *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = System.String::get_Chars(text,index + 1,(void *)0x0);
      GetCharWidth(__this,uVar1,ui,frame,method_00);
      fVar7 = fVar7 + extraout_r0_00 * 0.5;
    }
    index = index + 1;
    fVar6 = fVar6 + extraout_r0 + __this->m_spacingOffsetX;
  }
  UIControlVisible::SetScaleWithInt((UIControlVisible *)__this,true,(void *)0x0);
  __this->m_width = fVar6;
  value = UIControl::get_Rect((UIControl *)&pvStack_60,__this);
  set_Rect(__this,value,pvStack_60);
LAB_0042631c:
  return;
}
