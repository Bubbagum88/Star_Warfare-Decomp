// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__set_currentMomentum (UIDraggablePanel_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x496e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::set_currentMomentum
               (UIDraggablePanel *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->mMomentum).x = (float)method;
  (__this->mMomentum).y = in_r2;
  (__this->mMomentum).z = in_r3;
  __this->mShouldMove = true;
  return;
}
