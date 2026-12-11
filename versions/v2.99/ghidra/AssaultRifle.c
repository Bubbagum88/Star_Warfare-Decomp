// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssaultRifle___ctor (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3eef84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::_ctor(AssaultRifle *__this,void *method)

{
  uint in_r2;
  int unaff_r5;
  undefined1 *puVar2;
  undefined1 *puVar1;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_18 [12];
  
  puVar1 = auStack_18;
  do {
    puVar2 = puVar1 + -0x40;
    puVar1 = puVar1 + -0x40;
    coprocessor_store(0,in_cr13,puVar2);
    coprocessor_storelong(0xb,in_cr14,in_r2 + 0x3ec);
    in_r2 = (uint)*(ushort *)(unaff_r5 + 0x18);
  } while( true );
}



// int32_t AssaultRifle__GetWeaponType (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3eef8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AssaultRifle::GetWeaponType(AssaultRifle *__this,void *method)

{
  do {
  } while( true );
}



// System_String_o* AssaultRifle__GetAnimationSuffix (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3eef94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AssaultRifle::GetAnimationSuffix(AssaultRifle *__this,void *method)

{
  int iVar1;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,1,4,in_cr0,in_cr0,in_cr6);
  if ((uint)method >> 5 == 0 || SBORROW4(unaff_r7,0x24)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = ((uint)method >> 5) << 4;
  if (SBORROW4(unaff_r7,0x24)) {
    iVar1 = 0;
  }
  func_0x005347e8(0,unaff_lr + (int)__this * 0x1000 >> 4,(int)__this * 8 + -8,iVar1 << 2,iVar1 << 2)
  ;
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AssaultRifle__GetAnimationSuffixAlter (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3eeff0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AssaultRifle::GetAnimationSuffixAlter(AssaultRifle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssaultRifle__Init (AssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3ef04c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::Init(AssaultRifle *__this,Player *player,void *method)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  
  *unaff_r5 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// float AssaultRifle__GetDamageAfterBoothByArmor (AssaultRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3ef45c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssaultRifle::GetDamageAfterBoothByArmor(AssaultRifle *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  void *pvVar6;
  UnityEngine_Component *pUVar7;
  UnityEngine_Transform *unaff_r8;
  ObjectPool *__this_00;
  int unaff_r10;
  int unaff_r11;
  UnityEngine_Vector3 UVar8;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var_00 [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar11;
  undefined1 auVar9 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar14;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar15;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar16;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar17;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar18;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar19;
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
  
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var;
  }
  UnityEngine.Quaternion::AngleAxis(&UStack00000084,in_q0._0_4_,in_q0._4_12_,(void *)0x0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack00000074,pUVar2);
  pvStack00000000 = UStack00000074.m_CachedPtr;
  uStack00000004 = in_stack_00000080;
  uStack00000008 = 0;
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  UVar10 = UnityEngine.Quaternion::op_Multiply(&uStack00000064,UVar10,rhs,(void *)0x0);
  if (unaff_r8 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_00._0_4_;
    UVar10.z = (float)extraout_var_00._4_4_;
    UVar10.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(unaff_r8,UVar10,uStack00000064);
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
  b.x = (float)extraout_s3;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar8,b,(void *)0x0);
  UVar11 = UnityEngine.Quaternion::get_identity(&uStack00000018,(void *)0x0);
  uVar14 = extraout_s4_01;
  fVar15 = extraout_s5_01;
  uVar16 = extraout_s6_00;
  uVar17 = extraout_s7_00;
  uVar18 = extraout_s8;
  uVar19 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_01._0_4_;
    UVar11.z = (float)extraout_var_01._4_4_;
    UVar11.w = (float)extraout_var_01._8_4_;
    uVar14 = extraout_s4_02;
    fVar15 = extraout_s5_02;
    uVar16 = extraout_s6_01;
    uVar17 = extraout_s7_01;
    uVar18 = extraout_s8_00;
    uVar19 = extraout_s9_00;
  }
  uStack00000010 = uStack0000004c;
  pvStack00000000 = (void *)in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack00000008 = in_stack_00000024;
  uStack0000000c = 0;
  UVar8.x = UVar11.w;
  UVar8.y = (float)uVar14;
  UVar8.z = fVar15;
  rotation.y = (float)uVar17;
  rotation.x = (float)uVar16;
  rotation.w = (float)uVar19;
  rotation.z = (float)uVar18;
  pUVar3 = ObjectPool::CreateObject(__this_00,UVar11._0_12_,UVar8,rotation,uStack00000028);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_02._0_4_;
    UVar11.z = (float)extraout_var_02._4_4_;
    UVar11.w = (float)extraout_var_02._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_03._0_4_;
    UVar11.z = (float)extraout_var_03._4_4_;
    UVar11.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar11.x,UVar11.y,UVar11.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var_04._0_4_;
    UVar11.z = (float)extraout_var_04._4_4_;
    UVar11.w = (float)extraout_var_04._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_05._0_4_;
      UVar11.z = (float)extraout_var_05._4_4_;
      UVar11.w = (float)extraout_var_05._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_06._0_4_;
      UVar11.z = (float)extraout_var_06._4_4_;
      UVar11.w = (float)extraout_var_06._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar9 = UVar11._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_07;
      auVar9 = auVar12._0_12_;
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
    auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack00000084,pvVar6);
    auVar13._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_08;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&UStack00000074,auVar13._0_12_,auVar13._12_4_,(void *)0x0);
    pvStack00000000 = (void *)0x0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    UVar11._0_12_ = UnityEngine.Vector3::op_Addition(&uStack00000064,UVar8,b_00,(void *)0x0);
    UVar11.w = extraout_s3_02;
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_09._0_4_;
      UVar11.z = (float)extraout_var_09._4_4_;
      UVar11.w = (float)extraout_var_09._8_4_;
    }
    pWVar4[1].m_CachedPtr = uStack00000064;
    pWVar4[1].mWWWManager = in_stack_00000068;
    pWVar4[2].klass = in_stack_0000006c;
  }
  pUVar3 = *(UnityEngine_GameObject **)(unaff_r10 + 0x2c);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_10._0_4_;
    UVar11.z = (float)extraout_var_10._4_4_;
    UVar11.w = (float)extraout_var_10._8_4_;
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f4);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_11._0_4_;
    UVar11.z = (float)extraout_var_11._4_4_;
    UVar11.w = (float)extraout_var_11._8_4_;
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar4,true,(void *)0x0);
  return UVar11.x;
}



