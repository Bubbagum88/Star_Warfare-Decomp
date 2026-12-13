// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__Awake (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51e904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Awake(UIStateManager *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect value;
  UIControlVisible *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *in_r3;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_s0;
  float extraout_s0;
  undefined4 in_s1;
  float extraout_s1;
  undefined4 in_s2;
  float in_s3;
  undefined8 unaff_d14;
  undefined8 uVar6;
  undefined8 in_d31;
  undefined1 uStack00000000;
  undefined4 uStack0000000c;
  undefined1 auStack_88 [128];
  
  uVar6 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar6,in_d31,2,1);
  __this->klass = in_r3;
  __this_00 = (UIControlVisible *)(unaff_r9 + -0xa079bbf);
  uStack0000000c = *(undefined4 *)(unaff_r11 + 8);
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  _uStack00000000 = method;
  UIControl::set_Rect((UIControl *)__this_00,value,method);
  fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
  fVar3 = (float)func_0x00ae9298(&uStack00000000,0);
  fVar4 = (float)func_0x00ae9138(&uStack00000000,0);
  fVar5 = (float)func_0x00ae92b8(&uStack00000000,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(auStack_88 + 0x80,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition(__this_00,0,UVar1,(void *)0x0);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(__this_00,1,UVar1,(void *)0x0);
  return;
}
