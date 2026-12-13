// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset__OnHover (UIButtonOffset_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a93c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnHover(UIButtonOffset *__this,bool isOver,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_GameObject *extraout_r0;
  UnityEngine_GameObject *__this_00;
  TweenPosition *pTVar2;
  void *method_00;
  UnityEngine_Component *__this_01;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float fVar3;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  void *method_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  undefined1 auStack_3c [12];
  
  if (cRam00e723a1 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bd2);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e723a1 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    if (__this->mStarted == false) {
      Start(__this,method_00);
    }
    __this_01 = (UnityEngine_Component *)__this->tweenTarget;
    if (__this_01 == (UnityEngine_Component *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_00;
      in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    go = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
    method_01 = (void *)__this->duration;
    __this_00 = go;
    fVar3 = extraout_s3;
    if (isOver) {
      uVar4 = extraout_s4;
      fVar5 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        in_q0.x = (float)func_0x00ba83b8();
        in_q0.y = (float)(int)extraout_var_01;
        in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        fVar3 = extraout_s3_00;
        uVar4 = extraout_s4_00;
        fVar5 = extraout_s5_00;
      }
      b.y = (float)uVar4;
      b.x = fVar3;
      b.z = fVar5;
      in_q0 = UnityEngine.Vector3::op_Addition(auStack_3c,in_q0,b,(void *)0x0);
      __this_00 = extraout_r0;
      fVar3 = extraout_s3_01;
    }
    pos.z = fVar3;
    pos.x = in_q0.y;
    pos.y = in_q0.z;
    pTVar2 = TweenPosition::Begin(__this_00,go,in_q0.x,pos,method_01);
    if (pTVar2 == (TweenPosition *)0x0) {
      func_0x00bbf674();
    }
    pTVar2->method = 3;
    __this->mHighlighted = isOver;
  }
  return;
}
