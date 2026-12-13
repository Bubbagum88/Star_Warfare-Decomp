// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Update (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187d7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Update(ThirdPersonStandardCameraScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar4;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar6 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_04 [12];
  float d;
  undefined1 extraout_var_05 [12];
  undefined1 auVar7 [16];
  void *apvStack_58 [3];
  undefined1 auStack_4c [12];
  void *apvStack_40 [4];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e722f1 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2970);
    in_q0._4_12_ = extraout_var;
    cRam00e722f1 = '\x01';
  }
  x = (UnityEngine_Object *)__this->pivot;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_00;
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->pivot;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_12_ = extraout_var_01;
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    UVar4 = in_q0._0_12_;
    method_00 = __this->target;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      auVar5._0_4_ = func_0x00bbf674();
      auVar5._4_12_ = extraout_var_02;
      UVar4 = auVar5._0_12_;
    }
    UVar4 = UnityEngine.Transform::TransformPoint(&UStack_30,UVar4,method_00);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar6._0_4_ = func_0x00bbf674();
      auVar6._4_12_ = extraout_var_03;
      UVar4 = auVar6._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar2,UVar4,UStack_30.klass);
    pUVar3 = __this->pivot;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Quaternion::get_identity(apvStack_40,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_04._0_4_;
      value.z = (float)extraout_var_04._4_4_;
      value.w = (float)extraout_var_04._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_40[0]);
    pUVar3 = __this->pivot;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar4 = UnityEngine.Vector3::get_one(auStack_4c,(void *)0x0);
    UVar4 = UnityEngine.Vector3::op_Multiply(apvStack_58,UVar4,d,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar7._0_4_ = func_0x00bbf674();
      auVar7._4_12_ = extraout_var_05;
      UVar4 = auVar7._0_12_;
    }
    UnityEngine.Transform::set_localScale(pUVar2,UVar4,apvStack_58[0]);
  }
  return;
}
