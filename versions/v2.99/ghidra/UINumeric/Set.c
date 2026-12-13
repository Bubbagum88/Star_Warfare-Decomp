// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumeric__Set (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* text, const MethodInfo* method);
// RVA 0x4160c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Set(UINumeric *__this,UnitUI *ui,int frame,System_String *text,void *method)

{
  ushort uVar1;
  int iVar2;
  int module;
  UnityEngine_Rect value;
  void *pvStack_60;
  void *pvStack_5c;
  
  UIControlVisible::FreeSprite((UIControlVisible *)__this,0,(void *)0x0);
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.String::get_Length(text,(void *)0x0);
  if (iVar2 < 1) {
    UIControlVisible::SetScaleWithInt((UIControlVisible *)__this,true,(void *)0x0);
    __this->m_width = 0.0;
    value = UIControl::get_Rect((UIControl *)&pvStack_60,__this);
    set_Rect(__this,value,pvStack_60);
LAB_0042631c:
    return;
  }
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = System.String::get_Chars(text,0,(void *)0x0);
  iVar2 = 0;
  if ((uVar1 & 0xfffc) == 0x2c) {
    iVar2 = uVar1 - 0x27;
  }
  module = 10;
  switch(iVar2) {
  case 0:
    __this->m_TouchFingerId = (int)__this;
    return;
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
  iVar2 = func_0x00ae916c(&pvStack_60,0,0,0);
  if ((iVar2 >> 0x1f & 1U) != 0 && iVar2 >> 0x20 != 0) {
    func_0x0065eeb6();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
