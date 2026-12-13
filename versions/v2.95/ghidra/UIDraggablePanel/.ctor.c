// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel___ctor (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x311b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::_ctor(UIDraggablePanel *__this,void *method)

{
  float fStack_38;
  float fStack_34;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  __this->restrictWithinPanel = true;
  __this->dragEffect = 2;
  __this->smoothDragStart = true;
  UnityEngine.Vector3::get_one(&uStack_1c,(void *)0x0);
  (__this->scale).z = fStack_14;
  (__this->scale).x = (float)(undefined4)uStack_1c;
  (__this->scale).y = (float)uStack_1c._4_4_;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (__this->relativePositionOnReset).y = fStack_20;
  (__this->relativePositionOnReset).x = fStack_24;
  __this->iOSDragEmulation = true;
  __this->showScrollBars = 1;
  UnityEngine.Vector3::get_zero(&uStack_30,(void *)0x0);
  (__this->mMomentum).z = fStack_28;
  (__this->mMomentum).x = (float)(undefined4)uStack_30;
  (__this->mMomentum).y = (float)uStack_30._4_4_;
  __this->mDragID = -10;
  UnityEngine.Vector2::get_zero(&fStack_38,(void *)0x0);
  (__this->mDragStartOffset).x = fStack_38;
  (__this->mDragStartOffset).y = fStack_34;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
