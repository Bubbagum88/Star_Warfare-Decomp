// MantisLaserFireScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisLaserFireScript__Update (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x296980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserFireScript::Update(MantisLaserFireScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 translation_00;
  undefined8 extraout_var_02;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float extraout_s3_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  void *apvStack_54 [3];
  UnityEngine_Transform UStack_48;
  void *apvStack_3c [3];
  UnityEngine_Transform UStack_30;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e727c0 == '\0') {
    func_0x00b9583c(0x1a54);
    cRam00e727c0 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = __this->mouthTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_position(&UStack_24,pUVar2);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar1,UVar3,UStack_24.klass);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = __this->mouthTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = UnityEngine.Transform::get_right(&UStack_30,pUVar2);
  fVar5 = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)(int)extraout_var_00;
    UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar5 = extraout_s3_00;
  }
  a.z = fVar5;
  a.x = UVar4.y;
  a.y = UVar4.z;
  translation = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar4.x,a,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_01;
    translation.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,translation,apvStack_3c[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = __this->mouthTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_up(&UStack_48,pUVar2);
  a_00.z = extraout_s3_01;
  a_00.x = UVar3.y;
  a_00.y = UVar3.z;
  translation_00 = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar3.x,a_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation_00.x = (float)func_0x00bbf674();
    translation_00.y = (float)(int)extraout_var_02;
    translation_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,translation_00,apvStack_54[0]);
  return;
}
