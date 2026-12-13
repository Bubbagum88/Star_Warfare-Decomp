// UISelectButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISelectButton__HandleInput (UISelectButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISelectButton::HandleInput(UISelectButton *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControlVisible *__this_00;
  void *method_00;
  UnityEngine_Vector2 __this_01;
  float x;
  float y;
  undefined8 uVar3;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ce28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce28 = '\x01';
  }
  if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*uStack_24)(uStack_28);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_FingerId = touch.fingerId;
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (touch.phase == 3) {
      __this->m_FingerId = -1;
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*uStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_State != 0) {
          return true;
        }
        __this->m_State = 1;
        if (__this->m_Parent == (void *)0x0) {
          uVar3 = func_0x00e899f0();
          __this_00 = (UIControlVisible *)uVar3;
          uStack_34 = 0xfe649;
          uStack_3c = 1;
          uStack_40 = 0x141ce28;
          iStack_38 = (int)register0x00000054 + -8;
          UIControl::_ctor((UIControl *)__this_00,(void *)((ulonglong)uVar3 >> 0x20));
          __this_00->m_SpriteSet = (void *)0x0;
          UIControlVisible::CreateSprite(__this_00,3,method_00);
          __this_00[1].klass = (void *)0x0;
          __this_00[1].m_Rect.m_XMin = -NAN;
          fStack_44 = 0.0;
          fStack_48 = 0.0;
          UnityEngine.Vector2::_ctor(__this_01,x,y,&fStack_48);
          __this_00[1].m_Rect.m_YMin = fStack_48;
          __this_00[1].m_Rect.m_Width = fStack_44;
          __this_00[1].m_Rect.m_Height = 0.0;
          return SUB41(fStack_48,0);
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_30 = 0;
        puStack_2c = uStack_24;
        (*(code *)*uStack_24)(uStack_28,__this,0,0);
        return true;
      }
    }
  }
  return true;
}
