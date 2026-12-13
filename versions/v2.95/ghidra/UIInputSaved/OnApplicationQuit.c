// UIInputSaved - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInputSaved__OnApplicationQuit (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f2e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::OnApplicationQuit(UIInputSaved *__this,void *method)

{
  System_String *val;
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,4,__this);
  val = (System_String *)(*(code *)*puStack_10)(uStack_14);
  SaveToPlayerPrefs(__this,val,method_00);
  return;
}
