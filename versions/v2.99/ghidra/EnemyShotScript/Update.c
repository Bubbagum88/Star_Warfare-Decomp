// EnemyShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyShotScript__Update (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x22bbd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::Update(EnemyShotScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 *puVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 translation_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  float d_01;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float d_02;
  float d_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 a_01;
  undefined4 auStack_94 [3];
  undefined1 auStack_88 [12];
  UnityEngine_Transform UStack_7c;
  int iStack_70;
  void *pvStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 auStack_58 [3];
  undefined1 auStack_4c [12];
  UnityEngine_Transform UStack_40;
  int iStack_34;
  void *pvStack_30;
  
  if (cRam00e72611 == '\0') {
    func_0x00b9583c(0xfbd);
    cRam00e72611 = '\x01';
  }
  if (__this->trType == 0) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar4.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar4.y = (float)(int)extraout_var_03;
    UVar4.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    d_02 = extraout_s3_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar4.x = (float)func_0x00ba83b8();
      UVar4.y = (float)(int)extraout_var_04;
      UVar4.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      d_02 = extraout_s3_03;
    }
    translation_00 = UnityEngine.Vector3::op_Multiply(&iStack_34,UVar4,d_02,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      translation_00.x = (float)func_0x00bbf674();
      translation_00.y = (float)(int)extraout_var_05;
      translation_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    UnityEngine.Transform::Translate(pUVar1,translation_00,iStack_34,pvStack_30);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar4 = UnityEngine.Transform::get_position(&UStack_40,pUVar2);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_4c,UVar4,d_03,(void *)0x0);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_04;
    b_01.z = extraout_s5_01;
    worldPosition = UnityEngine.Vector3::op_Addition(auStack_58,UVar4,b_01,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      worldPosition.x = (float)func_0x00bbf674();
      worldPosition.y = (float)(int)extraout_var_06;
      worldPosition.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    puVar3 = auStack_58;
  }
  else {
    if (__this->trType != 1) {
      return;
    }
    UnityEngine.Physics::get_gravity(&iStack_34,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar4 = UnityEngine.Vector3::get_up(&UStack_40,(void *)0x0);
    a_01.z = extraout_s3;
    a_01.x = UVar4.y;
    a_01.y = UVar4.z;
    UnityEngine.Vector3::op_Multiply(auStack_4c,UVar4.x,a_01,(void *)0x0);
    a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_58,a,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&fStack_64,UVar4,b,(void *)0x0);
    (__this->speed).x = fStack_64;
    (__this->speed).y = fStack_60;
    (__this->speed).z = fStack_5c;
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a_00.y = (float)(int)extraout_var_00;
    a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    translation = UnityEngine.Vector3::op_Multiply(&iStack_70,a_00,d_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      translation.x = (float)func_0x00bbf674();
      translation.y = (float)(int)extraout_var_01;
      translation.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::Translate(pUVar1,translation,iStack_70,pvStack_6c);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar4 = UnityEngine.Transform::get_position(&UStack_7c,pUVar2);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_88,UVar4,d_01,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_00;
    worldPosition = UnityEngine.Vector3::op_Addition(auStack_94,UVar4,b_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      worldPosition.x = (float)func_0x00bbf674();
      worldPosition.y = (float)(int)extraout_var_02;
      worldPosition.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    puVar3 = auStack_94;
  }
  UnityEngine.Transform::LookAt(pUVar1,worldPosition,(void *)*puVar3);
  return;
}
