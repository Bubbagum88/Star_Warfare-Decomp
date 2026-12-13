// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIFrame__get_Rect (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c1994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFrame::get_Rect(UIFrame *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 0x14);
  pvVar2 = *(void **)((int)method + 0x18);
  iVar3 = *(int *)((int)method + 0x1c);
  __this->klass = *(void **)((int)method + 0x10);
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  __this->m_Id = iVar3;
  return in_q0;
}
