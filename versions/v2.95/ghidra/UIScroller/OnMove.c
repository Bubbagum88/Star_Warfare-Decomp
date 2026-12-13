// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScroller__OnMove (UIScroller_o* __this, float dx, float dy, const MethodInfo* method);
// RVA 0x88ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::OnMove(UIScroller *__this,float dx,float dy,void *method)

{
  undefined4 in_r2;
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_1c;
  float fStack_18;
  
  if (__this->m_Dir == 1) {
    uVar2 = FloatVectorAdd(CONCAT44(dy,__this->m_ScrollerPos),CONCAT44(in_r2,in_r2),2);
    fVar1 = (float)uVar2;
  }
  else {
    if (__this->m_Dir != 0) goto LAB_0008cefa;
    uVar2 = FloatVectorAdd(CONCAT44(dy,__this->m_ScrollerPos),CONCAT44(method,method),2);
    fVar1 = (float)uVar2;
  }
  __this->m_ScrollerPos = fVar1;
LAB_0008cefa:
  LoopScrollerPos(__this,method);
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_1c);
  (__this->m_LastMove).x = fStack_1c;
  (__this->m_LastMove).y = fStack_18;
  __this->m_FingerOn = true;
  __this->m_Moving = true;
  return;
}
