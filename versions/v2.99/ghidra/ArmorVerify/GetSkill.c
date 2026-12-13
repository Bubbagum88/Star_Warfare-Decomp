// ArmorVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float ArmorVerify__GetSkill (ArmorVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x3eed18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ArmorVerify::GetSkill(ArmorVerify *__this,int sType,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  void *pvVar6;
  ObjectPool *unaff_r9;
  int unaff_r11;
  undefined1 auVar7 [12];
  UnityEngine_Vector3 UVar8;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar12;
  undefined4 extraout_s4_01;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar13;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar15;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar16;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar17;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int in_stack_00000010;
  undefined1 uStack00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000060;
  WWWManager *in_stack_00000064;
  void *in_stack_00000068;
  undefined1 uStack00000070;
  UnityEngine_Transform UStack00000080;
  
  UVar8.x = in_q0._12_4_;
  UVar8.y = (float)in_s4;
  UVar8.z = in_s5;
  UnityEngine.Vector3::op_Addition(&uStack00000024,in_q0._0_12_,UVar8,(void *)0x0);
  UVar9 = UnityEngine.Quaternion::get_identity(&uStack00000014,(void *)0x0);
  uVar12 = extraout_s4;
  fVar13 = extraout_s5;
  uVar14 = extraout_s6;
  uVar15 = extraout_s7;
  uVar16 = extraout_s8;
  uVar17 = extraout_s9;
  if (unaff_r9 == (ObjectPool *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var._0_4_;
    UVar9.z = (float)extraout_var._4_4_;
    UVar9.w = (float)extraout_var._8_4_;
    uVar12 = extraout_s4_00;
    fVar13 = extraout_s5_00;
    uVar14 = extraout_s6_00;
    uVar15 = extraout_s7_00;
    uVar16 = extraout_s8_00;
    uVar17 = extraout_s9_00;
  }
  uStack00000000 = in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack00000008 = 0;
  lookAtRotation.x = UVar9.w;
  lookAtRotation.y = (float)uVar12;
  lookAtRotation.z = fVar13;
  rotation.y = (float)uVar15;
  rotation.x = (float)uVar14;
  rotation.w = (float)uVar17;
  rotation.z = (float)uVar16;
  pUVar2 = ObjectPool::CreateObject(unaff_r9,UVar9._0_12_,lookAtRotation,rotation,uStack00000024);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_00._0_4_;
    UVar9.z = (float)extraout_var_00._4_4_;
    UVar9.w = (float)extraout_var_00._8_4_;
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_01._0_4_;
    UVar9.z = (float)extraout_var_01._4_4_;
    UVar9.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar3,UVar9.x,UVar9.y,UVar9.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00ba83b8();
    UVar9.y = (float)extraout_var_02._0_4_;
    UVar9.z = (float)extraout_var_02._4_4_;
    UVar9.w = (float)extraout_var_02._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_03._0_4_;
      UVar9.z = (float)extraout_var_03._4_4_;
      UVar9.w = (float)extraout_var_03._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_04._0_4_;
      UVar9.z = (float)extraout_var_04._4_4_;
      UVar9.w = (float)extraout_var_04._8_4_;
    }
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar7 = UVar9._0_12_;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auVar10._0_4_ = func_0x00bbf674();
      auVar10._4_12_ = extraout_var_05;
      auVar7 = auVar10._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar3,auVar7._0_4_,auVar7._4_4_,auVar7._8_4_,(void *)0x42b40000);
    pvVar6 = *(void **)(in_stack_00000010 + 0x24);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar6);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = *(void **)(unaff_r11 + -0x68);
    pvVar5 = *(void **)(unaff_r11 + -100);
    pWVar4->mWWWManager = *(WWWManager **)(unaff_r11 + -0x6c);
    pWVar4[1].klass = pvVar6;
    pWVar4[1].monitor = pvVar5;
    pvVar6 = *(void **)(in_stack_00000010 + 0x24);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar11._0_12_ = UnityEngine.Transform::get_position(&UStack00000080,pvVar6);
    auVar11._12_4_ = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00ba83b8();
      auVar11._4_12_ = extraout_var_06;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&uStack00000070,auVar11._0_12_,auVar11._12_4_,(void *)0x0);
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UVar9._0_12_ = UnityEngine.Vector3::op_Addition(&uStack00000060,UVar8,b,(void *)0x0);
    UVar9.w = extraout_s3_01;
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar9.x = (float)func_0x00bbf674();
      UVar9.y = (float)extraout_var_07._0_4_;
      UVar9.z = (float)extraout_var_07._4_4_;
      UVar9.w = (float)extraout_var_07._8_4_;
    }
    pWVar4[1].m_CachedPtr = uStack00000060;
    pWVar4[1].mWWWManager = in_stack_00000064;
    pWVar4[2].klass = in_stack_00000068;
  }
  pUVar2 = *(UnityEngine_GameObject **)(in_stack_00000010 + 0x2c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_08._0_4_;
    UVar9.z = (float)extraout_var_08._4_4_;
    UVar9.w = (float)extraout_var_08._8_4_;
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_09._0_4_;
    UVar9.z = (float)extraout_var_09._4_4_;
    UVar9.w = (float)extraout_var_09._8_4_;
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar4,true,(void *)0x0);
  return UVar9.x;
}
