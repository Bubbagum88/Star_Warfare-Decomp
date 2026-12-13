// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__DoMove (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb34b8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoMove(Zergling *__this,float deltaTime,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x;
  UnityEngine_Transform *__this_01;
  UnityEngine_Vector3 UVar3;
  undefined1 in_register_00000304 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar5 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar6 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar8;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar9;
  undefined4 extraout_s5_02;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  void *apvStack_74 [4];
  undefined1 auStack_64 [16];
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  
  auVar4._4_12_ = in_register_00000304;
  auVar4._0_4_ = deltaTime;
  if (cRam00e761f3 == '\0') {
    auVar4._0_4_ = func_0x00b9583c(0x382f);
    auVar4._4_12_ = extraout_var;
    cRam00e761f3 = '\x01';
  }
  __this_00 = __this->enemyObject;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    auVar4._0_4_ = func_0x00bbf674();
    auVar4._4_12_ = extraout_var_00;
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68a5c);
  x = (WWWBehaviorScript *)0x0;
  if (pWVar2 != (WWWBehaviorScript *)0x0) {
    if (pWVar2->klass != _DAT_00e65140) {
      pWVar2 = (WWWBehaviorScript *)0x0;
    }
    x = pWVar2;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar4._0_4_ = func_0x00ba83b8();
    auVar4._4_12_ = extraout_var_01;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar4._0_4_ = func_0x00ba83b8();
      auVar4._4_12_ = extraout_var_02;
    }
    UnityEngine.Vector3::op_Multiply(auStack_64,auVar4._0_12_,auVar4._12_4_,(void *)0x0);
    UVar3 = UnityEngine.Vector3::get_down(apvStack_74,(void *)0x0);
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar3,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar3 = UnityEngine.Vector3::op_Addition(auStack_48,UVar3,b,(void *)0x0);
    UVar3 = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar3,d_00,(void *)0x0);
    if (x == (WWWBehaviorScript *)0x0) {
      auVar5._0_4_ = func_0x00bbf674();
      auVar5._4_12_ = extraout_var_03;
      UVar3 = auVar5._0_12_;
    }
    UnityEngine.CharacterController::Move((UnityEngine_CharacterController *)x,UVar3,apvStack_54[0])
    ;
  }
  (**(code **)((int)__this->klass + 0x1e4))
            (auStack_3c,__this,*(undefined4 *)((int)__this->klass + 0x1e8));
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auVar6._0_12_ = UnityEngine.Vector3::get_up(auStack_48,(void *)0x0);
  auVar6._12_4_ = extraout_s3_00;
  uVar8 = extraout_s4_00;
  fVar9 = extraout_s5_00;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar6._0_4_ = func_0x00ba83b8();
    auVar6._4_12_ = extraout_var_04;
    uVar8 = extraout_s4_01;
    fVar9 = extraout_s5_01;
  }
  UVar3.x = auVar6._12_4_;
  UVar3.y = (float)uVar8;
  UVar3.z = fVar9;
  UVar7 = UnityEngine.Quaternion::FromToRotation(auStack_64,auVar6._0_12_,UVar3,(void *)0x0);
  __this_01 = __this->enemyTransform;
  rhs.y = (float)extraout_s5_02;
  rhs.x = (float)extraout_s4_02;
  rhs.z = (float)(int)extraout_d3;
  rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
  UVar7 = UnityEngine.Quaternion::op_Multiply(apvStack_74,UVar7,rhs,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)extraout_var_05._0_4_;
    UVar7.z = (float)extraout_var_05._4_4_;
    UVar7.w = (float)extraout_var_05._8_4_;
  }
  UnityEngine.Transform::set_rotation(__this_01,UVar7,apvStack_74[0]);
  return;
}
