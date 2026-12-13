// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__ResetPosition (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x3211c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::ResetPosition(UIDraggablePanel *__this,void *method)

{
  float in_s0;
  float x;
  float in_s1;
  float y;
  
  __this->mCalculatedBounds = false;
  SetDragAmount(__this,in_s0,in_s1,SUB41((__this->relativePositionOnReset).x,0),
                (void *)(__this->relativePositionOnReset).y);
  SetDragAmount(__this,x,y,SUB41((__this->relativePositionOnReset).x,0),
                (void *)(__this->relativePositionOnReset).y);
  return;
}
