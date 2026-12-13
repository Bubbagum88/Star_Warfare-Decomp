// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel___ctor (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ab880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::_ctor(UIDraggablePanel *__this,void *method)

{
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72f30 == '\0') {
    func_0x00b9583c(0x2c4e);
    cRam00e72f30 = '\x01';
  }
  __this->restrictWithinPanel = true;
  __this->dragEffect = 2;
  __this->smoothDragStart = true;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(&fStack_1c,(void *)0x0);
  __this->momentumAmount = 35.0;
  (__this->scale).x = fStack_1c;
  (__this->scale).y = fStack_18;
  (__this->scale).z = fStack_14;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (__this->relativePositionOnReset).x = fStack_24;
  (__this->relativePositionOnReset).y = fStack_20;
  __this->iOSDragEmulation = true;
  __this->showScrollBars = 1;
  UnityEngine.Vector3::get_zero(&fStack_30,(void *)0x0);
  __this->mDragID = -10;
  (__this->mMomentum).x = fStack_30;
  (__this->mMomentum).y = fStack_2c;
  (__this->mMomentum).z = fStack_28;
  UnityEngine.Vector2::get_zero(&fStack_38,(void *)0x0);
  (__this->mDragStartOffset).x = fStack_38;
  (__this->mDragStartOffset).y = fStack_34;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
