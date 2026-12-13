// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox___ctor (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x4982b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::_ctor(UIComboBox *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UIControlVisible *unaff_r4;
  int unaff_r6;
  float fVar2;
  int in_r12;
  float extraout_s0;
  float extraout_s0_00;
  float in_s0;
  float extraout_s1;
  float extraout_s1_00;
  float in_s2;
  undefined1 uStack00000000;
  
  fVar2 = (float)(uint)*(ushort *)((int)&unaff_r4->klass + unaff_r6);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(in_r12 * 3,fVar2 + in_s2,
                          (float)(uint)*(ushort *)((int)&unaff_r4->klass + (int)fVar2) + in_s0);
  UIControlVisible::SetSpritePosition(unaff_r4,0,UVar1,&uStack00000000);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(unaff_r4,1,UVar1,&uStack00000000);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition(unaff_r4,2,position,&uStack00000000);
  return;
}
