// UISelectButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISelectButton___ctor (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0xea648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::_ctor(UISelectButton *__this,void *method)

{
  void *method_00;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  return;
}



// void UISelectButton__set_Rect (UISelectButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::set_Rect(UISelectButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 position_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float in_r2;
  float in_r3;
  float fVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  apvStack_38[0] = method;
  fVar2 = UnityEngine.Rect::get_x(value,apvStack_38);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar2;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  fVar2 = UnityEngine.Rect::get_width(__this_00,apvStack_38);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar2;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  fVar2 = UnityEngine.Rect::get_y(__this_01,apvStack_38);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar2;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  UnityEngine.Rect::get_height(__this_02,apvStack_38);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar4,2);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar3,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),&pvStack_40);
  UVar1.y = extraout_s1_02;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_40);
  position.y = extraout_s1_03;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position,pvStack_40);
  position_00.y = extraout_s1_04;
  position_00.x = extraout_s0_01;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position_00,pvStack_40);
  return;
}



// UnityEngine_Rect_o UISelectButton__get_Rect (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0xeba74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISelectButton::get_Rect(UISelectButton *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UISelectButton__Reset (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0xfa554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::Reset(UISelectButton *__this,void *method)

{
  __this->m_FingerId = -1;
  return;
}



// void UISelectButton__Set (UISelectButton_o* __this, bool select, const MethodInfo* method);
// RVA 0xfa55c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::Set(UISelectButton *__this,bool select,void *method)

{
  __this->m_State = (uint)select;
  __this->m_FingerId = -1;
  return;
}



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



