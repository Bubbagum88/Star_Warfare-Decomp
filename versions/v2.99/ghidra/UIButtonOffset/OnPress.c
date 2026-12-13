// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset__OnPress (UIButtonOffset_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a96b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnPress(UIButtonOffset *__this,bool isPressed,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  bool bVar3;
  UnityEngine_GameObject *go;
  void *extraout_r0;
  UnityEngine_GameObject *go_00;
  void *pvVar4;
  void *extraout_r0_00;
  TweenPosition *pTVar5;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_Component *__this_00;
  float extraout_s0;
  undefined1 in_q0 [12];
  ulonglong extraout_var;
  ulonglong extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar6;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar7;
  float extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar9;
  void *method_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 pos;
  undefined1 auStack_44 [12];
  
  if (cRam00e723a0 == '\0') {
    func_0x00b9583c(0x2bd3);
    in_q0._8_4_ = 0;
    in_q0._0_8_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    cRam00e723a0 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar3) {
    if (__this->mStarted == false) {
      Start(__this,method_00);
    }
    __this_00 = (UnityEngine_Component *)__this->tweenTarget;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
      auVar1._8_4_ = 0;
      auVar1._0_8_ = extraout_var_00;
      in_q0 = auVar1 << 0x20;
    }
    go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    method_02 = (void *)__this->duration;
    auVar2._8_4_ = 0;
    auVar2._0_8_ = in_q0._4_8_;
    a = (UnityEngine_Vector3)(auVar2 << 0x20);
    if (isPressed) {
      uVar6 = extraout_s3;
      uVar8 = extraout_s4;
      fVar7 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar6 = extraout_s3_00;
        uVar8 = extraout_s4_00;
        fVar7 = extraout_s5_00;
      }
      b.y = (float)uVar8;
      b.x = (float)uVar6;
      b.z = fVar7;
      a = UnityEngine.Vector3::op_Addition(auStack_44,a,b,(void *)0x0);
      pvVar4 = extraout_r0;
      fVar7 = extraout_s3_01;
    }
    else {
      go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      pvVar4 = _DAT_00e65258;
      method_01 = extraout_r2;
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        pvVar4 = (void *)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_02;
        a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        a.x = extraout_s0;
        method_01 = extraout_r2_00;
      }
      bVar3 = UICamera::IsHighlighted(pvVar4,go_00,method_01);
      pvVar4 = (void *)(uint)bVar3;
      fVar7 = extraout_s3_02;
      if (pvVar4 == (void *)0x1) {
        uVar6 = extraout_s4_01;
        fVar9 = extraout_s5_01;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_03;
          a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
          fVar7 = extraout_s3_03;
          uVar6 = extraout_s4_02;
          fVar9 = extraout_s5_02;
        }
        b_00.y = (float)uVar6;
        b_00.x = fVar7;
        b_00.z = fVar9;
        a = UnityEngine.Vector3::op_Addition(auStack_44,a,b_00,(void *)0x0);
        pvVar4 = extraout_r0_00;
        fVar7 = extraout_s3_04;
      }
    }
    pos.z = fVar7;
    pos.x = a.y;
    pos.y = a.z;
    pTVar5 = TweenPosition::Begin(pvVar4,go,a.x,pos,method_02);
    if (pTVar5 == (TweenPosition *)0x0) {
      func_0x00bbf674();
    }
    pTVar5->method = 3;
  }
  return;
}
