// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__DoLogic (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e3e70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoLogic(Spider *__this,float deltaTime,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_108 [3];
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  UnityEngine_Transform UStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_a4;
  void *apvStack_98 [3];
  undefined1 auStack_8c [12];
  UnityEngine_Transform UStack_80;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e724d2 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2687);
    cRam00e724d2 = '\x01';
  }
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar3 = __this->trails;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pUVar4 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar5);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_40,pUVar5);
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  func_0x00ae7d38(&uStack_50,UStack_34.klass,0x3f000000,UStack_40.m_CachedPtr,0);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_forward(&UStack_5c,pUVar5);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar6.x = (float)func_0x00ba83b8();
    UVar6.y = (float)(int)extraout_var;
    UVar6.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    d = extraout_s3_00;
  }
  UVar6 = UnityEngine.Vector3::op_Multiply(auStack_68,UVar6,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(auStack_74,UVar6,b,(void *)0x0);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_right(&UStack_80,pUVar5);
  UVar6 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar6,d_00,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_02;
  b_00.z = extraout_s5_00;
  value = UnityEngine.Vector3::op_Addition(apvStack_98,UVar6,b_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar2,value,apvStack_98[0]);
  pvVar3 = __this->trails;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pUVar4 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_a4,pUVar5);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_b0,pUVar5);
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  func_0x00ae7d38(&uStack_c0,UStack_a4.klass,0x3f000000,UStack_b0.m_CachedPtr,0);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_forward(&UStack_cc,pUVar5);
  UVar6 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar6,d_01,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(auStack_e4,UVar6,b_01,(void *)0x0);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_right(&UStack_f0,pUVar5);
  UVar6 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar6,d_02,(void *)0x0);
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_02;
  value_00 = UnityEngine.Vector3::op_Subtraction(apvStack_108,UVar6,b_02,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar2,value_00,apvStack_108[0]);
  return;
}
