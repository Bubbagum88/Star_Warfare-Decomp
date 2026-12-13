// MantisHookScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisHookScript__Update (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x295b78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::Update(MantisHookScript *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *method_00;
  float *pfVar3;
  uint in_fpscr;
  float fVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_04;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_60 [3];
  undefined1 auStack_54 [12];
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e727bc == '\0') {
    func_0x00b9583c(0x1a51);
    cRam00e727bc = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar2);
  pvVar1 = UStack_3c.monitor;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  if ((float)pvVar1 < fVar4 + 2.0) {
    pfVar3 = &(__this->speed).y;
    *pfVar3 = 0.0;
    UVar5.x = (float)func_0x00af89c0(&__this->speed,0);
    UVar5.y = (float)(int)extraout_var;
    UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    fVar4 = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar5.x = (float)func_0x00ba83b8();
      UVar5.y = (float)(int)extraout_var_00;
      UVar5.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      fVar4 = extraout_s3_00;
    }
    UnityEngine.Vector3::op_Multiply(&UStack_3c,UVar5,fVar4,(void *)0x0);
    (__this->speed).x = (float)UStack_3c.klass;
    *pfVar3 = (float)UStack_3c.monitor;
    (__this->speed).z = (float)UStack_3c.m_CachedPtr;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  fVar4 = extraout_s3_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    fVar4 = extraout_s3_02;
  }
  translation = UnityEngine.Vector3::op_Multiply(&UStack_3c,a,fVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_03;
    translation.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar2,translation,(int)UStack_3c.klass,UStack_3c.monitor);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar5 = UnityEngine.Transform::get_position(&UStack_48,method_00);
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_54,UVar5,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_03;
  b.z = extraout_s5;
  worldPosition = UnityEngine.Vector3::op_Addition(apvStack_60,UVar5,b,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    worldPosition.x = (float)func_0x00bbf674();
    worldPosition.y = (float)(int)extraout_var_04;
    worldPosition.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  }
  UnityEngine.Transform::LookAt(pUVar2,worldPosition,apvStack_60[0]);
  return;
}
