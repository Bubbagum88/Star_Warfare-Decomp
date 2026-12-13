// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x3bc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined8 uVar2;
  void *method_00;
  int iVar3;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 in_r2;
  undefined4 in_r3;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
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
  undefined8 extraout_d1_06;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = in_stack_00000000;
  uStack_14 = in_stack_00000004;
  uStack_20 = in_r2;
  uStack_1c = in_r3;
  fVar4 = UnityEngine.Rect::get_xMin(rect,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_00);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  __this_00.m_XMin = (float)(int)uVar2;
  __this_00.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_xMin(__this_00,value,&uStack_20);
  __this_01.m_YMin = (float)extraout_s1;
  __this_01.m_XMin = (float)extraout_s0;
  __this_01.m_Width = (float)(int)extraout_d1_00;
  __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
  fVar4 = UnityEngine.Rect::get_yMin(__this_01,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_01);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_02.m_Width = (float)(int)extraout_d1_01;
  __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
  __this_02.m_XMin = (float)(int)uVar2;
  __this_02.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_yMin(__this_02,value_00,&uStack_20);
  __this_03.m_YMin = (float)extraout_s1_00;
  __this_03.m_XMin = (float)extraout_s0_00;
  __this_03.m_Width = (float)(int)extraout_d1_02;
  __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
  fVar4 = UnityEngine.Rect::get_xMax(__this_03,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_02);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_04.m_Width = (float)(int)extraout_d1_03;
  __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
  __this_04.m_XMin = (float)(int)uVar2;
  __this_04.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_xMax(__this_04,value_01,&uStack_20);
  __this_05.m_YMin = (float)extraout_s1_01;
  __this_05.m_XMin = (float)extraout_s0_01;
  __this_05.m_Width = (float)(int)extraout_d1_04;
  __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
  fVar4 = UnityEngine.Rect::get_yMax(__this_05,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_03);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_06.m_Width = (float)(int)extraout_d1_05;
  __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
  __this_06.m_XMin = (float)(int)uVar2;
  __this_06.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_yMax(__this_06,value_02,&uStack_20);
  *(ulonglong *)__this = CONCAT44(uStack_1c,uStack_20);
  *(ulonglong *)((int)__this + 8) = CONCAT44(uStack_14,uStack_18);
  UVar1.m_YMin = (float)extraout_s1_02;
  UVar1.m_XMin = (float)extraout_s0_02;
  UVar1.m_Width = (float)(int)extraout_d1_06;
  UVar1.m_Height = (float)(int)((ulonglong)extraout_d1_06 >> 0x20);
  return UVar1;
}
