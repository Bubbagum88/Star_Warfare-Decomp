// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenPosition__OnUpdate (TweenPosition_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19bcbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::OnUpdate(TweenPosition *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Transform *__this_00;
  void *method_00;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  method_00 = (void *)(uint)isFinished;
  if (cRam00e72348 == '\0') {
    func_0x00b9583c(factor,0x2a9a);
    method_00 = (void *)0x1;
    cRam00e72348 = '\x01';
    in_register_00000304 = extraout_var;
  }
  __this_00 = get_cachedTransform(__this,method_00);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    d = extraout_s3_00;
    in_register_00000304 = extraout_var_00;
  }
  UVar1.x = 1.0 - (float)(uint)isFinished;
  UVar1.y = (float)(int)in_register_00000304;
  UVar1.z = (float)(int)((ulonglong)in_register_00000304 >> 0x20);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_34,UVar1,d,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar1,d_00,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  value = UnityEngine.Vector3::op_Addition(apvStack_4c,UVar1,b,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(__this_00,value,apvStack_4c[0]);
  return;
}
