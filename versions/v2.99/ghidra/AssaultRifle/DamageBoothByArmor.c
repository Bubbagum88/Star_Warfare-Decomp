// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssaultRifle__DamageBoothByArmor (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef3e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::DamageBoothByArmor(AssaultRifle *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  void *pvVar6;
  UnityEngine_Component *pUVar7;
  UnityEngine_Component *unaff_r7;
  UnityEngine_Transform *unaff_r8;
  ObjectPool *__this_00;
  int unaff_r10;
  int unaff_r11;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_01 [12];
  float d;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar13;
  undefined1 auVar9 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar16;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar17;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar18;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar19;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar20;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *pvStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined1 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined1 uStack00000034;
  UnityEngine_Transform UStack00000040;
  undefined4 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  undefined4 uStack00000064;
  WWWManager *in_stack_00000068;
  void *in_stack_0000006c;
  UnityEngine_Transform UStack00000074;
  undefined4 in_stack_00000080;
  UnityEngine_Transform UStack00000084;
  
  func_0x00bbf674(0xecbd8b02);
  pUVar2 = UnityEngine.Component::get_transform(unaff_r7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_right((UnityEngine_Transform *)(unaff_r11 + -0x78),pUVar2);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar10._0_4_ = func_0x00ba83b8();
    auVar10._4_12_ = extraout_var;
    UVar8 = auVar10._0_12_;
  }
  auVar11._0_12_ =
       UnityEngine.Vector3::op_UnaryNegation((void *)(unaff_r11 + -0x84),UVar8,(void *)0x0);
  auVar11._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var_00;
  }
  UnityEngine.Quaternion::AngleAxis(&UStack00000084,auVar11._0_4_,auVar11._4_12_,(void *)0x0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_rotation(&UStack00000074,pUVar2);
  pvStack00000000 = UStack00000074.m_CachedPtr;
  uStack00000004 = in_stack_00000080;
  uStack00000008 = 0;
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  UVar12 = UnityEngine.Quaternion::op_Multiply(&uStack00000064,UVar12,rhs,(void *)0x0);
  if (unaff_r8 == (UnityEngine_Transform *)0x0) {
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)extraout_var_01._0_4_;
    UVar12.z = (float)extraout_var_01._4_4_;
    UVar12.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_rotation(unaff_r8,UVar12,uStack00000064);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack00000058,pUVar2);
  *(undefined4 *)(unaff_r11 + -0x40) = UStack00000058.klass;
  *(void **)(unaff_r11 + -0x3c) = UStack00000058.monitor;
  *(void **)(unaff_r11 + -0x38) = UStack00000058.m_CachedPtr;
  func_0x00ae8d14(&uStack0000004c,(undefined4 *)(unaff_r11 + -0x40),0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  __this_00 = *(ObjectPool **)(unaff_r10 + 0x104);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack00000040,pUVar2);
  UVar8 = UnityEngine.Vector3::op_Multiply(&uStack00000034,UVar8,d,(void *)0x0);
  pvStack00000000 = (void *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar8,b,(void *)0x0);
  UVar13 = UnityEngine.Quaternion::get_identity(&uStack00000018,(void *)0x0);
  uVar16 = extraout_s4_01;
  fVar17 = extraout_s5_01;
  uVar18 = extraout_s6_00;
  uVar19 = extraout_s7_00;
  uVar20 = extraout_s8;
  uVar21 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_02._0_4_;
    UVar13.z = (float)extraout_var_02._4_4_;
    UVar13.w = (float)extraout_var_02._8_4_;
    uVar16 = extraout_s4_02;
    fVar17 = extraout_s5_02;
    uVar18 = extraout_s6_01;
    uVar19 = extraout_s7_01;
    uVar20 = extraout_s8_00;
    uVar21 = extraout_s9_00;
  }
  uStack00000010 = uStack0000004c;
  pvStack00000000 = (void *)in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack00000008 = in_stack_00000024;
  uStack0000000c = 0;
  UVar8.x = UVar13.w;
  UVar8.y = (float)uVar16;
  UVar8.z = fVar17;
  rotation.y = (float)uVar19;
  rotation.x = (float)uVar18;
  rotation.w = (float)uVar21;
  rotation.z = (float)uVar20;
  pUVar3 = ObjectPool::CreateObject(__this_00,UVar13._0_12_,UVar8,rotation,uStack00000028);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_03._0_4_;
    UVar13.z = (float)extraout_var_03._4_4_;
    UVar13.w = (float)extraout_var_03._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_04._0_4_;
    UVar13.z = (float)extraout_var_04._4_4_;
    UVar13.w = (float)extraout_var_04._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar13.x,UVar13.y,UVar13.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar13.x = (float)func_0x00ba83b8();
    UVar13.y = (float)extraout_var_05._0_4_;
    UVar13.z = (float)extraout_var_05._4_4_;
    UVar13.w = (float)extraout_var_05._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar13.x = (float)func_0x00bbf674();
      UVar13.y = (float)extraout_var_06._0_4_;
      UVar13.z = (float)extraout_var_06._4_4_;
      UVar13.w = (float)extraout_var_06._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar13.x = (float)func_0x00bbf674();
      UVar13.y = (float)extraout_var_07._0_4_;
      UVar13.z = (float)extraout_var_07._4_4_;
      UVar13.w = (float)extraout_var_07._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar9 = UVar13._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var_08;
      auVar9 = auVar14._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar2,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)0x42b40000);
    pvVar6 = *(void **)(unaff_r10 + 0x24);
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
    pvVar6 = *(void **)(unaff_r10 + 0x24);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack00000084,pvVar6);
    auVar15._12_4_ = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00ba83b8();
      auVar15._4_12_ = extraout_var_09;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&UStack00000074,auVar15._0_12_,auVar15._12_4_,(void *)0x0);
    pvStack00000000 = (void *)0x0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(&uStack00000064,UVar8,b_00,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4[1].m_CachedPtr = uStack00000064;
    pWVar4[1].mWWWManager = in_stack_00000068;
    pWVar4[2].klass = in_stack_0000006c;
  }
  pUVar3 = *(UnityEngine_GameObject **)(unaff_r10 + 0x2c);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f4);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar4,true,(void *)0x0);
  return;
}