// void AssaultRifle__Loop (AssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3ef4b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::Loop(AssaultRifle *__this,float deltaTime,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  UnityEngine_Component *pUVar6;
  void *pvVar7;
  UnityEngine_Component *unaff_r6;
  UnityEngine_Transform *unaff_r8;
  ObjectPool *__this_00;
  int unaff_r10;
  int unaff_r11;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar11;
  undefined1 auVar9 [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar14;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar15;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar16;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar17;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar18;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar19;
  undefined8 unaff_d14;
  undefined8 in_d31;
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
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  pUVar2 = UnityEngine.Component::get_transform(unaff_r6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack00000074,pUVar2);
  pvStack00000000 = UStack00000074.m_CachedPtr;
  uStack00000004 = in_stack_00000080;
  uStack00000008 = 0;
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  UVar10 = UnityEngine.Quaternion::op_Multiply(&uStack00000064,UVar10,rhs,(void *)0x0);
  if (unaff_r8 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_rotation(unaff_r8,UVar10,uStack00000064);
  pUVar6 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack00000058,pUVar2);
  *(undefined4 *)(unaff_r11 + -0x40) = UStack00000058.klass;
  *(void **)(unaff_r11 + -0x3c) = UStack00000058.monitor;
  *(void **)(unaff_r11 + -0x38) = UStack00000058.m_CachedPtr;
  func_0x00ae8d14(&uStack0000004c,(undefined4 *)(unaff_r11 + -0x40),0);
  pUVar6 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  __this_00 = *(ObjectPool **)(unaff_r10 + 0x104);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack00000040,pUVar2);
  UVar8 = UnityEngine.Vector3::op_Multiply(&uStack00000034,UVar8,d,(void *)0x0);
  pvStack00000000 = (void *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar8,b,(void *)0x0);
  UVar11 = UnityEngine.Quaternion::get_identity(&uStack00000018,(void *)0x0);
  uVar14 = extraout_s4_01;
  fVar15 = extraout_s5_01;
  uVar16 = extraout_s6_00;
  uVar17 = extraout_s7_00;
  uVar18 = extraout_s8;
  uVar19 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
    uVar14 = extraout_s4_02;
    fVar15 = extraout_s5_02;
    uVar16 = extraout_s6_01;
    uVar17 = extraout_s7_01;
    uVar18 = extraout_s8_00;
    uVar19 = extraout_s9_00;
  }
  uStack00000010 = uStack0000004c;
  pvStack00000000 = (void *)in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack00000008 = in_stack_00000024;
  uStack0000000c = 0;
  UVar8.x = UVar11.w;
  UVar8.y = (float)uVar14;
  UVar8.z = fVar15;
  rotation.y = (float)uVar17;
  rotation.x = (float)uVar16;
  rotation.w = (float)uVar19;
  rotation.z = (float)uVar18;
  pUVar3 = ObjectPool::CreateObject(__this_00,UVar11._0_12_,UVar8,rotation,uStack00000028);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_01._0_4_;
    UVar11.z = (float)extraout_var_01._4_4_;
    UVar11.w = (float)extraout_var_01._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_02._0_4_;
    UVar11.z = (float)extraout_var_02._4_4_;
    UVar11.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar11.x,UVar11.y,UVar11.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var_03._0_4_;
    UVar11.z = (float)extraout_var_03._4_4_;
    UVar11.w = (float)extraout_var_03._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_04._0_4_;
      UVar11.z = (float)extraout_var_04._4_4_;
      UVar11.w = (float)extraout_var_04._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_05._0_4_;
      UVar11.z = (float)extraout_var_05._4_4_;
      UVar11.w = (float)extraout_var_05._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar9 = UVar11._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_06;
      auVar9 = auVar12._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar2,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)0x42b40000);
    pvVar7 = *(void **)(unaff_r10 + 0x24);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar7);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(unaff_r11 + -0x68);
    pvVar5 = *(void **)(unaff_r11 + -100);
    pWVar4->mWWWManager = *(WWWManager **)(unaff_r11 + -0x6c);
    pWVar4[1].klass = pvVar7;
    pWVar4[1].monitor = pvVar5;
    pvVar7 = *(void **)(unaff_r10 + 0x24);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack00000084,pvVar7);
    auVar13._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_07;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&UStack00000074,auVar13._0_12_,auVar13._12_4_,(void *)0x0);
    pvStack00000000 = (void *)0x0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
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



