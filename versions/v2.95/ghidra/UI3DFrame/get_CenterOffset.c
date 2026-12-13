// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o UI3DFrame__get_CenterOffset (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x2719bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UI3DFrame::get_CenterOffset(UI3DFrame *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x50);
  __this->m_Parent = *(void **)((int)method + 0x58);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
