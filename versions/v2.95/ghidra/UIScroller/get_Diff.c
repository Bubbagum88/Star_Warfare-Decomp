// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIScroller__get_Diff (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_Diff(UIScroller *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined4 in_s3;
  
  uVar1 = FloatVectorSub(CONCAT44(in_s3,__this->m_maxPos),
                         CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->m_minPos),2,0x20);
  return (float)uVar1;
}
