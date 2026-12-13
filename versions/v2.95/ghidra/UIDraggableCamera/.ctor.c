// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableCamera___ctor (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x302a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::_ctor(UIDraggableCamera *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  UnityEngine.Vector2::get_one(&fStack_14,(void *)0x0);
  (__this->scale).y = fStack_10;
  (__this->scale).x = fStack_14;
  __this->dragEffect = 2;
  __this->smoothDragStart = true;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->mMomentum).x = fStack_1c;
  (__this->mMomentum).y = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
