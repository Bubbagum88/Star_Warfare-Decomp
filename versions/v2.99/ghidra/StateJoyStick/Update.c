// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateJoyStick__Update (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x11c584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::Update(StateJoyStick *__this,void *method)

{
  UnityEngine_Vector2 s;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 e;
  UnityEngine_Vector2 e_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 UVar3;
  UserStateUI *pUVar4;
  UserStateUI_JoyStickUI *pUVar5;
  void *method_00;
  void *method_01;
  bool left;
  bool left_00;
  UnityEngine_Transform *pUVar6;
  float fVar7;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  float fVar9;
  UnityEngine_Vector2 v;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 v_00;
  float extraout_s1_00;
  float extraout_s2;
  float fVar10;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float r;
  float r_00;
  undefined1 auStack_50 [44];
  int iStack_24;
  
  if (cRam00e62f66 == '\0') {
    func_0x00b9583c(0x2772);
    cRam00e62f66 = '\x01';
  }
  iStack_24 = 0;
  auStack_50._36_4_ = 0.0;
  auStack_50._40_4_ = 0.0;
  auStack_50._32_4_ = 0.0;
  if (__this->init == false) {
    __this->init = true;
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    UVar8 = GetJoyStickCenter((StateJoyStick *)auStack_50,(UnityEngine_Transform *)__this,
                              __this->moveJoyStick,left,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      UVar8 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    UserStateUI.JoyStickUI::set_MoveJoyStickCenter(pUVar5,UVar8,(void *)auStack_50._0_4_);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    UVar8 = GetJoyStickCenter((StateJoyStick *)(auStack_50 + 0x18),(UnityEngine_Transform *)__this,
                              __this->shootJoyStick,left_00,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      UVar8 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    UserStateUI.JoyStickUI::set_ShootJoyStickCenter(pUVar5,UVar8,(void *)auStack_50._24_4_);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    fVar7 = GetJoystickRadius(__this,method_01);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      fVar7 = (float)func_0x00bbf674();
    }
    UserStateUI.JoyStickUI::set_Radius(pUVar5,fVar7,method_00);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5->InitOK = true;
  }
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UserStateUI::GetMoveJoyStickPos((UserStateUI *)auStack_50,pUVar4);
  iStack_24 = auStack_50._4_4_;
  auStack_50._40_4_ = auStack_50._0_4_;
  fVar7 = (float)func_0x00af7a54(UVar8.x,UVar8.y,auStack_50 + 0x28,0);
  pUVar6 = __this->moveJoyStick;
  if (fVar7 < __this->radius * __this->radius) {
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UVar8 = UserStateUI::GetMoveJoyStickPos((UserStateUI *)auStack_50,pUVar4);
    fVar7 = UVar8.x;
    fVar9 = UVar8.y;
  }
  else {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero(auStack_50,(void *)0x0);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UVar8 = UserStateUI::GetMoveJoyStickPos((UserStateUI *)(auStack_50 + 0x18),pUVar4);
    UVar8.y = UVar8.y;
    UVar8.x = __this->radius;
    e.y = extraout_s3;
    e.x = extraout_s2;
    UVar8 = GetPT((StateJoyStick *)(auStack_50 + 0x10),UVar8,e,r,(void *)auStack_50._28_4_);
    fVar7 = UVar8.x;
    fVar9 = UVar8.y;
  }
  UVar2.y = fVar9;
  UVar2.x = fVar7;
  v.y = fVar9;
  v.x = fVar7;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
     (v = UVar2, *(int *)(_DAT_00e6449c + 0x60) == 0)) {
    v = (UnityEngine_Vector2)func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector2::op_Implicit(auStack_50,v,(void *)0x0);
  fVar7 = UVar1.x;
  fVar9 = UVar1.y;
  fVar10 = UVar1.z;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    fVar7 = extraout_s0;
    fVar9 = extraout_s1;
    fVar10 = extraout_s2_00;
  }
  UVar1.y = fVar9;
  UVar1.x = fVar7;
  UVar1.z = fVar10;
  UnityEngine.Transform::set_localPosition(pUVar6,UVar1,(void *)auStack_50._0_4_);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UserStateUI::GetShootJoyStickPos((UserStateUI *)(auStack_50 + 0x20),pUVar4);
  fVar7 = (float)func_0x00af7a54(UVar8.x,UVar8.y,(UserStateUI *)(auStack_50 + 0x20),0);
  pUVar6 = __this->shootJoyStick;
  if (fVar7 < __this->radius * __this->radius) {
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UVar8 = UserStateUI::GetShootJoyStickPos((UserStateUI *)auStack_50,pUVar4);
    fVar7 = UVar8.x;
    fVar9 = UVar8.y;
  }
  else {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero(auStack_50,(void *)0x0);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UVar8 = UserStateUI::GetShootJoyStickPos((UserStateUI *)(auStack_50 + 0x18),pUVar4);
    s.y = UVar8.y;
    s.x = __this->radius;
    e_00.y = extraout_s3_00;
    e_00.x = extraout_s2_01;
    UVar8 = GetPT((StateJoyStick *)(auStack_50 + 0x10),s,e_00,r_00,(void *)auStack_50._28_4_);
    fVar7 = UVar8.x;
    fVar9 = UVar8.y;
  }
  UVar3.y = fVar9;
  UVar3.x = fVar7;
  v_00.y = fVar9;
  v_00.x = fVar7;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
     (v_00 = UVar3, *(int *)(_DAT_00e6449c + 0x60) == 0)) {
    v_00 = (UnityEngine_Vector2)func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector2::op_Implicit(auStack_50,v_00,(void *)0x0);
  fVar7 = UVar1.x;
  fVar9 = UVar1.y;
  fVar10 = UVar1.z;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    fVar7 = extraout_s0_00;
    fVar9 = extraout_s1_00;
    fVar10 = extraout_s2_02;
  }
  value.y = fVar9;
  value.x = fVar7;
  value.z = fVar10;
  UnityEngine.Transform::set_localPosition(pUVar6,value,(void *)auStack_50._0_4_);
  return;
}
