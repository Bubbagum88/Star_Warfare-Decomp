// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssaultRifle__PlaySound (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::PlaySound(AssaultRifle *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  void *pvVar6;
  ObjectPool *unaff_r9;
  int unaff_r11;
  UnityEngine_Vector3 UVar7;
  undefined1 in_q0 [16];
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar9;
  undefined1 auVar8 [12];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar11 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar12;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar13;
  float extraout_s5_02;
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
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  int in_stack_00000014;
  undefined1 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined1 uStack00000034;
  undefined4 uStack00000064;
  WWWManager *in_stack_00000068;
  void *in_stack_0000006c;
  undefined1 uStack00000074;
  UnityEngine_Transform UStack00000084;
  
  UVar7 = UnityEngine.Vector3::op_Multiply(&uStack00000034,in_q0._0_12_,in_q0._12_4_,(void *)0x0);
  uStack00000000 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar7,b,(void *)0x0);
  UVar9 = UnityEngine.Quaternion::get_identity(&uStack00000018,(void *)0x0);
  uVar12 = extraout_s4_00;
  fVar13 = extraout_s5_00;
  uVar14 = extraout_s6;
  uVar15 = extraout_s7;
  uVar16 = extraout_s8;
  uVar17 = extraout_s9;
  if (unaff_r9 == (ObjectPool *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var._0_4_;
    UVar9.z = (float)extraout_var._4_4_;
    UVar9.w = (float)extraout_var._8_4_;
    uVar12 = extraout_s4_01;
    fVar13 = extraout_s5_01;
    uVar14 = extraout_s6_00;
    uVar15 = extraout_s7_00;
    uVar16 = extraout_s8_00;
    uVar17 = extraout_s9_00;
  }
  uStack00000000 = in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack00000008 = in_stack_00000024;
  uStack0000000c = 0;
  UVar7.x = UVar9.w;
  UVar7.y = (float)uVar12;
  UVar7.z = fVar13;
  rotation.y = (float)uVar15;
  rotation.x = (float)uVar14;
  rotation.w = (float)uVar17;
  rotation.z = (float)uVar16;
  pUVar2 = ObjectPool::CreateObject(unaff_r9,UVar9._0_12_,UVar7,rotation,uStack00000028);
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
    auVar8 = UVar9._0_12_;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auVar10._0_4_ = func_0x00bbf674();
      auVar10._4_12_ = extraout_var_05;
      auVar8 = auVar10._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar3,auVar8._0_4_,auVar8._4_4_,auVar8._8_4_,(void *)0x42b40000);
    pvVar6 = *(void **)(in_stack_00000014 + 0x24);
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
    pvVar6 = *(void **)(in_stack_00000014 + 0x24);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar11._0_12_ = UnityEngine.Transform::get_position(&UStack00000084,pvVar6);
    auVar11._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00ba83b8();
      auVar11._4_12_ = extraout_var_06;
    }
    UVar7 = UnityEngine.Vector3::op_Multiply
                      (&uStack00000074,auVar11._0_12_,auVar11._12_4_,(void *)0x0);
    uStack00000000 = 0;
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&uStack00000064,UVar7,b_00,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4[1].m_CachedPtr = uStack00000064;
    pWVar4[1].mWWWManager = in_stack_00000068;
    pWVar4[2].klass = in_stack_0000006c;
  }
  pUVar2 = *(UnityEngine_GameObject **)(in_stack_00000014 + 0x2c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar4,true,(void *)0x0);
  return;
}
