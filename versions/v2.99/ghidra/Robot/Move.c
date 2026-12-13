// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__Move (Robot_o* __this, const MethodInfo* method);
// RVA 0x39bebc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::Move(Robot *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined1 auStack_50 [12];
  UnityEngine_Transform UStack_44;
  int iStack_38;
  void *pvStack_34;
  void *apvStack_2c [3];
  
  uVar1 = (uint)bRam00e72bcf;
  if (uVar1 == 0) {
    func_0x00b9583c(0x22f4);
    uVar1 = 0xac6ccb;
    method = (void *)0x1;
    bRam00e72bcf = 1;
  }
  pUVar3 = __this->o;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Vector3::get_forward(apvStack_2c,(void *)0x0);
  a.z = extraout_s3;
  a.x = UVar4.y;
  a.y = UVar4.z;
  UVar4 = UnityEngine.Vector3::op_Multiply(&iStack_38,extraout_r0 * 7.0,a,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar4.x = (float)func_0x00bbf674();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar2,UVar4,iStack_38,pvStack_34);
  pUVar3 = __this->o;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_44,pUVar2);
  UVar4 = UnityEngine.Vector3::get_zero(auStack_50,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar4,b,UStack_44.klass);
  if (20.0 < extraout_r0_00) {
    pUVar3 = __this->o;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar2,value,apvStack_2c[0]);
  }
  return;
}
