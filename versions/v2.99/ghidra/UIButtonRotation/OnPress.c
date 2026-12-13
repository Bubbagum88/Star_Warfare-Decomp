// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnPress (UIButtonRotation_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aa4c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnPress(UIButtonRotation *__this,bool isPressed,void *method)

{
  UnityEngine_Quaternion rhs;
  UnityEngine_Quaternion rhs_00;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  UnityEngine_GameObject *go;
  void *extraout_r0;
  UnityEngine_GameObject *go_00;
  void *pvVar4;
  void *extraout_r0_00;
  TweenRotation *pTVar5;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_Component *__this_00;
  float extraout_s0;
  UnityEngine_Vector3 UVar6;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  float extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar10;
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
  void *method_02;
  UnityEngine_Quaternion rot;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  if (cRam00e723a8 == '\0') {
    func_0x00b9583c(0x2bdb);
    in_register_00000314._4_8_ = extraout_d3;
    in_register_00000314._0_4_ = extraout_s5;
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    cRam00e723a8 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar3) {
    if (__this->mStarted == false) {
      Start(__this,method_00);
    }
    __this_00 = (UnityEngine_Component *)__this->tweenTarget;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
      in_register_00000314._4_8_ = extraout_d3_00;
      in_register_00000314._0_4_ = extraout_s5_00;
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var_00;
      in_q0 = auVar1 << 0x20;
    }
    go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    method_02 = (void *)__this->duration;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = in_q0._4_12_;
    UVar8 = (UnityEngine_Quaternion)(auVar2 << 0x20);
    UVar6 = UVar8._0_12_;
    if (isPressed) {
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar7._0_4_ = func_0x00ba83b8();
        in_register_00000314._4_8_ = extraout_d3_01;
        in_register_00000314._0_4_ = extraout_s5_01;
        auVar7._4_12_ = extraout_var_01;
        UVar6 = auVar7._0_12_;
      }
      UVar8 = UnityEngine.Quaternion::Euler(auStack_48,UVar6,(void *)0x0);
      rhs_00.y = (float)in_register_00000314._0_4_;
      rhs_00.z = (float)in_register_00000314._4_4_;
      rhs_00.w = (float)in_register_00000314._8_4_;
      rhs_00.x = extraout_s4;
      UVar8 = UnityEngine.Quaternion::op_Multiply(auStack_58,UVar8,rhs_00,(void *)0x0);
      pvVar4 = extraout_r0;
      uVar10 = extraout_s4_00;
    }
    else {
      go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      pvVar4 = _DAT_00e65258;
      method_01 = extraout_r2;
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        pvVar4 = (void *)func_0x00ba83b8();
        in_register_00000314._4_8_ = extraout_d3_02;
        in_register_00000314._0_4_ = extraout_s5_02;
        UVar8.y = (float)extraout_var_02._0_4_;
        UVar8.z = (float)extraout_var_02._4_4_;
        UVar8.w = (float)extraout_var_02._8_4_;
        UVar8.x = extraout_s0;
        method_01 = extraout_r2_00;
      }
      bVar3 = UICamera::IsHighlighted(pvVar4,go_00,method_01);
      UVar6 = UVar8._0_12_;
      pvVar4 = (void *)(uint)bVar3;
      uVar10 = extraout_s4_01;
      if (pvVar4 == (void *)0x1) {
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          auVar9._0_4_ = func_0x00ba83b8();
          in_register_00000314._4_8_ = extraout_d3_03;
          in_register_00000314._0_4_ = extraout_s5_03;
          auVar9._4_12_ = extraout_var_03;
          UVar6 = auVar9._0_12_;
        }
        UVar8 = UnityEngine.Quaternion::Euler(auStack_48,UVar6,(void *)0x0);
        rhs.y = (float)in_register_00000314._0_4_;
        rhs.z = (float)in_register_00000314._4_4_;
        rhs.w = (float)in_register_00000314._8_4_;
        rhs.x = extraout_s4_02;
        UVar8 = UnityEngine.Quaternion::op_Multiply(auStack_58,UVar8,rhs,(void *)0x0);
        pvVar4 = extraout_r0_00;
        uVar10 = extraout_s4_03;
      }
    }
    rot.z = UVar8.w;
    rot.w = (float)uVar10;
    rot.x = UVar8.y;
    rot.y = UVar8.z;
    pTVar5 = TweenRotation::Begin(pvVar4,go,UVar8.x,rot,method_02);
    if (pTVar5 == (TweenRotation *)0x0) {
      func_0x00bbf674();
    }
    pTVar5->method = 3;
  }
  return;
}
