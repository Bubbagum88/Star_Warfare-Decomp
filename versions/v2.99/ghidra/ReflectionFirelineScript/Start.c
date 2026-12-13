// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__Start (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0x38d540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Start(ReflectionFirelineScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  void *method_00;
  UnityEngine_Vector3 UVar3;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar4 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_58;
  void *apvStack_4c [4];
  undefined1 auStack_3c [12];
  
  if (cRam00e72b97 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2225);
    in_q0._4_12_ = extraout_var;
    cRam00e72b97 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  method_00 = (void *)(__this->beginPos).x;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_00;
  }
  UnityEngine.Transform::set_position(pUVar1,in_q0._0_12_,method_00);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  uVar6 = extraout_s4;
  fVar7 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_01;
    uVar6 = extraout_s4_00;
    fVar7 = extraout_s5_00;
  }
  UVar3.x = in_q0._12_4_;
  UVar3.y = (float)uVar6;
  UVar3.z = fVar7;
  UVar3 = UnityEngine.Vector3::op_Subtraction(auStack_3c,in_q0._0_12_,UVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar4._0_4_ = func_0x00ba83b8();
    auVar4._4_12_ = extraout_var_02;
    UVar3 = auVar4._0_12_;
  }
  value = UnityEngine.Quaternion::LookRotation(apvStack_4c,UVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_03._0_4_;
    value.z = (float)extraout_var_03._4_4_;
    value.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_4c[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_58,pUVar2);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_64,pUVar2);
  uStack_68 = 0;
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  auVar5._0_4_ = func_0x00ae7d38(&pvStack_70,UStack_58.klass,UStack_64.monitor,0x3c23d70a,0);
  auVar5._4_12_ = extraout_var_04;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var_05;
  }
  UnityEngine.Transform::set_localScale(pUVar1,auVar5._0_12_,pvStack_70);
  b.x = auVar5._12_4_;
  b.y = (float)extraout_s4_01;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::Distance((void *)0x0,auVar5._0_12_,b,(void *)(__this->beginPos).x);
  __this->dis = extraout_r0;
  return;
}
