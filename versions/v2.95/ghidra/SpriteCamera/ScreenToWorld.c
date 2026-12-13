// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o SpriteCamera__ScreenToWorld (SpriteCamera_o* __this, UnityEngine_Vector2_o point, const MethodInfo* method);
// RVA 0xf4618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
SpriteCamera::ScreenToWorld(SpriteCamera *__this,UnityEngine_Vector2 point,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float in_r2;
  float in_r3;
  void *method_00;
  undefined4 extraout_s0;
  float fVar3;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  method_00 = (void *)((int)method + 0x1c);
  __this_00.m_Width = (float)in_s2;
  __this_00._0_8_ = point;
  __this_00.m_Height = in_s3;
  UnityEngine.Rect::get_x(__this_00,method_00);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1;
  __this_01.m_XMin = (float)extraout_s0;
  __this_01.m_Width = (float)extraout_s2;
  __this_01.m_Height = extraout_s3;
  fVar3 = UnityEngine.Rect::get_width(__this_01,method_00);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar3;
  __this_02.m_Width = (float)extraout_s2_00;
  __this_02.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_y(__this_02,method_00);
  uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  __this_03.m_YMin = in_r3;
  __this_03.m_XMin = in_r3;
  __this_03.m_Width = (float)uVar5;
  __this_03.m_Height = (float)((ulonglong)uVar5 >> 0x20);
  UnityEngine.Rect::get_height(__this_03,method_00);
  uVar6 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(in_r2,in_r2 / (float)uVar4),2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                          CONCAT44((int)((ulonglong)uVar4 >> 0x20),in_r3 / (float)uVar5),2,0x20);
  __this->klass = (void *)0x0;
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar6,2);
  __this->monitor = (void *)0x0;
  uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar5,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),__this);
  UVar1.y = extraout_s1_01;
  UVar1.x = extraout_s0_00;
  return UVar1;
}
