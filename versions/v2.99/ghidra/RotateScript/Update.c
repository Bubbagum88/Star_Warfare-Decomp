// RotateScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RotateScript__Update (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x1bf314

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RotateScript::Update(RotateScript *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 eulerAngles;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  void *apvStack_34 [3];
  
  if (cRam00e72408 == '\0') {
    func_0x00b9583c(0x233b);
    cRam00e72408 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    d = extraout_s3_00;
  }
  eulerAngles = UnityEngine.Vector3::op_Multiply(apvStack_34,a,d,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    eulerAngles.x = (float)func_0x00bbf674();
    eulerAngles.y = (float)(int)extraout_var_01;
    eulerAngles.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::Rotate(__this_00,eulerAngles,apvStack_34[0]);
  return;
}
