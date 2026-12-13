// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t RoomSearchUI__GetUpperRankID (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1bebb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte RoomSearchUI::GetUpperRankID(RoomSearchUI *__this,void *method)

{
  int iVar1;
  UISliderNum *__this_00;
  
  __this_00 = __this->rankUpper;
  if (__this_00 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UISliderNum::GetSelectedIndex(__this_00,(void *)0x0);
  return (byte)iVar1;
}
