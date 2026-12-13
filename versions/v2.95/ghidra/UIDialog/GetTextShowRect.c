// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIDialog__GetTextShowRect (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x243058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIDialog::GetTextShowRect(UIDialog *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x60);
  uVar2 = *(undefined8 *)((int)method + 0x68);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}
