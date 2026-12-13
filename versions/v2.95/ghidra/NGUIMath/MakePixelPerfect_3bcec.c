// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x3bcec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  void *method_00;
  int iVar1;
  void *method_01;
  void *method_02;
  void *method_03;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar5 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar6 [16];
  UnityEngine_Rect __this_02;
  float value;
  float value_00;
  float value_01;
  float value_02;
  int in_stack_00000000;
  int in_stack_00000004;
  int iStack_28;
  void *pvStack_24;
  int iStack_1c;
  
  iStack_1c = in_stack_00000004;
  iStack_28 = height;
  pvStack_24 = method;
  UVar2 = ConvertToPixels(&iStack_28,rect,in_stack_00000000,height,SUB41(method,0),
                          (void *)in_stack_00000000);
  auVar3._0_4_ = UnityEngine.Rect::get_xMin(UVar2,&iStack_28);
  auVar3._4_12_ = extraout_var;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar3._0_4_,method_00);
  UVar2._8_8_ = auVar3._8_8_;
  UVar2._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMin(UVar2,value,&iStack_28);
  auVar4._0_4_ = UnityEngine.Rect::get_yMin(UVar2,&iStack_28);
  auVar4._4_12_ = extraout_var_00;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar4._0_4_,method_01);
  __this_00._8_8_ = auVar4._8_8_;
  __this_00._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMin(__this_00,value_00,&iStack_28);
  auVar5._0_4_ = UnityEngine.Rect::get_xMax(__this_00,&iStack_28);
  auVar5._4_12_ = extraout_var_01;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar5._0_4_,method_02);
  __this_01._8_8_ = auVar5._8_8_;
  __this_01._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMax(__this_01,value_01,&iStack_28);
  auVar6._0_4_ = UnityEngine.Rect::get_yMax(__this_01,&iStack_28);
  auVar6._4_12_ = extraout_var_02;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar6._0_4_,method_03);
  __this_02._8_8_ = auVar6._8_8_;
  __this_02._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMax(__this_02,value_02,&iStack_28);
  UVar2 = ConvertToTexCoords(__this,__this_02,iStack_1c,iStack_28,pvStack_24);
  return UVar2;
}
