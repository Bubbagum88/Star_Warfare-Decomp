// UITable.OnReposition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITable_OnReposition__Invoke (UITable_OnReposition_o* __this, const MethodInfo* method);
// RVA 0x5215bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable.OnReposition::Invoke(UITable_OnReposition *__this,void *method)

{
  uRame5900000 = 0xe5900000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITable_OnReposition___ctor (UITable_OnReposition_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x5218cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable.OnReposition::_ctor
               (UITable_OnReposition *__this,void *object,void *method,void *method_3)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect value;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UIControlVisible *unaff_r4;
  float extraout_s0;
  undefined4 in_s0;
  float extraout_s1;
  undefined4 in_s1;
  undefined4 in_s2;
  float in_s3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  void *pvStack00000014;
  void *pvStack00000018;
  undefined4 uStack0000001c;
  
  _uStack00000010 = 0;
  uStack0000000c = 0;
  uStack0000001c = 0;
  _uStack00000008 = (void *)0x0;
  uStack00000000 = 0;
  uStack00000004 = 0;
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  pvStack00000014 = method;
  pvStack00000018 = method_3;
  UIControl::set_Rect((UIControl *)unaff_r4,value,(void *)0x0);
  fVar2 = (float)func_0x00ae9118(&uStack00000010,0);
  fVar3 = (float)func_0x00ae9298(&uStack00000010,0);
  fVar4 = (float)func_0x00ae9138(&uStack00000010,0);
  fVar5 = (float)func_0x00ae92b8(&uStack00000010,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&uStack00000008,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  uStack00000000 = 0;
  UIControlVisible::SetSpritePosition(unaff_r4,0,UVar1,_uStack00000008);
  uStack00000000 = 0;
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(unaff_r4,1,UVar1,_uStack00000008);
  return;
}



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



