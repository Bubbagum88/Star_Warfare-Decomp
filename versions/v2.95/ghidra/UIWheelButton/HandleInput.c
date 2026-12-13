// UIWheelButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIWheelButton__HandleInput (UIWheelButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWheelButton::HandleInput(UIWheelButton *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  UIControlVisible *__this_00;
  uint uVar4;
  void *method_00;
  float fVar5;
  code *pcVar6;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 __this_01;
  float x;
  undefined4 in_s3;
  undefined4 extraout_s3;
  float y;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar9 = touch.phase;
  if (cRam0141ce2c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce2c = '\x01';
    in_s3 = extraout_s3;
    uVar1 = extraout_s1;
  }
  if (iVar9 == 0) {
    func_0x00e97d5c(&uStack_30,4,__this);
    iVar2 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_State = 1;
    __this->m_FingerId = touch.fingerId;
    if (__this->m_Parent == (void *)0x0) goto LAB_000fe952;
    func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    pcVar6 = (code *)*uStack_2c;
    uVar1 = 0;
    puStack_34 = uStack_2c;
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (iVar9 != 3) {
      if (iVar9 != 1) {
        return true;
      }
      uVar8 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                             CONCAT44(uVar1,(__this->m_Center).x),2,0x20);
      uVar7 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                             CONCAT44(in_s3,(__this->m_Center).y),2,0x20);
      uVar3 = _atan2f((float)uVar7,(int)uVar8);
      uVar1 = extraout_s0;
      if ((float)uVar7 < 0.0) {
        uVar1 = 0x40c90fdb;
      }
      uVar8 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1_00,uVar1),2);
      set_Direction(__this,(float)uVar8,(void *)(float)uVar8);
      if (__this->m_Parent == (void *)0x0) goto LAB_000fe952;
      fVar5 = __this->m_Direction;
      func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar6 = (code *)*uStack_2c;
      uVar1 = 1;
      puStack_34 = uStack_2c;
      goto LAB_000fe93e;
    }
    touch.fingerId = 0;
    __this->m_State = 0;
    __this->m_FingerId = -1;
    if (__this->m_Parent == (void *)0x0) {
LAB_000fe952:
      uVar8 = func_0x00e899f0();
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      __this_00 = (UIControlVisible *)uVar8;
      uStack_3c = 0xfe957;
      iStack_48 = touch.fingerId;
      iStack_44 = iVar9;
      iStack_40 = (int)register0x00000054 + -8;
      UIControl::_ctor((UIControl *)__this_00,(void *)(uVar4 >> (uVar4 & 0xff)));
      __this_00->m_SpriteSet = (void *)0x0;
      UIControlVisible::CreateSprite(__this_00,3,method_00);
      __this_00[1].klass = (void *)0x0;
      __this_00[1].m_Rect.m_XMin = -NAN;
      fStack_4c = 0.0;
      fStack_50 = 0.0;
      UnityEngine.Vector2::_ctor(__this_01,x,y,&fStack_50);
      __this_00[1].m_Rect.m_YMin = fStack_50;
      __this_00[1].m_Rect.m_Width = fStack_4c;
      __this_00[1].m_Rect.m_Height = 0.0;
      __this_00[1].m_Visible = false;
      __this_00[1].m_Enable = false;
      __this_00[1].m_Clip = false;
      __this_00[1].field_0x23 = 0;
      __this_00[1].m_ClipRect.m_XMin = -1.0;
      __this_00[1].m_ClipRect.m_YMin = -1.0;
      return SUB41(fStack_50,0);
    }
    func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar1 = 2;
    pcVar6 = (code *)*uStack_2c;
    puStack_34 = uStack_2c;
  }
  fVar5 = 0.0;
LAB_000fe93e:
  uStack_38 = 0;
  (*pcVar6)(uStack_30,__this,uVar1,fVar5);
  return true;
}
