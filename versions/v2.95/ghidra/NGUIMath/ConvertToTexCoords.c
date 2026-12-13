// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__ConvertToTexCoords (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x3a8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToTexCoords(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined8 uVar3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  void *pvStack_3c;
  
  fVar2 = rect.m_YMin;
  uVar3 = rect._8_8_;
  uVar6 = FixedToFP(CONCAT44(fVar2,in_stack_00000008),0,0,0,0x20);
  uStack_50 = CONCAT44(method,height);
  uStack_48 = CONCAT44(in_stack_00000004,in_stack_00000000);
  fVar5 = (float)uVar6;
  if (fVar5 != 0.0) {
    uVar6 = FixedToFP(CONCAT44(in_stack_0000000c,in_stack_0000000c),0,0,0,0x20);
    fVar4 = (float)uVar6;
    if (fVar4 != 0.0) {
      __this_00.m_YMin = fVar2;
      __this_00.m_XMin = (float)in_stack_00000008;
      __this_00.m_Width = rect.m_Width;
      __this_00.m_Height = rect.m_Height;
      iStack_40 = height;
      pvStack_3c = method;
      UnityEngine.Rect::get_xMin(__this_00,&iStack_40);
      __this_01.m_YMin = extraout_r0;
      __this_01.m_XMin = extraout_r0 / fVar5;
      __this_01.m_Width = (float)(int)extraout_d1;
      __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
      UnityEngine.Rect::set_xMin(__this_01,value,&uStack_50);
      __this_02.m_YMin = (float)extraout_s1;
      __this_02.m_XMin = (float)extraout_s0;
      __this_02.m_Width = (float)(int)extraout_d1_00;
      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      UnityEngine.Rect::get_xMax(__this_02,&iStack_40);
      __this_03.m_YMin = extraout_r0_00;
      __this_03.m_XMin = extraout_r0_00 / fVar5;
      __this_03.m_Width = (float)(int)extraout_d1_01;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      UnityEngine.Rect::set_xMax(__this_03,value_00,&uStack_50);
      __this_04.m_YMin = (float)extraout_s1_00;
      __this_04.m_XMin = (float)extraout_s0_00;
      __this_04.m_Width = (float)(int)extraout_d1_02;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      UnityEngine.Rect::get_yMax(__this_04,&iStack_40);
      uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01 / fVar4),2,
                             0x20);
      __this_05.m_Width = (float)(int)extraout_d1_03;
      __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
      __this_05.m_XMin = (float)(int)uVar3;
      __this_05.m_YMin = (float)(int)((ulonglong)uVar3 >> 0x20);
      UnityEngine.Rect::set_yMin(__this_05,value_01,&uStack_50);
      __this_06.m_YMin = (float)extraout_s1_01;
      __this_06.m_XMin = (float)extraout_s0_01;
      __this_06.m_Width = (float)(int)extraout_d1_04;
      __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
      UnityEngine.Rect::get_yMin(__this_06,&iStack_40);
      uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_02,extraout_r0_02 / fVar4),2,
                             0x20);
      __this_07.m_Width = (float)(int)extraout_d1_05;
      __this_07.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
      __this_07.m_XMin = (float)(int)uVar3;
      __this_07.m_YMin = (float)(int)((ulonglong)uVar3 >> 0x20);
      UnityEngine.Rect::set_yMax(__this_07,value_02,&uStack_50);
      in_stack_00000008 = extraout_s0_02;
      fVar2 = extraout_s1_02;
      uVar3 = extraout_d1_06;
    }
  }
  *(undefined8 *)__this = uStack_50;
  *(undefined8 *)((int)__this + 8) = uStack_48;
  UVar1.m_YMin = fVar2;
  UVar1.m_XMin = (float)in_stack_00000008;
  UVar1.m_Width = (float)(int)uVar3;
  UVar1.m_Height = (float)(int)((ulonglong)uVar3 >> 0x20);
  return UVar1;
}
