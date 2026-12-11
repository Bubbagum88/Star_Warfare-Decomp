// ArmorVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ArmorVerify___ctor (ArmorVerify_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0x3ed6e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::_ctor(ArmorVerify *__this,int type,int id,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ArmorVerify__LoadConfig (ArmorVerify_o* __this, int32_t resID, const MethodInfo* method);
// RVA 0x3ed7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::LoadConfig(ArmorVerify *__this,int resID,void *method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char unaff_r4;
  int in_r12;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_18 [8];
  
  puVar5 = auStack_18;
  uVar1 = unaff_pc + in_r12;
  uVar2 = uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
          uVar1 >> 0x18;
  coprocessor_function(3,1,2,in_cr0,in_cr0,in_cr10);
  uVar2 = uVar2 & uVar2 << 1;
  coprocessor_moveto(10,4,0,method,in_cr0,in_cr0);
  iVar3 = coprocessor_movefromRt(1,0,3,in_cr0,in_cr4);
  *(char *)(iVar3 * 2 + uVar2) = unaff_r4 << 2;
  iVar3 = coprocessor_movefromRt(0,0,6,in_cr0,in_cr12);
  uVar1 = iVar3 * 2;
  do {
    coprocessor_storelong(0xb,in_cr14,(int)method + 0x3ec);
    method = (void *)(uint)*(ushort *)(uVar1 + 0x18);
    puVar4 = puVar5 + -0x40;
    puVar5 = puVar5 + -0x40;
    coprocessor_store(0,in_cr13,puVar4);
    uVar1 = uVar2;
  } while( true );
}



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