// void AssaultRifle__AutoDestructEffect (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef4b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::AutoDestructEffect(AssaultRifle *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  UnityEngine_Component *pUVar6;
  void *pvVar7;
  UnityEngine_Component *unaff_r6;
  UnityEngine_Transform *unaff_r8;
  ObjectPool *__this_00;
  int unaff_r10;
  int unaff_r11;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar11;
  undefined1 auVar9 [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar14;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar15;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar16;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar17;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar18;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar19;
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
  
  pUVar2 = UnityEngine.Component::get_transform(unaff_r6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack00000074,pUVar2);
  pvStack00000000 = UStack00000074.m_CachedPtr;
  uStack00000004 = in_stack_00000080;
  uStack00000008 = 0;
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  UVar10 = UnityEngine.Quaternion::op_Multiply(&uStack00000064,UVar10,rhs,(void *)0x0);
  if (unaff_r8 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_rotation(unaff_r8,UVar10,uStack00000064);
  pUVar6 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack00000058,pUVar2);
  *(undefined4 *)(unaff_r11 + -0x40) = UStack00000058.klass;
  *(void **)(unaff_r11 + -0x3c) = UStack00000058.monitor;
  *(void **)(unaff_r11 + -0x38) = UStack00000058.m_CachedPtr;
  func_0x00ae8d14(&uStack0000004c,(undefined4 *)(unaff_r11 + -0x40),0);
  pUVar6 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  __this_00 = *(ObjectPool **)(unaff_r10 + 0x104);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack00000040,pUVar2);
  UVar8 = UnityEngine.Vector3::op_Multiply(&uStack00000034,UVar8,d,(void *)0x0);
  pvStack00000000 = (void *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar8,b,(void *)0x0);
  UVar11 = UnityEngine.Quaternion::get_identity(&uStack00000018,(void *)0x0);
  uVar14 = extraout_s4_01;
  fVar15 = extraout_s5_01;
  uVar16 = extraout_s6_00;
  uVar17 = extraout_s7_00;
  uVar18 = extraout_s8;
  uVar19 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
    uVar14 = extraout_s4_02;
    fVar15 = extraout_s5_02;
    uVar16 = extraout_s6_01;
    uVar17 = extraout_s7_01;
    uVar18 = extraout_s8_00;
    uVar19 = extraout_s9_00;
  }
  uStack00000010 = uStack0000004c;
  pvStack00000000 = (void *)in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack00000008 = in_stack_00000024;
  uStack0000000c = 0;
  UVar8.x = UVar11.w;
  UVar8.y = (float)uVar14;
  UVar8.z = fVar15;
  rotation.y = (float)uVar17;
  rotation.x = (float)uVar16;
  rotation.w = (float)uVar19;
  rotation.z = (float)uVar18;
  pUVar3 = ObjectPool::CreateObject(__this_00,UVar11._0_12_,UVar8,rotation,uStack00000028);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_01._0_4_;
    UVar11.z = (float)extraout_var_01._4_4_;
    UVar11.w = (float)extraout_var_01._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_02._0_4_;
    UVar11.z = (float)extraout_var_02._4_4_;
    UVar11.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar11.x,UVar11.y,UVar11.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var_03._0_4_;
    UVar11.z = (float)extraout_var_03._4_4_;
    UVar11.w = (float)extraout_var_03._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_04._0_4_;
      UVar11.z = (float)extraout_var_04._4_4_;
      UVar11.w = (float)extraout_var_04._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_05._0_4_;
      UVar11.z = (float)extraout_var_05._4_4_;
      UVar11.w = (float)extraout_var_05._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar9 = UVar11._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_06;
      auVar9 = auVar12._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar2,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)0x42b40000);
    pvVar7 = *(void **)(unaff_r10 + 0x24);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar7);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(unaff_r11 + -0x68);
    pvVar5 = *(void **)(unaff_r11 + -100);
    pWVar4->mWWWManager = *(WWWManager **)(unaff_r11 + -0x6c);
    pWVar4[1].klass = pvVar7;
    pWVar4[1].monitor = pvVar5;
    pvVar7 = *(void **)(unaff_r10 + 0x24);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack00000084,pvVar7);
    auVar13._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_07;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&UStack00000074,auVar13._0_12_,auVar13._12_4_,(void *)0x0);
    pvStack00000000 = (void *)0x0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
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



