// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIDialog__GetTextShowRect (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a72e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIDialog::GetTextShowRect(UIDialog *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 100);
  pvVar2 = *(void **)((int)method + 0x68);
  iVar3 = *(int *)((int)method + 0x6c);
  __this->klass = *(void **)((int)method + 0x60);
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  __this->m_Id = iVar3;
  return in_q0;
}
