// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o UIDraggablePanel__get_currentMomentum (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x2d344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UIDraggablePanel::get_currentMomentum(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x84);
  (__this->m_UnityRuntimeReferenceData).instanceID = *(int *)((int)method + 0x8c);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
