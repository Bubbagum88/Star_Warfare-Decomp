// UITable.OnReposition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
