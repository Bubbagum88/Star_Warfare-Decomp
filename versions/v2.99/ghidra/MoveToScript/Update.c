// MoveToScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MoveToScript__Update (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x2a3564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveToScript::Update(MoveToScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  float d;
  float d_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  void *apvStack_7c [3];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7280b == '\0') {
    func_0x00b9583c(0x1bf5);
    method = (void *)0x1;
    cRam00e7280b = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pUVar1 = __this->to;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar1);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_48,pUVar1);
  uVar2 = extraout_s3;
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar2 = extraout_s3_00;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  uVar5 = 0;
  b.y = (float)uVar3;
  b.x = (float)uVar2;
  b.z = fVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_58,a,b,(void *)0x0);
  uStack_30 = uStack_58;
  uStack_2c = uStack_54;
  uStack_28 = uStack_50;
  a_00.x = (float)func_0x00ae8d14(auStack_64,&uStack_30,0,uStack_54,UStack_3c.m_CachedPtr,
                                  UStack_48.klass,UStack_48.monitor,UStack_48.m_CachedPtr,uVar5);
  a_00.y = (float)(int)extraout_var_00;
  a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UnityEngine.Vector3::op_Multiply(auStack_70,a_00,d,(void *)0x0);
  a_01.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_01.y = (float)(int)extraout_var_01;
  a_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(apvStack_7c,a_01,d_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_02;
    translation.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,translation,apvStack_7c[0]);
  return;
}