// void AssaultRifle__StopFire (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::StopFire(AssaultRifle *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  UnityEngine_Component *pUVar6;
  void *pvVar7;
  UnityEngine_Transform *unaff_r8;
  ObjectPool *__this_00;
  int unaff_r10;
  int unaff_r11;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Quaternion in_q0;
  UnityEngine_Quaternion value;
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar10;
  undefined1 auVar9 [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar11 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar12 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_01;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar13;
  undefined4 extraout_s4_02;
  undefined4 in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar14;
  float extraout_s5_02;
  undefined4 in_s6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar15;
  float in_s7;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar16;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar17;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined1 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000028;
  undefined1 uStack00000034;
  UnityEngine_Transform UStack00000040;
  undefined4 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  undefined4 uStack00000064;
  WWWManager *in_stack_00000068;
  void *in_stack_0000006c;
  undefined1 uStack00000074;
  UnityEngine_Transform UStack00000084;
  
  rhs.y = (float)in_s5;
  rhs.x = (float)in_s4;
  rhs.z = (float)in_s6;
  rhs.w = in_s7;
  value = UnityEngine.Quaternion::op_Multiply(&uStack00000064,in_q0,rhs,(void *)0x0);
  if (unaff_r8 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var._0_4_;
    value.z = (float)extraout_var._4_4_;
    value.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_rotation(unaff_r8,value,uStack00000064);
  pUVar6 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack00000058,pUVar2);
  *(undefined4 *)(unaff_r11 + -0x40) = UStack00000058.klass;
  *(void **)(unaff_r11 + -0x3c) = UStack00000058.monitor;
  *(void **)(unaff_r11 + -0x38) = UStack00000058.m_CachedPtr;
  func_0x00ae8d14(&uStack0000004c,(undefined4 *)(unaff_r11 + -0x40),0);
  pUVar6 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  __this_00 = *(ObjectPool **)(unaff_r10 + 0x104);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack00000040,pUVar2);
  UVar8 = UnityEngine.Vector3::op_Multiply(&uStack00000034,UVar8,d,(void *)0x0);
  uStack00000000 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar8,b,(void *)0x0);
  UVar10 = UnityEngine.Quaternion::get_identity(&uStack00000018,(void *)0x0);
  uVar13 = extraout_s4_00;
  fVar14 = extraout_s5_00;
  uVar15 = extraout_s6;
  uVar16 = extraout_s7;
  uVar17 = extraout_s8;
  uVar18 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_00._0_4_;
    UVar10.z = (float)extraout_var_00._4_4_;
    UVar10.w = (float)extraout_var_00._8_4_;
    uVar13 = extraout_s4_01;
    fVar14 = extraout_s5_01;
    uVar15 = extraout_s6_00;
    uVar16 = extraout_s7_00;
    uVar17 = extraout_s8_00;
    uVar18 = extraout_s9_00;
  }
  uStack00000010 = uStack0000004c;
  uStack00000000 = in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  uStack0000000c = 0;
  UVar8.x = UVar10.w;
  UVar8.y = (float)uVar13;
  UVar8.z = fVar14;
  rotation.y = (float)uVar16;
  rotation.x = (float)uVar15;
  rotation.w = (float)uVar18;
  rotation.z = (float)uVar17;
  pUVar3 = ObjectPool::CreateObject(__this_00,UVar10._0_12_,UVar8,rotation,uStack00000028);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_01._0_4_;
    UVar10.z = (float)extraout_var_01._4_4_;
    UVar10.w = (float)extraout_var_01._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_02._0_4_;
    UVar10.z = (float)extraout_var_02._4_4_;
    UVar10.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar10.x,UVar10.y,UVar10.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)extraout_var_03._0_4_;
    UVar10.z = (float)extraout_var_03._4_4_;
    UVar10.w = (float)extraout_var_03._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_04._0_4_;
      UVar10.z = (float)extraout_var_04._4_4_;
      UVar10.w = (float)extraout_var_04._8_4_;
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e688f8);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_05._0_4_;
      UVar10.z = (float)extraout_var_05._4_4_;
      UVar10.w = (float)extraout_var_05._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar4,(void *)0x0);
    auVar9 = UVar10._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar11._0_4_ = func_0x00bbf674();
      auVar11._4_12_ = extraout_var_06;
      auVar9 = auVar11._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar2,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)0x42b40000);
    pvVar7 = *(void **)(unaff_r10 + 0x24);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar7);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(unaff_r11 + -0x68);
    pvVar5 = *(void **)(unaff_r11 + -100);
    pWVar4->mWWWManager = *(WWWManager **)(unaff_r11 + -0x6c);
    pWVar4[1].klass = pvVar7;
    pWVar4[1].monitor = pvVar5;
    pvVar7 = *(void **)(unaff_r10 + 0x24);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack00000084,pvVar7);
    auVar12._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_12_ = extraout_var_07;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&uStack00000074,auVar12._0_12_,auVar12._12_4_,(void *)0x0);
    uStack00000000 = 0;
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_02;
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



