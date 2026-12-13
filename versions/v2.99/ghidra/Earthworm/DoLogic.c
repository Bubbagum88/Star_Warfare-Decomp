// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DoLogic (Earthworm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x36a800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoLogic(Earthworm *__this,float deltaTime,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *__this_00;
  void *pvVar2;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b5c == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf00);
    cRam00e72b5c = '\x01';
  }
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar2 = __this->trails;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_01 = *(UnityEngine_GameObject **)((int)pvVar2 + 0x10);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_38,pUVar3);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  func_0x00ae7d38(&uStack_48,UStack_2c.klass,0x3f000000,UStack_38.m_CachedPtr,0);
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = UnityEngine.Transform::get_forward(&UStack_54,pUVar3);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    d = extraout_s3_00;
  }
  UVar4 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar4,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  value = UnityEngine.Vector3::op_Addition(apvStack_6c,UVar4,b,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,value,apvStack_6c[0]);
  return;
}
