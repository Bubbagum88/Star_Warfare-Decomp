// ScaleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScaleScript__Update (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1ca32c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScaleScript::Update(ScaleScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *method_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_5c [3];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  void *apvStack_38 [3];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72448 == '\0') {
    func_0x00b9583c(0x23ce);
    cRam00e72448 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_2c,method_00);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(apvStack_38,(void *)0x0);
  UVar2.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar2,d,(void *)0x0);
  a._4_8_ = UVar2._4_8_;
  a.x = __this->scaleSpeed;
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_50,a,d_00,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  value = UnityEngine.Vector3::op_Addition(apvStack_5c,UVar2,b,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar1,value,apvStack_5c[0]);
  if (__this->enableMaxScale != false) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_2c,pUVar1);
    if (__this->maxScale <= (float)UStack_2c.klass) {
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar2 = UnityEngine.Vector3::get_one(&UStack_2c,(void *)0x0);
      a_00._4_8_ = UVar2._4_8_;
      a_00.x = __this->maxScale;
      value_00 = UnityEngine.Vector3::op_Multiply(apvStack_38,a_00,d_01,(void *)0x0);
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_01;
        value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar1,value_00,apvStack_38[0]);
    }
  }
  return;
}
