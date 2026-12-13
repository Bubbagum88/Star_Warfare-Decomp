// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UIDraggablePanel__get_currentMomentum (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x496e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UIDraggablePanel::get_currentMomentum(UIDraggablePanel *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x84);
  pvVar2 = *(void **)((int)method + 0x88);
  __this->klass = *(void **)((int)method + 0x80);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  return in_q0;
}
