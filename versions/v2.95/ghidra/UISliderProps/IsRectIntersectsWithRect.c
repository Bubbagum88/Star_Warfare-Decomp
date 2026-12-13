// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderProps__IsRectIntersectsWithRect (UISliderProps_o* __this, UnityEngine_Rect_o r0, UnityEngine_Rect_o r1, const MethodInfo* method);
// RVA 0x9399c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::IsRectIntersectsWithRect
               (UISliderProps *__this,UnityEngine_Rect r0,UnityEngine_Rect r1,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  bool bVar1;
  float fVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined1 auStack_34 [16];
  void *apvStack_24 [4];
  
  bVar1 = false;
  apvStack_24[0] = method;
  fVar2 = UnityEngine.Rect::get_xMin(r0,apvStack_24);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar2;
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UnityEngine.Rect::get_xMax(__this_00,auStack_34);
  if (extraout_r0 < extraout_r0_00) {
    bVar1 = false;
    __this_01.m_YMin = extraout_r0_00;
    __this_01.m_XMin = extraout_r0_00;
    __this_01.m_Width = (float)(int)extraout_d1_00;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
    fVar2 = UnityEngine.Rect::get_xMax(__this_01,apvStack_24);
    __this_02.m_YMin = (float)extraout_s1_00;
    __this_02.m_XMin = fVar2;
    __this_02.m_Width = (float)(int)extraout_d1_01;
    __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
    UnityEngine.Rect::get_xMin(__this_02,auStack_34);
    if (extraout_r0_02 < extraout_r0_01) {
      bVar1 = false;
      __this_03.m_YMin = extraout_r0_02;
      __this_03.m_XMin = extraout_r0_02;
      __this_03.m_Width = (float)(int)extraout_d1_02;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      fVar2 = UnityEngine.Rect::get_yMin(__this_03,apvStack_24);
      __this_04.m_YMin = (float)extraout_s1_01;
      __this_04.m_XMin = fVar2;
      __this_04.m_Width = (float)(int)extraout_d1_03;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
      UnityEngine.Rect::get_yMax(__this_04,auStack_34);
      if (extraout_r0_03 < extraout_r0_04) {
        __this_05.m_YMin = extraout_r0_04;
        __this_05.m_XMin = extraout_r0_04;
        __this_05.m_Width = (float)(int)extraout_d1_04;
        __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
        fVar2 = UnityEngine.Rect::get_yMax(__this_05,apvStack_24);
        __this_06.m_YMin = (float)extraout_s1_02;
        __this_06.m_XMin = fVar2;
        __this_06.m_Width = (float)(int)extraout_d1_05;
        __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
        UnityEngine.Rect::get_yMin(__this_06,auStack_34);
        if (extraout_r0_06 < extraout_r0_05) {
          bVar1 = true;
        }
      }
    }
  }
  return bVar1;
}
