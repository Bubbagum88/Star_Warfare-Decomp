// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool RoomSearchUI__GetIsBalance (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1beb54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoomSearchUI::GetIsBalance(RoomSearchUI *__this,void *method)

{
  byte bVar1;
  UISliderSwitch *__this_00;
  
  __this_00 = __this->balanceSwitch;
  if (__this_00 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UISliderSwitch::GetSelectIndex(__this_00,(void *)0x0);
  return bVar1 == 0;
}
