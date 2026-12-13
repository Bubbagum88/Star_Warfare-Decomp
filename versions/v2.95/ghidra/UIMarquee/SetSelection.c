// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMarquee__SetSelection (UIMarquee_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x85828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetSelection(UIMarquee *__this,int index,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->m_spacing),2,0x20);
  __this->m_marqueePos = (float)uVar1;
  __this->m_selectIndex = index;
  return;
}
