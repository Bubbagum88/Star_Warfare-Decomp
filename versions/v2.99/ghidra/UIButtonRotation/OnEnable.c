// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnEnable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x1aa0f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnEnable(UIButtonRotation *__this,void *method)

{
  ushort uVar1;
  UnityEngine_Quaternion rhs;
  bool bVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  TweenRotation *pTVar6;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_Component *__this_00;
  float extraout_s0;
  UnityEngine_Vector3 euler;
  UnityEngine_Quaternion in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar7 [16];
  UnityEngine_Quaternion UVar8;
  undefined4 extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar9;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined1 in_register_00000314 [12];
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  if (cRam00e723a6 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bd9);
    in_register_00000314._4_8_ = extraout_d3;
    in_register_00000314._0_4_ = extraout_s5;
    in_q0.y = (float)extraout_var._0_4_;
    in_q0.z = (float)extraout_var._4_4_;
    in_q0.w = (float)extraout_var._8_4_;
    cRam00e723a6 = '\x01';
  }
  uVar1._0_1_ = __this->mStarted;
  uVar1._1_1_ = __this->mHighlighted;
  if ((uVar1 & 0xff) == 0) {
    return;
  }
  if (uVar1 < 0x100) {
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar5 = _DAT_00e65258;
  method_01 = extraout_r2;
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    pvVar5 = (void *)func_0x00ba83b8();
    in_register_00000314._4_8_ = extraout_d3_00;
    in_register_00000314._0_4_ = extraout_s5_00;
    in_q0.y = (float)extraout_var_00._0_4_;
    in_q0.z = (float)extraout_var_00._4_4_;
    in_q0.w = (float)extraout_var_00._8_4_;
    in_q0.x = extraout_s0;
    method_01 = extraout_r2_00;
  }
  bVar2 = UICamera::IsHighlighted(pvVar5,pUVar4,method_01);
  if (cRam00e723a9 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bda);
    in_register_00000314._4_8_ = extraout_d3_01;
    in_register_00000314._0_4_ = extraout_s5_01;
    in_q0.y = (float)extraout_var_01._0_4_;
    in_q0.z = (float)extraout_var_01._4_4_;
    in_q0.w = (float)extraout_var_01._8_4_;
    cRam00e723a9 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar3) {
    if (__this->mStarted == false) {
      Start(__this,method_00);
    }
    __this_00 = (UnityEngine_Component *)__this->tweenTarget;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_register_00000314._4_8_ = extraout_d3_02;
      in_register_00000314._0_4_ = extraout_s5_02;
      in_q0.y = (float)extraout_var_02._0_4_;
      in_q0.z = (float)extraout_var_02._4_4_;
      in_q0.w = (float)extraout_var_02._8_4_;
    }
    pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    euler = in_q0._0_12_;
    pvVar5 = (void *)__this->duration;
    uVar9 = extraout_s4;
    if (bVar2) {
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar7._0_4_ = func_0x00ba83b8();
        in_register_00000314._4_8_ = extraout_d3_03;
        in_register_00000314._0_4_ = extraout_s5_03;
        auVar7._4_12_ = extraout_var_03;
        euler = auVar7._0_12_;
      }
      UVar8 = UnityEngine.Quaternion::Euler(auStack_40,euler,(void *)0x0);
      rhs.y = (float)in_register_00000314._0_4_;
      rhs.z = (float)in_register_00000314._4_4_;
      rhs.w = (float)in_register_00000314._8_4_;
      rhs.x = extraout_s4_00;
      in_q0 = UnityEngine.Quaternion::op_Multiply(auStack_50,UVar8,rhs,(void *)0x0);
      uVar9 = extraout_s4_01;
    }
    UVar8.z = in_q0.w;
    UVar8.w = (float)uVar9;
    UVar8.x = in_q0.y;
    UVar8.y = in_q0.z;
    pTVar6 = TweenRotation::Begin(pUVar4,pUVar4,in_q0.x,UVar8,pvVar5);
    if (pTVar6 == (TweenRotation *)0x0) {
      func_0x00bbf674();
    }
    pTVar6->method = 3;
    __this->mHighlighted = bVar2;
  }
  return;
}
