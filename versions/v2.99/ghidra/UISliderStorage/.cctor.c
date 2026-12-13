// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x50d1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_cctor(void *__this,void *method)

{
  int iVar1;
  UnityEngine_Rect in_q0;
  
  UIControl::set_Rect(__this,in_q0,method);
  iVar1 = iRame58d1040;
  if (iRame58d1040 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar1 + 8) = 0xe58d1004;
  return;
}
