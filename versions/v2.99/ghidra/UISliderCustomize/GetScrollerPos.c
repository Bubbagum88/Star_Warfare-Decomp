// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UISliderCustomize__GetScrollerPos (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42ef18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderCustomize::GetScrollerPos(UISliderCustomize *__this,void *method)

{
  void *extraout_r1;
  UIScroller *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float fVar2;
  float in_s0;
  float extraout_s1;
  float extraout_s1_00;
  float in_s1;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float in_s2;
  float extraout_s2_01;
  void *method_00;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    in_s0 = (float)func_0x00bbf674();
    method = extraout_r1;
    in_s1 = extraout_s1_01;
    in_s2 = extraout_s2_01;
  }
  if (cRam00e72e28 == '\0') {
    func_0x00b9583c(0x2e1a,method);
    cRam00e72e28 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  method_00 = (void *)pUVar1->m_ScrollerPos;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_s0 = extraout_s0_00;
    in_s1 = extraout_s1_00;
    in_s2 = extraout_s2_00;
  }
  fVar2 = UnityEngine.Mathf::Clamp((void *)0x0,in_s0,in_s1,in_s2,method_00);
  return fVar2;
}
