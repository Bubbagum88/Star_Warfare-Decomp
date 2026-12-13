// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIScroller__get_ScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_ScrollerPos(UIScroller *__this,void *method)

{
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float fVar1;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  void *method_00;
  
  if (cRam00e72e28 == '\0') {
    func_0x00b9583c(0x2e1a);
    cRam00e72e28 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  method_00 = (void *)__this->m_ScrollerPos;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_s0 = extraout_s0_00;
    in_s1 = extraout_s1_00;
    in_s2 = extraout_s2_00;
  }
  fVar1 = UnityEngine.Mathf::Clamp((void *)0x0,in_s0,in_s1,in_s2,method_00);
  return fVar1;
}
