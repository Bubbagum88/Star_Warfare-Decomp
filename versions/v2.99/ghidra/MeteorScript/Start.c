// MeteorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeteorScript__Start (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x29d2f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorScript::Start(MeteorScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  UnityEngine_Vector3 b;
  void *apvStack_48 [3];
  UnityEngine_Transform UStack_3c;
  UnityEngine_Transform UStack_30;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e727de == '\0') {
    func_0x00b9583c(0x1b01);
    cRam00e727de = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = __this->beginPos;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_position(&UStack_24,pUVar2);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar1,value,UStack_24.klass);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = __this->endPos;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_30,pUVar2);
  pUVar2 = __this->beginPos;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_3c,pUVar2);
  uVar3 = extraout_s3;
  uVar4 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar3 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  b.y = (float)uVar4;
  b.x = (float)uVar3;
  b.z = fVar5;
  value_00 = UnityEngine.Vector3::op_Subtraction(apvStack_48,a,b,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_up(pUVar1,value_00,apvStack_48[0]);
  return;
}
