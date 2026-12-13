// LaserTrembleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserTrembleScript__Update (LaserTrembleScript_o* __this, const MethodInfo* method);
// RVA 0x204374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserTrembleScript::Update(LaserTrembleScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_01;
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  float d_02;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  UnityEngine_Transform UStack_24;
  
  if (cRam00e7256f == '\0') {
    func_0x00b9583c(0x17df);
    cRam00e7256f = '\x01';
  }
  bVar1 = __this->increasing;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 == false) {
    UnityEngine.Transform::get_localScale(&UStack_24,pUVar2);
    if ((float)UStack_24.klass <= __this->minScaleX) {
      __this->increasing = true;
      return;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_24,pUVar2);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_right(auStack_30,(void *)0x0);
    UVar3.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar3.y = (float)(int)extraout_var_00;
    UVar3.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar3,d_01,(void *)0x0);
    a_01._4_8_ = UVar3._4_8_;
    a_01.x = __this->scaleSpeed;
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_48,a_01,d_02,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    value = UnityEngine.Vector3::op_Subtraction(apvStack_54,UVar3,b_00,(void *)0x0);
  }
  else {
    UnityEngine.Transform::get_localScale(&UStack_24,pUVar2);
    if (__this->maxScaleX <= (float)UStack_24.klass) {
      __this->increasing = false;
      return;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_24,pUVar2);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_right(auStack_30,(void *)0x0);
    a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_3c,a,d,(void *)0x0);
    a_00._4_8_ = UVar3._4_8_;
    a_00.x = __this->scaleSpeed;
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_48,a_00,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    value = UnityEngine.Vector3::op_Addition(apvStack_54,UVar3,b,(void *)0x0);
  }
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar2,value,apvStack_54[0]);
  return;
}
