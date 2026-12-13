// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x51fe88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  UnityEngine_Vector2 UVar1;
  float fVar2;
  float fVar3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float extraout_s0;
  float extraout_s1;
  float unaff_s16;
  float unaff_s18;
  void *apvStack_10 [2];
  
  apvStack_10[0] = (void *)frame;
  fVar2 = (float)func_0x00ae9138(SetTexture,SetTexture >> 0x20,ui,frame,SetTexture,ui);
  fVar3 = (float)func_0x00ae92b8();
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(apvStack_10,unaff_r6 + unaff_s18 * unaff_s16,fVar2 + fVar3 * unaff_s16,0);
  UIControlVisible::SetSpritePosition(unaff_r4,0,UVar1,apvStack_10[0]);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(unaff_r4,1,UVar1,apvStack_10[0]);
  return;
}
