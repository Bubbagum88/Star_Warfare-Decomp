// ImpactWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ImpactWaveScript__Update (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0x1e9630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::Update(ImpactWaveScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *obj;
  UnityEngine_Transform *__this_00;
  undefined8 extraout_var;
  undefined1 auVar1 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float fVar3;
  UnityEngine_Vector3 a;
  int iStack_40;
  void *pvStack_3c;
  undefined1 auStack_34 [12];
  
  if (cRam00e724ea == '\0') {
    func_0x00b9583c(0x157f);
    cRam00e724ea = '\x01';
  }
  auVar1._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar1._4_8_ = extraout_var;
  __this->deltaTime = extraout_r0;
  __this_00 = __this->proTransform;
  fVar3 = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar1._0_4_ = (float)func_0x00ba83b8();
    auVar1._4_8_ = extraout_var_00;
    fVar3 = extraout_s3_00;
  }
  a.z = fVar3;
  a.x = (float)auVar1._4_4_;
  a.y = (float)auVar1._8_4_;
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_34,auVar1._0_4_,a,(void *)0x0);
  UVar2.x = __this->deltaTime;
  translation = UnityEngine.Vector3::op_Multiply(&iStack_40,UVar2,a.z,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_01;
    translation.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::Translate(__this_00,translation,iStack_40,pvStack_3c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->life < extraout_r0_00 - __this->createdTime) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  }
  return;
}
