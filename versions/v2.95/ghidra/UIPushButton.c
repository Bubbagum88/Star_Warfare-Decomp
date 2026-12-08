// UIPushButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPushButton___ctor (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xea56c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::_ctor(UIPushButton *__this,void *method)

{
  void *method_00;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  return;
}



// void UIPushButton__set_Rect (UIPushButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea58c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::set_Rect(UIPushButton *__this,UnityEngine_Rect value,void *method)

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



// UnityEngine_Rect_o UIPushButton__get_Rect (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xeba68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIPushButton::get_Rect(UIPushButton *__this,void *method)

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



// void UIPushButton__Reset (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xfa418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Reset(UIPushButton *__this,void *method)

{
  __this->m_FingerId = -1;
  return;
}



// void UIPushButton__Set (UIPushButton_o* __this, bool down, const MethodInfo* method);
// RVA 0xfa420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Set(UIPushButton *__this,bool down,void *method)

{
  __this->m_State = (uint)down;
  __this->m_FingerId = -1;
  return;
}



// bool UIPushButton__Get (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xfa42c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::Get(UIPushButton *__this,void *method)

{
  return __this->m_State == 1;
}



// bool UIPushButton__HandleInput (UIPushButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa438

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::HandleInput(UIPushButton *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce24 = '\x01';
  }
  if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_FingerId = touch.fingerId;
      return true;
    }
  }
  else if (touch.fingerId == __this->m_FingerId) {
    if (touch.phase == 3) {
      __this->m_FingerId = -1;
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_State == 1) {
          __this->m_State = 0;
          if (__this->m_Parent == (void *)0x0) {
LAB_000fe550:
            iVar2 = func_0x00e899f0();
            *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
            return SUB41(iVar2,0);
          }
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar1 = 1;
          pcVar3 = (code *)*puStack_24;
        }
        else {
          if (__this->m_State != 0) {
            return true;
          }
          __this->m_State = 1;
          if (__this->m_Parent == (void *)0x0) goto LAB_000fe550;
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar3 = (code *)*puStack_24;
          uVar1 = 0;
        }
        (*pcVar3)(uStack_28,__this,uVar1,0,0,puStack_24);
        return true;
      }
    }
    return true;
  }
  return false;
}



