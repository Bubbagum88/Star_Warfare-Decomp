// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnHover (UIButtonRotation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1aa1ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnHover(UIButtonRotation *__this,bool isOver,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_GameObject *go;
  TweenRotation *pTVar2;
  void *method_00;
  UnityEngine_Component *__this_00;
  UnityEngine_Vector3 euler;
  UnityEngine_Quaternion in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar3 [16];
  UnityEngine_Quaternion UVar4;
  undefined4 extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined1 in_register_00000314 [12];
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  void *method_01;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  if (cRam00e723a9 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bda);
    in_register_00000314._4_8_ = extraout_d3;
    in_register_00000314._0_4_ = extraout_s5;
    in_q0.y = (float)extraout_var._0_4_;
    in_q0.z = (float)extraout_var._4_4_;
    in_q0.w = (float)extraout_var._8_4_;
    cRam00e723a9 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    if (__this->mStarted == false) {
      Start(__this,method_00);
    }
    __this_00 = (UnityEngine_Component *)__this->tweenTarget;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_register_00000314._4_8_ = extraout_d3_00;
      in_register_00000314._0_4_ = extraout_s5_00;
      in_q0.y = (float)extraout_var_00._0_4_;
      in_q0.z = (float)extraout_var_00._4_4_;
      in_q0.w = (float)extraout_var_00._8_4_;
    }
    go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    euler = in_q0._0_12_;
    method_01 = (void *)__this->duration;
    uVar5 = extraout_s4;
    if (isOver) {
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar3._0_4_ = func_0x00ba83b8();
        in_register_00000314._4_8_ = extraout_d3_01;
        in_register_00000314._0_4_ = extraout_s5_01;
        auVar3._4_12_ = extraout_var_01;
        euler = auVar3._0_12_;
      }
      UVar4 = UnityEngine.Quaternion::Euler(auStack_40,euler,(void *)0x0);
      rhs.y = (float)in_register_00000314._0_4_;
      rhs.z = (float)in_register_00000314._4_4_;
      rhs.w = (float)in_register_00000314._8_4_;
      rhs.x = extraout_s4_00;
      in_q0 = UnityEngine.Quaternion::op_Multiply(auStack_50,UVar4,rhs,(void *)0x0);
      uVar5 = extraout_s4_01;
    }
    UVar4.z = in_q0.w;
    UVar4.w = (float)uVar5;
    UVar4.x = in_q0.y;
    UVar4.y = in_q0.z;
    pTVar2 = TweenRotation::Begin(go,go,in_q0.x,UVar4,method_01);
    if (pTVar2 == (TweenRotation *)0x0) {
      func_0x00bbf674();
    }
    pTVar2->method = 3;
    __this->mHighlighted = isOver;
  }
  return;
}