// void AssaultRifle__GunOff (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::GunOff(AssaultRifle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void AssaultRifle__CreateTrajectory (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef774

/* WARNING: Removing unreachable block (ram,0x003ffd04) */
/* WARNING: Removing unreachable block (ram,0x003ffdc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::CreateTrajectory(AssaultRifle *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  WWWBehaviorScript *__this_01;
  UnityEngine_GameObject *__this_02;
  void *pvVar1;
  int unaff_r6;
  int unaff_r11;
  bool in_ZR;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 uStack0000006c;
  UnityEngine_Transform UStack0000007c;
  
  if (in_ZR) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var;
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)0xe1a02007,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_00;
  }
  UnityEngine.Transform::Rotate(__this_00,in_q0._0_4_,in_q0._4_4_,in_q0._8_4_,(void *)0x42b40000);
  pvVar1 = *(void **)(unaff_r6 + 0x24);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar1);
  uRame1a02013 = *(undefined4 *)(unaff_r11 + -0x6c);
  uRame1a02017 = *(undefined4 *)(unaff_r11 + -0x68);
  uRame1a0201b = *(undefined4 *)(unaff_r11 + -100);
  pvVar1 = *(void **)(unaff_r6 + 0x24);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar2 = UnityEngine.Transform::get_position(&UStack0000007c,pvVar1);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar2.x = (float)func_0x00ba83b8();
    UVar2.y = (float)(int)extraout_var_01;
    UVar2.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    d = extraout_s3_00;
  }
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack0000006c,UVar2,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack0000005c,UVar2,b,(void *)0x0);
  uRame1a0201f = uStack0000005c;
  uRame1a02023 = in_stack_00000060;
  uRame1a02027 = in_stack_00000064;
  __this_02 = *(UnityEngine_GameObject **)(unaff_r6 + 0x2c);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e688f4);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_01,true,(void *)0x0);
  return;
}



// void AssaultRifle__Attack (AssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3efe44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::Attack(AssaultRifle *__this,float deltaTime,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  *(undefined4 *)method = in_r2;
  coprocessor_function(0,0xb,0,in_cr4,in_cr13,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



