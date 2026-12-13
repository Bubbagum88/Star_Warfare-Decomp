// EarthwormSpitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSpitScript__Update (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x218bc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::Update(EarthwormSpitScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_02;
  float extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  void *apvStack_94 [3];
  undefined1 auStack_88 [12];
  UnityEngine_Transform UStack_7c;
  int iStack_70;
  void *pvStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  if (cRam00e725c2 == '\0') {
    func_0x00b9583c(0xf2c);
    cRam00e725c2 = '\x01';
  }
  UnityEngine.Physics::get_gravity(auStack_34,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Vector3::get_up(auStack_40,(void *)0x0);
  a_00.z = extraout_s3;
  a_00.x = UVar2.y;
  a_00.y = UVar2.z;
  UnityEngine.Vector3::op_Multiply(auStack_4c,UVar2.x,a_00,(void *)0x0);
  UVar2.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_58,UVar2,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&fStack_64,UVar2,b,(void *)0x0);
  (__this->speed).x = fStack_64;
  (__this->speed).y = fStack_60;
  (__this->speed).z = fStack_5c;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&iStack_70,a,d_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_01;
    translation.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,translation,iStack_70,pvStack_6c);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar2 = UnityEngine.Transform::get_position(&UStack_7c,method_00);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_88,UVar2,d_01,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  worldPosition = UnityEngine.Vector3::op_Addition(apvStack_94,UVar2,b_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    worldPosition.x = (float)func_0x00bbf674();
    worldPosition.y = (float)(int)extraout_var_02;
    worldPosition.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::LookAt(pUVar1,worldPosition,apvStack_94[0]);
  return;
}
