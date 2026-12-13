// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIDraggableCamera__get_currentMomentum (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIDraggableCamera::get_currentMomentum(UIDraggableCamera *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x4c);
  __this->klass = *(void **)((int)method + 0x48);
  __this->monitor = pvVar1;
  return in_d0;
}
