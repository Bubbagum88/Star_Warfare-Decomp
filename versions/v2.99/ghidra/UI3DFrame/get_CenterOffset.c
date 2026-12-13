// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UI3DFrame__get_CenterOffset (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19dde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UI3DFrame::get_CenterOffset(UI3DFrame *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x54);
  pvVar2 = *(void **)((int)method + 0x58);
  __this->klass = *(void **)((int)method + 0x50);
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  return in_q0;
}
