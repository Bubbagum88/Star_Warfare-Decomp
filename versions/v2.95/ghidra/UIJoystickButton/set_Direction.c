// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIJoystickButton__set_Direction (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfaaec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Direction(UIJoystickButton *__this,float value,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *method_00;
  float fVar3;
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 extraout_d0;
  undefined4 extraout_s1;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 position_00;
  UnityEngine_Vector2 position_01;
  UnityEngine_Vector2 extraout_d0_00;
  float in_s1;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_24;
  undefined4 uStack_20;
  
  UVar4.y = in_s1;
  UVar4.x = value;
  __this->m_Direction = (float)method;
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->m_Distance);
  if (__this->m_Distance == 0.0) {
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,0,UVar4,(void *)(__this->m_Center).x);
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,1,position,(void *)(__this->m_Center).x);
    method_00 = (void *)(__this->m_Center).x;
    UVar4 = extraout_d0;
  }
  else {
    fVar3 = __this->m_Direction;
    uVar1 = _cosf(fVar3);
    uVar2 = _sinf(fVar3);
    uVar6 = FloatVectorMult(uVar5,CONCAT44(uVar2,uVar2),2,0x20);
    uVar7 = FloatVectorMult(uVar5,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,(__this->m_Center).y),uVar6,2);
    UVar4 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_s1,(__this->m_Center).x),uVar7,2);
    UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position_00,pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position_01,pvStack_24);
    method_00 = pvStack_24;
    UVar4 = extraout_d0_00;
  }
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,UVar4,method_00);
  return;
}
