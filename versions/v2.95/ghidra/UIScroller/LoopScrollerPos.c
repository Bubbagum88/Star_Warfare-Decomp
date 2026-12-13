// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScroller__LoopScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::LoopScrollerPos(UIScroller *__this,void *method)

{
  float fVar1;
  undefined8 in_d0;
  float fVar2;
  undefined4 in_s3;
  undefined4 in_s5;
  undefined8 uVar3;
  
  if (__this->m_Loop != false) {
    fVar2 = __this->m_ScrollerPos;
    fVar1 = __this->m_maxPos;
    if (fVar2 < __this->m_minPos) {
      uVar3 = FloatVectorSub(CONCAT44(in_s3,fVar2),CONCAT44(in_s5,__this->m_minPos),2,0x20);
      uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar1),uVar3,2);
      __this->m_ScrollerPos = (float)uVar3;
      return;
    }
    if (fVar2 <= fVar1) {
      return;
    }
    fVar1 = (float)func_0x00e0bf50(fVar2,fVar1);
    __this->m_ScrollerPos = fVar1;
  }
  return;
}
