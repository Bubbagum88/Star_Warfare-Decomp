// UITable.OnReposition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UITable_OnReposition__BeginInvoke (UITable_OnReposition_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x5218e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UITable.OnReposition::BeginInvoke
                 (UITable_OnReposition *__this,System_AsyncCallback *callback,void *object,
                 void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *extraout_r0;
  UIClickButton *unaff_r4;
  void *unaff_r5;
  FrUIText *__this_00;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr10;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 in_s1;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 uStack00000000;
  undefined1 uStack00000008;
  undefined1 auStackY_98 [128];
  
  coprocessor_function(0,3,0,in_cr0,in_cr10,in_cr1);
  value.m_YMin = (float)in_s1;
  value.m_XMin = in_s0 + in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  UIClickButton::set_Rect(unaff_r4,value,(void *)0x0);
  fVar2 = (float)func_0x00ae9118(&uStack00000008,0);
  fVar3 = (float)func_0x00ae9298(&uStack00000008,0);
  fVar4 = (float)func_0x00ae9138(&uStack00000008,0);
  fVar5 = (float)func_0x00ae92b8(&uStack00000008,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&uStack00000000,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)unaff_r4,0,UVar1,uStack00000000);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)unaff_r4,1,UVar1,uStack00000000);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)unaff_r4,2,position,uStack00000000);
  __this_00 = unaff_r4[1].klass;
  fVar2 = (float)func_0x00ae9118(&uStack00000008,0);
  fVar4 = unaff_r4[1].m_ClipRect.m_XMin;
  fVar3 = (float)func_0x00ae9138(&uStack00000008,0);
  fVar5 = unaff_r4[1].m_ClipRect.m_YMin;
  uVar6 = func_0x00ae9298(&uStack00000008,0);
  uVar7 = func_0x00ae92b8(&uStack00000008,0);
  func_0x00ae90c0(auStackY_98 + 0x88,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7);
  uVar6 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  uVar8 = extraout_s2;
  fVar2 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    uVar8 = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  value_00.m_YMin = (float)uVar7;
  value_00.m_XMin = (float)uVar6;
  value_00.m_Width = (float)uVar8;
  value_00.m_Height = fVar2;
  FrUIText::set_Rect(__this_00,value_00,unaff_r5);
  return extraout_r0;
}
