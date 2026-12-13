// UITable.OnReposition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITable_OnReposition__EndInvoke (UITable_OnReposition_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x52190c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable.OnReposition::EndInvoke(UITable_OnReposition *__this,void *result,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 position_00;
  UnityEngine_Rect value;
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  UIControlVisible *unaff_r4;
  void *unaff_r5;
  FrUIText *__this_00;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float in_s1;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  void *pvVar6;
  void *pvVar7;
  void *in_stack_00000018;
  
  position.y = in_s1;
  position.x = in_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,(int)__this,position,method);
  position_00.y = extraout_s1;
  position_00.x = extraout_s0;
  UIControlVisible::SetSpritePosition(unaff_r4,2,position_00,in_stack_00000018);
  __this_00 = (FrUIText *)unaff_r4[1].m_Rect.m_YMin;
  fVar1 = (float)func_0x00ae9118();
  pvVar6 = unaff_r4[2].klass;
  fVar2 = (float)func_0x00ae9138();
  pvVar7 = unaff_r4[2].monitor;
  uVar3 = func_0x00ae9298();
  func_0x00ae92b8();
  func_0x00ae90c0((int)register0x00000054 + 8,fVar1 + (float)pvVar6,fVar2 + (float)pvVar7,uVar3);
  uVar3 = extraout_s0_00;
  uVar4 = extraout_s1_00;
  uVar5 = extraout_s2;
  fVar1 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_01;
    uVar4 = extraout_s1_01;
    uVar5 = extraout_s2_00;
    fVar1 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar4;
  value.m_XMin = (float)uVar3;
  value.m_Width = (float)uVar5;
  value.m_Height = fVar1;
  FrUIText::set_Rect(__this_00,value,unaff_r5);
  return;
}
