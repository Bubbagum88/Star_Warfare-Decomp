// UIJoystickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIJoystickButton__set_Direction (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0x40640c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Direction(UIJoystickButton *__this,float value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 position_00;
  UnityEngine_Vector2 position_01;
  float fVar1;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  void *method_00;
  UnityEngine_Vector2 *pUVar2;
  UnityEngine_Vector2 UVar3;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float in_s1;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  void *pvStack_48;
  undefined4 uStack_44;
  
  UVar3.y = in_s1;
  UVar3.x = value;
  __this->m_Direction = (float)method;
  if (cRam00e72d6f == '\0') {
    UVar3 = (UnityEngine_Vector2)func_0x00b9583c(0x2d15);
    cRam00e72d6f = '\x01';
  }
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  fVar4 = __this->m_Distance;
  if (fVar4 == 0.0) {
    pUVar2 = &__this->m_Center;
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar3,(void *)pUVar2->x);
    position_00.y = extraout_s1;
    position_00.x = extraout_s0;
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position_00,(void *)pUVar2->x);
    method_00 = (void *)pUVar2->x;
    fVar4 = extraout_s0_00;
    fVar5 = extraout_s1_00;
  }
  else {
    fVar5 = (__this->m_Center).x;
    fVar6 = __this->m_Direction;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar6 = (float)func_0x00112e58(fVar6);
    fVar7 = (__this->m_Center).y;
    fVar8 = __this->m_Distance;
    fVar1 = (float)func_0x00112a00(__this->m_Direction);
    UVar3 = (UnityEngine_Vector2)
            func_0x00ae916c(&pvStack_48,fVar5 + fVar4 * fVar6,fVar7 + fVar8 * fVar1,0);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar3,pvStack_48);
    position.y = extraout_s1_01;
    position.x = extraout_s0_01;
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position,pvStack_48);
    method_00 = pvStack_48;
    fVar4 = extraout_s0_02;
    fVar5 = extraout_s1_02;
  }
  position_01.y = fVar5;
  position_01.x = fVar4;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position_01,method_00);
  return;
}