// void ArmorVerify__AddSkill (ArmorVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x3eee94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003fee5e) */
/* WARNING: Removing unreachable block (ram,0x003ffd04) */
/* WARNING: Removing unreachable block (ram,0x003ffd08) */
/* WARNING: Removing unreachable block (ram,0x003ffd24) */
/* WARNING: Removing unreachable block (ram,0x003ffd28) */
/* WARNING: Removing unreachable block (ram,0x003ffd54) */
/* WARNING: Removing unreachable block (ram,0x003ffd60) */
/* WARNING: Removing unreachable block (ram,0x003ffd64) */
/* WARNING: Removing unreachable block (ram,0x003ffdc0) */
/* WARNING: Removing unreachable block (ram,0x003ffdc4) */
/* WARNING: Removing unreachable block (ram,0x003ffde0) */
/* WARNING: Removing unreachable block (ram,0x003ffde4) */
/* WARNING: Removing unreachable block (ram,0x003ffe04) */
/* WARNING: Removing unreachable block (ram,0x003ffe08) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::AddSkill(ArmorVerify *__this,int type,float val,void *method)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_lr;
  
  __this[4].klass = __this;
  if ((uint)type >> 5 == 0 || SBORROW4(unaff_r7,0x24)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = ((uint)type >> 5) << 4;
  if (SBORROW4(unaff_r7,0x24)) {
    iVar1 = 0;
  }
  func_0x005347e8(val,0,unaff_lr + unaff_r5 >> 4,0x7126e7f8,iVar1 << 2,iVar1 << 2);
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t ArmorVerify__GetArmorID (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x3eef74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte ArmorVerify::GetArmorID(ArmorVerify *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int unaff_r5;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  iVar1 = coprocessor_movefromRt(0,0,6,in_cr0,in_cr12);
  iVar1 = iVar1 * 2;
  do {
    coprocessor_storelong(0xb,in_cr14,in_r2 + 0x3ec);
    in_r2 = (uint)*(ushort *)(iVar1 + 0x18);
    puVar2 = (undefined1 *)((int)register0x00000054 + -0x40);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    coprocessor_store(0,in_cr13,puVar2);
    iVar1 = unaff_r5;
  } while( true );
}



// System_Collections_Generic_List_Skill__o* ArmorVerify__GetSkills (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x3eef7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ArmorVerify::GetSkills(ArmorVerify *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *extraout_r0;
  UnityEngine_Transform *in_r2;
  void *pvVar5;
  void *pvVar6;
  Player *__this_00;
  UnityEngine_Component *pUVar7;
  ObjectPool *__this_01;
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
  void *pvStack00000004;
  void *pvStack00000008;
  void *pvStack0000000c;
  void *pvStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  UnityEngine_Transform UStack00000050;
  undefined4 uStack0000005c;
  void *in_stack_00000060;
  void *in_stack_00000064;
  UnityEngine_Transform UStack00000068;
  undefined4 uStack00000074;
  WWWManager *in_stack_00000078;
  void *in_stack_0000007c;
  undefined4 in_stack_00000080;
  UnityEngine_Transform UStack00000084;
  undefined4 in_stack_00000090;
  UnityEngine_Transform UStack00000094;
  undefined4 in_stack_000000a0;
  
  __this_00 = *(Player **)(unaff_r10 + 0x40);
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_AngleV(__this_00,(void *)0x0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_right((UnityEngine_Transform *)(unaff_r11 + -0x78),pUVar2);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar10._0_4_ = func_0x00ba83b8();
    auVar10._4_12_ = extraout_var;
    UVar8 = auVar10._0_12_;
  }
  pvStack00000000 = *(void **)(unaff_r11 + -0x70);
  pvStack00000004 = (void *)0x0;
  auVar11._0_12_ =
       UnityEngine.Vector3::op_UnaryNegation((void *)(unaff_r11 + -0x84),UVar8,(void *)0x0);
  auVar11._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var_00;
  }
  pvStack00000000 = *(void **)(unaff_r11 + -0x80);
  pvStack00000004 = *(void **)(unaff_r11 + -0x7c);
  pvStack00000008 = (void *)0x0;
  UnityEngine.Quaternion::AngleAxis(&UStack00000094,auVar11._0_4_,auVar11._4_12_,(void *)0x0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_rotation(&UStack00000084,pUVar2);
  pvStack00000000 = UStack00000094.m_CachedPtr;
  pvStack00000004 = (void *)in_stack_000000a0;
  pvStack00000008 = UStack00000084.klass;
  pvStack0000000c = UStack00000084.monitor;
  pvStack00000010 = UStack00000084.m_CachedPtr;
  uStack00000014 = in_stack_00000090;
  uStack00000018 = 0;
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  UVar12 = UnityEngine.Quaternion::op_Multiply(&uStack00000074,UVar12,rhs,(void *)0x0);
  if (in_r2 == (UnityEngine_Transform *)0x0) {
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)extraout_var_01._0_4_;
    UVar12.z = (float)extraout_var_01._4_4_;
    UVar12.w = (float)extraout_var_01._8_4_;
  }
  pvStack00000000 = (void *)in_stack_00000080;
  pvStack00000004 = (void *)0x0;
  UnityEngine.Transform::set_rotation(in_r2,UVar12,uStack00000074);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack00000068,pUVar2);
  *(undefined4 *)(unaff_r11 + -0x40) = UStack00000068.klass;
  *(void **)(unaff_r11 + -0x3c) = UStack00000068.monitor;
  *(void **)(unaff_r11 + -0x38) = UStack00000068.m_CachedPtr;
  func_0x00ae8d14(&uStack0000005c,(undefined4 *)(unaff_r11 + -0x40),0);
  pUVar7 = *(UnityEngine_Component **)(unaff_r10 + 0x24);
  __this_01 = *(ObjectPool **)(unaff_r10 + 0x104);
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack00000050,pUVar2);
  pvStack00000000 = in_stack_00000064;
  pvStack00000004 = (void *)0x40000000;
  pvStack00000008 = (void *)0x0;
  UVar8 = UnityEngine.Vector3::op_Multiply(&uStack00000044,UVar8,d,(void *)0x0);
  pvStack00000000 = UStack00000050.m_CachedPtr;
  pvStack00000004 = (void *)uStack00000044;
  pvStack00000008 = (void *)in_stack_00000048;
  pvStack0000000c = (void *)in_stack_0000004c;
  pvStack00000010 = (void *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack00000038,UVar8,b,(void *)0x0);
  UVar13 = UnityEngine.Quaternion::get_identity(&uStack00000028,(void *)0x0);
  uVar16 = extraout_s4_01;
  fVar17 = extraout_s5_01;
  uVar18 = extraout_s6_00;
  uVar19 = extraout_s7_00;
  uVar20 = extraout_s8;
  uVar21 = extraout_s9;
  if (__this_01 == (ObjectPool *)0x0) {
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
  uStack00000020 = uStack0000005c;
  pvStack00000000 = (void *)uStack0000005c;
  pvStack00000004 = in_stack_00000060;
  pvStack00000008 = in_stack_00000064;
  pvStack0000000c = uStack00000028;
  pvStack00000010 = (void *)in_stack_0000002c;
  uStack00000014 = in_stack_00000030;
  uStack00000018 = in_stack_00000034;
  uStack0000001c = 0;
  UVar8.x = UVar13.w;
  UVar8.y = (float)uVar16;
  UVar8.z = fVar17;
  rotation.y = (float)uVar19;
  rotation.x = (float)uVar18;
  rotation.w = (float)uVar21;
  rotation.z = (float)uVar20;
  pUVar3 = ObjectPool::CreateObject(__this_01,UVar13._0_12_,UVar8,rotation,uStack00000038);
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
  pvStack00000000 = (void *)0x0;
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
    pvStack00000000 = (void *)0x0;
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
    auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack00000094,pvVar6);
    auVar15._12_4_ = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00ba83b8();
      auVar15._4_12_ = extraout_var_09;
    }
    pvStack00000000 = in_stack_00000064;
    pvStack00000004 = (void *)0x42c80000;
    pvStack00000008 = (void *)0x0;
    UVar8 = UnityEngine.Vector3::op_Multiply
                      (&UStack00000084,auVar15._0_12_,auVar15._12_4_,(void *)0x0);
    pvStack00000000 = UStack00000094.m_CachedPtr;
    pvStack00000004 = UStack00000084.klass;
    pvStack00000008 = UStack00000084.monitor;
    pvStack0000000c = UStack00000084.m_CachedPtr;
    pvStack00000010 = (void *)0x0;
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar8,b_00,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4[1].m_CachedPtr = uStack00000074;
    pWVar4[1].mWWWManager = in_stack_00000078;
    pWVar4[2].klass = in_stack_0000007c;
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
  return extraout_r0;
}



