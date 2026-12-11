// ArmorRewardsVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ArmorRewardsVerify___ctor (ArmorRewardsVerify_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x3ebed8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::_ctor(ArmorRewardsVerify *__this,int id,void *method)

{
  *(undefined **)(&UNK_003fc400 + id) = &UNK_003fc400;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ArmorRewardsVerify__LoadConfig (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x3ebf74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::LoadConfig(ArmorRewardsVerify *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_function(0,1,1,in_cr13,in_cr8,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  coprocessor_movefromRt(5,0,2,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ArmorRewardsVerify__AddSkill (ArmorRewardsVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x3ed480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::AddSkill(ArmorRewardsVerify *__this,int type,float val,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  WWWBehaviorScript *pWVar5;
  void *pvVar6;
  UnityEngine_Component *pUVar7;
  void *pvVar8;
  UnityEngine_Component *unaff_r6;
  UnityEngine_Transform *__this_00;
  ObjectPool *__this_01;
  int unaff_r10;
  int unaff_r11;
  uint unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar12;
  undefined1 auVar10 [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar14 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar15;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar16;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar17;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar18;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar19;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar20;
  undefined8 unaff_d14;
  undefined8 in_d31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *pvStack00000020;
  void *pvStack00000024;
  undefined1 *puStack00000028;
  void *pvStack0000002c;
  undefined1 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  UnityEngine_Transform UStack00000070;
  undefined4 uStack0000007c;
  void *in_stack_00000080;
  void *in_stack_00000084;
  UnityEngine_Transform UStack00000088;
  undefined4 uStack00000094;
  WWWManager *in_stack_00000098;
  void *in_stack_0000009c;
  undefined4 in_stack_000000a0;
  UnityEngine_Transform UStack000000a4;
  undefined4 in_stack_000000b0;
  UnityEngine_Transform UStack000000b4;
  undefined4 in_stack_000000c0;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe79f0000;
  iVar2 = coprocessor_movefromRt(0,0,0,in_cr0,in_cr6);
  __this_00 = (UnityEngine_Transform *)(iVar2 + ((uint)method >> 2));
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,4,in_cr0,in_cr8);
  pvStack00000020 = (void *)(((uint)unaff_r6 & 0xf) * 0x100000);
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  coprocessor_function(1,1,1,in_cr0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,unaff_pc + ((uint)method & unaff_lr >> 2) * 4,in_cr8,in_cr0);
  puStack00000028 = &uStack00000030;
  coprocessor_load(0xc,in_cr8,auStack_10);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  pvStack0000002c = (void *)0x3ff4be;
  pUVar3 = UnityEngine.Component::get_transform(unaff_r6,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_rotation(&UStack000000a4,pUVar3);
  pvStack00000020 = UStack000000b4.m_CachedPtr;
  pvStack00000024 = (void *)in_stack_000000c0;
  puStack00000028 = UStack000000a4.klass;
  pvStack0000002c = UStack000000a4.monitor;
  _uStack00000030 = UStack000000a4.m_CachedPtr;
  uStack00000034 = in_stack_000000b0;
  uStack00000038 = 0;
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  UVar11 = UnityEngine.Quaternion::op_Multiply(&uStack00000094,UVar11,rhs,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var._0_4_;
    UVar11.z = (float)extraout_var._4_4_;
    UVar11.w = (float)extraout_var._8_4_;
  }
  pvStack00000020 = (void *)in_stack_000000a0;
  pvStack00000024 = (void *)0x0;
  UnityEngine.Transform::set_rotation(__this_00,UVar11,uStack00000094);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack00000088,pUVar3);
  *(undefined4 *)(unaff_r11 + -0x40) = UStack00000088.klass;
  *(void **)(unaff_r11 + -0x3c) = UStack00000088.monitor;
  *(void **)(unaff_r11 + -0x38) = UStack00000088.m_CachedPtr;
  func_0x00ae8d14(&uStack0000007c,(undefined4 *)(unaff_r11 + -0x40),0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  __this_01 = *(ObjectPool **)(unaff_r10 + 0x104);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack00000070,pUVar3);
  pvStack00000020 = in_stack_00000084;
  pvStack00000024 = (void *)0x40000000;
  puStack00000028 = (undefined1 *)0x0;
  UVar9 = UnityEngine.Vector3::op_Multiply(&uStack00000064,UVar9,d,(void *)0x0);
  pvStack00000020 = UStack00000070.m_CachedPtr;
  pvStack00000024 = (void *)uStack00000064;
  puStack00000028 = (undefined1 *)in_stack_00000068;
  pvStack0000002c = (void *)in_stack_0000006c;
  _uStack00000030 = (void *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack00000058,UVar9,b,(void *)0x0);
  UVar12 = UnityEngine.Quaternion::get_identity(&uStack00000048,(void *)0x0);
  uVar15 = extraout_s4_01;
  fVar16 = extraout_s5_01;
  uVar17 = extraout_s6_00;
  uVar18 = extraout_s7_00;
  uVar19 = extraout_s8;
  uVar20 = extraout_s9;
  if (__this_01 == (ObjectPool *)0x0) {
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)extraout_var_00._0_4_;
    UVar12.z = (float)extraout_var_00._4_4_;
    UVar12.w = (float)extraout_var_00._8_4_;
    uVar15 = extraout_s4_02;
    fVar16 = extraout_s5_02;
    uVar17 = extraout_s6_01;
    uVar18 = extraout_s7_01;
    uVar19 = extraout_s8_00;
    uVar20 = extraout_s9_00;
  }
  uStack00000040 = uStack0000007c;
  pvStack00000020 = (void *)uStack0000007c;
  pvStack00000024 = in_stack_00000080;
  puStack00000028 = in_stack_00000084;
  pvStack0000002c = uStack00000048;
  _uStack00000030 = (void *)in_stack_0000004c;
  uStack00000034 = in_stack_00000050;
  uStack00000038 = in_stack_00000054;
  uStack0000003c = 0;
  UVar9.x = UVar12.w;
  UVar9.y = (float)uVar15;
  UVar9.z = fVar16;
  rotation.y = (float)uVar18;
  rotation.x = (float)uVar17;
  rotation.w = (float)uVar20;
  rotation.z = (float)uVar19;
  pUVar4 = ObjectPool::CreateObject(__this_01,UVar12._0_12_,UVar9,rotation,uStack00000058);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)extraout_var_01._0_4_;
    UVar12.z = (float)extraout_var_01._4_4_;
    UVar12.w = (float)extraout_var_01._8_4_;
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)extraout_var_02._0_4_;
    UVar12.z = (float)extraout_var_02._4_4_;
    UVar12.w = (float)extraout_var_02._8_4_;
  }
  pvStack00000020 = (void *)0x0;
  UnityEngine.Transform::Rotate(pUVar3,UVar12.x,UVar12.y,UVar12.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var_03._0_4_;
    UVar12.z = (float)extraout_var_03._4_4_;
    UVar12.w = (float)extraout_var_03._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      UVar12.x = (float)func_0x00bbf674();
      UVar12.y = (float)extraout_var_04._0_4_;
      UVar12.z = (float)extraout_var_04._4_4_;
      UVar12.w = (float)extraout_var_04._8_4_;
    }
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f8);
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      UVar12.x = (float)func_0x00bbf674();
      UVar12.y = (float)extraout_var_05._0_4_;
      UVar12.z = (float)extraout_var_05._4_4_;
      UVar12.w = (float)extraout_var_05._8_4_;
    }
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar5,(void *)0x0);
    auVar10 = UVar12._0_12_;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_06;
      auVar10 = auVar13._0_12_;
    }
    pvStack00000020 = (void *)0x0;
    UnityEngine.Transform::Rotate
              (pUVar3,auVar10._0_4_,auVar10._4_4_,auVar10._8_4_,(void *)0x42b40000);
    pvVar8 = *(void **)(unaff_r10 + 0x24);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar8);
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = *(void **)(unaff_r11 + -0x68);
    pvVar6 = *(void **)(unaff_r11 + -100);
    pWVar5->mWWWManager = *(WWWManager **)(unaff_r11 + -0x6c);
    pWVar5[1].klass = pvVar8;
    pWVar5[1].monitor = pvVar6;
    pvVar8 = *(void **)(unaff_r10 + 0x24);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack000000b4,pvVar8);
    auVar14._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00ba83b8();
      auVar14._4_12_ = extraout_var_07;
    }
    pvStack00000020 = in_stack_00000084;
    pvStack00000024 = (void *)0x42c80000;
    puStack00000028 = (undefined1 *)0x0;
    UVar9 = UnityEngine.Vector3::op_Multiply
                      (&UStack000000a4,auVar14._0_12_,auVar14._12_4_,(void *)0x0);
    pvStack00000020 = UStack000000b4.m_CachedPtr;
    pvStack00000024 = UStack000000a4.klass;
    puStack00000028 = UStack000000a4.monitor;
    pvStack0000002c = UStack000000a4.m_CachedPtr;
    _uStack00000030 = (void *)0x0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(&uStack00000094,UVar9,b_00,(void *)0x0);
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar5[1].m_CachedPtr = uStack00000094;
    pWVar5[1].mWWWManager = in_stack_00000098;
    pWVar5[2].klass = in_stack_0000009c;
  }
  pUVar4 = *(UnityEngine_GameObject **)(unaff_r10 + 0x2c);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar5,true,(void *)0x0);
  return;
}



// System_Collections_Generic_List_Skill__o* ArmorRewardsVerify__GetSkills (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x3ed560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ArmorRewardsVerify::GetSkills(ArmorRewardsVerify *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float ArmorRewardsVerify__GetSkill (ArmorRewardsVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x3ed568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ArmorRewardsVerify::GetSkill(ArmorRewardsVerify *__this,int sType,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  coprocessor_function(3,1,1,in_cr0,in_cr0,in_cr9);
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  coprocessor_movefromRt(2,0,5,in_cr0,in_cr2);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



