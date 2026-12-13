// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset__OnEnable (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnEnable(UIButtonOffset *__this,void *method)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  UnityEngine_GameObject *go;
  UnityEngine_GameObject *extraout_r0;
  TweenPosition *pTVar6;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_Component *__this_00;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  float extraout_s3;
  float extraout_s3_00;
  float fVar7;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  float extraout_s5;
  float extraout_s5_00;
  float fVar9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  undefined1 auStack_3c [12];
  
  if (cRam00e7239e == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bd1);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e7239e = '\x01';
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
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    in_q0.x = extraout_s0;
    method_01 = extraout_r2_00;
  }
  bVar2 = UICamera::IsHighlighted(pvVar5,pUVar4,method_01);
  if (cRam00e723a1 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bd2);
    in_q0.y = (float)(int)extraout_var_01;
    in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    cRam00e723a1 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar3) {
    if (__this->mStarted == false) {
      Start(__this,method_00);
    }
    __this_00 = (UnityEngine_Component *)__this->tweenTarget;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_02;
      in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    pvVar5 = (void *)__this->duration;
    pUVar4 = go;
    fVar7 = extraout_s3;
    if (bVar2) {
      uVar8 = extraout_s4;
      fVar9 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        in_q0.x = (float)func_0x00ba83b8();
        in_q0.y = (float)(int)extraout_var_03;
        in_q0.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        fVar7 = extraout_s3_00;
        uVar8 = extraout_s4_00;
        fVar9 = extraout_s5_00;
      }
      b.y = (float)uVar8;
      b.x = fVar7;
      b.z = fVar9;
      in_q0 = UnityEngine.Vector3::op_Addition(auStack_3c,in_q0,b,(void *)0x0);
      pUVar4 = extraout_r0;
      fVar7 = extraout_s3_01;
    }
    pos.z = fVar7;
    pos.x = in_q0.y;
    pos.y = in_q0.z;
    pTVar6 = TweenPosition::Begin(pUVar4,go,in_q0.x,pos,pvVar5);
    if (pTVar6 == (TweenPosition *)0x0) {
      func_0x00bbf674();
    }
    pTVar6->method = 3;
    __this->mHighlighted = bVar2;
  }
  return;
}
