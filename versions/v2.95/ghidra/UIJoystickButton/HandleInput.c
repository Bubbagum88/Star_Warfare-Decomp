// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIJoystickButton__HandleInput (UIJoystickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfab10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIJoystickButton::HandleInput(UIJoystickButton *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  int iVar2;
  UIControlVisible *__this_00;
  undefined *method_00;
  void *method_01;
  uint uVar3;
  void *method_02;
  float fVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar6 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar2 = touch.phase;
  method_00 = (undefined *)touch.fingerId;
  if (cRam0141ce30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    method_00 = PTR_DAT_0127d394;
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce30 = '\x01';
    uVar1 = extraout_s1;
    uVar6 = extraout_s3;
  }
  if (iVar2 == 0) {
    func_0x00e97d5c(&uStack_30,4,__this);
    iVar2 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_State = 1;
    __this->m_FingerId = touch.fingerId;
    if (__this->m_Parent == (void *)0x0) goto LAB_000fecf4;
    uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    pcVar5 = (code *)*puStack_2c;
    uVar1 = 0;
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return true;
      }
      uVar11 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                              CONCAT44(uVar1,(__this->m_Center).x),2,0x20);
      uVar8 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                             CONCAT44(uVar6,(__this->m_Center).y),2,0x20);
      uVar10 = FloatVectorMult(uVar11,uVar11,2,0x20);
      uVar9 = FloatVectorMult(uVar8,uVar8,2,0x20);
      uVar9 = FloatVectorAdd(uVar10,uVar9,2);
      fVar4 = SQRT((float)uVar9);
      __this->m_Distance = fVar4;
      fVar7 = __this->m_MinDistance;
      if ((0.0 <= fVar7) && (fVar4 < fVar7)) {
        __this->m_Distance = fVar7;
        fVar4 = fVar7;
      }
      fVar7 = __this->m_MaxDistance;
      if ((0.0 <= fVar7) && (fVar7 < fVar4)) {
        __this->m_Distance = fVar7;
      }
      uVar6 = _atan2f((float)uVar8,(int)uVar11);
      uVar1 = extraout_s2;
      if ((float)uVar8 < 0.0) {
        uVar1 = 0x40c90fdb;
      }
      uVar11 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_00,uVar1),2);
      __this->m_Direction = (float)uVar11;
      UpdatePosition(__this,method_01);
      if (__this->m_Parent == (void *)0x0) goto LAB_000fecf4;
      fVar4 = __this->m_Direction;
      fVar7 = __this->m_Distance;
      uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar1 = 1;
      pcVar5 = (code *)*puStack_2c;
      goto LAB_000fece0;
    }
    __this->m_State = 0;
    __this->m_FingerId = -1;
    __this->m_Distance = 0.0;
    UpdatePosition(__this,method_00);
    if (__this->m_Parent == (void *)0x0) {
LAB_000fecf4:
      uVar11 = func_0x00e899f0();
      uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
      __this_00 = (UIControlVisible *)uVar11;
      __this_00[1].monitor = (void *)0xffffffff;
      UIControl::_ctor((UIControl *)__this_00,(void *)(uVar3 >> (uVar3 & 0xff)));
      __this_00->m_SpriteSet = (void *)0x0;
      UIControlVisible::CreateSprite(__this_00,2,method_02);
      __this_00[1].klass = (void *)0x0;
      return (bool)extraout_r0;
    }
    uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar1 = 2;
    pcVar5 = (code *)*puStack_2c;
  }
  fVar7 = 0.0;
  fVar4 = 0.0;
LAB_000fece0:
  (*pcVar5)(uVar6,uStack_30,__this,uVar1,fVar4,fVar7,puStack_2c);
  return true;
}
