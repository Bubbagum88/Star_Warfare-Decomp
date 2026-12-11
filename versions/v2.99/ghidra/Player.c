// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// PlayerVSStatistics_o* Player__get_VSStatistics (Player_o* __this, const MethodInfo* method);
// RVA 0x2dcfb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerVSStatistics * Player::get_VSStatistics(Player *__this,void *method)

{
  return __this-><VSStatistics>k__BackingField;
}



// uint8_t Player__GetSeatID (Player_o* __this, const MethodInfo* method);
// RVA 0x2dd2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Player::GetSeatID(Player *__this,void *method)

{
  return __this->seatID;
}



// void Player__OnPickUp (Player_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x2f5b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,short sequenceID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* Player__GetTransform (Player_o* __this, const MethodInfo* method);
// RVA 0x2f6068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * Player::GetTransform(Player *__this,void *method)

{
  int unaff_r6;
  
  return (UnityEngine_Transform *)(uint)*(ushort *)(unaff_r6 + 0x22);
}



// PlayerSkill_o* Player__GetSkills (Player_o* __this, const MethodInfo* method);
// RVA 0x2f616c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerSkill * Player::GetSkills(Player *__this,void *method)

{
  return __this->playerSkill;
}



// float Player__get_AngleV (Player_o* __this, const MethodInfo* method);
// RVA 0x2f9024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_AngleV(Player *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t Player__GetUserID (Player_o* __this, const MethodInfo* method);
// RVA 0x2f902c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetUserID(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__IsSameTeam (Player_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2f9034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsSameTeam(Player *__this,Player *player,void *method)

{
  *(undefined1 *)((int)method + 1) = 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player___ctor (Player_o* __this, const MethodInfo* method);
// RVA 0x2fa8c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::_ctor(Player *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// PlayerState_o* Player__get_State (Player_o* __this, const MethodInfo* method);
// RVA 0x2fabe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerState * Player::get_State(Player *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r5 + 0x60) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_State (Player_o* __this, PlayerState_o* value, const MethodInfo* method);
// RVA 0x2fabf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_State(Player *__this,PlayerState *value,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)(*(int *)((int)method + 4) + 0xb) = (char)((int)*(undefined4 *)method >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InputController_o* Player__get_inputController (Player_o* __this, const MethodInfo* method);
// RVA 0x2fabf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InputController * Player::get_inputController(Player *__this,void *method)

{
  return __this-><inputController>k__BackingField;
}



// void Player__set_inputController (Player_o* __this, InputController_o* value, const MethodInfo* method);
// RVA 0x2fac00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_inputController(Player *__this,InputController *value,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  WWWBehaviorScript *pWVar6;
  UnityEngine_Material *pUVar7;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Object *pUVar8;
  float extraout_r0_01;
  Timer *pTVar9;
  int iVar10;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  int unaff_r4;
  void *pvVar13;
  PlayerSkill *pPVar14;
  UserState *__this_00;
  int unaff_r6;
  UnityEngine_Transform *pUVar15;
  System_String *name;
  UnityEngine_Material *unaff_r8;
  int *unaff_r9;
  int *piVar16;
  int unaff_r11;
  undefined4 in_cr0;
  float extraout_s0;
  float fVar17;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar18;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_12 [12];
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_13 [12];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_14 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar23;
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar25 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 in_s5;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  undefined4 uVar26;
  float extraout_s5_17;
  undefined4 in_s6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 uVar27;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  void *pvStack00000004;
  void *pvStack00000008;
  UnityEngine_Transform *in_stack_0000001c;
  UnityEngine_Transform *in_stack_00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  coprocessor_load(0,in_cr0,unaff_r4 + 0x200);
  UVar23.x = in_q0._12_4_;
  UVar23.y = (float)in_s4;
  UVar23.w = (float)in_s6;
  UVar23.z = (float)in_s5;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)((unaff_r6 >> 0x20) * 0x11),(UnityEngine_GameObject *)value,
                      in_q0._0_12_,UVar23,method);
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*unaff_r9 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)unaff_r9[3] < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  unaff_r9[7] = (int)pUVar2;
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pvStack00000004 = (void *)0x0;
  value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
  value_00.g = (float)extraout_var._0_4_;
  value_00.b = (float)extraout_var._4_4_;
  value_00.a = (float)extraout_var._8_4_;
  *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
  *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_00._0_4_;
    value_00.b = (float)extraout_var_00._4_4_;
    value_00.a = (float)extraout_var_00._8_4_;
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    value_00.r = (float)func_0x00bbf534(uVar4,0);
    value_00.g = (float)extraout_var_01._0_4_;
    value_00.b = (float)extraout_var_01._4_4_;
    value_00.a = (float)extraout_var_01._8_4_;
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_02._0_4_;
    value_00.b = (float)extraout_var_02._4_4_;
    value_00.a = (float)extraout_var_02._8_4_;
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_03._0_4_;
    value_00.b = (float)extraout_var_03._4_4_;
    value_00.a = (float)extraout_var_03._8_4_;
  }
  pUVar7 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar6,(void *)0x0);
  pvVar13 = *(void **)(unaff_r11 + -0x60);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x54);
  if (pUVar7 == (UnityEngine_Material *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_04._0_4_;
    value_00.b = (float)extraout_var_04._4_4_;
    value_00.a = (float)extraout_var_04._8_4_;
  }
  pvStack00000008 = (void *)0x0;
  pvStack00000004 = (void *)uVar4;
  UnityEngine.Material::SetColor(pUVar7,_DAT_00e70a9c,value_00,pvVar13);
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x2f,(void *)0x0);
  if (0.0 < extraout_r0) {
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f000000;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar19 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_00;
    uVar26 = extraout_s5_00;
    uVar27 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar19.x = (float)func_0x00ba83b8();
      UVar19.y = (float)extraout_var_05._0_4_;
      UVar19.z = (float)extraout_var_05._4_4_;
      UVar19.w = (float)extraout_var_05._8_4_;
      uVar4 = extraout_s4_01;
      uVar26 = extraout_s5_01;
      uVar27 = extraout_s6_00;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation.x = UVar19.w;
    rotation.y = (float)uVar4;
    rotation.w = (float)uVar27;
    rotation.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)in_stack_00000020,UVar19._0_12_,
                        rotation,UStack00000098.klass);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[8] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
    pvStack00000004 = (void *)0x0;
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_01.g = (float)extraout_var_06._0_4_;
    value_01.b = (float)extraout_var_06._4_4_;
    value_01.a = (float)extraout_var_06._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_07._0_4_;
      value_01.b = (float)extraout_var_07._4_4_;
      value_01.a = (float)extraout_var_07._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar4,0);
      value_01.g = (float)extraout_var_08._0_4_;
      value_01.b = (float)extraout_var_08._4_4_;
      value_01.a = (float)extraout_var_08._8_4_;
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_09._0_4_;
      value_01.b = (float)extraout_var_09._4_4_;
      value_01.a = (float)extraout_var_09._8_4_;
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_10._0_4_;
      value_01.b = (float)extraout_var_10._4_4_;
      value_01.a = (float)extraout_var_10._8_4_;
    }
    pUVar7 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar6,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x70);
    uVar4 = *(undefined4 *)(unaff_r11 + -100);
    if (pUVar7 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_11._0_4_;
      value_01.b = (float)extraout_var_11._4_4_;
      value_01.a = (float)extraout_var_11._8_4_;
    }
    pvStack00000008 = (void *)0x0;
    pvStack00000004 = (void *)uVar4;
    UnityEngine.Material::SetColor(pUVar7,_DAT_00e70a9c,value_01,pvVar13);
  }
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x30,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f99999a;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d_00,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar20 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_03;
    uVar26 = extraout_s5_03;
    uVar27 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar20.x = (float)func_0x00ba83b8();
      UVar20.y = (float)extraout_var_12._0_4_;
      UVar20.z = (float)extraout_var_12._4_4_;
      UVar20.w = (float)extraout_var_12._8_4_;
      uVar4 = extraout_s4_04;
      uVar26 = extraout_s5_04;
      uVar27 = extraout_s6_02;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation_00.x = UVar20.w;
    rotation_00.y = (float)uVar4;
    rotation_00.w = (float)uVar27;
    rotation_00.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar20._0_12_,rotation_00,UStack00000098.klass);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[9] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  }
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x38,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f000000;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d_01,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_01,(void *)0x0);
    UVar18 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    pvStack00000004 = (void *)0x3d8f5c29;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar18,d_02,(void *)0x0);
    pvStack00000004 = (void *)uStack00000080;
    pvStack00000008 = (void *)in_stack_00000084;
    b_02.y = (float)extraout_s4_06;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_06;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar18,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_07;
    uVar26 = extraout_s5_07;
    uVar27 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar21.x = (float)func_0x00ba83b8();
      UVar21.y = (float)extraout_var_13._0_4_;
      UVar21.z = (float)extraout_var_13._4_4_;
      UVar21.w = (float)extraout_var_13._8_4_;
      uVar4 = extraout_s4_08;
      uVar26 = extraout_s5_08;
      uVar27 = extraout_s6_04;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation_01.x = UVar21.w;
    rotation_01.y = (float)uVar4;
    rotation_01.w = (float)uVar27;
    rotation_01.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar21._0_12_,rotation_01,uStack00000074);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[0xc] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pvVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar4 = extraout_s4_09;
  uVar26 = extraout_s5_09;
  uVar27 = extraout_s6_05;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar22.x = (float)func_0x00ba83b8();
    UVar22.y = (float)extraout_var_14._0_4_;
    UVar22.z = (float)extraout_var_14._4_4_;
    UVar22.w = (float)extraout_var_14._8_4_;
    uVar4 = extraout_s4_10;
    uVar26 = extraout_s5_10;
    uVar27 = extraout_s6_06;
  }
  pvStack00000004 = *(void **)(unaff_r11 + -0x80);
  pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
  rotation_02.x = UVar22.w;
  rotation_02.y = (float)uVar4;
  rotation_02.w = (float)uVar27;
  rotation_02.z = (float)uVar26;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar22._0_12_,rotation_02,*(void **)(unaff_r11 + -0x8c));
  unaff_r8[0x19].monitor = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x19].monitor;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pvVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  pvStack00000004 = (void *)0x3f800000;
  pvStack00000008 = (void *)0x0;
  UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar18,d_03,(void *)0x0);
  pvStack00000004 = (void *)uStack00000080;
  pvStack00000008 = (void *)in_stack_00000084;
  b_03.y = (float)extraout_s4_11;
  b_03.x = (float)extraout_s3_03;
  b_03.z = extraout_s5_11;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar18,b_03,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  pvStack00000004 = UStack00000064.klass;
  pvStack00000008 = UStack00000064.monitor;
  rotation_03.x = UVar23.w;
  rotation_03.y = (float)extraout_s4_12;
  rotation_03.w = (float)extraout_s6_07;
  rotation_03.z = (float)extraout_s5_12;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar23._0_12_,rotation_03,uStack00000074);
  unaff_r8[0x19].klass = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x19].klass;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pvVar13);
  UVar18 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  pvStack00000004 = (void *)0x3f000000;
  pvStack00000008 = (void *)0x0;
  UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar18,d_04,(void *)0x0);
  pvStack00000004 = (void *)uStack00000040;
  pvStack00000008 = (void *)in_stack_00000044;
  b_04.y = (float)extraout_s4_13;
  b_04.x = (float)extraout_s3_04;
  b_04.z = extraout_s5_13;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar18,b_04,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  pvStack00000004 = UStack00000024.klass;
  pvStack00000008 = UStack00000024.monitor;
  rotation_04.x = UVar23.w;
  rotation_04.y = (float)extraout_s4_14;
  rotation_04.w = (float)extraout_s6_08;
  rotation_04.z = (float)extraout_s5_14;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)in_stack_00000020,UVar23._0_12_,
                      rotation_04,uStack00000034);
  unaff_r8[0xb].klass = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0xb].klass;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  iVar3 = 4;
  piVar16 = unaff_r8[10].monitor;
  do {
    pTVar9 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar9,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar9 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar9,*(undefined4 *)(*piVar16 + 0x18)), iVar10 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar3 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar3] = (int)pTVar9;
    piVar16 = unaff_r8[10].m_CachedPtr;
    pTVar9 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar17 = extraout_s0;
    Timer::_ctor(pTVar9,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      fVar17 = (float)func_0x00bbf674();
    }
    if ((pTVar9 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar9,*(undefined4 *)(*piVar16 + 0x18)), fVar17 = extraout_s0_00,
       iVar10 == 0)) {
      uVar4 = func_0x00bc061c();
      fVar17 = (float)func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar3 - 4U) {
      uVar4 = func_0x00bc04b4();
      fVar17 = (float)func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar3] = (int)pTVar9;
    iVar3 = iVar3 + 1;
    piVar16 = unaff_r8[10].monitor;
  } while (iVar3 != 0xe);
  if (piVar16 == (int *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (piVar16[3] == 0) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = (Timer *)piVar16[4];
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x10);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pTVar9 = unaff_r8[0xd].m_CachedPtr;
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  if (in_stack_0000001c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = (UnityEngine_Transform *)
           UnityEngine.GameObject::GetComponent
                     ((UnityEngine_GameObject *)in_stack_0000001c,_DAT_00e71858,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pvVar13 = ((UnityEngine_Component *)pUVar5)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar13 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar13 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      bVar1 = false;
      pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70b6c,(void *)0x0);
      unaff_r8[8].monitor = pUVar15;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar13 + 0x18));
    uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar4,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar5 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8[8].monitor = pUVar5;
  func_0x00bbf674();
  bVar1 = true;
  pUVar5 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7185c,(void *)0x0);
  unaff_r8[8].m_CachedPtr = pUVar15;
  if (bVar1) {
    func_0x00bbf674();
  }
  pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e78,(void *)0x0);
  unaff_r8[9].klass = pUVar15;
  uVar4 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar16 = (int *)func_0x00bd28a4(uVar4,2);
  if (bVar1) {
    func_0x00bbf674();
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
  }
  hand = UnityEngine.Transform::Find(pUVar5,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_0000001c,pUVar15,hand,(void *)0x0);
  if (piVar16 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if (piVar16[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar16[4] = (int)pAVar11;
  if (bVar1) {
    func_0x00bbf674();
    in_stack_00000020 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    in_stack_00000020 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_00000020,pUVar15,pUVar5,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)piVar16[3] < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar16[5] = (int)pAVar11;
  unaff_r8[9].monitor = piVar16;
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar4 = extraout_s4_15;
  uVar26 = extraout_s5_15;
  uVar27 = extraout_s6_09;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar24.x = (float)func_0x00ba83b8();
    UVar24.y = (float)extraout_var_15._0_4_;
    UVar24.z = (float)extraout_var_15._4_4_;
    UVar24.w = (float)extraout_var_15._8_4_;
    uVar4 = extraout_s4_16;
    uVar26 = extraout_s5_16;
    uVar27 = extraout_s6_10;
  }
  pvStack00000004 = *(void **)(unaff_r11 + -0x80);
  pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
  rotation_05.x = UVar24.w;
  rotation_05.y = (float)uVar4;
  rotation_05.w = (float)uVar27;
  rotation_05.z = (float)uVar26;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar24._0_12_,rotation_05,UStack00000064.klass);
  unaff_r8[0x11].m_CachedPtr = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pvVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
  pvStack00000008 = *(void **)(unaff_r11 + -0x88);
  b_05.y = (float)extraout_s4_17;
  b_05.x = (float)extraout_s3_05;
  b_05.z = extraout_s5_17;
  auVar25._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_05,(void *)0x0);
  auVar25._12_4_ = extraout_s3_06;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_16;
  }
  UnityEngine.Transform::set_position(pUVar5,auVar25._0_12_,UStack00000098.klass);
  pUVar2 = unaff_r8[0x11].m_CachedPtr;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_17;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_18;
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x11].m_CachedPtr;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_19;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pUVar5 = unaff_r8[1].klass;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00ba83b8();
    auVar25._4_12_ = extraout_var_20;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_21;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_22;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e48,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_23;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar25._0_4_ = func_0x00bbf674();
      auVar25._4_12_ = extraout_var_24;
    }
    pUVar12->mMat = unaff_r8;
  }
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_25;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b8);
  unaff_r8[0x1a].klass = pUVar12;
  __this_00 = unaff_r8[3].m_CachedPtr;
  if (__this_00 == (UserState *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_26;
  }
  pvVar13 = (void *)UserState::get_Enegy(__this_00,(void *)0x0);
  unaff_r8[0xe].m_CachedPtr = pvVar13;
  *(undefined1 *)((int)&unaff_r8[0xe].monitor + 1) = 1;
  *(undefined1 *)&unaff_r8[0x14].m_CachedPtr = 0;
  *(undefined1 *)&unaff_r8[0x15].m_CachedPtr = 0;
  pTVar9 = unaff_r8[0x16].m_CachedPtr;
  if (pTVar9 == (Timer *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_27;
  }
  Timer::SetTimer(pTVar9,auVar25._0_4_,true,(void *)0x0);
  unaff_r8[0x17].monitor = (void *)0x3f800000;
  *(undefined1 *)&unaff_r8[0x17].m_CachedPtr = 0;
  pTVar9 = unaff_r8[0x18].klass;
  if (pTVar9 == (Timer *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_28;
  }
  Timer::SetTimer(pTVar9,auVar25._0_4_,false,(void *)0x1);
  fVar17 = auVar25._0_4_;
  pTVar9 = unaff_r8[0x18].monitor;
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[0x1b].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691bc);
  pvVar13 = unaff_r8[0x1b].monitor;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691c0);
  *(undefined1 *)&unaff_r8[0x1a].m_CachedPtr = 0;
  return;
}



// WayPoint_o* Player__get_NearestPoint (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WayPoint * Player::get_NearestPoint(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  WayPoint *pWVar4;
  int in_r2;
  int in_r3;
  int iVar5;
  int unaff_r6;
  void *pvVar6;
  UnityEngine_Object *x;
  
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10,method,unaff_r6 << 2,in_r3 + 0x33,in_r2 << 2);
    cRam00e729da = '\x01';
  }
  pvVar6 = __this->powerObj;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(void **)((int)pvVar6 + 0xc) <= method) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  x = *(UnityEngine_Object **)((int)pvVar6 + (int)method * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar6 = __this->powerObj;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(void **)((int)pvVar6 + 0xc) <= method) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar5 = *(int *)((int)pvVar6 + (int)method * 4 + 0x10);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar3 == (code *)0x0) {
        uVar2 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar2,0);
      }
      pcRam00e74e00 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pWVar4 = (WayPoint *)(*pcRam00e74e00)(iVar5);
    return pWVar4;
  }
  return (WayPoint *)0x0;
}



// void Player__set_NearestPoint (Player_o* __this, WayPoint_o* value, const MethodInfo* method);
// RVA 0x2fac10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_NearestPoint(Player *__this,WayPoint *value,void *method)

{
  undefined4 unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)((int)&value->wayPointObject + 3) = (char)((int)unaff_r6 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__get_Hp (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::get_Hp(Player *__this,void *method)

{
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)(unaff_r6 + 6) = (short)(unaff_r6 << 2);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_Hp (Player_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2fac20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_Hp(Player *__this,int value,void *method)

{
  __this-><Hp>k__BackingField = value;
  return;
}



// int32_t Player__get_MaxHp (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::get_MaxHp(Player *__this,void *method)

{
  return __this-><MaxHp>k__BackingField;
}



// void Player__set_MaxHp (Player_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2fac30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_MaxHp(Player *__this,int value,void *method)

{
  __this-><MaxHp>k__BackingField = value;
  return;
}



// bool Player__get_NeverGotHit (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::get_NeverGotHit(Player *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int extraout_r3;
  int unaff_r4;
  int unaff_r5;
  
  iVar2 = func_0xfffbad88(__this);
  *(int *)(unaff_r4 + iVar2) = unaff_r4;
  func_0x00bbf534(extraout_r3 + iVar2 * 0x100,iVar2);
  iVar2 = *(int *)(unaff_r5 * 4 + unaff_r4 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e00 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam00e74e00)(iVar2);
  return (bool)uVar1;
}



// void Player__set_NeverGotHit (Player_o* __this, bool value, const MethodInfo* method);
// RVA 0x2fac40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_NeverGotHit(Player *__this,bool value,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  UnityEngine_Transform *unaff_r4;
  UnityEngine_CharacterController *pUVar3;
  
  if ((int)__this < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x00bbf674(0,value);
  if (__this->playerTransform <= unaff_r4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pUVar3 = (&__this->cc)[(int)unaff_r4];
  if (pUVar3 == (UnityEngine_CharacterController *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar2 == (code *)0x0) {
      uVar1 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar1,0);
    }
    pcRam00e74e00 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e00)(pUVar3);
  return;
}



// int32_t Player__get_Kills (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac48

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::get_Kills(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  Weapon *pWVar6;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar7;
  float extraout_r0_00;
  undefined4 uVar8;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar9;
  UnityEngine_Material *pUVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  uint in_r2;
  void *method_02;
  UnityEngine_GameObject *pUVar13;
  int iVar14;
  UserState *pUVar15;
  Timer *pTVar16;
  PlayerSkill *pPVar17;
  UnityEngine_Transform *pUVar18;
  int unaff_r6;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar33;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_GameObject *pUStack0000001c;
  UnityEngine_Object *pUStack00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined1 uStack00000040;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined1 uStack00000080;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  pUVar13 = (UnityEngine_GameObject *)(unaff_r6 * 8);
  iVar4 = (int)__this * 0x11;
  if ((in_r2 & 0x7fffffff) == 0) {
    func_0x00ba83b8();
    iVar4 = _DAT_00e64ff4;
    method = extraout_r1;
  }
  iVar14 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(*(int *)(iVar4 + 0x50),method);
  }
  UnityEngine.GameObject::set_layer(pUVar13,iVar14,(void *)0x0);
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pUStack0000001c = pUVar13;
  pvVar3 = UserState::GetBattleWeapons(pUVar15,(void *)0x0);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar19 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar19 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar4 = func_0x0097fc68(puVar19,_DAT_00e689b0), iVar4 != 0) {
    piVar5 = (int *)func_0x0097fd2c(puVar19,_DAT_00e689a8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x114))(piVar5);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar4 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar4 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar15 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar15,pWVar6,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar6,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar15,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar16 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar16 = unaff_r8->showDefentTimer;
    if (pTVar16 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar16,fVar21,true,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUStack00000020 = pUVar7;
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar34 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var._0_4_;
      UVar23.z = (float)extraout_var._4_4_;
      UVar23.w = (float)extraout_var._8_4_;
      uVar8 = extraout_s4_01;
      uVar33 = extraout_s5_01;
      uVar34 = extraout_s6_00;
    }
    rotation.x = UVar23.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar34;
    rotation.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                         rotation,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if (piVar5[3] == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[4] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_03;
    uVar33 = extraout_s5_03;
    uVar34 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar8 = extraout_s4_04;
      uVar33 = extraout_s5_04;
      uVar34 = extraout_s6_02;
    }
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)uVar8;
    rotation_00.w = (float)uVar34;
    rotation_00.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar24._0_12_,
                         rotation_00,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[5] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar8,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_06;
    uVar33 = extraout_s5_06;
    uVar34 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_07._0_4_;
      UVar25.z = (float)extraout_var_07._4_4_;
      UVar25.w = (float)extraout_var_07._8_4_;
      uVar8 = extraout_s4_07;
      uVar33 = extraout_s5_07;
      uVar34 = extraout_s6_04;
    }
    rotation_01.x = UVar25.w;
    rotation_01.y = (float)uVar8;
    rotation_01.w = (float)uVar34;
    rotation_01.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar25._0_12_,
                         rotation_01,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[6] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar8,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_09;
    uVar33 = extraout_s5_09;
    uVar34 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_14._0_4_;
      UVar26.z = (float)extraout_var_14._4_4_;
      UVar26.w = (float)extraout_var_14._8_4_;
      uVar8 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar34 = extraout_s6_06;
    }
    rotation_02.x = UVar26.w;
    rotation_02.y = (float)uVar8;
    rotation_02.w = (float)uVar34;
    rotation_02.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar26._0_12_,
                         rotation_02,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[7] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar8,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_12;
    uVar33 = extraout_s5_12;
    uVar34 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_21._0_4_;
      UVar27.z = (float)extraout_var_21._4_4_;
      UVar27.w = (float)extraout_var_21._8_4_;
      uVar8 = extraout_s4_13;
      uVar33 = extraout_s5_13;
      uVar34 = extraout_s6_08;
    }
    rotation_03.x = UVar27.w;
    rotation_03.y = (float)uVar8;
    rotation_03.w = (float)uVar34;
    rotation_03.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar27._0_12_,
                         rotation_03,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[8] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar8,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar13 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_15;
    uVar33 = extraout_s5_15;
    uVar34 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_28._0_4_;
      UVar28.z = (float)extraout_var_28._4_4_;
      UVar28.w = (float)extraout_var_28._8_4_;
      uVar8 = extraout_s4_16;
      uVar33 = extraout_s5_16;
      uVar34 = extraout_s6_10;
    }
    rotation_04.x = UVar28.w;
    rotation_04.y = (float)uVar8;
    rotation_04.w = (float)uVar34;
    rotation_04.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,pUVar13,UVar28._0_12_,rotation_04,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[9] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar13 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_19;
    uVar33 = extraout_s5_19;
    uVar34 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar8 = extraout_s4_20;
      uVar33 = extraout_s5_20;
      uVar34 = extraout_s6_12;
    }
    rotation_05.x = UVar29.w;
    rotation_05.y = (float)uVar8;
    rotation_05.w = (float)uVar34;
    rotation_05.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,pUVar13,UVar29._0_12_,rotation_05,uStack00000074);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[0xc] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_21;
  uVar33 = extraout_s5_21;
  uVar34 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_30._0_4_;
    UVar30.z = (float)extraout_var_30._4_4_;
    UVar30.w = (float)extraout_var_30._8_4_;
    uVar8 = extraout_s4_22;
    uVar33 = extraout_s5_22;
    uVar34 = extraout_s6_14;
  }
  rotation_06.x = UVar30.w;
  rotation_06.y = (float)uVar8;
  rotation_06.w = (float)uVar34;
  rotation_06.z = (float)uVar33;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar13,UVar30._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->mSlowDownEffectObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_07,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  rotation_07.x = UVar23.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar13,UVar23._0_12_,rotation_07,uStack00000074);
  unaff_r8->mTrackEffectObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->mTrackEffectObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pUVar18);
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar22,b_08,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  rotation_08.x = UVar23.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                       rotation_08,uStack00000034);
  unaff_r8->itemAssistEffectObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->itemAssistEffectObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  iVar4 = 4;
  piVar5 = unaff_r8->powerTimer;
  do {
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    piVar5 = unaff_r8->powerCDTimer;
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), fVar21 = extraout_s0_01,
       iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar8 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    iVar4 = iVar4 + 1;
    piVar5 = unaff_r8->powerTimer;
  } while (iVar4 != 0xe);
  if (piVar5 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar5[3] == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = (Timer *)piVar5[4];
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pUVar13 = pUStack0000001c;
  pTVar16 = unaff_r8->comboTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent(pUVar13,_DAT_00e71858,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar18)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar4 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar8 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar8,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar18 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar18;
  func_0x00bbf674();
  iVar4 = 1;
  pUVar18 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar4 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar8 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar5 = (int *)func_0x00bd28a4(uVar8,2);
  pUStack00000020 = (UnityEngine_Object *)iVar4;
  if (iVar4 == 0) {
    pUStack0000001c =
         (UnityEngine_GameObject *)UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack0000001c =
         (UnityEngine_GameObject *)UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar18,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack0000001c,pUVar20,hand,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (int)pUStack00000020;
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar14 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if (piVar5[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar5[4] = (int)pAVar11;
  if (iVar4 == 0) {
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack00000020,pUVar20,pUVar18,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar5[5] = (int)pAVar11;
  unaff_r8->mArms = piVar5;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_27;
  uVar33 = extraout_s5_27;
  uVar34 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar8 = extraout_s4_28;
    uVar33 = extraout_s5_28;
    uVar34 = extraout_s6_18;
  }
  rotation_09.x = UVar31.w;
  rotation_09.y = (float)uVar8;
  rotation_09.w = (float)uVar34;
  rotation_09.z = (float)uVar33;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar13,UVar31._0_12_,rotation_09,UStack00000064.klass);
  unaff_r8->chuangsongObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar32._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_09,(void *)0x0);
  auVar32._12_4_ = extraout_s3_10;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar18,auVar32._0_12_,UStack00000098.klass);
  pUVar13 = unaff_r8->chuangsongObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_33;
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->chuangsongObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_37;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,name,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_38;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e48,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_39;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_40;
    }
    pUVar12->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_41;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar12;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_42;
  }
  iVar4 = UserState::get_Enegy(pUVar15,(void *)0x0);
  unaff_r8->initEnegy = iVar4;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar16 = unaff_r8->lastBloodEffectTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar16 = unaff_r8->mSlowDownTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,false,(void *)0x1);
  fVar21 = auVar32._0_4_;
  pTVar16 = unaff_r8->mAimTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return 0;
}



// void Player__set_Kills (Player_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2fac50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_Kills(Player *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__get_JustMakeAShoot (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::get_JustMakeAShoot(Player *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *in_r3 = in_r2;
  in_r3[1] = unaff_r5;
  in_r3[2] = unaff_r6;
  in_r3[3] = unaff_r7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_JustMakeAShoot (Player_o* __this, bool value, const MethodInfo* method);
// RVA 0x2fac60

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_JustMakeAShoot(Player *__this,bool value,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  Weapon *pWVar6;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar7;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar8;
  undefined4 uVar9;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar10;
  UnityEngine_Material *pUVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar12;
  UnityEngine_Transform *hand;
  AimArm *pAVar13;
  UISprite *pUVar14;
  void *method_00;
  void *method_01;
  void *method_02;
  Timer *pTVar15;
  PlayerSkill *pPVar16;
  UnityEngine_Transform *pUVar17;
  undefined4 *puVar18;
  UserState *pUVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  int unaff_r7;
  Player *unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_03;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar33;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *in_stack_0000001c;
  UnityEngine_Object *pUStack00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined1 uStack00000040;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined1 uStack00000080;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  pvVar3 = UserState::GetBattleWeapons((UserState *)(unaff_r7 >> 3),(void *)(uint)value);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar18 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar18 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar4 = func_0x0097fc68(puVar18,_DAT_00e689b0), iVar4 != 0) {
    piVar5 = (int *)func_0x0097fd2c(puVar18,_DAT_00e689a8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x114))(piVar5);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar4 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar4 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar19 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar19 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar19,pWVar6,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar6,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar19 = unaff_r8->userState;
  if (pUVar19 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar19,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar15 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar16,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar15 = unaff_r8->showDefentTimer;
    if (pTVar15 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar15,fVar21,true,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUStack00000020 = pUVar7;
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar34 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var._0_4_;
      UVar23.z = (float)extraout_var._4_4_;
      UVar23.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_01;
      uVar33 = extraout_s5_01;
      uVar34 = extraout_s6_00;
    }
    rotation.x = UVar23.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar34;
    rotation.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,rotation
                        ,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if (piVar5[3] == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[4] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_03;
    uVar33 = extraout_s5_03;
    uVar34 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar9 = extraout_s4_04;
      uVar33 = extraout_s5_04;
      uVar34 = extraout_s6_02;
    }
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)uVar9;
    rotation_00.w = (float)uVar34;
    rotation_00.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar24._0_12_,
                        rotation_00,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[5] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0);
    value_00.g = (float)extraout_var_01._0_4_;
    value_00.b = (float)extraout_var_01._4_4_;
    value_00.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_02._0_4_;
      value_00.b = (float)extraout_var_02._4_4_;
      value_00.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar9,0);
      value_00.g = (float)extraout_var_03._0_4_;
      value_00.b = (float)extraout_var_03._4_4_;
      value_00.a = (float)extraout_var_03._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_04._0_4_;
      value_00.b = (float)extraout_var_04._4_4_;
      value_00.a = (float)extraout_var_04._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_05._0_4_;
      value_00.b = (float)extraout_var_05._4_4_;
      value_00.a = (float)extraout_var_05._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_06._0_4_;
      value_00.b = (float)extraout_var_06._4_4_;
      value_00.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_06;
    uVar33 = extraout_s5_06;
    uVar34 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_07._0_4_;
      UVar25.z = (float)extraout_var_07._4_4_;
      UVar25.w = (float)extraout_var_07._8_4_;
      uVar9 = extraout_s4_07;
      uVar33 = extraout_s5_07;
      uVar34 = extraout_s6_04;
    }
    rotation_01.x = UVar25.w;
    rotation_01.y = (float)uVar9;
    rotation_01.w = (float)uVar34;
    rotation_01.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar25._0_12_,
                        rotation_01,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[6] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0);
    value_01.g = (float)extraout_var_08._0_4_;
    value_01.b = (float)extraout_var_08._4_4_;
    value_01.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_09._0_4_;
      value_01.b = (float)extraout_var_09._4_4_;
      value_01.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar9,0);
      value_01.g = (float)extraout_var_10._0_4_;
      value_01.b = (float)extraout_var_10._4_4_;
      value_01.a = (float)extraout_var_10._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_11._0_4_;
      value_01.b = (float)extraout_var_11._4_4_;
      value_01.a = (float)extraout_var_11._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_12._0_4_;
      value_01.b = (float)extraout_var_12._4_4_;
      value_01.a = (float)extraout_var_12._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_13._0_4_;
      value_01.b = (float)extraout_var_13._4_4_;
      value_01.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_09;
    uVar33 = extraout_s5_09;
    uVar34 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_14._0_4_;
      UVar26.z = (float)extraout_var_14._4_4_;
      UVar26.w = (float)extraout_var_14._8_4_;
      uVar9 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar34 = extraout_s6_06;
    }
    rotation_02.x = UVar26.w;
    rotation_02.y = (float)uVar9;
    rotation_02.w = (float)uVar34;
    rotation_02.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar26._0_12_,
                        rotation_02,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[7] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
    value_02.g = (float)extraout_var_15._0_4_;
    value_02.b = (float)extraout_var_15._4_4_;
    value_02.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_16._0_4_;
      value_02.b = (float)extraout_var_16._4_4_;
      value_02.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar9,0);
      value_02.g = (float)extraout_var_17._0_4_;
      value_02.b = (float)extraout_var_17._4_4_;
      value_02.a = (float)extraout_var_17._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_18._0_4_;
      value_02.b = (float)extraout_var_18._4_4_;
      value_02.a = (float)extraout_var_18._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_19._0_4_;
      value_02.b = (float)extraout_var_19._4_4_;
      value_02.a = (float)extraout_var_19._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_20._0_4_;
      value_02.b = (float)extraout_var_20._4_4_;
      value_02.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_12;
    uVar33 = extraout_s5_12;
    uVar34 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_21._0_4_;
      UVar27.z = (float)extraout_var_21._4_4_;
      UVar27.w = (float)extraout_var_21._8_4_;
      uVar9 = extraout_s4_13;
      uVar33 = extraout_s5_13;
      uVar34 = extraout_s6_08;
    }
    rotation_03.x = UVar27.w;
    rotation_03.y = (float)uVar9;
    rotation_03.w = (float)uVar34;
    rotation_03.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar27._0_12_,
                        rotation_03,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[8] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_03.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_03.g = (float)extraout_var_22._0_4_;
    value_03.b = (float)extraout_var_22._4_4_;
    value_03.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_23._0_4_;
      value_03.b = (float)extraout_var_23._4_4_;
      value_03.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      value_03.r = (float)func_0x00bbf534(uVar9,0);
      value_03.g = (float)extraout_var_24._0_4_;
      value_03.b = (float)extraout_var_24._4_4_;
      value_03.a = (float)extraout_var_24._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_25._0_4_;
      value_03.b = (float)extraout_var_25._4_4_;
      value_03.a = (float)extraout_var_25._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_26._0_4_;
      value_03.b = (float)extraout_var_26._4_4_;
      value_03.a = (float)extraout_var_26._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_27._0_4_;
      value_03.b = (float)extraout_var_27._4_4_;
      value_03.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_03,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_15;
    uVar33 = extraout_s5_15;
    uVar34 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_28._0_4_;
      UVar28.z = (float)extraout_var_28._4_4_;
      UVar28.w = (float)extraout_var_28._8_4_;
      uVar9 = extraout_s4_16;
      uVar33 = extraout_s5_16;
      uVar34 = extraout_s6_10;
    }
    rotation_04.x = UVar28.w;
    rotation_04.y = (float)uVar9;
    rotation_04.w = (float)uVar34;
    rotation_04.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar28._0_12_,rotation_04,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[9] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_19;
    uVar33 = extraout_s5_19;
    uVar34 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar9 = extraout_s4_20;
      uVar33 = extraout_s5_20;
      uVar34 = extraout_s6_12;
    }
    rotation_05.x = UVar29.w;
    rotation_05.y = (float)uVar9;
    rotation_05.w = (float)uVar34;
    rotation_05.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar29._0_12_,rotation_05,uStack00000074);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[0xc] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_21;
  uVar33 = extraout_s5_21;
  uVar34 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_30._0_4_;
    UVar30.z = (float)extraout_var_30._4_4_;
    UVar30.w = (float)extraout_var_30._8_4_;
    uVar9 = extraout_s4_22;
    uVar33 = extraout_s5_22;
    uVar34 = extraout_s6_14;
  }
  rotation_06.x = UVar30.w;
  rotation_06.y = (float)uVar9;
  rotation_06.w = (float)uVar34;
  rotation_06.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar30._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mSlowDownEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pUVar17);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_07,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  rotation_07.x = UVar23.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar23._0_12_,rotation_07,uStack00000074);
  unaff_r8->mTrackEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mTrackEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar8,false,(void *)0x0);
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pUVar17);
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar22,b_08,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  rotation_08.x = UVar23.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                      rotation_08,uStack00000034);
  unaff_r8->itemAssistEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->itemAssistEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  iVar4 = 4;
  piVar5 = unaff_r8->powerTimer;
  do {
    pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar15,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar15 != (Timer *)0x0) &&
       (iVar12 = func_0x00bcd4d4(pTVar15,*(undefined4 *)(*piVar5 + 0x18)), iVar12 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar15;
    piVar5 = unaff_r8->powerCDTimer;
    pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar15,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar15 != (Timer *)0x0) &&
       (iVar12 = func_0x00bcd4d4(pTVar15,*(undefined4 *)(*piVar5 + 0x18)), fVar21 = extraout_s0_01,
       iVar12 == 0)) {
      uVar9 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar15;
    iVar4 = iVar4 + 1;
    piVar5 = unaff_r8->powerTimer;
  } while (iVar4 != 0xe);
  if (piVar5 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = (Timer *)piVar5[4];
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pTVar15 = unaff_r8->comboTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  if (in_stack_0000001c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)in_stack_0000001c,_DAT_00e71858,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar17)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar4 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar9 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar9,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar17 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar17;
  func_0x00bbf674();
  iVar4 = 1;
  pUVar17 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar4 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar9 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar5 = (int *)func_0x00bd28a4(uVar9,2);
  pUStack00000020 = (UnityEngine_Object *)iVar4;
  if (iVar4 == 0) {
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar17,_DAT_00e71860,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar17,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar17,_DAT_00e71868,(void *)0x0);
  pAVar13 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar13,in_stack_0000001c,pUVar20,hand,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (int)pUStack00000020;
  if ((pAVar13 != (AimArm *)0x0) &&
     (iVar12 = func_0x00bcd4d4(pAVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar12 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[4] = (int)pAVar13;
  if (iVar4 == 0) {
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar17,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar17,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71874,(void *)0x0);
  pAVar13 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar13,(UnityEngine_Transform *)pUStack00000020,pUVar20,pUVar17,(void *)0x0);
  if ((pAVar13 != (AimArm *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pAVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[5] = (int)pAVar13;
  unaff_r8->mArms = piVar5;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_27;
  uVar33 = extraout_s5_27;
  uVar34 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar9 = extraout_s4_28;
    uVar33 = extraout_s5_28;
    uVar34 = extraout_s6_18;
  }
  rotation_09.x = UVar31.w;
  rotation_09.y = (float)uVar9;
  rotation_09.w = (float)uVar34;
  rotation_09.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar31._0_12_,rotation_09,UStack00000064.klass);
  unaff_r8->chuangsongObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar32._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_09,(void *)0x0);
  auVar32._12_4_ = extraout_s3_10;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar17,auVar32._0_12_,UStack00000098.klass);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_33;
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar17 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_37;
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,name,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_38;
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70e48,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_39;
  }
  pUVar14 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar17,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar14 == (UISprite *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_40;
    }
    pUVar14->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_41;
  }
  pUVar14 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar17,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar14;
  pUVar19 = unaff_r8->userState;
  if (pUVar19 == (UserState *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_42;
  }
  iVar4 = UserState::get_Enegy(pUVar19,(void *)0x0);
  unaff_r8->initEnegy = iVar4;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar15 = unaff_r8->lastBloodEffectTimer;
  if (pTVar15 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar15,auVar32._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar15 = unaff_r8->mSlowDownTimer;
  if (pTVar15 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar15,auVar32._0_4_,false,(void *)0x1);
  fVar21 = auVar32._0_4_;
  pTVar15 = unaff_r8->mAimTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return;
}



// void Player__set_AngleV (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2fac68

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_AngleV(Player *__this,float value,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  Weapon *pWVar6;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar7;
  float extraout_r0_00;
  undefined4 uVar8;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar9;
  UnityEngine_Material *pUVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  uint in_r2;
  void *method_02;
  UnityEngine_GameObject *pUVar13;
  int iVar14;
  UserState *pUVar15;
  Timer *pTVar16;
  PlayerSkill *pPVar17;
  UnityEngine_Transform *pUVar18;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  int unaff_r7;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_03;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar33;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_GameObject *pUStack0000001c;
  UnityEngine_Object *pUStack00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined1 uStack00000040;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined1 uStack00000080;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  pUVar13 = (UnityEngine_GameObject *)(unaff_r7 >> 3);
  iVar4 = (int)__this * 0x11;
  if ((in_r2 & 0x7fffffff) == 0) {
    value = (float)func_0x00ba83b8();
    iVar4 = _DAT_00e64ff4;
    method = extraout_r1;
  }
  iVar14 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(value,*(int *)(iVar4 + 0x50),method);
  }
  UnityEngine.GameObject::set_layer(pUVar13,iVar14,(void *)0x0);
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pUStack0000001c = pUVar13;
  pvVar3 = UserState::GetBattleWeapons(pUVar15,(void *)0x0);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar19 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar19 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar4 = func_0x0097fc68(puVar19,_DAT_00e689b0), iVar4 != 0) {
    piVar5 = (int *)func_0x0097fd2c(puVar19,_DAT_00e689a8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x114))(piVar5);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar4 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar4 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar15 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar15,pWVar6,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar6,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar15,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar16 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar16 = unaff_r8->showDefentTimer;
    if (pTVar16 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar16,fVar21,true,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUStack00000020 = pUVar7;
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar34 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var._0_4_;
      UVar23.z = (float)extraout_var._4_4_;
      UVar23.w = (float)extraout_var._8_4_;
      uVar8 = extraout_s4_01;
      uVar33 = extraout_s5_01;
      uVar34 = extraout_s6_00;
    }
    rotation.x = UVar23.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar34;
    rotation.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                         rotation,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if (piVar5[3] == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[4] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_03;
    uVar33 = extraout_s5_03;
    uVar34 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar8 = extraout_s4_04;
      uVar33 = extraout_s5_04;
      uVar34 = extraout_s6_02;
    }
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)uVar8;
    rotation_00.w = (float)uVar34;
    rotation_00.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar24._0_12_,
                         rotation_00,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[5] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0);
    value_00.g = (float)extraout_var_01._0_4_;
    value_00.b = (float)extraout_var_01._4_4_;
    value_00.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_02._0_4_;
      value_00.b = (float)extraout_var_02._4_4_;
      value_00.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar8,0);
      value_00.g = (float)extraout_var_03._0_4_;
      value_00.b = (float)extraout_var_03._4_4_;
      value_00.a = (float)extraout_var_03._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_04._0_4_;
      value_00.b = (float)extraout_var_04._4_4_;
      value_00.a = (float)extraout_var_04._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_05._0_4_;
      value_00.b = (float)extraout_var_05._4_4_;
      value_00.a = (float)extraout_var_05._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_06._0_4_;
      value_00.b = (float)extraout_var_06._4_4_;
      value_00.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_06;
    uVar33 = extraout_s5_06;
    uVar34 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_07._0_4_;
      UVar25.z = (float)extraout_var_07._4_4_;
      UVar25.w = (float)extraout_var_07._8_4_;
      uVar8 = extraout_s4_07;
      uVar33 = extraout_s5_07;
      uVar34 = extraout_s6_04;
    }
    rotation_01.x = UVar25.w;
    rotation_01.y = (float)uVar8;
    rotation_01.w = (float)uVar34;
    rotation_01.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar25._0_12_,
                         rotation_01,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[6] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0);
    value_01.g = (float)extraout_var_08._0_4_;
    value_01.b = (float)extraout_var_08._4_4_;
    value_01.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_09._0_4_;
      value_01.b = (float)extraout_var_09._4_4_;
      value_01.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar8,0);
      value_01.g = (float)extraout_var_10._0_4_;
      value_01.b = (float)extraout_var_10._4_4_;
      value_01.a = (float)extraout_var_10._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_11._0_4_;
      value_01.b = (float)extraout_var_11._4_4_;
      value_01.a = (float)extraout_var_11._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_12._0_4_;
      value_01.b = (float)extraout_var_12._4_4_;
      value_01.a = (float)extraout_var_12._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_13._0_4_;
      value_01.b = (float)extraout_var_13._4_4_;
      value_01.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_09;
    uVar33 = extraout_s5_09;
    uVar34 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_14._0_4_;
      UVar26.z = (float)extraout_var_14._4_4_;
      UVar26.w = (float)extraout_var_14._8_4_;
      uVar8 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar34 = extraout_s6_06;
    }
    rotation_02.x = UVar26.w;
    rotation_02.y = (float)uVar8;
    rotation_02.w = (float)uVar34;
    rotation_02.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar26._0_12_,
                         rotation_02,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[7] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
    value_02.g = (float)extraout_var_15._0_4_;
    value_02.b = (float)extraout_var_15._4_4_;
    value_02.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_16._0_4_;
      value_02.b = (float)extraout_var_16._4_4_;
      value_02.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar8,0);
      value_02.g = (float)extraout_var_17._0_4_;
      value_02.b = (float)extraout_var_17._4_4_;
      value_02.a = (float)extraout_var_17._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_18._0_4_;
      value_02.b = (float)extraout_var_18._4_4_;
      value_02.a = (float)extraout_var_18._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_19._0_4_;
      value_02.b = (float)extraout_var_19._4_4_;
      value_02.a = (float)extraout_var_19._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_20._0_4_;
      value_02.b = (float)extraout_var_20._4_4_;
      value_02.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_12;
    uVar33 = extraout_s5_12;
    uVar34 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_21._0_4_;
      UVar27.z = (float)extraout_var_21._4_4_;
      UVar27.w = (float)extraout_var_21._8_4_;
      uVar8 = extraout_s4_13;
      uVar33 = extraout_s5_13;
      uVar34 = extraout_s6_08;
    }
    rotation_03.x = UVar27.w;
    rotation_03.y = (float)uVar8;
    rotation_03.w = (float)uVar34;
    rotation_03.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar27._0_12_,
                         rotation_03,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[8] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
    value_03.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_03.g = (float)extraout_var_22._0_4_;
    value_03.b = (float)extraout_var_22._4_4_;
    value_03.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_23._0_4_;
      value_03.b = (float)extraout_var_23._4_4_;
      value_03.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      value_03.r = (float)func_0x00bbf534(uVar8,0);
      value_03.g = (float)extraout_var_24._0_4_;
      value_03.b = (float)extraout_var_24._4_4_;
      value_03.a = (float)extraout_var_24._8_4_;
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_25._0_4_;
      value_03.b = (float)extraout_var_25._4_4_;
      value_03.a = (float)extraout_var_25._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar13,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_26._0_4_;
      value_03.b = (float)extraout_var_26._4_4_;
      value_03.a = (float)extraout_var_26._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_03.r = (float)func_0x00bbf674();
      value_03.g = (float)extraout_var_27._0_4_;
      value_03.b = (float)extraout_var_27._4_4_;
      value_03.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_03,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar13 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_15;
    uVar33 = extraout_s5_15;
    uVar34 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_28._0_4_;
      UVar28.z = (float)extraout_var_28._4_4_;
      UVar28.w = (float)extraout_var_28._8_4_;
      uVar8 = extraout_s4_16;
      uVar33 = extraout_s5_16;
      uVar34 = extraout_s6_10;
    }
    rotation_04.x = UVar28.w;
    rotation_04.y = (float)uVar8;
    rotation_04.w = (float)uVar34;
    rotation_04.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,pUVar13,UVar28._0_12_,rotation_04,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[9] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar13 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_19;
    uVar33 = extraout_s5_19;
    uVar34 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar8 = extraout_s4_20;
      uVar33 = extraout_s5_20;
      uVar34 = extraout_s6_12;
    }
    rotation_05.x = UVar29.w;
    rotation_05.y = (float)uVar8;
    rotation_05.w = (float)uVar34;
    rotation_05.z = (float)uVar33;
    pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,pUVar13,UVar29._0_12_,rotation_05,uStack00000074);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[0xc] = (int)pUVar13;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar13 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_21;
  uVar33 = extraout_s5_21;
  uVar34 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_30._0_4_;
    UVar30.z = (float)extraout_var_30._4_4_;
    UVar30.w = (float)extraout_var_30._8_4_;
    uVar8 = extraout_s4_22;
    uVar33 = extraout_s5_22;
    uVar34 = extraout_s6_14;
  }
  rotation_06.x = UVar30.w;
  rotation_06.y = (float)uVar8;
  rotation_06.w = (float)uVar34;
  rotation_06.z = (float)uVar33;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar13,UVar30._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->mSlowDownEffectObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_07,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  rotation_07.x = UVar23.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar13,UVar23._0_12_,rotation_07,uStack00000074);
  unaff_r8->mTrackEffectObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->mTrackEffectObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pUVar18);
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar22,b_08,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  rotation_08.x = UVar23.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                       rotation_08,uStack00000034);
  unaff_r8->itemAssistEffectObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->itemAssistEffectObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  iVar4 = 4;
  piVar5 = unaff_r8->powerTimer;
  do {
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    piVar5 = unaff_r8->powerCDTimer;
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), fVar21 = extraout_s0_01,
       iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar8 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    iVar4 = iVar4 + 1;
    piVar5 = unaff_r8->powerTimer;
  } while (iVar4 != 0xe);
  if (piVar5 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar5[3] == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = (Timer *)piVar5[4];
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pUVar13 = pUStack0000001c;
  pTVar16 = unaff_r8->comboTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent(pUVar13,_DAT_00e71858,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar18)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar4 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar8 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar8,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar18 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar18;
  func_0x00bbf674();
  iVar4 = 1;
  pUVar18 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar4 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar8 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar5 = (int *)func_0x00bd28a4(uVar8,2);
  pUStack00000020 = (UnityEngine_Object *)iVar4;
  if (iVar4 == 0) {
    pUStack0000001c =
         (UnityEngine_GameObject *)UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack0000001c =
         (UnityEngine_GameObject *)UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar18,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack0000001c,pUVar20,hand,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (int)pUStack00000020;
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar14 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if (piVar5[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar5[4] = (int)pAVar11;
  if (iVar4 == 0) {
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack00000020,pUVar20,pUVar18,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar5[5] = (int)pAVar11;
  unaff_r8->mArms = piVar5;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar13 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_27;
  uVar33 = extraout_s5_27;
  uVar34 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar8 = extraout_s4_28;
    uVar33 = extraout_s5_28;
    uVar34 = extraout_s6_18;
  }
  rotation_09.x = UVar31.w;
  rotation_09.y = (float)uVar8;
  rotation_09.w = (float)uVar34;
  rotation_09.z = (float)uVar33;
  pUVar13 = UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar13,UVar31._0_12_,rotation_09,UStack00000064.klass);
  unaff_r8->chuangsongObj = pUVar13;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar32._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_09,(void *)0x0);
  auVar32._12_4_ = extraout_s3_10;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar18,auVar32._0_12_,UStack00000098.klass);
  pUVar13 = unaff_r8->chuangsongObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_33;
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar13 = unaff_r8->chuangsongObj;
  if (pUVar13 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_37;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,name,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_38;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e48,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_39;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_40;
    }
    pUVar12->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_41;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar12;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_42;
  }
  iVar4 = UserState::get_Enegy(pUVar15,(void *)0x0);
  unaff_r8->initEnegy = iVar4;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar16 = unaff_r8->lastBloodEffectTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar16 = unaff_r8->mSlowDownTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,false,(void *)0x1);
  fVar21 = auVar32._0_4_;
  pTVar16 = unaff_r8->mAimTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return;
}



// float Player__get_TargetAngleV (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_TargetAngleV(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_TargetAngleV (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2fac78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_TargetAngleV(Player *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__get_SendingRebirthRequest (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::get_SendingRebirthRequest(Player *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)(in_r2[1] + 0xb) = (char)((int)*in_r2 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_SendingRebirthRequest (Player_o* __this, bool value, const MethodInfo* method);
// RVA 0x2fac88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_SendingRebirthRequest(Player *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__get_Team (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::get_Team(Player *__this,void *method)

{
  int iVar1;
  short in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  iVar1 = unaff_r6 * 4;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(undefined4 *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(short *)(unaff_r6 + 6) = in_r3 << 3;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_Team (Player_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2fac98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_Team(Player *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_VSStatistics (Player_o* __this, PlayerVSStatistics_o* value, const MethodInfo* method);
// RVA 0x2faca0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_VSStatistics(Player *__this,PlayerVSStatistics *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Player__get_SlowEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x2faca8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0030a722) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_SlowEffect(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_SlowEffect (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2facb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_SlowEffect(Player *__this,float value,void *method)

{
  int iVar1;
  short in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  iVar1 = unaff_r6 * 4;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(undefined4 *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(short *)(unaff_r6 + 6) = in_r3 << 3;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Player__get_LastAttackTimeShared (Player_o* __this, const MethodInfo* method);
// RVA 0x2facb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_LastAttackTimeShared(Player *__this,void *method)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int extraout_r3;
  int unaff_r5;
  int unaff_r7;
  float fVar4;
  
  iVar1 = func_0xfffbad88(__this);
  *(int *)(unaff_r7 * 0x10 + iVar1) = unaff_r7 * 0x10;
  func_0x00bbf534(extraout_r3 + iVar1 * 0x100,iVar1);
  iVar1 = *(int *)(unaff_r5 + unaff_r7 * 0x40 + 0x10);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e00 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*pcRam00e74e00)(iVar1);
  return fVar4;
}



// void Player__set_LastAttackTimeShared (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2facc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_LastAttackTimeShared(Player *__this,float value,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  UnityEngine_CharacterController *pUVar3;
  int unaff_r7;
  
  if ((int)__this < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x00bbf674(0,method);
  if (__this->playerTransform <= (UnityEngine_Transform *)(unaff_r7 >> 4)) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pUVar3 = (&__this->cc)[unaff_r7 >> 4];
  if (pUVar3 == (UnityEngine_CharacterController *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar2 == (code *)0x0) {
      uVar1 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar1,0);
    }
    pcRam00e74e00 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e00)(pUVar3);
  return;
}



// bool Player__get_SniperAttack (Player_o* __this, const MethodInfo* method);
// RVA 0x2facc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::get_SniperAttack(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_SniperAttack (Player_o* __this, bool value, const MethodInfo* method);
// RVA 0x2facd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_SniperAttack(Player *__this,bool value,void *method)

{
  int iVar1;
  short in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = unaff_r6 * 4;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(undefined4 *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(short *)(unaff_r6 + 6) = in_r3 << 3;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Timer_o* Player__GetLastBloodEffectTimer (Player_o* __this, const MethodInfo* method);
// RVA 0x2facd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Player::GetLastBloodEffectTimer(Player *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *in_r3 = in_r2;
  in_r3[1] = unaff_r5;
  in_r3[2] = unaff_r6;
  in_r3[3] = unaff_r7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__ComboClear (Player_o* __this, const MethodInfo* method);
// RVA 0x2face0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ComboClear(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__MakeCombo (Player_o* __this, const MethodInfo* method);
// RVA 0x2facec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0030b402) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::MakeCombo(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r5;
  int iVar4;
  UnityEngine_Object *unaff_r6;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar4 = *(int *)(unaff_r5 + 0x78);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) <= (uint)(unaff_r5 * 8)) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar4 = *(int *)(iVar4 + unaff_r5 * 0x20 + 0x10);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e00 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
    if (pcVar3 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c46721);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74e00 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e00)(iVar4);
  return;
}



// System_String_o* Player__GetName (Player_o* __this, const MethodInfo* method);
// RVA 0x2fad74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetName(Player *__this,void *method)

{
  int iVar1;
  short in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = unaff_r6 * 4;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(undefined4 *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(short *)(unaff_r6 + 6) = in_r3 << 3;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetInitEnegy (Player_o* __this, const MethodInfo* method);
// RVA 0x2fad7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetInitEnegy(Player *__this,void *method)

{
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)(unaff_r6 + 6) = (short)(unaff_r6 << 2);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SetName (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2fad84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetName(Player *__this,System_String *name,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar1 = (undefined2)(in_r3 >> 3);
  *(undefined2 *)(unaff_r6 * 4 + 2) = uVar1;
  *(undefined2 *)(unaff_r5 + 0x1c) = uVar1;
  iVar2 = unaff_r6 * 4;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = unaff_r6 << 2;
  *(undefined4 *)(iVar2 + 8) = unaff_r4;
  *(int *)(iVar2 + 0xc) = unaff_r6;
  iVar2 = unaff_r6 * 4;
  *(int *)iVar2 = iVar2;
  *(undefined4 *)(iVar2 + 4) = unaff_r4;
  *(int *)(iVar2 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(undefined2 *)(unaff_r6 + 6) = uVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetCombo (Player_o* __this, const MethodInfo* method);
// RVA 0x2fad8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetCombo(Player *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetMaxCombo (Player_o* __this, const MethodInfo* method);
// RVA 0x2fad94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetMaxCombo(Player *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetPickupEnegy (Player_o* __this, const MethodInfo* method);
// RVA 0x2fad9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetPickupEnegy(Player *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetMonsterCash (Player_o* __this, const MethodInfo* method);
// RVA 0x2fada4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetMonsterCash(Player *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SetMonsterCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fadac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetMonsterCash(Player *__this,int cash,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AddMonsterCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fadb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddMonsterCash(Player *__this,int cash,void *method)

{
  uint unaff_r6;
  
  if ((unaff_r6 & 0x40000000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* Player__GetPlayerObject (Player_o* __this, const MethodInfo* method);
// RVA 0x2fadc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * Player::GetPlayerObject(Player *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)((int)method + 0xb) = (char)((int)method >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SetBossCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fadcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetBossCash(Player *__this,int cash,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetBossCash (Player_o* __this, const MethodInfo* method);
// RVA 0x2fadd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetBossCash(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int in_r2;
  int in_r3;
  int iVar4;
  int unaff_r6;
  void *pvVar5;
  UnityEngine_Object *x;
  
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10,method,unaff_r6 << 2,in_r3 + 0x33,in_r2 << 2);
    cRam00e729da = '\x01';
  }
  pvVar5 = __this->powerObj;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(void **)((int)pvVar5 + 0xc) <= method) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  x = *(UnityEngine_Object **)((int)pvVar5 + (int)method * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar5 = __this->powerObj;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(void **)((int)pvVar5 + 0xc) <= method) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)((int)pvVar5 + (int)method * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar3 == (code *)0x0) {
        uVar2 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar2,0);
      }
      pcRam00e74e00 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*pcRam00e74e00)(iVar4);
    return iVar4;
  }
  return 0;
}



// void Player__SetBossMithril (Player_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x2faddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetBossMithril(Player *__this,int mithril,void *method)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r6;
  
  puVar1 = (undefined4 *)(unaff_r6 * 4);
  *puVar1 = method;
  puVar1[1] = puVar1;
  puVar1[2] = 0xebfa0b60;
  *(undefined2 *)(unaff_r4 + 0x2a) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetBossMithril (Player_o* __this, const MethodInfo* method);
// RVA 0x2fade4

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetBossMithril(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  Weapon *pWVar6;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar7;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar8;
  undefined4 uVar9;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar10;
  UnityEngine_Material *pUVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  UnityEngine_Transform *elbow;
  UnityEngine_Transform *hand;
  AimArm *pAVar12;
  UISprite *pUVar13;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  int in_r3;
  UnityEngine_GameObject *unaff_r4;
  int iVar14;
  UserState *pUVar15;
  Timer *pTVar16;
  PlayerSkill *pPVar17;
  UnityEngine_Transform *pUVar18;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar33;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar34;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Object *pUStack00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined1 uStack00000040;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined1 uStack00000080;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  iVar4 = in_r3 << 2;
  if (in_r3 << 2 == 0) {
    func_0x00ba83b8();
    iVar4 = _DAT_00e64ff4;
    method = extraout_r1;
  }
  iVar14 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (unaff_r4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(*(int *)(iVar4 + 0x50),method);
  }
  UnityEngine.GameObject::set_layer(unaff_r4,iVar14,(void *)0x0);
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserState::GetBattleWeapons(pUVar15,(void *)0x0);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar19 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar19 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar4 = func_0x0097fc68(puVar19,_DAT_00e689b0), iVar4 != 0) {
    piVar5 = (int *)func_0x0097fd2c(puVar19,_DAT_00e689a8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x114))(piVar5);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar4 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar4 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar15 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar15,pWVar6,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar6,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar15,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar16 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar16 = unaff_r8->showDefentTimer;
    if (pTVar16 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar16,fVar21,true,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUStack00000020 = pUVar7;
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar34 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var._0_4_;
      UVar23.z = (float)extraout_var._4_4_;
      UVar23.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_01;
      uVar33 = extraout_s5_01;
      uVar34 = extraout_s6_00;
    }
    rotation.x = UVar23.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar34;
    rotation.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,rotation
                        ,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if (piVar5[3] == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[4] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_03;
    uVar33 = extraout_s5_03;
    uVar34 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar9 = extraout_s4_04;
      uVar33 = extraout_s5_04;
      uVar34 = extraout_s6_02;
    }
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)uVar9;
    rotation_00.w = (float)uVar34;
    rotation_00.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar24._0_12_,
                        rotation_00,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[5] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar9,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_06;
    uVar33 = extraout_s5_06;
    uVar34 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_07._0_4_;
      UVar25.z = (float)extraout_var_07._4_4_;
      UVar25.w = (float)extraout_var_07._8_4_;
      uVar9 = extraout_s4_07;
      uVar33 = extraout_s5_07;
      uVar34 = extraout_s6_04;
    }
    rotation_01.x = UVar25.w;
    rotation_01.y = (float)uVar9;
    rotation_01.w = (float)uVar34;
    rotation_01.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar25._0_12_,
                        rotation_01,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[6] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar9,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_09;
    uVar33 = extraout_s5_09;
    uVar34 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_14._0_4_;
      UVar26.z = (float)extraout_var_14._4_4_;
      UVar26.w = (float)extraout_var_14._8_4_;
      uVar9 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar34 = extraout_s6_06;
    }
    rotation_02.x = UVar26.w;
    rotation_02.y = (float)uVar9;
    rotation_02.w = (float)uVar34;
    rotation_02.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar26._0_12_,
                        rotation_02,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[7] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar9,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_12;
    uVar33 = extraout_s5_12;
    uVar34 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_21._0_4_;
      UVar27.z = (float)extraout_var_21._4_4_;
      UVar27.w = (float)extraout_var_21._8_4_;
      uVar9 = extraout_s4_13;
      uVar33 = extraout_s5_13;
      uVar34 = extraout_s6_08;
    }
    rotation_03.x = UVar27.w;
    rotation_03.y = (float)uVar9;
    rotation_03.w = (float)uVar34;
    rotation_03.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar27._0_12_,
                        rotation_03,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[8] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar9,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_15;
    uVar33 = extraout_s5_15;
    uVar34 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_28._0_4_;
      UVar28.z = (float)extraout_var_28._4_4_;
      UVar28.w = (float)extraout_var_28._8_4_;
      uVar9 = extraout_s4_16;
      uVar33 = extraout_s5_16;
      uVar34 = extraout_s6_10;
    }
    rotation_04.x = UVar28.w;
    rotation_04.y = (float)uVar9;
    rotation_04.w = (float)uVar34;
    rotation_04.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar28._0_12_,rotation_04,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[9] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_19;
    uVar33 = extraout_s5_19;
    uVar34 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar9 = extraout_s4_20;
      uVar33 = extraout_s5_20;
      uVar34 = extraout_s6_12;
    }
    rotation_05.x = UVar29.w;
    rotation_05.y = (float)uVar9;
    rotation_05.w = (float)uVar34;
    rotation_05.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar29._0_12_,rotation_05,uStack00000074);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[0xc] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_21;
  uVar33 = extraout_s5_21;
  uVar34 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_30._0_4_;
    UVar30.z = (float)extraout_var_30._4_4_;
    UVar30.w = (float)extraout_var_30._8_4_;
    uVar9 = extraout_s4_22;
    uVar33 = extraout_s5_22;
    uVar34 = extraout_s6_14;
  }
  rotation_06.x = UVar30.w;
  rotation_06.y = (float)uVar9;
  rotation_06.w = (float)uVar34;
  rotation_06.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar30._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mSlowDownEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_07,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  rotation_07.x = UVar23.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar23._0_12_,rotation_07,uStack00000074);
  unaff_r8->mTrackEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mTrackEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar8,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pUVar18);
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar22,b_08,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  rotation_08.x = UVar23.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                      rotation_08,uStack00000034);
  unaff_r8->itemAssistEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->itemAssistEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  iVar4 = 4;
  piVar5 = unaff_r8->powerTimer;
  do {
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    piVar5 = unaff_r8->powerCDTimer;
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), fVar21 = extraout_s0_01,
       iVar14 == 0)) {
      uVar9 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    iVar4 = iVar4 + 1;
    piVar5 = unaff_r8->powerTimer;
  } while (iVar4 != 0xe);
  if (piVar5 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = (Timer *)piVar5[4];
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pTVar16 = unaff_r8->comboTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  if (unaff_r4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent(unaff_r4,_DAT_00e71858,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar18)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar4 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar9 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar9,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar18 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar18;
  func_0x00bbf674();
  iVar4 = 1;
  pUVar18 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar4 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar9 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar5 = (int *)func_0x00bd28a4(uVar9,2);
  pUStack00000020 = (UnityEngine_Object *)iVar4;
  if (iVar4 == 0) {
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar18,_DAT_00e71868,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,pUVar20,elbow,hand,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (int)pUStack00000020;
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar14 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[4] = (int)pAVar12;
  if (iVar4 == 0) {
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71874,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,(UnityEngine_Transform *)pUStack00000020,pUVar20,pUVar18,(void *)0x0);
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[5] = (int)pAVar12;
  unaff_r8->mArms = piVar5;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_27;
  uVar33 = extraout_s5_27;
  uVar34 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar9 = extraout_s4_28;
    uVar33 = extraout_s5_28;
    uVar34 = extraout_s6_18;
  }
  rotation_09.x = UVar31.w;
  rotation_09.y = (float)uVar9;
  rotation_09.w = (float)uVar34;
  rotation_09.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar31._0_12_,rotation_09,UStack00000064.klass);
  unaff_r8->chuangsongObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar32._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_09,(void *)0x0);
  auVar32._12_4_ = extraout_s3_10;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar18,auVar32._0_12_,UStack00000098.klass);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_33;
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_37;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,name,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_38;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e48,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_39;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar13 == (UISprite *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_40;
    }
    pUVar13->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_41;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar13;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_42;
  }
  iVar4 = UserState::get_Enegy(pUVar15,(void *)0x0);
  unaff_r8->initEnegy = iVar4;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar16 = unaff_r8->lastBloodEffectTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar16 = unaff_r8->mSlowDownTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,false,(void *)0x1);
  fVar21 = auVar32._0_4_;
  pTVar16 = unaff_r8->mAimTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return 0;
}



// void Player__SetPickupEnegy (Player_o* __this, int32_t enegy, const MethodInfo* method);
// RVA 0x2fadec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetPickupEnegy(Player *__this,int enegy,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetBounsCash (Player_o* __this, const MethodInfo* method);
// RVA 0x2fadf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetBounsCash(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SetBounsCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fadfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetBounsCash(Player *__this,int cash,void *method)

{
  if (cash >> 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AddBounsCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fae04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddBounsCash(Player *__this,int cash,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetPickupCash (Player_o* __this, const MethodInfo* method);
// RVA 0x2fae14

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetPickupCash(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  Weapon *pWVar6;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar7;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar8;
  undefined4 uVar9;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar10;
  UnityEngine_Material *pUVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  UnityEngine_Transform *elbow;
  UnityEngine_Transform *hand;
  AimArm *pAVar12;
  UISprite *pUVar13;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  uint in_r2;
  void *method_02;
  UnityEngine_GameObject *unaff_r4;
  int iVar14;
  UserState *pUVar15;
  Timer *pTVar16;
  PlayerSkill *pPVar17;
  UnityEngine_Transform *pUVar18;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar33;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Object *pUStack00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined1 uStack00000040;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined1 uStack00000080;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  iVar4 = in_r2 * 0x44;
  if ((in_r2 & 0x7fffffff) == 0) {
    func_0x00ba83b8();
    iVar4 = _DAT_00e64ff4;
    method = extraout_r1;
  }
  iVar14 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (unaff_r4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(*(int *)(iVar4 + 0x50),method);
  }
  UnityEngine.GameObject::set_layer(unaff_r4,iVar14,(void *)0x0);
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserState::GetBattleWeapons(pUVar15,(void *)0x0);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar19 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar19 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar4 = func_0x0097fc68(puVar19,_DAT_00e689b0), iVar4 != 0) {
    piVar5 = (int *)func_0x0097fd2c(puVar19,_DAT_00e689a8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x114))(piVar5);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar4 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar4 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar15 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar15,pWVar6,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar6,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar15,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar16 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar16 = unaff_r8->showDefentTimer;
    if (pTVar16 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar16,fVar21,true,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUStack00000020 = pUVar7;
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar34 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var._0_4_;
      UVar23.z = (float)extraout_var._4_4_;
      UVar23.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_01;
      uVar33 = extraout_s5_01;
      uVar34 = extraout_s6_00;
    }
    rotation.x = UVar23.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar34;
    rotation.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,rotation
                        ,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if (piVar5[3] == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[4] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_03;
    uVar33 = extraout_s5_03;
    uVar34 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar9 = extraout_s4_04;
      uVar33 = extraout_s5_04;
      uVar34 = extraout_s6_02;
    }
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)uVar9;
    rotation_00.w = (float)uVar34;
    rotation_00.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar24._0_12_,
                        rotation_00,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[5] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar9,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_06;
    uVar33 = extraout_s5_06;
    uVar34 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_07._0_4_;
      UVar25.z = (float)extraout_var_07._4_4_;
      UVar25.w = (float)extraout_var_07._8_4_;
      uVar9 = extraout_s4_07;
      uVar33 = extraout_s5_07;
      uVar34 = extraout_s6_04;
    }
    rotation_01.x = UVar25.w;
    rotation_01.y = (float)uVar9;
    rotation_01.w = (float)uVar34;
    rotation_01.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar25._0_12_,
                        rotation_01,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[6] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar9,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_09;
    uVar33 = extraout_s5_09;
    uVar34 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_14._0_4_;
      UVar26.z = (float)extraout_var_14._4_4_;
      UVar26.w = (float)extraout_var_14._8_4_;
      uVar9 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar34 = extraout_s6_06;
    }
    rotation_02.x = UVar26.w;
    rotation_02.y = (float)uVar9;
    rotation_02.w = (float)uVar34;
    rotation_02.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar26._0_12_,
                        rotation_02,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[7] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar9,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_12;
    uVar33 = extraout_s5_12;
    uVar34 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_21._0_4_;
      UVar27.z = (float)extraout_var_21._4_4_;
      UVar27.w = (float)extraout_var_21._8_4_;
      uVar9 = extraout_s4_13;
      uVar33 = extraout_s5_13;
      uVar34 = extraout_s6_08;
    }
    rotation_03.x = UVar27.w;
    rotation_03.y = (float)uVar9;
    rotation_03.w = (float)uVar34;
    rotation_03.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar27._0_12_,
                        rotation_03,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[8] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar9,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_15;
    uVar33 = extraout_s5_15;
    uVar34 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_28._0_4_;
      UVar28.z = (float)extraout_var_28._4_4_;
      UVar28.w = (float)extraout_var_28._8_4_;
      uVar9 = extraout_s4_16;
      uVar33 = extraout_s5_16;
      uVar34 = extraout_s6_10;
    }
    rotation_04.x = UVar28.w;
    rotation_04.y = (float)uVar9;
    rotation_04.w = (float)uVar34;
    rotation_04.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar28._0_12_,rotation_04,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[9] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_19;
    uVar33 = extraout_s5_19;
    uVar34 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar9 = extraout_s4_20;
      uVar33 = extraout_s5_20;
      uVar34 = extraout_s6_12;
    }
    rotation_05.x = UVar29.w;
    rotation_05.y = (float)uVar9;
    rotation_05.w = (float)uVar34;
    rotation_05.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar29._0_12_,rotation_05,uStack00000074);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[0xc] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_21;
  uVar33 = extraout_s5_21;
  uVar34 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_30._0_4_;
    UVar30.z = (float)extraout_var_30._4_4_;
    UVar30.w = (float)extraout_var_30._8_4_;
    uVar9 = extraout_s4_22;
    uVar33 = extraout_s5_22;
    uVar34 = extraout_s6_14;
  }
  rotation_06.x = UVar30.w;
  rotation_06.y = (float)uVar9;
  rotation_06.w = (float)uVar34;
  rotation_06.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar30._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mSlowDownEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_07,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  rotation_07.x = UVar23.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar23._0_12_,rotation_07,uStack00000074);
  unaff_r8->mTrackEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mTrackEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar8,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pUVar18);
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar22,b_08,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  rotation_08.x = UVar23.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                      rotation_08,uStack00000034);
  unaff_r8->itemAssistEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->itemAssistEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  iVar4 = 4;
  piVar5 = unaff_r8->powerTimer;
  do {
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    piVar5 = unaff_r8->powerCDTimer;
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar5 + 0x18)), fVar21 = extraout_s0_01,
       iVar14 == 0)) {
      uVar9 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar16;
    iVar4 = iVar4 + 1;
    piVar5 = unaff_r8->powerTimer;
  } while (iVar4 != 0xe);
  if (piVar5 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = (Timer *)piVar5[4];
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pTVar16 = unaff_r8->comboTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  if (unaff_r4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent(unaff_r4,_DAT_00e71858,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar18)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar4 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar9 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar9,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar18 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar18;
  func_0x00bbf674();
  iVar4 = 1;
  pUVar18 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar4 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar9 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar5 = (int *)func_0x00bd28a4(uVar9,2);
  pUStack00000020 = (UnityEngine_Object *)iVar4;
  if (iVar4 == 0) {
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar18,_DAT_00e71868,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,pUVar20,elbow,hand,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (int)pUStack00000020;
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar14 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar5 + 0x18)), iVar14 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[4] = (int)pAVar12;
  if (iVar4 == 0) {
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71874,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,(UnityEngine_Transform *)pUStack00000020,pUVar20,pUVar18,(void *)0x0);
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[5] = (int)pAVar12;
  unaff_r8->mArms = piVar5;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_27;
  uVar33 = extraout_s5_27;
  uVar34 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar9 = extraout_s4_28;
    uVar33 = extraout_s5_28;
    uVar34 = extraout_s6_18;
  }
  rotation_09.x = UVar31.w;
  rotation_09.y = (float)uVar9;
  rotation_09.w = (float)uVar34;
  rotation_09.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar31._0_12_,rotation_09,UStack00000064.klass);
  unaff_r8->chuangsongObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar32._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_09,(void *)0x0);
  auVar32._12_4_ = extraout_s3_10;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar18,auVar32._0_12_,UStack00000098.klass);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_33;
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_37;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,name,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_38;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e48,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_39;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar13 == (UISprite *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_40;
    }
    pUVar13->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_41;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar13;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_42;
  }
  iVar4 = UserState::get_Enegy(pUVar15,(void *)0x0);
  unaff_r8->initEnegy = iVar4;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar16 = unaff_r8->lastBloodEffectTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar16 = unaff_r8->mSlowDownTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar16,auVar32._0_4_,false,(void *)0x1);
  fVar21 = auVar32._0_4_;
  pTVar16 = unaff_r8->mAimTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return 0;
}



// void Player__SetPickupCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fae1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetPickupCash(Player *__this,int cash,void *method)

{
  *(int *)(((int)method >> 2) * 2) = (int)method >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AddPickupCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fae24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddPickupCash(Player *__this,int cash,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetExp (Player_o* __this, const MethodInfo* method);
// RVA 0x2fae34

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetExp(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  Weapon *pWVar6;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar7;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar8;
  undefined4 uVar9;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar10;
  UnityEngine_Material *pUVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar12;
  UnityEngine_Transform *hand;
  AimArm *pAVar13;
  UISprite *pUVar14;
  void *method_00;
  void *method_01;
  void *method_02;
  Timer *pTVar15;
  PlayerSkill *pPVar16;
  UnityEngine_Transform *pUVar17;
  undefined4 *puVar18;
  UserState *pUVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar32 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar33;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *in_stack_0000001c;
  UnityEngine_Object *pUStack00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined1 uStack00000040;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined1 uStack00000080;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  pvVar3 = UserState::GetBattleWeapons((UserState *)__this,method);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar18 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar18 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar4 = func_0x0097fc68(puVar18,_DAT_00e689b0), iVar4 != 0) {
    piVar5 = (int *)func_0x0097fd2c(puVar18,_DAT_00e689a8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x114))(piVar5);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar4 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar4 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar19 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar19 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar19,pWVar6,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar6,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar19 = unaff_r8->userState;
  if (pUVar19 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar19,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar15 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar16,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar15 = unaff_r8->showDefentTimer;
    if (pTVar15 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar15,fVar21,true,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUStack00000020 = pUVar7;
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_00;
    uVar33 = extraout_s5_00;
    uVar34 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var._0_4_;
      UVar23.z = (float)extraout_var._4_4_;
      UVar23.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_01;
      uVar33 = extraout_s5_01;
      uVar34 = extraout_s6_00;
    }
    rotation.x = UVar23.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar34;
    rotation.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,rotation
                        ,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if (piVar5[3] == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[4] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_03;
    uVar33 = extraout_s5_03;
    uVar34 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar9 = extraout_s4_04;
      uVar33 = extraout_s5_04;
      uVar34 = extraout_s6_02;
    }
    rotation_00.x = UVar24.w;
    rotation_00.y = (float)uVar9;
    rotation_00.w = (float)uVar34;
    rotation_00.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar24._0_12_,
                        rotation_00,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[5] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar9 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar9,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_06;
    uVar33 = extraout_s5_06;
    uVar34 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_07._0_4_;
      UVar25.z = (float)extraout_var_07._4_4_;
      UVar25.w = (float)extraout_var_07._8_4_;
      uVar9 = extraout_s4_07;
      uVar33 = extraout_s5_07;
      uVar34 = extraout_s6_04;
    }
    rotation_01.x = UVar25.w;
    rotation_01.y = (float)uVar9;
    rotation_01.w = (float)uVar34;
    rotation_01.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar25._0_12_,
                        rotation_01,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[6] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar9 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar9,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_09;
    uVar33 = extraout_s5_09;
    uVar34 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_14._0_4_;
      UVar26.z = (float)extraout_var_14._4_4_;
      UVar26.w = (float)extraout_var_14._8_4_;
      uVar9 = extraout_s4_10;
      uVar33 = extraout_s5_10;
      uVar34 = extraout_s6_06;
    }
    rotation_02.x = UVar26.w;
    rotation_02.y = (float)uVar9;
    rotation_02.w = (float)uVar34;
    rotation_02.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar26._0_12_,
                        rotation_02,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[7] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar9 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar9,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_12;
    uVar33 = extraout_s5_12;
    uVar34 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_21._0_4_;
      UVar27.z = (float)extraout_var_21._4_4_;
      UVar27.w = (float)extraout_var_21._8_4_;
      uVar9 = extraout_s4_13;
      uVar33 = extraout_s5_13;
      uVar34 = extraout_s6_08;
    }
    rotation_03.x = UVar27.w;
    rotation_03.y = (float)uVar9;
    rotation_03.w = (float)uVar34;
    rotation_03.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar27._0_12_,
                        rotation_03,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[8] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar9 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar9,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar11 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar10,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar11 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar11,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_15;
    uVar33 = extraout_s5_15;
    uVar34 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_28._0_4_;
      UVar28.z = (float)extraout_var_28._4_4_;
      UVar28.w = (float)extraout_var_28._8_4_;
      uVar9 = extraout_s4_16;
      uVar33 = extraout_s5_16;
      uVar34 = extraout_s6_10;
    }
    rotation_04.x = UVar28.w;
    rotation_04.y = (float)uVar9;
    rotation_04.w = (float)uVar34;
    rotation_04.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar28._0_12_,rotation_04,UStack00000098.klass);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[9] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != _DAT_00e64608) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar7;
    }
    pUVar17 = unaff_r8->playerTransform;
    piVar5 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar9 = extraout_s4_19;
    uVar33 = extraout_s5_19;
    uVar34 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar9 = extraout_s4_20;
      uVar33 = extraout_s5_20;
      uVar34 = extraout_s6_12;
    }
    rotation_05.x = UVar29.w;
    rotation_05.y = (float)uVar9;
    rotation_05.w = (float)uVar34;
    rotation_05.z = (float)uVar33;
    pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar8,UVar29._0_12_,rotation_05,uStack00000074);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[0xc] = (int)pUVar8;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pUVar8 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_21;
  uVar33 = extraout_s5_21;
  uVar34 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_30._0_4_;
    UVar30.z = (float)extraout_var_30._4_4_;
    UVar30.w = (float)extraout_var_30._8_4_;
    uVar9 = extraout_s4_22;
    uVar33 = extraout_s5_22;
    uVar34 = extraout_s6_14;
  }
  rotation_06.x = UVar30.w;
  rotation_06.y = (float)uVar9;
  rotation_06.w = (float)uVar34;
  rotation_06.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar30._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mSlowDownEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pUVar17);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar22,b_07,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  rotation_07.x = UVar23.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar23._0_12_,rotation_07,uStack00000074);
  unaff_r8->mTrackEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->mTrackEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar8,false,(void *)0x0);
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pUVar17);
  UVar22 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar22,b_08,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  rotation_08.x = UVar23.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000020,UVar23._0_12_,
                      rotation_08,uStack00000034);
  unaff_r8->itemAssistEffectObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->itemAssistEffectObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  iVar4 = 4;
  piVar5 = unaff_r8->powerTimer;
  do {
    pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar15,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar15 != (Timer *)0x0) &&
       (iVar12 = func_0x00bcd4d4(pTVar15,*(undefined4 *)(*piVar5 + 0x18)), iVar12 == 0)) {
      uVar9 = func_0x00bc061c();
      func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar15;
    piVar5 = unaff_r8->powerCDTimer;
    pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar15,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar15 != (Timer *)0x0) &&
       (iVar12 = func_0x00bcd4d4(pTVar15,*(undefined4 *)(*piVar5 + 0x18)), fVar21 = extraout_s0_01,
       iVar12 == 0)) {
      uVar9 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    if ((uint)piVar5[3] <= iVar4 - 4U) {
      uVar9 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar9,0);
    }
    piVar5[iVar4] = (int)pTVar15;
    iVar4 = iVar4 + 1;
    piVar5 = unaff_r8->powerTimer;
  } while (iVar4 != 0xe);
  if (piVar5 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = (Timer *)piVar5[4];
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar9 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar9,0);
  }
  pTVar15 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pTVar15 = unaff_r8->comboTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x0);
  if (in_stack_0000001c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)in_stack_0000001c,_DAT_00e71858,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar17)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar4 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar9 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar9,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar17 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar17;
  func_0x00bbf674();
  iVar4 = 1;
  pUVar17 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar4 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar9 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar5 = (int *)func_0x00bd28a4(uVar9,2);
  pUStack00000020 = (UnityEngine_Object *)iVar4;
  if (iVar4 == 0) {
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar17,_DAT_00e71860,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar17,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar17,_DAT_00e71868,(void *)0x0);
  pAVar13 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar13,in_stack_0000001c,pUVar20,hand,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (int)pUStack00000020;
  if ((pAVar13 != (AimArm *)0x0) &&
     (iVar12 = func_0x00bcd4d4(pAVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar12 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if (piVar5[3] == 0) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[4] = (int)pAVar13;
  if (iVar4 == 0) {
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar17,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000020 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar17,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71874,(void *)0x0);
  pAVar13 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar13,(UnityEngine_Transform *)pUStack00000020,pUVar20,pUVar17,(void *)0x0);
  if ((pAVar13 != (AimArm *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pAVar13,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)) {
    uVar9 = func_0x00bc061c();
    func_0x00bbf534(uVar9,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  piVar5[5] = (int)pAVar13;
  unaff_r8->mArms = piVar5;
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar8 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar8 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar9 = extraout_s4_27;
  uVar33 = extraout_s5_27;
  uVar34 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar9 = extraout_s4_28;
    uVar33 = extraout_s5_28;
    uVar34 = extraout_s6_18;
  }
  rotation_09.x = UVar31.w;
  rotation_09.y = (float)uVar9;
  rotation_09.w = (float)uVar34;
  rotation_09.z = (float)uVar33;
  pUVar8 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar8,UVar31._0_12_,rotation_09,UStack00000064.klass);
  unaff_r8->chuangsongObj = pUVar8;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar32._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar22,b_09,(void *)0x0);
  auVar32._12_4_ = extraout_s3_10;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar17,auVar32._0_12_,UStack00000098.klass);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_33;
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar20,(void *)0x0);
  pUVar8 = unaff_r8->chuangsongObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar8,false,(void *)0x0);
  pUVar17 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_37;
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,name,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_38;
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70e48,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_39;
  }
  pUVar14 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar17,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar14 == (UISprite *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_40;
    }
    pUVar14->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_41;
  }
  pUVar14 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar17,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar14;
  pUVar19 = unaff_r8->userState;
  if (pUVar19 == (UserState *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_42;
  }
  iVar4 = UserState::get_Enegy(pUVar19,(void *)0x0);
  unaff_r8->initEnegy = iVar4;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar15 = unaff_r8->lastBloodEffectTimer;
  if (pTVar15 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar15,auVar32._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar15 = unaff_r8->mSlowDownTimer;
  if (pTVar15 == (Timer *)0x0) {
    auVar32._0_4_ = func_0x00bbf674();
    auVar32._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar15,auVar32._0_4_,false,(void *)0x1);
  fVar21 = auVar32._0_4_;
  pTVar15 = unaff_r8->mAimTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return 0;
}



// void Player__SetExp (Player_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2fae3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetExp(Player *__this,int exp,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)(exp + 0xb) = (char)__this;
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AddExp (Player_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2fae44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddExp(Player *__this,int exp,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)(*(int *)((int)method + 4) + 0xb) = (char)((int)*(undefined4 *)method >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Player__get_Speed (Player_o* __this, const MethodInfo* method);
// RVA 0x2fae54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_Speed(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__IsPowerUp (Player_o* __this, int32_t powerUpSkillIndex, const MethodInfo* method);
// RVA 0x2fb044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPowerUp(Player *__this,int powerUpSkillIndex,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Object *x;
  
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10);
    cRam00e729da = '\x01';
  }
  pvVar6 = __this->powerObj;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) <= (uint)powerUpSkillIndex) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  x = *(UnityEngine_Object **)((int)pvVar6 + powerUpSkillIndex * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar6 = __this->powerObj;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)powerUpSkillIndex) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = *(int *)((int)pvVar6 + powerUpSkillIndex * 4 + 0x10);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar4 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e74e00 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam00e74e00)(iVar5);
    return (bool)uVar2;
  }
  return false;
}



// float Player__GetSpeedItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb15c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetSpeedItemAssist(Player *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  iVar1 = (int)&__this->klass + in_r12;
  *(char *)((int)method + 0x12) = (char)unaff_r5;
  *(int *)(unaff_r5 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x58) = iVar1;
  *(undefined4 *)(iVar1 + 0x54) = unaff_r4;
  *(int *)((int)method + 0x50) = iVar1;
  *(undefined4 *)((int)method + 0x4c) = unaff_r4;
  *(int *)(unaff_r6 * 0x10 + 0x48) = iVar1;
  *(char *)((int)method + 0xb) = (char)(iVar1 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__set_Speed (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2fb334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_Speed(Player *__this,float value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint unaff_r4;
  int iVar4;
  int unaff_r5;
  UnityEngine_Object *x;
  int unaff_r6;
  int unaff_r7;
  
  if ((unaff_r7 >> 0x1f & 1U) == 0 || unaff_r7 >> 0x20 == 0) {
    uVar2 = func_0x00bc04b4();
    value = (float)func_0x00bbf534(uVar2,0);
  }
  x = *(UnityEngine_Object **)(unaff_r6 + unaff_r4 * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(value);
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    iVar4 = *(int *)(unaff_r5 + 0x78);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= unaff_r4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + unaff_r4 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar3 == (code *)0x0) {
        uVar2 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar2,0);
      }
      pcRam00e74e00 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e00)(iVar4);
    return;
  }
  return;
}



// InputController_o* Player__get_InputController (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb33c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InputController * Player::get_InputController(Player *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Weapon__o* Player__GetWeaponList (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb344

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Player::GetWeaponList(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Weapon_o* Player__GetWeapon (Player_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2fb34c

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * Player::GetWeapon(Player *__this,int id,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  Weapon *pWVar5;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar6;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar7;
  undefined4 uVar8;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar9;
  UnityEngine_Material *pUVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar11;
  UnityEngine_Transform *elbow;
  UnityEngine_Transform *hand;
  AimArm *pAVar12;
  UISprite *pUVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Object *unaff_r4;
  int iVar14;
  UserState *pUVar15;
  Timer *pTVar16;
  PlayerSkill *pPVar17;
  UnityEngine_Transform *pUVar18;
  UnityEngine_Transform *unaff_r6;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_32 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar33 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar34;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Object *pUStack0000000c;
  UnityEngine_Transform UStack00000010;
  undefined4 uStack00000020;
  undefined1 uStack0000002c;
  undefined1 uStack00000038;
  UnityEngine_Transform UStack00000044;
  UnityEngine_Transform UStack00000050;
  undefined4 uStack00000060;
  undefined1 uStack0000006c;
  undefined1 uStack00000078;
  UnityEngine_Transform UStack00000084;
  
  UVar22 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,(void *)id);
  if (unaff_r6 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var;
    UVar22 = auVar23._0_12_;
  }
  UnityEngine.Transform::set_position(unaff_r6,UVar22,UStack00000050.klass);
  if (unaff_r4 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(unaff_r4,_DAT_00e7124c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar14 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14);
  if (unaff_r4 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)unaff_r4,iVar14,(void *)0x0);
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserState::GetBattleWeapons(pUVar15,(void *)0x0);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar19 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar19 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar14 = func_0x0097fc68(puVar19,_DAT_00e689b0), iVar14 != 0) {
    piVar4 = (int *)func_0x0097fd2c(puVar19,_DAT_00e689a8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar4 + 0x114))(piVar4);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar14 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar14 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar15 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar15,pWVar5,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar5,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar15,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar16 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack0000000c = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar16 = unaff_r8->showDefentTimer;
    if (pTVar16 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar16,fVar21,true,(void *)0x0);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUStack0000000c = pUVar6;
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_00;
    uVar34 = extraout_s5_00;
    uVar35 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar8 = extraout_s4_01;
      uVar34 = extraout_s5_01;
      uVar35 = extraout_s6_00;
    }
    rotation.x = UVar24.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar35;
    rotation.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar24._0_12_,rotation
                        ,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if (piVar4[3] == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[4] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_03;
    uVar34 = extraout_s5_03;
    uVar35 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_01._0_4_;
      UVar25.z = (float)extraout_var_01._4_4_;
      UVar25.w = (float)extraout_var_01._8_4_;
      uVar8 = extraout_s4_04;
      uVar34 = extraout_s5_04;
      uVar35 = extraout_s6_02;
    }
    rotation_00.x = UVar25.w;
    rotation_00.y = (float)uVar8;
    rotation_00.w = (float)uVar35;
    rotation_00.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar25._0_12_,
                        rotation_00,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[5] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar8,0);
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_07._0_4_;
      value.b = (float)extraout_var_07._4_4_;
      value.a = (float)extraout_var_07._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_06;
    uVar34 = extraout_s5_06;
    uVar35 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_08._0_4_;
      UVar26.z = (float)extraout_var_08._4_4_;
      UVar26.w = (float)extraout_var_08._8_4_;
      uVar8 = extraout_s4_07;
      uVar34 = extraout_s5_07;
      uVar35 = extraout_s6_04;
    }
    rotation_01.x = UVar26.w;
    rotation_01.y = (float)uVar8;
    rotation_01.w = (float)uVar35;
    rotation_01.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar26._0_12_,
                        rotation_01,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[6] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_09._0_4_;
    value_00.b = (float)extraout_var_09._4_4_;
    value_00.a = (float)extraout_var_09._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar8,0);
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_14._0_4_;
      value_00.b = (float)extraout_var_14._4_4_;
      value_00.a = (float)extraout_var_14._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_09;
    uVar34 = extraout_s5_09;
    uVar35 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_15._0_4_;
      UVar27.z = (float)extraout_var_15._4_4_;
      UVar27.w = (float)extraout_var_15._8_4_;
      uVar8 = extraout_s4_10;
      uVar34 = extraout_s5_10;
      uVar35 = extraout_s6_06;
    }
    rotation_02.x = UVar27.w;
    rotation_02.y = (float)uVar8;
    rotation_02.w = (float)uVar35;
    rotation_02.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar27._0_12_,
                        rotation_02,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[7] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_16._0_4_;
    value_01.b = (float)extraout_var_16._4_4_;
    value_01.a = (float)extraout_var_16._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar8,0);
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_21._0_4_;
      value_01.b = (float)extraout_var_21._4_4_;
      value_01.a = (float)extraout_var_21._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_12;
    uVar34 = extraout_s5_12;
    uVar35 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_22._0_4_;
      UVar28.z = (float)extraout_var_22._4_4_;
      UVar28.w = (float)extraout_var_22._8_4_;
      uVar8 = extraout_s4_13;
      uVar34 = extraout_s5_13;
      uVar35 = extraout_s6_08;
    }
    rotation_03.x = UVar28.w;
    rotation_03.y = (float)uVar8;
    rotation_03.w = (float)uVar35;
    rotation_03.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar28._0_12_,
                        rotation_03,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[8] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_23._0_4_;
    value_02.b = (float)extraout_var_23._4_4_;
    value_02.a = (float)extraout_var_23._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar8,0);
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_28._0_4_;
      value_02.b = (float)extraout_var_28._4_4_;
      value_02.a = (float)extraout_var_28._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_15;
    uVar34 = extraout_s5_15;
    uVar35 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar8 = extraout_s4_16;
      uVar34 = extraout_s5_16;
      uVar35 = extraout_s6_10;
    }
    rotation_04.x = UVar29.w;
    rotation_04.y = (float)uVar8;
    rotation_04.w = (float)uVar35;
    rotation_04.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar29._0_12_,rotation_04,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[9] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack00000078,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack0000006c,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000060,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_19;
    uVar34 = extraout_s5_19;
    uVar35 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar30.x = (float)func_0x00ba83b8();
      UVar30.y = (float)extraout_var_30._0_4_;
      UVar30.z = (float)extraout_var_30._4_4_;
      UVar30.w = (float)extraout_var_30._8_4_;
      uVar8 = extraout_s4_20;
      uVar34 = extraout_s5_20;
      uVar35 = extraout_s6_12;
    }
    rotation_05.x = UVar30.w;
    rotation_05.y = (float)uVar8;
    rotation_05.w = (float)uVar35;
    rotation_05.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar30._0_12_,rotation_05,uStack00000060);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[0xc] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_21;
  uVar34 = extraout_s5_21;
  uVar35 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar8 = extraout_s4_22;
    uVar34 = extraout_s5_22;
    uVar35 = extraout_s6_14;
  }
  rotation_06.x = UVar31.w;
  rotation_06.y = (float)uVar8;
  rotation_06.w = (float)uVar35;
  rotation_06.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar31._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->mSlowDownEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000084,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack00000078,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack0000006c,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000060,UVar22,b_07,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack00000050,(void *)0x0);
  rotation_07.x = UVar24.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar24._0_12_,rotation_07,uStack00000060);
  unaff_r8->mTrackEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->mTrackEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000044,pUVar18);
  UVar22 = UnityEngine.Vector3::get_up(&uStack00000038,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack0000002c,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000020,UVar22,b_08,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack00000010,(void *)0x0);
  rotation_08.x = UVar24.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar24._0_12_,
                      rotation_08,uStack00000020);
  unaff_r8->itemAssistEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->itemAssistEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  iVar14 = 4;
  piVar4 = unaff_r8->powerTimer;
  do {
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] <= iVar14 - 4U) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[iVar14] = (int)pTVar16;
    piVar4 = unaff_r8->powerCDTimer;
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar4 + 0x18)), fVar21 = extraout_s0_01,
       iVar11 == 0)) {
      uVar8 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] <= iVar14 - 4U) {
      uVar8 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    piVar4[iVar14] = (int)pTVar16;
    iVar14 = iVar14 + 1;
    piVar4 = unaff_r8->powerTimer;
  } while (iVar14 != 0xe);
  if (piVar4 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar4[3] == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = (Timer *)piVar4[4];
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pTVar16 = unaff_r8->comboTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  if (unaff_r4 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)unaff_r4,_DAT_00e71858,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar18)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar14 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar8 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar8,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar18 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar18;
  func_0x00bbf674();
  iVar14 = 1;
  pUVar18 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar14 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar8 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar4 = (int *)func_0x00bd28a4(uVar8,2);
  pUStack0000000c = (UnityEngine_Object *)iVar14;
  if (iVar14 == 0) {
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar18,_DAT_00e71868,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,pUVar20,elbow,hand,(void *)0x0);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = (int)pUStack0000000c;
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar11 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if (piVar4[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar4[4] = (int)pAVar12;
  if (iVar14 == 0) {
    pUStack0000000c =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack0000000c =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71874,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,(UnityEngine_Transform *)pUStack0000000c,pUVar20,pUVar18,(void *)0x0);
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar14 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar4[5] = (int)pAVar12;
  unaff_r8->mArms = piVar4;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar32 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_27;
  uVar34 = extraout_s5_27;
  uVar35 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar32.x = (float)func_0x00ba83b8();
    UVar32.y = (float)extraout_var_32._0_4_;
    UVar32.z = (float)extraout_var_32._4_4_;
    UVar32.w = (float)extraout_var_32._8_4_;
    uVar8 = extraout_s4_28;
    uVar34 = extraout_s5_28;
    uVar35 = extraout_s6_18;
  }
  rotation_09.x = UVar32.w;
  rotation_09.y = (float)uVar8;
  rotation_09.w = (float)uVar35;
  rotation_09.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar32._0_12_,rotation_09,UStack00000050.klass);
  unaff_r8->chuangsongObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000010,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar33._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_09,(void *)0x0);
  auVar33._12_4_ = extraout_s3_10;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_33;
  }
  UnityEngine.Transform::set_position(pUVar18,auVar33._0_12_,UStack00000084.klass);
  pUVar7 = unaff_r8->chuangsongObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_34;
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_35;
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->chuangsongObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_36;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar33._0_4_ = func_0x00ba83b8();
    auVar33._4_12_ = extraout_var_37;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_38;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,name,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_39;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e48,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_40;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar13 == (UISprite *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_41;
    }
    pUVar13->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_42;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar13;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_43;
  }
  iVar14 = UserState::get_Enegy(pUVar15,(void *)0x0);
  unaff_r8->initEnegy = iVar14;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar16 = unaff_r8->lastBloodEffectTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar16,auVar33._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar16 = unaff_r8->mSlowDownTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_45;
  }
  Timer::SetTimer(pTVar16,auVar33._0_4_,false,(void *)0x1);
  fVar21 = auVar33._0_4_;
  pTVar16 = unaff_r8->mAimTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return (Weapon *)0x0;
}



// System_String_o* Player__GetWeaponAnimationSuffix (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb460

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetWeaponAnimationSuffix(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  Weapon *pWVar5;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar6;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar7;
  undefined4 uVar8;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar9;
  UnityEngine_Material *pUVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar11;
  UnityEngine_Transform *hand;
  AimArm *pAVar12;
  UISprite *pUVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar14;
  Timer *pTVar15;
  PlayerSkill *pPVar16;
  UnityEngine_Transform *pUVar17;
  UserState *pUVar18;
  UnityEngine_Transform *pUVar19;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar21;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar31 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar32;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *in_stack_0000000c;
  UnityEngine_Object *pUStack00000010;
  UnityEngine_Transform UStack00000014;
  undefined4 uStack00000024;
  undefined1 uStack00000030;
  undefined1 uStack0000003c;
  UnityEngine_Transform UStack00000048;
  UnityEngine_Transform UStack00000054;
  undefined4 uStack00000064;
  undefined1 uStack00000070;
  undefined1 uStack0000007c;
  UnityEngine_Transform UStack00000088;
  
  while (iVar3 = func_0x0097fc68(), iVar3 != 0) {
    piVar4 = (int *)func_0x0097fd2c();
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar4 + 0x114))(piVar4);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar3 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar3 == 1) {
    pvVar14 = unaff_r8->weaponList;
    pUVar18 = unaff_r8->userState;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar14,0,_DAT_00e689ec)
    ;
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar18,pWVar5,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar14 = unaff_r8->weaponList;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar14,0,_DAT_00e689ec)
    ;
    ChangeWeapon(unaff_r8,pWVar5,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar18 = unaff_r8->userState;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar18,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar20 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar15 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000010 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar16,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar20 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar15 = unaff_r8->showDefentTimer;
    if (pTVar15 == (Timer *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar15,fVar20,true,(void *)0x0);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUStack00000010 = pUVar6;
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_00;
    uVar32 = extraout_s5_00;
    uVar33 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar22.x = (float)func_0x00ba83b8();
      UVar22.y = (float)extraout_var._0_4_;
      UVar22.z = (float)extraout_var._4_4_;
      UVar22.w = (float)extraout_var._8_4_;
      uVar8 = extraout_s4_01;
      uVar32 = extraout_s5_01;
      uVar33 = extraout_s6_00;
    }
    rotation.x = UVar22.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar33;
    rotation.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,rotation
                        ,UStack00000088.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if (piVar4[3] == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[4] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x10);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x10);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_03;
    uVar32 = extraout_s5_03;
    uVar33 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var_00._0_4_;
      UVar23.z = (float)extraout_var_00._4_4_;
      UVar23.w = (float)extraout_var_00._8_4_;
      uVar8 = extraout_s4_04;
      uVar32 = extraout_s5_04;
      uVar33 = extraout_s6_02;
    }
    rotation_00.x = UVar23.w;
    rotation_00.y = (float)uVar8;
    rotation_00.w = (float)uVar33;
    rotation_00.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar23._0_12_,
                        rotation_00,UStack00000088.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[5] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar8,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar14 = *(void **)(unaff_r11 + -0x40);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value,pvVar14);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_06;
    uVar32 = extraout_s5_06;
    uVar33 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_07._0_4_;
      UVar24.z = (float)extraout_var_07._4_4_;
      UVar24.w = (float)extraout_var_07._8_4_;
      uVar8 = extraout_s4_07;
      uVar32 = extraout_s5_07;
      uVar33 = extraout_s6_04;
    }
    rotation_01.x = UVar24.w;
    rotation_01.y = (float)uVar8;
    rotation_01.w = (float)uVar33;
    rotation_01.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar24._0_12_,
                        rotation_01,UStack00000088.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[6] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar8,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar14 = *(void **)(unaff_r11 + -0x50);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_00,pvVar14);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_09;
    uVar32 = extraout_s5_09;
    uVar33 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_14._0_4_;
      UVar25.z = (float)extraout_var_14._4_4_;
      UVar25.w = (float)extraout_var_14._8_4_;
      uVar8 = extraout_s4_10;
      uVar32 = extraout_s5_10;
      uVar33 = extraout_s6_06;
    }
    rotation_02.x = UVar25.w;
    rotation_02.y = (float)uVar8;
    rotation_02.w = (float)uVar33;
    rotation_02.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar25._0_12_,
                        rotation_02,UStack00000088.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[7] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar8,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar14 = *(void **)(unaff_r11 + -0x60);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_01,pvVar14);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_12;
    uVar32 = extraout_s5_12;
    uVar33 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_21._0_4_;
      UVar26.z = (float)extraout_var_21._4_4_;
      UVar26.w = (float)extraout_var_21._8_4_;
      uVar8 = extraout_s4_13;
      uVar32 = extraout_s5_13;
      uVar33 = extraout_s6_08;
    }
    rotation_03.x = UVar26.w;
    rotation_03.y = (float)uVar8;
    rotation_03.w = (float)uVar33;
    rotation_03.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar26._0_12_,
                        rotation_03,UStack00000088.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[8] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar8,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar14 = *(void **)(unaff_r11 + -0x70);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_02,pvVar14);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_15;
    uVar32 = extraout_s5_15;
    uVar33 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_28._0_4_;
      UVar27.z = (float)extraout_var_28._4_4_;
      UVar27.w = (float)extraout_var_28._8_4_;
      uVar8 = extraout_s4_16;
      uVar32 = extraout_s5_16;
      uVar33 = extraout_s6_10;
    }
    rotation_04.x = UVar27.w;
    rotation_04.y = (float)uVar8;
    rotation_04.w = (float)uVar33;
    rotation_04.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar27._0_12_,rotation_04,UStack00000088.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[9] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x24);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x24);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pPVar16 = unaff_r8->playerSkill;
  if (pPVar16 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar16,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar17 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_05,(void *)0x0);
    UVar21 = UnityEngine.Vector3::get_right(&uStack0000007c,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_19;
    uVar32 = extraout_s5_19;
    uVar33 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_29._0_4_;
      UVar28.z = (float)extraout_var_29._4_4_;
      UVar28.w = (float)extraout_var_29._8_4_;
      uVar8 = extraout_s4_20;
      uVar32 = extraout_s5_20;
      uVar33 = extraout_s6_12;
    }
    rotation_05.x = UVar28.w;
    rotation_05.y = (float)uVar8;
    rotation_05.w = (float)uVar33;
    rotation_05.z = (float)uVar32;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar28._0_12_,rotation_05,uStack00000064);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[0xc] = (int)pUVar7;
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x30);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar19 = unaff_r8->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
    pvVar14 = unaff_r8->powerObj;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar14 + 0x30);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_21;
  uVar32 = extraout_s5_21;
  uVar33 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar29.x = (float)func_0x00ba83b8();
    UVar29.y = (float)extraout_var_30._0_4_;
    UVar29.z = (float)extraout_var_30._4_4_;
    UVar29.w = (float)extraout_var_30._8_4_;
    uVar8 = extraout_s4_22;
    uVar32 = extraout_s5_22;
    uVar33 = extraout_s6_14;
  }
  rotation_06.x = UVar29.w;
  rotation_06.y = (float)uVar8;
  rotation_06.w = (float)uVar33;
  rotation_06.z = (float)uVar32;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar29._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar19 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
  pUVar7 = unaff_r8->mSlowDownEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000088,pUVar17);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000007c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_07,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000054,(void *)0x0);
  rotation_07.x = UVar22.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar22._0_12_,rotation_07,uStack00000064);
  unaff_r8->mTrackEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar19 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
  pUVar7 = unaff_r8->mTrackEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000048,pUVar17);
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000003c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000030,UVar21,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000024,UVar21,b_08,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000014,(void *)0x0);
  rotation_08.x = UVar22.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,
                      rotation_08,uStack00000024);
  unaff_r8->itemAssistEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar19 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
  pUVar7 = unaff_r8->itemAssistEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  iVar3 = 4;
  piVar4 = unaff_r8->powerTimer;
  do {
    pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar15,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar15 != (Timer *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pTVar15,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] <= iVar3 - 4U) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[iVar3] = (int)pTVar15;
    piVar4 = unaff_r8->powerCDTimer;
    pTVar15 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar20 = extraout_s0_00;
    Timer::_ctor(pTVar15,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    if ((pTVar15 != (Timer *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pTVar15,*(undefined4 *)(*piVar4 + 0x18)), fVar20 = extraout_s0_01,
       iVar11 == 0)) {
      uVar8 = func_0x00bc061c();
      fVar20 = (float)func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] <= iVar3 - 4U) {
      uVar8 = func_0x00bc04b4();
      fVar20 = (float)func_0x00bbf534(uVar8,0);
    }
    piVar4[iVar3] = (int)pTVar15;
    iVar3 = iVar3 + 1;
    piVar4 = unaff_r8->powerTimer;
  } while (iVar3 != 0xe);
  if (piVar4 == (int *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (piVar4[3] == 0) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = (Timer *)piVar4[4];
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar14 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x10);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x14);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x14);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x18);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x18);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x1c);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x1c);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x20);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x20);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x24);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x24);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x28);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x28);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x2c);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x2c);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x30);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x30);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->powerTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x34);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  pvVar14 = unaff_r8->powerCDTimer;
  if (pvVar14 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar15 = *(Timer **)((int)pvVar14 + 0x34);
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pTVar15 = unaff_r8->comboTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x0);
  if (in_stack_0000000c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)in_stack_0000000c,_DAT_00e71858,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    pvVar14 = ((UnityEngine_Component *)pUVar17)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar14 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar14 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar3 = 0;
      pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar19;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar14 + 0x18));
    uVar8 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar8,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar17 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar17;
  func_0x00bbf674();
  iVar3 = 1;
  pUVar17 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar19;
  if (iVar3 == 1) {
    func_0x00bbf674();
  }
  pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar19;
  uVar8 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar4 = (int *)func_0x00bd28a4(uVar8,2);
  pUStack00000010 = (UnityEngine_Object *)iVar3;
  if (iVar3 == 0) {
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar17,_DAT_00e71860,(void *)0x0);
    pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar17,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar17,_DAT_00e71868,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,in_stack_0000000c,pUVar19,hand,(void *)0x0);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (int)pUStack00000010;
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar11 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if (piVar4[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar4[4] = (int)pAVar12;
  if (iVar3 == 0) {
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar17,_DAT_00e7186c,(void *)0x0);
    pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar17,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar19 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e71874,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,(UnityEngine_Transform *)pUStack00000010,pUVar19,pUVar17,(void *)0x0);
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar4[5] = (int)pAVar12;
  unaff_r8->mArms = piVar4;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar17 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000054,pUVar17);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_27;
  uVar32 = extraout_s5_27;
  uVar33 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_31._0_4_;
    UVar30.z = (float)extraout_var_31._4_4_;
    UVar30.w = (float)extraout_var_31._8_4_;
    uVar8 = extraout_s4_28;
    uVar32 = extraout_s5_28;
    uVar33 = extraout_s6_18;
  }
  rotation_09.x = UVar30.w;
  rotation_09.y = (float)uVar8;
  rotation_09.w = (float)uVar33;
  rotation_09.z = (float)uVar32;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar30._0_12_,rotation_09,UStack00000054.klass);
  unaff_r8->chuangsongObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar19 = unaff_r8->playerTransform;
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000014,pUVar19);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar31._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_09,(void *)0x0);
  auVar31._12_4_ = extraout_s3_10;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar17,auVar31._0_12_,UStack00000088.klass);
  pUVar7 = unaff_r8->chuangsongObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_33;
  }
  pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar19 = unaff_r8->playerTransform;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar17,pUVar19,(void *)0x0);
  pUVar7 = unaff_r8->chuangsongObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  pUVar17 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_37;
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,name,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_38;
  }
  pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e70e48,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_39;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar17,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar13 == (UISprite *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_40;
    }
    pUVar13->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_41;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar17,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar13;
  pUVar18 = unaff_r8->userState;
  if (pUVar18 == (UserState *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_42;
  }
  iVar3 = UserState::get_Enegy(pUVar18,(void *)0x0);
  unaff_r8->initEnegy = iVar3;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar15 = unaff_r8->lastBloodEffectTimer;
  if (pTVar15 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar15,auVar31._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar15 = unaff_r8->mSlowDownTimer;
  if (pTVar15 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar15,auVar31._0_4_,false,(void *)0x1);
  fVar20 = auVar31._0_4_;
  pTVar15 = unaff_r8->mAimTimer;
  if (pTVar15 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar15,fVar20,false,(void *)0x1);
  pvVar14 = unaff_r8->trackingGrenadeDic;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar14,_DAT_00e691bc);
  pvVar14 = unaff_r8->flyGrenadeDic;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar14,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return (System_String *)0x0;
}



// System_String_o* Player__GetWeaponAnimationSuffixAlter (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb490

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetWeaponAnimationSuffixAlter(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  Weapon *pWVar4;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar5;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  undefined4 uVar7;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar8;
  UnityEngine_Material *pUVar9;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar10;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 *unaff_r5;
  void *pvVar13;
  Timer *pTVar14;
  PlayerSkill *pPVar15;
  UnityEngine_Transform *pUVar16;
  UserState *pUVar17;
  UnityEngine_Transform *pUVar18;
  System_String *name;
  Player *unaff_r8;
  int *piVar19;
  int unaff_r11;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar21;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar31 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar32;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *in_stack_0000000c;
  UnityEngine_Object *pUStack00000010;
  UnityEngine_Transform UStack00000014;
  undefined4 uStack00000024;
  undefined1 uStack00000030;
  undefined1 uStack0000003c;
  UnityEngine_Transform UStack00000048;
  UnityEngine_Transform UStack00000054;
  undefined4 uStack00000064;
  undefined1 uStack00000070;
  undefined1 uStack0000007c;
  UnityEngine_Transform UStack00000088;
  
  while( true ) {
    (*(code *)__this->runningPhase)(unaff_r5);
    iVar3 = func_0x0097fc68();
    if (iVar3 == 0) break;
    unaff_r5 = (undefined4 *)func_0x0097fd2c();
    if (unaff_r5 == (undefined4 *)0x0) {
      func_0x00bbf674();
    }
    __this = (Player *)*unaff_r5;
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar3 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar3 == 1) {
    pvVar13 = unaff_r8->weaponList;
    pUVar17 = unaff_r8->userState;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,0,_DAT_00e689ec)
    ;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar17,pWVar4,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar13 = unaff_r8->weaponList;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,0,_DAT_00e689ec)
    ;
    ChangeWeapon(unaff_r8,pWVar4,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar17 = unaff_r8->userState;
  if (pUVar17 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar17,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar20 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar14 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000010 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar15,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar20 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar14 = unaff_r8->showDefentTimer;
    if (pTVar14 == (Timer *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar14,fVar20,true,(void *)0x0);
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUStack00000010 = pUVar5;
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_00;
    uVar32 = extraout_s5_00;
    uVar33 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar22.x = (float)func_0x00ba83b8();
      UVar22.y = (float)extraout_var._0_4_;
      UVar22.z = (float)extraout_var._4_4_;
      UVar22.w = (float)extraout_var._8_4_;
      uVar7 = extraout_s4_01;
      uVar32 = extraout_s5_01;
      uVar33 = extraout_s6_00;
    }
    rotation.x = UVar22.w;
    rotation.y = (float)uVar7;
    rotation.w = (float)uVar33;
    rotation.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,rotation
                        ,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if (piVar19[3] == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[4] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x10);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x10);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_03;
    uVar32 = extraout_s5_03;
    uVar33 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var_00._0_4_;
      UVar23.z = (float)extraout_var_00._4_4_;
      UVar23.w = (float)extraout_var_00._8_4_;
      uVar7 = extraout_s4_04;
      uVar32 = extraout_s5_04;
      uVar33 = extraout_s6_02;
    }
    rotation_00.x = UVar23.w;
    rotation_00.y = (float)uVar7;
    rotation_00.w = (float)uVar33;
    rotation_00.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar23._0_12_,
                        rotation_00,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[5] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar7,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x40);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_06;
    uVar32 = extraout_s5_06;
    uVar33 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_07._0_4_;
      UVar24.z = (float)extraout_var_07._4_4_;
      UVar24.w = (float)extraout_var_07._8_4_;
      uVar7 = extraout_s4_07;
      uVar32 = extraout_s5_07;
      uVar33 = extraout_s6_04;
    }
    rotation_01.x = UVar24.w;
    rotation_01.y = (float)uVar7;
    rotation_01.w = (float)uVar33;
    rotation_01.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar24._0_12_,
                        rotation_01,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[6] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar7,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x50);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_00,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_09;
    uVar32 = extraout_s5_09;
    uVar33 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_14._0_4_;
      UVar25.z = (float)extraout_var_14._4_4_;
      UVar25.w = (float)extraout_var_14._8_4_;
      uVar7 = extraout_s4_10;
      uVar32 = extraout_s5_10;
      uVar33 = extraout_s6_06;
    }
    rotation_02.x = UVar25.w;
    rotation_02.y = (float)uVar7;
    rotation_02.w = (float)uVar33;
    rotation_02.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar25._0_12_,
                        rotation_02,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[7] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar7,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x60);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_01,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_12;
    uVar32 = extraout_s5_12;
    uVar33 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_21._0_4_;
      UVar26.z = (float)extraout_var_21._4_4_;
      UVar26.w = (float)extraout_var_21._8_4_;
      uVar7 = extraout_s4_13;
      uVar32 = extraout_s5_13;
      uVar33 = extraout_s6_08;
    }
    rotation_03.x = UVar26.w;
    rotation_03.y = (float)uVar7;
    rotation_03.w = (float)uVar33;
    rotation_03.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar26._0_12_,
                        rotation_03,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[8] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar7,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x70);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_02,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_15;
    uVar32 = extraout_s5_15;
    uVar33 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_28._0_4_;
      UVar27.z = (float)extraout_var_28._4_4_;
      UVar27.w = (float)extraout_var_28._8_4_;
      uVar7 = extraout_s4_16;
      uVar32 = extraout_s5_16;
      uVar33 = extraout_s6_10;
    }
    rotation_04.x = UVar27.w;
    rotation_04.y = (float)uVar7;
    rotation_04.w = (float)uVar33;
    rotation_04.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar27._0_12_,rotation_04,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[9] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_05,(void *)0x0);
    UVar21 = UnityEngine.Vector3::get_right(&uStack0000007c,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_19;
    uVar32 = extraout_s5_19;
    uVar33 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_29._0_4_;
      UVar28.z = (float)extraout_var_29._4_4_;
      UVar28.w = (float)extraout_var_29._8_4_;
      uVar7 = extraout_s4_20;
      uVar32 = extraout_s5_20;
      uVar33 = extraout_s6_12;
    }
    rotation_05.x = UVar28.w;
    rotation_05.y = (float)uVar7;
    rotation_05.w = (float)uVar33;
    rotation_05.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar28._0_12_,rotation_05,uStack00000064);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[0xc] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar16);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar7 = extraout_s4_21;
  uVar32 = extraout_s5_21;
  uVar33 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar29.x = (float)func_0x00ba83b8();
    UVar29.y = (float)extraout_var_30._0_4_;
    UVar29.z = (float)extraout_var_30._4_4_;
    UVar29.w = (float)extraout_var_30._8_4_;
    uVar7 = extraout_s4_22;
    uVar32 = extraout_s5_22;
    uVar33 = extraout_s6_14;
  }
  rotation_06.x = UVar29.w;
  rotation_06.y = (float)uVar7;
  rotation_06.w = (float)uVar33;
  rotation_06.z = (float)uVar32;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar29._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->mSlowDownEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000088,pUVar16);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000007c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_07,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000054,(void *)0x0);
  rotation_07.x = UVar22.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar22._0_12_,rotation_07,uStack00000064);
  unaff_r8->mTrackEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->mTrackEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000048,pUVar16);
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000003c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000030,UVar21,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000024,UVar21,b_08,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000014,(void *)0x0);
  rotation_08.x = UVar22.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,
                      rotation_08,uStack00000024);
  unaff_r8->itemAssistEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->itemAssistEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  iVar3 = 4;
  piVar19 = unaff_r8->powerTimer;
  do {
    pTVar14 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar14,(void *)0x0);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar14 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar14,*(undefined4 *)(*piVar19 + 0x18)), iVar10 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] <= iVar3 - 4U) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[iVar3] = (int)pTVar14;
    piVar19 = unaff_r8->powerCDTimer;
    pTVar14 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar20 = extraout_s0_00;
    Timer::_ctor(pTVar14,(void *)0x0);
    if (piVar19 == (int *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    if ((pTVar14 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar14,*(undefined4 *)(*piVar19 + 0x18)), fVar20 = extraout_s0_01,
       iVar10 == 0)) {
      uVar7 = func_0x00bc061c();
      fVar20 = (float)func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] <= iVar3 - 4U) {
      uVar7 = func_0x00bc04b4();
      fVar20 = (float)func_0x00bbf534(uVar7,0);
    }
    piVar19[iVar3] = (int)pTVar14;
    iVar3 = iVar3 + 1;
    piVar19 = unaff_r8->powerTimer;
  } while (iVar3 != 0xe);
  if (piVar19 == (int *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (piVar19[3] == 0) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = (Timer *)piVar19[4];
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x10);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pTVar14 = unaff_r8->comboTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  if (in_stack_0000000c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)in_stack_0000000c,_DAT_00e71858,(void *)0x0);
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    pvVar13 = ((UnityEngine_Component *)pUVar16)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar13 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar13 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar3 = 0;
      pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar18;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar13 + 0x18));
    uVar7 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar7,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar16 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar16;
  func_0x00bbf674();
  iVar3 = 1;
  pUVar16 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar18;
  if (iVar3 == 1) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar18;
  uVar7 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar19 = (int *)func_0x00bd28a4(uVar7,2);
  pUStack00000010 = (UnityEngine_Object *)iVar3;
  if (iVar3 == 0) {
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar16,_DAT_00e71860,(void *)0x0);
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar16,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar16,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_0000000c,pUVar18,hand,(void *)0x0);
  if (piVar19 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (int)pUStack00000010;
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar10 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar19 + 0x18)), iVar10 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if (piVar19[3] == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar19[4] = (int)pAVar11;
  if (iVar3 == 0) {
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar16,_DAT_00e7186c,(void *)0x0);
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar16,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack00000010,pUVar18,pUVar16,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)piVar19[3] < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar19[5] = (int)pAVar11;
  unaff_r8->mArms = piVar19;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar7 = extraout_s4_27;
  uVar32 = extraout_s5_27;
  uVar33 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_31._0_4_;
    UVar30.z = (float)extraout_var_31._4_4_;
    UVar30.w = (float)extraout_var_31._8_4_;
    uVar7 = extraout_s4_28;
    uVar32 = extraout_s5_28;
    uVar33 = extraout_s6_18;
  }
  rotation_09.x = UVar30.w;
  rotation_09.y = (float)uVar7;
  rotation_09.w = (float)uVar33;
  rotation_09.z = (float)uVar32;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar30._0_12_,rotation_09,UStack00000054.klass);
  unaff_r8->chuangsongObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000014,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar31._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_09,(void *)0x0);
  auVar31._12_4_ = extraout_s3_10;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar16,auVar31._0_12_,UStack00000088.klass);
  pUVar6 = unaff_r8->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_33;
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  pUVar16 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_37;
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,name,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_38;
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70e48,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_39;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar16,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_40;
    }
    pUVar12->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_41;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar16,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar12;
  pUVar17 = unaff_r8->userState;
  if (pUVar17 == (UserState *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_42;
  }
  iVar3 = UserState::get_Enegy(pUVar17,(void *)0x0);
  unaff_r8->initEnegy = iVar3;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar14 = unaff_r8->lastBloodEffectTimer;
  if (pTVar14 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar14,auVar31._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar14 = unaff_r8->mSlowDownTimer;
  if (pTVar14 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar14,auVar31._0_4_,false,(void *)0x1);
  fVar20 = auVar31._0_4_;
  pTVar14 = unaff_r8->mAimTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->trackingGrenadeDic;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691bc);
  pvVar13 = unaff_r8->flyGrenadeDic;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return (System_String *)0x0;
}



// bool Player__IsLocal (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsLocal(Player *__this,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 0xd) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* Player__GetGameObject (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * Player::GetGameObject(Player *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_moveto(10,1,0,in_r2,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr0);
  iVar1 = (int)method + in_r12;
  *(char *)((int)method + 0x12) = (char)unaff_r5;
  *(int *)(unaff_r5 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x54) = unaff_r4 + -0xf4;
  *(int *)((int)method + 0x50) = iVar1;
  *(int *)((int)method + 0x4c) = unaff_r4 + -0xf4;
  *(int *)(unaff_r6 * 0x10 + 0x48) = iVar1;
  *(char *)((int)method + 0xb) = (char)(iVar1 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SetUserID (Player_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x2fb4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetUserID(Player *__this,int userID,void *method)

{
  __this->userID = userID;
  return;
}



// void Player__SetSeatID (Player_o* __this, uint8_t seatID, const MethodInfo* method);
// RVA 0x2fb4d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetSeatID(Player *__this,byte seatID,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  WWWBehaviorScript *pWVar6;
  UnityEngine_Material *pUVar7;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Object *pUVar8;
  float extraout_r0_01;
  Timer *pTVar9;
  int iVar10;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  int in_r3;
  void *pvVar13;
  PlayerSkill *pPVar14;
  UserState *__this_00;
  UnityEngine_Transform *pUVar15;
  System_String *name;
  UnityEngine_Material *unaff_r8;
  int *unaff_r9;
  int *piVar16;
  int unaff_r11;
  undefined4 in_cr0;
  float extraout_s0;
  float fVar17;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar18;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_12 [12];
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_13 [12];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_14 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar23;
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar25 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 in_s5;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  undefined4 uVar26;
  float extraout_s5_17;
  undefined4 in_s6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 uVar27;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  void *pvStack00000004;
  void *pvStack00000008;
  UnityEngine_Transform *in_stack_0000001c;
  UnityEngine_Transform *in_stack_00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  coprocessor_load(0,in_cr0,(in_r3 >> 0x20) + 0x200);
  UVar23.x = in_q0._12_4_;
  UVar23.y = (float)in_s4;
  UVar23.w = (float)in_s6;
  UVar23.z = (float)in_s5;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)((int)__this * 0x11),(UnityEngine_GameObject *)(uint)seatID,
                      in_q0._0_12_,UVar23,method);
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*unaff_r9 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)unaff_r9[3] < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  unaff_r9[7] = (int)pUVar2;
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pvStack00000004 = (void *)0x0;
  value.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
  value.g = (float)extraout_var._0_4_;
  value.b = (float)extraout_var._4_4_;
  value.a = (float)extraout_var._8_4_;
  *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
  *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_00._0_4_;
    value.b = (float)extraout_var_00._4_4_;
    value.a = (float)extraout_var_00._8_4_;
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    value.r = (float)func_0x00bbf534(uVar4,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_03._0_4_;
    value.b = (float)extraout_var_03._4_4_;
    value.a = (float)extraout_var_03._8_4_;
  }
  pUVar7 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar6,(void *)0x0);
  pvVar13 = *(void **)(unaff_r11 + -0x60);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x54);
  if (pUVar7 == (UnityEngine_Material *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_04._0_4_;
    value.b = (float)extraout_var_04._4_4_;
    value.a = (float)extraout_var_04._8_4_;
  }
  pvStack00000008 = (void *)0x0;
  pvStack00000004 = (void *)uVar4;
  UnityEngine.Material::SetColor(pUVar7,_DAT_00e70a9c,value,pvVar13);
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x2f,(void *)0x0);
  if (0.0 < extraout_r0) {
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f000000;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar19 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_00;
    uVar26 = extraout_s5_00;
    uVar27 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar19.x = (float)func_0x00ba83b8();
      UVar19.y = (float)extraout_var_05._0_4_;
      UVar19.z = (float)extraout_var_05._4_4_;
      UVar19.w = (float)extraout_var_05._8_4_;
      uVar4 = extraout_s4_01;
      uVar26 = extraout_s5_01;
      uVar27 = extraout_s6_00;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation.x = UVar19.w;
    rotation.y = (float)uVar4;
    rotation.w = (float)uVar27;
    rotation.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)in_stack_00000020,UVar19._0_12_,
                        rotation,UStack00000098.klass);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[8] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
    pvStack00000004 = (void *)0x0;
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_00.g = (float)extraout_var_06._0_4_;
    value_00.b = (float)extraout_var_06._4_4_;
    value_00.a = (float)extraout_var_06._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_07._0_4_;
      value_00.b = (float)extraout_var_07._4_4_;
      value_00.a = (float)extraout_var_07._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar4,0);
      value_00.g = (float)extraout_var_08._0_4_;
      value_00.b = (float)extraout_var_08._4_4_;
      value_00.a = (float)extraout_var_08._8_4_;
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar7 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar6,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x70);
    uVar4 = *(undefined4 *)(unaff_r11 + -100);
    if (pUVar7 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pvStack00000008 = (void *)0x0;
    pvStack00000004 = (void *)uVar4;
    UnityEngine.Material::SetColor(pUVar7,_DAT_00e70a9c,value_00,pvVar13);
  }
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x30,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f99999a;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d_00,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar20 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_03;
    uVar26 = extraout_s5_03;
    uVar27 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar20.x = (float)func_0x00ba83b8();
      UVar20.y = (float)extraout_var_12._0_4_;
      UVar20.z = (float)extraout_var_12._4_4_;
      UVar20.w = (float)extraout_var_12._8_4_;
      uVar4 = extraout_s4_04;
      uVar26 = extraout_s5_04;
      uVar27 = extraout_s6_02;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation_00.x = UVar20.w;
    rotation_00.y = (float)uVar4;
    rotation_00.w = (float)uVar27;
    rotation_00.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar20._0_12_,rotation_00,UStack00000098.klass);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[9] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  }
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x38,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f000000;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d_01,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_01,(void *)0x0);
    UVar18 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    pvStack00000004 = (void *)0x3d8f5c29;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar18,d_02,(void *)0x0);
    pvStack00000004 = (void *)uStack00000080;
    pvStack00000008 = (void *)in_stack_00000084;
    b_02.y = (float)extraout_s4_06;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_06;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar18,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_07;
    uVar26 = extraout_s5_07;
    uVar27 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar21.x = (float)func_0x00ba83b8();
      UVar21.y = (float)extraout_var_13._0_4_;
      UVar21.z = (float)extraout_var_13._4_4_;
      UVar21.w = (float)extraout_var_13._8_4_;
      uVar4 = extraout_s4_08;
      uVar26 = extraout_s5_08;
      uVar27 = extraout_s6_04;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation_01.x = UVar21.w;
    rotation_01.y = (float)uVar4;
    rotation_01.w = (float)uVar27;
    rotation_01.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar21._0_12_,rotation_01,uStack00000074);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[0xc] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pvVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar4 = extraout_s4_09;
  uVar26 = extraout_s5_09;
  uVar27 = extraout_s6_05;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar22.x = (float)func_0x00ba83b8();
    UVar22.y = (float)extraout_var_14._0_4_;
    UVar22.z = (float)extraout_var_14._4_4_;
    UVar22.w = (float)extraout_var_14._8_4_;
    uVar4 = extraout_s4_10;
    uVar26 = extraout_s5_10;
    uVar27 = extraout_s6_06;
  }
  pvStack00000004 = *(void **)(unaff_r11 + -0x80);
  pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
  rotation_02.x = UVar22.w;
  rotation_02.y = (float)uVar4;
  rotation_02.w = (float)uVar27;
  rotation_02.z = (float)uVar26;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar22._0_12_,rotation_02,*(void **)(unaff_r11 + -0x8c));
  unaff_r8[0x19].monitor = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x19].monitor;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pvVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  pvStack00000004 = (void *)0x3f800000;
  pvStack00000008 = (void *)0x0;
  UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar18,d_03,(void *)0x0);
  pvStack00000004 = (void *)uStack00000080;
  pvStack00000008 = (void *)in_stack_00000084;
  b_03.y = (float)extraout_s4_11;
  b_03.x = (float)extraout_s3_03;
  b_03.z = extraout_s5_11;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar18,b_03,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  pvStack00000004 = UStack00000064.klass;
  pvStack00000008 = UStack00000064.monitor;
  rotation_03.x = UVar23.w;
  rotation_03.y = (float)extraout_s4_12;
  rotation_03.w = (float)extraout_s6_07;
  rotation_03.z = (float)extraout_s5_12;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar23._0_12_,rotation_03,uStack00000074);
  unaff_r8[0x19].klass = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x19].klass;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pvVar13);
  UVar18 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  pvStack00000004 = (void *)0x3f000000;
  pvStack00000008 = (void *)0x0;
  UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar18,d_04,(void *)0x0);
  pvStack00000004 = (void *)uStack00000040;
  pvStack00000008 = (void *)in_stack_00000044;
  b_04.y = (float)extraout_s4_13;
  b_04.x = (float)extraout_s3_04;
  b_04.z = extraout_s5_13;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar18,b_04,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  pvStack00000004 = UStack00000024.klass;
  pvStack00000008 = UStack00000024.monitor;
  rotation_04.x = UVar23.w;
  rotation_04.y = (float)extraout_s4_14;
  rotation_04.w = (float)extraout_s6_08;
  rotation_04.z = (float)extraout_s5_14;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)in_stack_00000020,UVar23._0_12_,
                      rotation_04,uStack00000034);
  unaff_r8[0xb].klass = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0xb].klass;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  iVar3 = 4;
  piVar16 = unaff_r8[10].monitor;
  do {
    pTVar9 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar9,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar9 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar9,*(undefined4 *)(*piVar16 + 0x18)), iVar10 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar3 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar3] = (int)pTVar9;
    piVar16 = unaff_r8[10].m_CachedPtr;
    pTVar9 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar17 = extraout_s0;
    Timer::_ctor(pTVar9,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      fVar17 = (float)func_0x00bbf674();
    }
    if ((pTVar9 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar9,*(undefined4 *)(*piVar16 + 0x18)), fVar17 = extraout_s0_00,
       iVar10 == 0)) {
      uVar4 = func_0x00bc061c();
      fVar17 = (float)func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar3 - 4U) {
      uVar4 = func_0x00bc04b4();
      fVar17 = (float)func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar3] = (int)pTVar9;
    iVar3 = iVar3 + 1;
    piVar16 = unaff_r8[10].monitor;
  } while (iVar3 != 0xe);
  if (piVar16 == (int *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (piVar16[3] == 0) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = (Timer *)piVar16[4];
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x10);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pTVar9 = unaff_r8[0xd].m_CachedPtr;
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  if (in_stack_0000001c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = (UnityEngine_Transform *)
           UnityEngine.GameObject::GetComponent
                     ((UnityEngine_GameObject *)in_stack_0000001c,_DAT_00e71858,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pvVar13 = ((UnityEngine_Component *)pUVar5)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar13 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar13 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      bVar1 = false;
      pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70b6c,(void *)0x0);
      unaff_r8[8].monitor = pUVar15;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar13 + 0x18));
    uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar4,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar5 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8[8].monitor = pUVar5;
  func_0x00bbf674();
  bVar1 = true;
  pUVar5 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7185c,(void *)0x0);
  unaff_r8[8].m_CachedPtr = pUVar15;
  if (bVar1) {
    func_0x00bbf674();
  }
  pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e78,(void *)0x0);
  unaff_r8[9].klass = pUVar15;
  uVar4 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar16 = (int *)func_0x00bd28a4(uVar4,2);
  if (bVar1) {
    func_0x00bbf674();
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
  }
  hand = UnityEngine.Transform::Find(pUVar5,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_0000001c,pUVar15,hand,(void *)0x0);
  if (piVar16 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if (piVar16[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar16[4] = (int)pAVar11;
  if (bVar1) {
    func_0x00bbf674();
    in_stack_00000020 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    in_stack_00000020 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_00000020,pUVar15,pUVar5,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)piVar16[3] < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar16[5] = (int)pAVar11;
  unaff_r8[9].monitor = piVar16;
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar4 = extraout_s4_15;
  uVar26 = extraout_s5_15;
  uVar27 = extraout_s6_09;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar24.x = (float)func_0x00ba83b8();
    UVar24.y = (float)extraout_var_15._0_4_;
    UVar24.z = (float)extraout_var_15._4_4_;
    UVar24.w = (float)extraout_var_15._8_4_;
    uVar4 = extraout_s4_16;
    uVar26 = extraout_s5_16;
    uVar27 = extraout_s6_10;
  }
  pvStack00000004 = *(void **)(unaff_r11 + -0x80);
  pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
  rotation_05.x = UVar24.w;
  rotation_05.y = (float)uVar4;
  rotation_05.w = (float)uVar27;
  rotation_05.z = (float)uVar26;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar24._0_12_,rotation_05,UStack00000064.klass);
  unaff_r8[0x11].m_CachedPtr = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pvVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
  pvStack00000008 = *(void **)(unaff_r11 + -0x88);
  b_05.y = (float)extraout_s4_17;
  b_05.x = (float)extraout_s3_05;
  b_05.z = extraout_s5_17;
  auVar25._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_05,(void *)0x0);
  auVar25._12_4_ = extraout_s3_06;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_16;
  }
  UnityEngine.Transform::set_position(pUVar5,auVar25._0_12_,UStack00000098.klass);
  pUVar2 = unaff_r8[0x11].m_CachedPtr;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_17;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_18;
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x11].m_CachedPtr;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_19;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pUVar5 = unaff_r8[1].klass;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00ba83b8();
    auVar25._4_12_ = extraout_var_20;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_21;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_22;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e48,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_23;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar25._0_4_ = func_0x00bbf674();
      auVar25._4_12_ = extraout_var_24;
    }
    pUVar12->mMat = unaff_r8;
  }
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_25;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b8);
  unaff_r8[0x1a].klass = pUVar12;
  __this_00 = unaff_r8[3].m_CachedPtr;
  if (__this_00 == (UserState *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_26;
  }
  pvVar13 = (void *)UserState::get_Enegy(__this_00,(void *)0x0);
  unaff_r8[0xe].m_CachedPtr = pvVar13;
  *(undefined1 *)((int)&unaff_r8[0xe].monitor + 1) = 1;
  *(undefined1 *)&unaff_r8[0x14].m_CachedPtr = 0;
  *(undefined1 *)&unaff_r8[0x15].m_CachedPtr = 0;
  pTVar9 = unaff_r8[0x16].m_CachedPtr;
  if (pTVar9 == (Timer *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_27;
  }
  Timer::SetTimer(pTVar9,auVar25._0_4_,true,(void *)0x0);
  unaff_r8[0x17].monitor = (void *)0x3f800000;
  *(undefined1 *)&unaff_r8[0x17].m_CachedPtr = 0;
  pTVar9 = unaff_r8[0x18].klass;
  if (pTVar9 == (Timer *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_28;
  }
  Timer::SetTimer(pTVar9,auVar25._0_4_,false,(void *)0x1);
  fVar17 = auVar25._0_4_;
  pTVar9 = unaff_r8[0x18].monitor;
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[0x1b].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691bc);
  pvVar13 = unaff_r8[0x1b].monitor;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691c0);
  *(undefined1 *)&unaff_r8[0x1a].m_CachedPtr = 0;
  return;
}



// void Player__SetState (Player_o* __this, PlayerState_o* state, const MethodInfo* method);
// RVA 0x2fb4e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetState(Player *__this,PlayerState *state,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr0);
  pvVar2 = (void *)(((int)method >> 0x20) + -0xf4);
  pvVar1 = (void *)((int)&__this->klass + in_r12);
  *(char *)((int)&state[2].klass + 2) = (char)unaff_r5;
  *(void **)(unaff_r5 + 0x58) = pvVar1;
  *(void **)((int)pvVar1 + 0x58) = pvVar1;
  *(void **)((int)pvVar1 + 0x54) = pvVar2;
  state[10].klass = pvVar1;
  state[9].monitor = pvVar2;
  *(void **)(unaff_r6 * 0x10 + 0x48) = pvVar1;
  *(char *)((int)&state[1].klass + 3) = (char)((int)pvVar1 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Weapon_o* Player__GetWeapon (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * Player::GetWeapon(Player *__this,void *method)

{
  return __this->weapon;
}



// UnityEngine_Collider_o* Player__GetCollider (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Collider * Player::GetCollider(Player *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  UnityEngine_Collider *pUVar5;
  int unaff_r5;
  int iVar6;
  UnityEngine_Object *x;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  uint in_stack_000003c4;
  int in_stack_000003cc;
  
  coprocessor_load(8,in_cr8,&uStack00000000);
  iVar2 = *(int *)(*(byte *)(unaff_r5 + 0xc) + 0x40);
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10,in_stack_000003c4,in_stack_000003cc << 6,*(byte *)(unaff_r5 + 0xc) + 0x33
                   );
    cRam00e729da = '\x01';
  }
  iVar6 = *(int *)(iVar2 + 0x78);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= in_stack_000003c4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  x = *(UnityEngine_Object **)(iVar6 + in_stack_000003c4 * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    iVar2 = *(int *)(iVar2 + 0x78);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= in_stack_000003c4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar2 = *(int *)(iVar2 + in_stack_000003c4 * 4 + 0x10);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar4 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e74e00 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar5 = (UnityEngine_Collider *)(*pcRam00e74e00)(iVar2);
    return pUVar5;
  }
  return (UnityEngine_Collider *)0x0;
}



// bool Player__InPlayingState (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::InPlayingState(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  Weapon *pWVar4;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar5;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  undefined4 uVar7;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar8;
  UnityEngine_Material *pUVar9;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar10;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar13;
  Timer *pTVar14;
  PlayerSkill *pPVar15;
  UnityEngine_Transform *pUVar16;
  UserState *pUVar17;
  UnityEngine_Transform *pUVar18;
  System_String *name;
  Player *unaff_r8;
  int *piVar19;
  int unaff_r11;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar21;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar31 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar32;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *in_stack_0000000c;
  UnityEngine_Object *pUStack00000010;
  UnityEngine_Transform UStack00000014;
  undefined4 uStack00000024;
  undefined1 uStack00000030;
  undefined1 uStack0000003c;
  UnityEngine_Transform UStack00000048;
  UnityEngine_Transform UStack00000054;
  undefined4 uStack00000064;
  undefined1 uStack00000070;
  undefined1 uStack0000007c;
  UnityEngine_Transform UStack00000088;
  
  iVar3 = (*pcRame5d02186)();
  if (iVar3 == 1) {
    pvVar13 = unaff_r8->weaponList;
    pUVar17 = unaff_r8->userState;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,0,_DAT_00e689ec)
    ;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar17,pWVar4,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar13 = unaff_r8->weaponList;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,0,_DAT_00e689ec)
    ;
    ChangeWeapon(unaff_r8,pWVar4,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar17 = unaff_r8->userState;
  if (pUVar17 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar17,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar20 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar14 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000010 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar15,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar20 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar14 = unaff_r8->showDefentTimer;
    if (pTVar14 == (Timer *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar14,fVar20,true,(void *)0x0);
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUStack00000010 = pUVar5;
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_00;
    uVar32 = extraout_s5_00;
    uVar33 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar22.x = (float)func_0x00ba83b8();
      UVar22.y = (float)extraout_var._0_4_;
      UVar22.z = (float)extraout_var._4_4_;
      UVar22.w = (float)extraout_var._8_4_;
      uVar7 = extraout_s4_01;
      uVar32 = extraout_s5_01;
      uVar33 = extraout_s6_00;
    }
    rotation.x = UVar22.w;
    rotation.y = (float)uVar7;
    rotation.w = (float)uVar33;
    rotation.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,rotation
                        ,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if (piVar19[3] == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[4] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x10);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x10);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_03;
    uVar32 = extraout_s5_03;
    uVar33 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var_00._0_4_;
      UVar23.z = (float)extraout_var_00._4_4_;
      UVar23.w = (float)extraout_var_00._8_4_;
      uVar7 = extraout_s4_04;
      uVar32 = extraout_s5_04;
      uVar33 = extraout_s6_02;
    }
    rotation_00.x = UVar23.w;
    rotation_00.y = (float)uVar7;
    rotation_00.w = (float)uVar33;
    rotation_00.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar23._0_12_,
                        rotation_00,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[5] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar7,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x40);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_06;
    uVar32 = extraout_s5_06;
    uVar33 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_07._0_4_;
      UVar24.z = (float)extraout_var_07._4_4_;
      UVar24.w = (float)extraout_var_07._8_4_;
      uVar7 = extraout_s4_07;
      uVar32 = extraout_s5_07;
      uVar33 = extraout_s6_04;
    }
    rotation_01.x = UVar24.w;
    rotation_01.y = (float)uVar7;
    rotation_01.w = (float)uVar33;
    rotation_01.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar24._0_12_,
                        rotation_01,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[6] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar7,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x50);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_00,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_09;
    uVar32 = extraout_s5_09;
    uVar33 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_14._0_4_;
      UVar25.z = (float)extraout_var_14._4_4_;
      UVar25.w = (float)extraout_var_14._8_4_;
      uVar7 = extraout_s4_10;
      uVar32 = extraout_s5_10;
      uVar33 = extraout_s6_06;
    }
    rotation_02.x = UVar25.w;
    rotation_02.y = (float)uVar7;
    rotation_02.w = (float)uVar33;
    rotation_02.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar25._0_12_,
                        rotation_02,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[7] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar7,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x60);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_01,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_12;
    uVar32 = extraout_s5_12;
    uVar33 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_21._0_4_;
      UVar26.z = (float)extraout_var_21._4_4_;
      UVar26.w = (float)extraout_var_21._8_4_;
      uVar7 = extraout_s4_13;
      uVar32 = extraout_s5_13;
      uVar33 = extraout_s6_08;
    }
    rotation_03.x = UVar26.w;
    rotation_03.y = (float)uVar7;
    rotation_03.w = (float)uVar33;
    rotation_03.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar26._0_12_,
                        rotation_03,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[8] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar7,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x70);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_02,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_15;
    uVar32 = extraout_s5_15;
    uVar33 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_28._0_4_;
      UVar27.z = (float)extraout_var_28._4_4_;
      UVar27.w = (float)extraout_var_28._8_4_;
      uVar7 = extraout_s4_16;
      uVar32 = extraout_s5_16;
      uVar33 = extraout_s6_10;
    }
    rotation_04.x = UVar27.w;
    rotation_04.y = (float)uVar7;
    rotation_04.w = (float)uVar33;
    rotation_04.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar27._0_12_,rotation_04,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[9] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_05,(void *)0x0);
    UVar21 = UnityEngine.Vector3::get_right(&uStack0000007c,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_19;
    uVar32 = extraout_s5_19;
    uVar33 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_29._0_4_;
      UVar28.z = (float)extraout_var_29._4_4_;
      UVar28.w = (float)extraout_var_29._8_4_;
      uVar7 = extraout_s4_20;
      uVar32 = extraout_s5_20;
      uVar33 = extraout_s6_12;
    }
    rotation_05.x = UVar28.w;
    rotation_05.y = (float)uVar7;
    rotation_05.w = (float)uVar33;
    rotation_05.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar28._0_12_,rotation_05,uStack00000064);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[0xc] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar16);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar7 = extraout_s4_21;
  uVar32 = extraout_s5_21;
  uVar33 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar29.x = (float)func_0x00ba83b8();
    UVar29.y = (float)extraout_var_30._0_4_;
    UVar29.z = (float)extraout_var_30._4_4_;
    UVar29.w = (float)extraout_var_30._8_4_;
    uVar7 = extraout_s4_22;
    uVar32 = extraout_s5_22;
    uVar33 = extraout_s6_14;
  }
  rotation_06.x = UVar29.w;
  rotation_06.y = (float)uVar7;
  rotation_06.w = (float)uVar33;
  rotation_06.z = (float)uVar32;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar29._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->mSlowDownEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000088,pUVar16);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000007c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_07,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000054,(void *)0x0);
  rotation_07.x = UVar22.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar22._0_12_,rotation_07,uStack00000064);
  unaff_r8->mTrackEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->mTrackEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000048,pUVar16);
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000003c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000030,UVar21,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000024,UVar21,b_08,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000014,(void *)0x0);
  rotation_08.x = UVar22.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,
                      rotation_08,uStack00000024);
  unaff_r8->itemAssistEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->itemAssistEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  iVar3 = 4;
  piVar19 = unaff_r8->powerTimer;
  do {
    pTVar14 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar14,(void *)0x0);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar14 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar14,*(undefined4 *)(*piVar19 + 0x18)), iVar10 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] <= iVar3 - 4U) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[iVar3] = (int)pTVar14;
    piVar19 = unaff_r8->powerCDTimer;
    pTVar14 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar20 = extraout_s0_00;
    Timer::_ctor(pTVar14,(void *)0x0);
    if (piVar19 == (int *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    if ((pTVar14 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar14,*(undefined4 *)(*piVar19 + 0x18)), fVar20 = extraout_s0_01,
       iVar10 == 0)) {
      uVar7 = func_0x00bc061c();
      fVar20 = (float)func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] <= iVar3 - 4U) {
      uVar7 = func_0x00bc04b4();
      fVar20 = (float)func_0x00bbf534(uVar7,0);
    }
    piVar19[iVar3] = (int)pTVar14;
    iVar3 = iVar3 + 1;
    piVar19 = unaff_r8->powerTimer;
  } while (iVar3 != 0xe);
  if (piVar19 == (int *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (piVar19[3] == 0) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = (Timer *)piVar19[4];
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x10);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pTVar14 = unaff_r8->comboTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  if (in_stack_0000000c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)in_stack_0000000c,_DAT_00e71858,(void *)0x0);
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    pvVar13 = ((UnityEngine_Component *)pUVar16)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar13 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar13 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar3 = 0;
      pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar18;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar13 + 0x18));
    uVar7 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar7,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar16 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar16;
  func_0x00bbf674();
  iVar3 = 1;
  pUVar16 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar18;
  if (iVar3 == 1) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar18;
  uVar7 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar19 = (int *)func_0x00bd28a4(uVar7,2);
  pUStack00000010 = (UnityEngine_Object *)iVar3;
  if (iVar3 == 0) {
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar16,_DAT_00e71860,(void *)0x0);
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar16,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar16,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_0000000c,pUVar18,hand,(void *)0x0);
  if (piVar19 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (int)pUStack00000010;
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar10 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar19 + 0x18)), iVar10 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if (piVar19[3] == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar19[4] = (int)pAVar11;
  if (iVar3 == 0) {
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar16,_DAT_00e7186c,(void *)0x0);
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar16,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack00000010,pUVar18,pUVar16,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)piVar19[3] < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar19[5] = (int)pAVar11;
  unaff_r8->mArms = piVar19;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar7 = extraout_s4_27;
  uVar32 = extraout_s5_27;
  uVar33 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_31._0_4_;
    UVar30.z = (float)extraout_var_31._4_4_;
    UVar30.w = (float)extraout_var_31._8_4_;
    uVar7 = extraout_s4_28;
    uVar32 = extraout_s5_28;
    uVar33 = extraout_s6_18;
  }
  rotation_09.x = UVar30.w;
  rotation_09.y = (float)uVar7;
  rotation_09.w = (float)uVar33;
  rotation_09.z = (float)uVar32;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar30._0_12_,rotation_09,UStack00000054.klass);
  unaff_r8->chuangsongObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000014,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar31._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_09,(void *)0x0);
  auVar31._12_4_ = extraout_s3_10;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar16,auVar31._0_12_,UStack00000088.klass);
  pUVar6 = unaff_r8->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_33;
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  pUVar16 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_37;
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,name,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_38;
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70e48,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_39;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar16,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_40;
    }
    pUVar12->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_41;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar16,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar12;
  pUVar17 = unaff_r8->userState;
  if (pUVar17 == (UserState *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_42;
  }
  iVar3 = UserState::get_Enegy(pUVar17,(void *)0x0);
  unaff_r8->initEnegy = iVar3;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar14 = unaff_r8->lastBloodEffectTimer;
  if (pTVar14 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar14,auVar31._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar14 = unaff_r8->mSlowDownTimer;
  if (pTVar14 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar14,auVar31._0_4_,false,(void *)0x1);
  fVar20 = auVar31._0_4_;
  pTVar14 = unaff_r8->mAimTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->trackingGrenadeDic;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691bc);
  pvVar13 = unaff_r8->flyGrenadeDic;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return false;
}



// System_Collections_Generic_Dictionary_byte__TrackingGrenadeScript__o* Player__get_TrackingGrenadeDic (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb6a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Player::get_TrackingGrenadeDic(Player *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)((int)method + 0xb) = (char)((int)__this >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_Dictionary_byte__FlyGrenadeShotScript__o* Player__get_FlyGrenadeDic (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb6a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Player::get_FlyGrenadeDic(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__Init (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb6b0

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Init(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  PlayerVSStatistics *__this_00;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  int *piVar8;
  Weapon *pWVar9;
  InputController *__this_02;
  float extraout_r0;
  UnityEngine_Object *pUVar10;
  float extraout_r0_00;
  undefined4 uVar11;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar12;
  UnityEngine_Material *pUVar13;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar14;
  UnityEngine_Transform *hand;
  AimArm *pAVar15;
  UISprite *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  int iVar17;
  Timer *pTVar18;
  PlayerSkill *pPVar19;
  UserState *pUVar20;
  System_String *name;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_32 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar33 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar34;
  float extraout_s5_29;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *pUStack_11c;
  UnityEngine_GameObject *pUStack_118;
  UnityEngine_Transform UStack_114;
  void *apvStack_104 [3];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d4;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  UnityEngine_Transform UStack_a0;
  UnityEngine_Transform UStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e729c7 == '\0') {
    func_0x00b9583c(0x1f0c);
    cRam00e729c7 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_38 = 0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  __this_00 = (PlayerVSStatistics *)func_0x00bcd2dc(_DAT_00e65824);
  PlayerVSStatistics::_ctor(__this_00,(void *)0x0);
  __this-><VSStatistics>k__BackingField = __this_00;
  if (((*(byte *)(_DAT_00e650b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
  pUVar20 = __this->userState;
  if (__this_01 == (AvatarBuilder *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = AvatarBuilder::ReBuildPlayerAvatar(__this_01,pUVar20,__this,(void *)0x0);
  SetGameObject(__this,pUVar3,method_02);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = UnityEngine.GameObject::FindGameObjectWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                      (void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar22 = UnityEngine.Transform::get_position(&UStack_d4,pUVar6);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var;
    UVar22 = auVar23._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar5,UVar22,UStack_d4.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,_DAT_00e7124c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar17 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar3,iVar17,(void *)0x0);
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = UserState::GetBattleWeapons(pUVar20,(void *)0x0);
  __this->weaponList = pvVar7;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_88,pvVar7);
  uStack_38 = uStack_88;
  uStack_34 = uStack_84;
  uStack_30 = uStack_80;
  uStack_2c = uStack_7c;
  while (iVar17 = func_0x0097fc68(&uStack_38,_DAT_00e689b0), iVar17 != 0) {
    piVar8 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e689a8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar8 + 0x114))(piVar8,__this,*(undefined4 *)(*piVar8 + 0x118));
  }
  func_0x0097fc48(&uStack_38,_DAT_00e689b4);
  iVar17 = (**(code **)((int)__this->klass + 0xd4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar17 == 1) {
    pvVar7 = __this->weaponList;
    pUVar20 = __this->userState;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e689ec);
    if (pUVar20 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = UserState::GetWeaponBagIndex(pUVar20,pWVar9,(void *)0x0);
    (**(code **)((int)__this->klass + 300))
              (__this,iVar17,*(undefined4 *)((int)__this->klass + 0x130));
  }
  else {
    pvVar7 = __this->weaponList;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e689ec);
    ChangeWeapon(__this,pWVar9,method_03);
  }
  func_0x0011270c(&__this->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  __this-><Hp>k__BackingField = 0;
  __this-><MaxHp>k__BackingField = 0;
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar20,(void *)0x0);
  __this->bagNum = bVar1;
  __this_02 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_02,(void *)0x0);
  __this-><inputController>k__BackingField = __this_02;
  __this-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(__this,method_00);
  pTVar18 = __this->lastUpdateNearestPointTimer;
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack_118 = (UnityEngine_GameObject *)0x0;
  PlayerSkill::GetSkill(pPVar19,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(__this,method_01);
    pTVar18 = __this->showDefentTimer;
    if (pTVar18 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar18,fVar21,true,(void *)0x0);
  }
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUStack_118 = (UnityEngine_GameObject *)pUVar10;
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_00;
    uVar34 = extraout_s5_00;
    uVar35 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar11 = extraout_s4_01;
      uVar34 = extraout_s5_01;
      uVar35 = extraout_s6_00;
    }
    rotation.x = UVar24.w;
    rotation.y = (float)uVar11;
    rotation.w = (float)uVar35;
    rotation.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar24._0_12_,rotation,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if (piVar8[3] == 0) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[4] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x10);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x10);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_03;
    uVar34 = extraout_s5_03;
    uVar35 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_01._0_4_;
      UVar25.z = (float)extraout_var_01._4_4_;
      UVar25.w = (float)extraout_var_01._8_4_;
      uVar11 = extraout_s4_04;
      uVar34 = extraout_s5_04;
      uVar35 = extraout_s6_02;
    }
    rotation_00.x = UVar25.w;
    rotation_00.y = (float)uVar11;
    rotation_00.w = (float)uVar35;
    rotation_00.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar25._0_12_,rotation_00,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 2) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[5] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x14);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x14);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(&pvStack_48,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
    uStack_40 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar11 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar11,0);
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x14);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_48;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_07._0_4_;
      value.b = (float)extraout_var_07._4_4_;
      value.a = (float)extraout_var_07._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_06;
    uVar34 = extraout_s5_06;
    uVar35 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_08._0_4_;
      UVar26.z = (float)extraout_var_08._4_4_;
      UVar26.w = (float)extraout_var_08._8_4_;
      uVar11 = extraout_s4_07;
      uVar34 = extraout_s5_07;
      uVar35 = extraout_s6_04;
    }
    rotation_01.x = UVar26.w;
    rotation_01.y = (float)uVar11;
    rotation_01.w = (float)uVar35;
    rotation_01.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar26._0_12_,rotation_01,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 3) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[6] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x18);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x18);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(&pvStack_58,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_09._0_4_;
    value_00.b = (float)extraout_var_09._4_4_;
    value_00.a = (float)extraout_var_09._8_4_;
    uStack_54 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar11 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar11,0);
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x18);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_58;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_14._0_4_;
      value_00.b = (float)extraout_var_14._4_4_;
      value_00.a = (float)extraout_var_14._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value_00,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_09;
    uVar34 = extraout_s5_09;
    uVar35 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_15._0_4_;
      UVar27.z = (float)extraout_var_15._4_4_;
      UVar27.w = (float)extraout_var_15._8_4_;
      uVar11 = extraout_s4_10;
      uVar34 = extraout_s5_10;
      uVar35 = extraout_s6_06;
    }
    rotation_02.x = UVar27.w;
    rotation_02.y = (float)uVar11;
    rotation_02.w = (float)uVar35;
    rotation_02.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar27._0_12_,rotation_02,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 4) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[7] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x1c);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x1c);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(&pvStack_68,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_16._0_4_;
    value_01.b = (float)extraout_var_16._4_4_;
    value_01.a = (float)extraout_var_16._8_4_;
    pvStack_68 = (void *)0x3f800000;
    uStack_60 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      uVar11 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar11,0);
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x1c);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_68;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_21._0_4_;
      value_01.b = (float)extraout_var_21._4_4_;
      value_01.a = (float)extraout_var_21._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value_01,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_12;
    uVar34 = extraout_s5_12;
    uVar35 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_22._0_4_;
      UVar28.z = (float)extraout_var_22._4_4_;
      UVar28.w = (float)extraout_var_22._8_4_;
      uVar11 = extraout_s4_13;
      uVar34 = extraout_s5_13;
      uVar35 = extraout_s6_08;
    }
    rotation_03.x = UVar28.w;
    rotation_03.y = (float)uVar11;
    rotation_03.w = (float)uVar35;
    rotation_03.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar28._0_12_,rotation_03,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 5) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[8] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x20);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x20);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(&pvStack_78,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_23._0_4_;
    value_02.b = (float)extraout_var_23._4_4_;
    value_02.a = (float)extraout_var_23._8_4_;
    pvStack_78 = (void *)0x3f800000;
    uStack_70 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      uVar11 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar11,0);
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x20);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_78;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_28._0_4_;
      value_02.b = (float)extraout_var_28._4_4_;
      value_02.a = (float)extraout_var_28._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value_02,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar10 != (UnityEngine_Object *)0x0) {
      if (pUVar10->klass != _DAT_00e64608) {
        pUVar10 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar10;
    }
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_15;
    uVar34 = extraout_s5_15;
    uVar35 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar11 = extraout_s4_16;
      uVar34 = extraout_s5_16;
      uVar35 = extraout_s6_10;
    }
    rotation_04.x = UVar29.w;
    rotation_04.y = (float)uVar11;
    rotation_04.w = (float)uVar35;
    rotation_04.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar29._0_12_,rotation_04,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 6) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[9] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x24);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x24);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar10 != (UnityEngine_Object *)0x0) {
      if (pUVar10->klass != _DAT_00e64608) {
        pUVar10 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar10;
    }
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(auStack_ac,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(apvStack_c4,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_19;
    uVar34 = extraout_s5_19;
    uVar35 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar30.x = (float)func_0x00ba83b8();
      UVar30.y = (float)extraout_var_30._0_4_;
      UVar30.z = (float)extraout_var_30._4_4_;
      UVar30.w = (float)extraout_var_30._8_4_;
      uVar11 = extraout_s4_20;
      uVar34 = extraout_s5_20;
      uVar35 = extraout_s6_12;
    }
    rotation_05.x = UVar30.w;
    rotation_05.y = (float)uVar11;
    rotation_05.w = (float)uVar35;
    rotation_05.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar30._0_12_,rotation_05,apvStack_c4[0]);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 9) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[0xc] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x30);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x30);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  }
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar10;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_94,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
  uVar11 = extraout_s4_21;
  uVar34 = extraout_s5_21;
  uVar35 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar11 = extraout_s4_22;
    uVar34 = extraout_s5_22;
    uVar35 = extraout_s6_14;
  }
  rotation_06.x = UVar31.w;
  rotation_06.y = (float)uVar11;
  rotation_06.w = (float)uVar35;
  rotation_06.z = (float)uVar34;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar31._0_12_,rotation_06,UStack_94.klass);
  __this->mSlowDownEffectObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar4 = __this->mSlowDownEffectObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar10;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_a0,pUVar5);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(auStack_ac,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(apvStack_c4,UVar22,b_07,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack_d4,(void *)0x0);
  rotation_07.x = UVar24.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar24._0_12_,rotation_07,apvStack_c4[0]);
  __this->mTrackEffectObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar4 = __this->mTrackEffectObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_e0,pUVar5);
  UVar22 = UnityEngine.Vector3::get_up(auStack_ec,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(apvStack_104,UVar22,b_08,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack_114,(void *)0x0);
  rotation_08.x = UVar24.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUStack_118,UVar24._0_12_,rotation_08,apvStack_104[0]);
  __this->itemAssistEffectObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar4 = __this->itemAssistEffectObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  iVar17 = 4;
  piVar8 = __this->powerTimer;
  do {
    pTVar18 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar18,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar18 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar18,*(undefined4 *)(*piVar8 + 0x18)), iVar14 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] <= iVar17 - 4U) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[iVar17] = (int)pTVar18;
    piVar8 = __this->powerCDTimer;
    pTVar18 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar18,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar18 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar18,*(undefined4 *)(*piVar8 + 0x18)), fVar21 = extraout_s0_01,
       iVar14 == 0)) {
      uVar11 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] <= iVar17 - 4U) {
      uVar11 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar11,0);
    }
    piVar8[iVar17] = (int)pTVar18;
    iVar17 = iVar17 + 1;
    piVar8 = __this->powerTimer;
  } while (iVar17 != 0xe);
  if (piVar8 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar8[3] == 0) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = (Timer *)piVar8[4];
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x10);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 2) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x14);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 2) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x14);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 3) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x18);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 3) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x18);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 4) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x1c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 4) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x1c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x20);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x20);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x24);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x24);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 7) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x28);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 7) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x28);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 8) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x2c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 8) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x2c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 9) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x30);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 9) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x30);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 10) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x34);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 10) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x34);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pTVar18 = __this->comboTimer;
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = (UnityEngine_Transform *)
           UnityEngine.GameObject::GetComponent(pUVar3,_DAT_00e71858,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pvVar7 = ((UnityEngine_Component *)pUVar5)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar7 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      bVar2 = false;
      pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70b6c,(void *)0x0);
      __this->mSpine = pUVar6;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(&uStack_88,*(undefined4 *)((int)pvVar7 + 0x18));
    uVar11 = func_0x00bc0478(uStack_88);
    func_0x00bbf534(uVar11,0);
    func_0x00bf260c(&uStack_88);
  }
  func_0x00bbf674();
  pUVar5 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  __this->mSpine = pUVar5;
  func_0x00bbf674();
  bVar2 = true;
  pUVar5 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7185c,(void *)0x0);
  __this->mHead = pUVar6;
  if (bVar2) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e78,(void *)0x0);
  __this->mWeapon = pUVar6;
  uVar11 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar8 = (int *)func_0x00bd28a4(uVar11,2);
  if (bVar2) {
    func_0x00bbf674();
    pUStack_11c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUStack_11c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
  }
  hand = UnityEngine.Transform::Find(pUVar5,_DAT_00e71868,(void *)0x0);
  pAVar15 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar15,pUStack_11c,pUVar6,hand,(void *)0x0);
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pAVar15 != (AimArm *)0x0) &&
     (iVar17 = func_0x00bcd4d4(pAVar15,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
    uVar11 = func_0x00bc061c();
    func_0x00bbf534(uVar11,0);
  }
  if (piVar8[3] == 0) {
    uVar11 = func_0x00bc04b4();
    func_0x00bbf534(uVar11,0);
  }
  piVar8[4] = (int)pAVar15;
  if (bVar2) {
    func_0x00bbf674();
    pUStack_118 = (UnityEngine_GameObject *)
                  UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUStack_118 = (UnityEngine_GameObject *)
                  UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71874,(void *)0x0);
  pAVar15 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar15,(UnityEngine_Transform *)pUStack_118,pUVar6,pUVar5,(void *)0x0);
  if ((pAVar15 != (AimArm *)0x0) &&
     (iVar17 = func_0x00bcd4d4(pAVar15,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
    uVar11 = func_0x00bc061c();
    func_0x00bbf534(uVar11,0);
  }
  if ((uint)piVar8[3] < 2) {
    uVar11 = func_0x00bc04b4();
    func_0x00bbf534(uVar11,0);
  }
  piVar8[5] = (int)pAVar15;
  __this->mArms = piVar8;
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar10;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar32 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
  uVar11 = extraout_s4_27;
  uVar34 = extraout_s5_27;
  uVar35 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar32.x = (float)func_0x00ba83b8();
    UVar32.y = (float)extraout_var_32._0_4_;
    UVar32.z = (float)extraout_var_32._4_4_;
    UVar32.w = (float)extraout_var_32._8_4_;
    uVar11 = extraout_s4_28;
    uVar34 = extraout_s5_28;
    uVar35 = extraout_s6_18;
  }
  rotation_09.x = UVar32.w;
  rotation_09.y = (float)uVar11;
  rotation_09.w = (float)uVar35;
  rotation_09.z = (float)uVar34;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar32._0_12_,rotation_09,UStack_d4.klass);
  __this->chuangsongObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_114,pUVar6);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&UStack_94,(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar33._0_12_ = UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_09,(void *)0x0);
  auVar33._12_4_ = extraout_s3_10;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_33;
  }
  UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_a0.klass);
  pUVar3 = __this->chuangsongObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_34;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_35;
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar3 = __this->chuangsongObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_36;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
  pUVar5 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar33._0_4_ = func_0x00ba83b8();
    auVar33._4_12_ = extraout_var_37;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_38;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_39;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e48,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_40;
  }
  pUVar16 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar16 == (UISprite *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_41;
    }
    pUVar16->mMat = (UnityEngine_Material *)__this;
  }
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_42;
  }
  pUVar16 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b8);
  __this->bagUVOffsetScript = (UVOffsetScript *)pUVar16;
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_43;
  }
  iVar17 = UserState::get_Enegy(pUVar20,(void *)0x0);
  __this->initEnegy = iVar17;
  __this-><NeverGotHit>k__BackingField = true;
  __this-><JustMakeAShoot>k__BackingField = false;
  __this-><SendingRebirthRequest>k__BackingField = false;
  pTVar18 = __this->lastBloodEffectTimer;
  if (pTVar18 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar18,auVar33._0_4_,true,(void *)0x0);
  __this-><SlowEffect>k__BackingField = 1.0;
  __this->mIsSlowDown = false;
  pTVar18 = __this->mSlowDownTimer;
  if (pTVar18 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_45;
  }
  Timer::SetTimer(pTVar18,auVar33._0_4_,false,(void *)0x1);
  fVar21 = auVar33._0_4_;
  pTVar18 = __this->mAimTimer;
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->trackingGrenadeDic;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar7,_DAT_00e691bc);
  pvVar7 = __this->flyGrenadeDic;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar7,_DAT_00e691c0);
  __this-><SniperAttack>k__BackingField = false;
  return;
}



// void Player__SetGameObject (Player_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2fe798

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetGameObject(Player *__this,UnityEngine_GameObject *obj,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  WWWBehaviorScript *pWVar3;
  WWWBehaviorScript *pWVar4;
  UnityEngine_AnimationState *pUVar5;
  float extraout_r0;
  code *pcVar6;
  undefined4 uVar7;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  UnityEngine_GameObject *pUVar8;
  PlayerSkill *__this_00;
  System_String *pSVar9;
  System_String *pSVar10;
  
  if (cRam00e729e8 == '\0') {
    func_0x00b9583c(0x1f27);
    cRam00e729e8 = '\x01';
  }
  __this->playerObj = obj;
  if (obj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
  __this->playerTransform = pUVar2;
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68a5c);
  pWVar4 = (WWWBehaviorScript *)0x0;
  if (pWVar3 != (WWWBehaviorScript *)0x0) {
    if (pWVar3->klass != _DAT_00e65140) {
      pWVar3 = (WWWBehaviorScript *)0x0;
    }
    pWVar4 = pWVar3;
  }
  __this->cc = (UnityEngine_CharacterController *)pWVar4;
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pWVar4,_DAT_00e70ca8,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pWVar4,_DAT_00e70ca8,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x24);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x24);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x28);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x28);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x2c);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x2c);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x30);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  method_10 = extraout_r3;
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x30);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
    method_10 = extraout_r3_00;
  }
  SetLowerBodyAnimation(__this,_DAT_00e709f8,-1,method_10);
  SetLowerBodyAnimation(__this,_DAT_00e70a20,-1,method_11);
  SetLowerBodyAnimation(__this,_DAT_00e70cf0,-1,method_12);
  SetLowerBodyAnimation(__this,_DAT_00e70a1c,-1,method_13);
  SetLowerBodyAnimation(__this,_DAT_00e70cec,-1,method_14);
  SetLowerBodyAnimation(__this,_DAT_00e715b4,-1,method_15);
  SetLowerBodyAnimation(__this,_DAT_00e70ce0,-1,method_16);
  SetLowerBodyAnimation(__this,_DAT_00e715e0,-1,method_17);
  SetLowerBodyAnimation(__this,_DAT_00e71898,-1,method_18);
  AddMixingTransformAnimation(__this,_DAT_00e709f8,method_00);
  AddMixingTransformAnimation(__this,_DAT_00e70a20,method_01);
  AddMixingTransformAnimation(__this,_DAT_00e70cf0,method_02);
  AddMixingTransformAnimation(__this,_DAT_00e70a1c,method_03);
  AddMixingTransformAnimation(__this,_DAT_00e70cec,method_04);
  AddMixingTransformAnimation(__this,_DAT_00e715b4,method_05);
  AddMixingTransformAnimation(__this,_DAT_00e70ce0,method_06);
  AddMixingTransformAnimation(__this,_DAT_00e715e0,method_07);
  AddMixingTransformAnimation(__this,_DAT_00e71898,method_08);
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70a44,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70a44,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e7189c,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e7189c,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  __this_00 = __this->playerSkill;
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    return;
  }
  AddMixingTransformAnimation(__this,_DAT_00e70a44,method_09);
  pSVar9 = _DAT_00e7189c;
  if (cRam00e729e6 == '\0') {
    func_0x00b9583c(0x1ef5);
    cRam00e729e6 = '\x01';
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  pUVar2 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
  if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764d4 == (code *)0x0) {
    pcVar6 = (code *)func_0x00bebd04(&UNK_00cbf7a9);
    if (pcVar6 == (code *)0x0) {
      uVar7 = func_0x00bc07f0(&UNK_00cbf7a9);
      func_0x00bbf534(uVar7,0);
    }
    pcRam00e764d4 = pcVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764d4)(pUVar5,pUVar2,1);
  return;
}



// void Player__ChangeWeapon (Player_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x2ff694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ChangeWeapon(Player *__this,Weapon *w,void *method)

{
  Weapon *pWVar1;
  
  pWVar1 = __this->weapon;
  if (pWVar1 != (Weapon *)0x0) {
    (**(code **)((int)pWVar1->klass + 0x194))(pWVar1,*(undefined4 *)((int)pWVar1->klass + 0x198));
  }
  __this->weapon = w;
  if (w == (Weapon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0030f6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)w->klass + 0x16c))(w,*(undefined4 *)((int)w->klass + 0x170));
  return;
}



// void Player__UpdateNearestPoint (Player_o* __this, const MethodInfo* method);
// RVA 0x2ff6e8

/* WARNING: Removing unreachable block (ram,0x0030fba0) */
/* WARNING: Removing unreachable block (ram,0x0030fba8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UpdateNearestPoint(Player *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *pvVar2;
  WayPoint *method_00;
  float layerMask;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  float extraout_s0;
  float maxDistance;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar6;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar7;
  float extraout_s5_03;
  float fVar8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar9;
  UnityEngine_GameObject *pUVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  WayPoint WStack_118;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [20];
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  UnityEngine_RaycastHit UStack_b0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e729fe == '\0') {
    func_0x00b9583c(0x1f31);
    cRam00e729fe = '\x01';
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  fStack_64 = 0.0;
  uStack_58 = 0;
  uStack_68 = 0;
  func_0x00112de0(&uStack_80,0x18);
  func_0x00112de0(&UStack_b0,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = GameWorld::GetWayPointList(__this_01,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_c0,pvVar2);
  uStack_58 = uStack_c0;
  uStack_54 = uStack_bc;
  uStack_50 = uStack_b8;
  uStack_4c = uStack_b4;
  fVar8 = 999999.0;
  while (iVar3 = func_0x0097fc68(&uStack_58,_DAT_00e68978), iVar3 != 0) {
    method_00 = (WayPoint *)func_0x0097fd2c(&uStack_58,_DAT_00e68974);
    pUVar4 = __this->playerTransform;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar4);
    if (method_00 == (WayPoint *)0x0) {
      func_0x00bbf674();
    }
    UVar5 = WayPoint::get_Position((WayPoint *)auStack_d8,method_00);
    uVar12 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar5.x = (float)func_0x00ba83b8();
      UVar5.y = (float)(int)extraout_var;
      UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar12 = extraout_s3_00;
      uVar6 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    uVar11 = 0;
    b.y = (float)uVar6;
    b.x = (float)uVar12;
    b.z = fVar7;
    fVar7 = fStack_c4;
    pvVar2 = (void *)auStack_d8._0_4_;
    pvVar9 = (void *)auStack_d8._4_4_;
    pUVar10 = (UnityEngine_GameObject *)auStack_d8._8_4_;
    UnityEngine.Vector3::op_Subtraction(&uStack_e8,UVar5,b,(void *)0x0);
    uStack_68 = uStack_e8;
    fStack_64 = fStack_e4;
    uStack_60 = uStack_e0;
    layerMask = (float)func_0x00af8f10(&uStack_68,0,uStack_e8,fStack_e4,fVar7,pvVar2,pvVar9,pUVar10,
                                       uVar11);
    bVar1 = layerMask < fVar8;
    fVar7 = extraout_s0;
    if (bVar1) {
      fVar7 = fStack_64;
    }
    if (bVar1 && (bVar1 && fVar7 < 3.0)) {
      pUVar4 = __this->playerTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_f4,pUVar4);
      uStack_f8 = 0;
      uStack_fc = 0;
      uStack_100 = 0;
      a.x = (float)func_0x00ae7d38(&uStack_100,0,0x3f000000,0,0);
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar12 = extraout_s3_01;
      uVar6 = extraout_s4_01;
      fVar7 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar12 = extraout_s3_02;
        uVar6 = extraout_s4_02;
        fVar7 = extraout_s5_02;
      }
      b_00.y = (float)uVar6;
      b_00.x = (float)uVar12;
      b_00.z = fVar7;
      UnityEngine.Vector3::op_Addition(&WStack_118.distances,a,b_00,(void *)0x0);
      if (method_00 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      WayPoint::get_Position(&WStack_118,method_00);
      pUVar4 = __this->playerTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar5 = UnityEngine.Transform::get_position(&UStack_124,pUVar4);
      uVar12 = 0;
      b_01.y = (float)extraout_s4_03;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_03;
      UnityEngine.Vector3::op_Subtraction(&uStack_130,UVar5,b_01,(void *)0x0);
      maxDistance = (float)func_0x00ae8cd0(&uStack_80,WStack_118.distances,
                                           WStack_118.adjacentWayPoints,
                                           WStack_118.<HelpDistance>k__BackingField,uStack_130,
                                           uStack_12c,uStack_128,0,uVar12);
      fVar7 = fStack_6c;
      uVar6 = uStack_70;
      uVar12 = uStack_74;
      ray.m_Origin.y = (float)uStack_7c;
      ray.m_Origin.x = (float)uStack_80;
      ray.m_Origin.z = fStack_78;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar6;
      ray.m_Direction.x = (float)uVar12;
      ray.m_Direction.z = fVar7;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_b0,maxDistance,(int)layerMask,
                         (void *)(1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                 1 << (*(uint *)(iVar3 + 0x30) & 0x1f)));
      if (!bVar1) {
        __this-><NearestPoint>k__BackingField = method_00;
        fVar8 = layerMask;
      }
    }
  }
  func_0x0097fc48(&uStack_58,_DAT_00e6897c);
  return;
}



// void Player__CreateDefent (Player_o* __this, const MethodInfo* method);
// RVA 0x2ffbfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateDefent(Player *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  UISprite *pUVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  Timer *__this_00;
  uint index;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *value;
  int iVar8;
  float extraout_s0;
  float extraout_s0_00;
  float interval;
  UnityEngine_Vector3 UVar9;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_88;
  void *apvStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e729db == '\0') {
    func_0x00b9583c(0x1efc);
    cRam00e729db = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71894,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar7 = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_30,pUVar7);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar9 = UnityEngine.Vector3::get_up(auStack_3c,(void *)0x0);
  UVar9 = UnityEngine.Vector3::op_Multiply(auStack_48,UVar9,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(auStack_54,UVar9,b,(void *)0x0);
  UVar9 = UnityEngine.Vector3::get_forward(auStack_60,(void *)0x0);
  UVar9 = UnityEngine.Vector3::op_Multiply(auStack_6c,UVar9,d_00,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(apvStack_78,UVar9,b_00,(void *)0x0);
  pUVar7 = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_88,pUVar7);
  uVar5 = extraout_s4_01;
  uVar11 = extraout_s5_01;
  uVar12 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_02;
    uVar11 = extraout_s5_02;
    uVar12 = extraout_s6_00;
  }
  rotation.x = UVar10.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar12;
  rotation.z = (float)uVar11;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar10._0_12_,rotation,apvStack_78[0]);
  __this->defentObj = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_00._0_4_;
    UVar10.z = (float)extraout_var_00._4_4_;
    UVar10.w = (float)extraout_var_00._8_4_;
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  value = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_01._0_4_;
    UVar10.z = (float)extraout_var_01._4_4_;
    UVar10.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_parent(pUVar7,value,(void *)0x0);
  iVar8 = 4;
  do {
    pUVar2 = __this->defentObj;
    piVar6 = __this->defentScript;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_02._0_4_;
      UVar10.z = (float)extraout_var_02._4_4_;
      UVar10.w = (float)extraout_var_02._8_4_;
    }
    index = iVar8 - 4;
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_03._0_4_;
      UVar10.z = (float)extraout_var_03._4_4_;
      UVar10.w = (float)extraout_var_03._8_4_;
    }
    pUVar7 = UnityEngine.Transform::GetChild(pUVar7,index,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_04._0_4_;
      UVar10.z = (float)extraout_var_04._4_4_;
      UVar10.w = (float)extraout_var_04._8_4_;
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar7,_DAT_00e68a68);
    if (piVar6 == (int *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_05._0_4_;
      UVar10.z = (float)extraout_var_05._4_4_;
      UVar10.w = (float)extraout_var_05._8_4_;
    }
    if (pUVar3 != (UISprite *)0x0) {
      iVar4 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar6 + 0x18));
      UVar10.y = (float)extraout_var_06._0_4_;
      UVar10.z = (float)extraout_var_06._4_4_;
      UVar10.w = (float)extraout_var_06._8_4_;
      UVar10.x = extraout_s0;
      if (iVar4 == 0) {
        uVar5 = func_0x00bc061c();
        UVar10.x = (float)func_0x00bbf534(uVar5,0);
        UVar10.y = (float)extraout_var_07._0_4_;
        UVar10.z = (float)extraout_var_07._4_4_;
        UVar10.w = (float)extraout_var_07._8_4_;
      }
    }
    if ((uint)piVar6[3] <= index) {
      uVar5 = func_0x00bc04b4();
      UVar10.x = (float)func_0x00bbf534(uVar5,0);
      UVar10.y = (float)extraout_var_08._0_4_;
      UVar10.z = (float)extraout_var_08._4_4_;
      UVar10.w = (float)extraout_var_08._8_4_;
    }
    piVar6[iVar8] = (int)pUVar3;
    pUVar2 = __this->defentObj;
    piVar6 = __this->defentOnebyOneScript;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_09._0_4_;
      UVar10.z = (float)extraout_var_09._4_4_;
      UVar10.w = (float)extraout_var_09._8_4_;
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_10._0_4_;
      UVar10.z = (float)extraout_var_10._4_4_;
      UVar10.w = (float)extraout_var_10._8_4_;
    }
    pUVar7 = UnityEngine.Transform::GetChild(pUVar7,index,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_11._0_4_;
      UVar10.z = (float)extraout_var_11._4_4_;
      UVar10.w = (float)extraout_var_11._8_4_;
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar7,_DAT_00e68a6c);
    if (piVar6 == (int *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_12._0_4_;
      UVar10.z = (float)extraout_var_12._4_4_;
      UVar10.w = (float)extraout_var_12._8_4_;
    }
    if (pUVar3 != (UISprite *)0x0) {
      iVar4 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar6 + 0x18));
      UVar10.y = (float)extraout_var_13._0_4_;
      UVar10.z = (float)extraout_var_13._4_4_;
      UVar10.w = (float)extraout_var_13._8_4_;
      UVar10.x = extraout_s0_00;
      if (iVar4 == 0) {
        uVar5 = func_0x00bc061c();
        UVar10.x = (float)func_0x00bbf534(uVar5,0);
        UVar10.y = (float)extraout_var_14._0_4_;
        UVar10.z = (float)extraout_var_14._4_4_;
        UVar10.w = (float)extraout_var_14._8_4_;
      }
    }
    if ((uint)piVar6[3] <= index) {
      uVar5 = func_0x00bc04b4();
      UVar10.x = (float)func_0x00bbf534(uVar5,0);
      UVar10.y = (float)extraout_var_15._0_4_;
      UVar10.z = (float)extraout_var_15._4_4_;
      UVar10.w = (float)extraout_var_15._8_4_;
    }
    interval = UVar10.x;
    piVar6[iVar8] = (int)pUVar3;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  __this_00 = __this->showDefentTimer;
  if (__this_00 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,interval,true,(void *)0x0);
  return;
}



// void Player__CreateWeaponDamageBooth (Player_o* __this, const MethodInfo* method);
// RVA 0x300040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateWeaponDamageBooth(Player *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x0097fc48(0xe3a01000);
  if ((unaff_r5 == 0) && (unaff_r4 != 0)) {
    func_0x00bbf534();
  }
  return;
}



// void Player__InitSkills (Player_o* __this, const MethodInfo* method);
// RVA 0x300188

/* WARNING: Removing unreachable block (ram,0x00310570) */
/* WARNING: Removing unreachable block (ram,0x00310578) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::InitSkills(Player *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  Armor *pAVar4;
  void *pvVar5;
  int iVar6;
  Skill *pSVar7;
  ArmorRewards *__this_00;
  PlayerSkill *pPVar8;
  UserState *pUVar9;
  int iVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar3 = (undefined *)(uint)bRam00e729c9;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0x1f0d);
    puVar3 = &UNK_00b627fd;
    method = (void *)0x1;
    bRam00e729c9 = 1;
  }
  iVar10 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  pPVar8 = __this->playerSkill;
  if (pPVar8 == (PlayerSkill *)0x0) {
    func_0x00bbf674(puVar3,method);
  }
  PlayerSkill::CreateSkills(pPVar8,(void *)0x0);
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= iVar10) break;
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar4 = UserState::GetArmor(pUVar9,iVar10,(void *)0x0);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = Armor::GetSkills(pAVar4,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar5);
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    while (iVar6 = func_0x0097fc68(&uStack_38,_DAT_00e68964), iVar6 != 0) {
      pSVar7 = (Skill *)func_0x0097fd2c(&uStack_38,_DAT_00e68960);
      pPVar8 = __this->playerSkill;
      if (pPVar8 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::AddSkill(pPVar8,pSVar7,(void *)0x0);
    }
    func_0x0097fc48(&uStack_38,_DAT_00e68968);
    iVar10 = iVar10 + 1;
  }
  pSVar7 = (Skill *)func_0x00bcd2dc(_DAT_00e65048);
  Skill::_ctor(pSVar7,(void *)0x0);
  if (pSVar7 == (Skill *)0x0) {
    func_0x00bbf674();
    uRam00000008 = 0x1c;
    func_0x00bbf674();
  }
  else {
    pSVar7->skillType = 0x1c;
  }
  pSVar7->data = -0.9;
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::ArmorInOneCollection(pUVar9,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar4 = UserState::GetArmor(pUVar9,0,(void *)0x0);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Armor::GetArmorGroupID(pAVar4,(void *)0x0);
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = UserState::GetArmorRewards(pUVar9,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar5,(uint)bVar2,_DAT_00e68ac0);
    if (__this_00 == (ArmorRewards *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = ArmorRewards::GetSkills(__this_00,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar5);
    while (iVar10 = func_0x0097fc68(&uStack_48,_DAT_00e68964), iVar10 != 0) {
      pSVar7 = (Skill *)func_0x0097fd2c(&uStack_48,_DAT_00e68960);
      pPVar8 = __this->playerSkill;
      if (pPVar8 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::AddSkill(pPVar8,pSVar7,(void *)0x0);
    }
    func_0x0097fc48(&uStack_48,_DAT_00e68968);
  }
  return;
}



// void Player__Loop (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3005cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Loop(Player *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Player__GetAttackItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x300c90

/* WARNING: Removing unreachable block (ram,0x00310e10) */
/* WARNING: Removing unreachable block (ram,0x00310e18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetAttackItemAssist(Player *__this,void *method)

{
  int iVar1;
  AssistItem *__this_00;
  void *extraout_r0;
  void *extraout_r0_00;
  void *pvVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  float b;
  void *method_00;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e729d4 == '\0') {
    func_0x00b9583c(0x1f04);
    method = (void *)0x1;
    cRam00e729d4 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pvVar2 = __this->assistItems;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_40,pvVar2);
  pvVar2 = (void *)0x0;
  method_00 = pvVar2;
  while (iVar1 = func_0x0097fc68(&uStack_40,_DAT_00e691dc), iVar1 != 0) {
    __this_00 = (AssistItem *)func_0x0097fd2c(&uStack_40,_DAT_00e691d8);
    if (__this_00 == (AssistItem *)0x0) {
      func_0x00bbf674();
    }
    fVar3 = AssistItem::GetAttackBooth(__this_00,(void *)0x0);
    uVar4 = CONCAT44(extraout_s1,fVar3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(extraout_s1,fVar3), *(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    UnityEngine.Mathf::Max((void *)0x0,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),method_00);
    if (__this_00 == (AssistItem *)0x0) {
      func_0x00bbf674();
    }
    fVar3 = AssistItem::GetAttackBoothWhenSecureFlag(__this_00,(void *)0x0);
    UnityEngine.Mathf::Max((void *)0x0,fVar3,b,pvVar2);
    pvVar2 = extraout_r0_00;
    method_00 = extraout_r0;
  }
  func_0x0097fc48(&uStack_40,_DAT_00e691e0);
  return (float)pvVar2 + (float)method_00;
}



// float Player__GetDamageReduceItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x300e68

/* WARNING: Removing unreachable block (ram,0x00310fc0) */
/* WARNING: Removing unreachable block (ram,0x00310fc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetDamageReduceItemAssist(Player *__this,void *method)

{
  int iVar1;
  AssistItem *__this_00;
  void *extraout_r0;
  void *pvVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e729d5 == '\0') {
    func_0x00b9583c(0x1f05);
    method = (void *)0x1;
    cRam00e729d5 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pvVar2 = __this->assistItems;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar2);
  pvVar2 = (void *)0x0;
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e691dc), iVar1 != 0) {
    __this_00 = (AssistItem *)func_0x0097fd2c(&uStack_38,_DAT_00e691d8);
    if (__this_00 == (AssistItem *)0x0) {
      func_0x00bbf674();
    }
    fVar3 = AssistItem::GetDamageReduce(__this_00,(void *)0x0);
    uVar4 = CONCAT44(extraout_s1,fVar3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(extraout_s1,fVar3), *(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    UnityEngine.Mathf::Min((void *)0x0,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),pvVar2);
    pvVar2 = extraout_r0;
  }
  fVar3 = (float)func_0x0097fc48(&uStack_38,_DAT_00e691e0);
  return fVar3;
}



// void Player__PlayBagUVAnimation (Player_o* __this, bool bPlay, const MethodInfo* method);
// RVA 0x301008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayBagUVAnimation(Player *__this,bool bPlay,void *method)

{
  int unaff_r5;
  
  *(Player **)(unaff_r5 + (uint)bPlay) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__CreateDeadBlood (Player_o* __this, const MethodInfo* method);
// RVA 0x301184

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateDeadBlood(Player *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  char in_NG;
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r12 = in_r2;
  in_r12[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FloorInfo_o* Player__GetGround (Player_o* __this, const MethodInfo* method);
// RVA 0x3016ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FloorInfo * Player::GetGround(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__CreatePlayerSign (Player_o* __this, const MethodInfo* method);
// RVA 0x301a04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreatePlayerSign(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__PlayTeleportAnimation (Player_o* __this, const MethodInfo* method);
// RVA 0x302378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayTeleportAnimation(Player *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr1;
  
  *(undefined4 *)method = unaff_r4;
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__TeleportAnimationEnds (Player_o* __this, const MethodInfo* method);
// RVA 0x3024f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003130ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::TeleportAnimationEnds(Player *__this,void *method)

{
  if (method == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__ActivatePlayer (Player_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x30285c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003130ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ActivatePlayer(Player *__this,bool bEnable,void *method)

{
  __this->klass = __this;
  if (bEnable) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__EnableTeleportEffect (Player_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x303010

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::EnableTeleportEffect(Player *__this,bool bEnable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__UseItem (Player_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x303048

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::UseItem(Player *__this,byte bagIndex,void *method)

{
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__UseItemByItemID (Player_o* __this, uint8_t itemID, float hpRate, const MethodInfo* method);
// RVA 0x3031b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UseItemByItemID(Player *__this,byte itemID,float hpRate,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetItemsCount (Player_o* __this, const MethodInfo* method);
// RVA 0x303244
// decompile failed: Low-level Error: Trying to construct memory range beyond end of address space: ram

// void Player__ItemAssist (Player_o* __this, AssistItem_o* item, const MethodInfo* method);
// RVA 0x303354

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ItemAssist(Player *__this,AssistItem *item,void *method)

{
  int in_r3;
  
  *(undefined4 *)((int)&item->klass + in_r3) = 0xe1a00004;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__IsPowerUpCoolDown (Player_o* __this, int32_t initiativeSkillIndex, const MethodInfo* method);
// RVA 0x3033d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPowerUpCoolDown(Player *__this,int initiativeSkillIndex,void *method)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 10) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Timer_o* Player__GetPowerTimer (Player_o* __this, int32_t initiativeSkillIndex, const MethodInfo* method);
// RVA 0x303428

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Player::GetPowerTimer(Player *__this,int initiativeSkillIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Timer_o* Player__GetPowerCDTimer (Player_o* __this, int32_t initiativeSkillIndex, const MethodInfo* method);
// RVA 0x303468

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Player::GetPowerCDTimer(Player *__this,int initiativeSkillIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AddTempBuff (Player_o* __this, int32_t effectType, int32_t duration, float data, const MethodInfo* method);
// RVA 0x3034a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddTempBuff(Player *__this,int effectType,int duration,float data,void *method)

{
  uint in_r12;
  
  *(byte *)duration = (byte)__this & (byte)(in_r12 >> 0x11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__PlayBagAlphaAnimation (Player_o* __this, const MethodInfo* method);
// RVA 0x3035bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayBagAlphaAnimation(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__PowerUp (Player_o* __this, bool enable, int32_t powerUpSkillIndex, const MethodInfo* method);
// RVA 0x303670

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PowerUp(Player *__this,bool enable,int powerUpSkillIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__ShowDefent (Player_o* __this, const MethodInfo* method);
// RVA 0x303820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ShowDefent(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__RecoveryWhenMakeKills (Player_o* __this, const MethodInfo* method);
// RVA 0x303cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::RecoveryWhenMakeKills(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Player__GetDefenceSkillByWeaponType (Player_o* __this, int32_t wType, const MethodInfo* method);
// RVA 0x303eb0
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x00313f86) overlaps instruction at (ram,0x00313f84)


// bool Player__IsPlayingAnimation (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3040c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPlayingAnimation(Player *__this,System_String *name,void *method)

{
  *(undefined1 *)&name->klass = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__PlayAnimation (Player_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x30415c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayAnimation(Player *__this,System_String *name,int mode,void *method)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_function(0xf,0,5,in_cr9,in_cr8,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__AnimationPlayed (Player_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x3042d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::AnimationPlayed(Player *__this,System_String *name,float percent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__PlayAnimationWithoutBlend (Player_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x30453c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayAnimationWithoutBlend(Player *__this,System_String *name,int mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__PlayAnimationAllLayers (Player_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x3046ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayAnimationAllLayers(Player *__this,System_String *name,int mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__StopAnimation (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x304820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StopAnimation(Player *__this,System_String *name,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 * 2) = 0x1a000006;
  *(int *)(unaff_r5 + 4) = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__AnimationPlayedLoop (Player_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x3048b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::AnimationPlayedLoop(Player *__this,System_String *name,float percent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AdjustAnimationInLateUpdate (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x304cb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AdjustAnimationInLateUpdate(Player *__this,float deltaTime,void *method)

{
  *(short *)&__this->klass = (short)__this;
  func_0x006d70b8();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__AddMixingTransformAnimation (Player_o* __this, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x307080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddMixingTransformAnimation(Player *__this,System_String *weaponSuffix,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *pSVar7;
  UnityEngine_Transform *pUVar8;
  
  if (cRam00e729e6 == '\0') {
    func_0x00b9583c(0x1ef5);
    cRam00e729e6 = '\x01';
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    pUVar8 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar8,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    pUVar8 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar8,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    pUVar8 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar8,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  pUVar8 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764d4 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cbf7a9);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cbf7a9);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e764d4 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764d4)(pUVar3,pUVar8,1);
  return;
}



// void Player__SetLowerBodyAnimation (Player_o* __this, System_String_o* weaponSuffix, int32_t layer, const MethodInfo* method);
// RVA 0x3079e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetLowerBodyAnimation
               (Player *__this,System_String *weaponSuffix,int layer,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *pSVar7;
  
  if (cRam00e729e7 == '\0') {
    func_0x00b9583c(0x1f28);
    cRam00e729e7 = '\x01';
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar3,layer,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar3,layer,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764cc == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cbf74e);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cbf74e);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e764cc = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764cc)(pUVar3,layer);
  return;
}



// void Player__PlayWalkSound (Player_o* __this, const MethodInfo* method);
// RVA 0x307fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003187c8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayWalkSound(Player *__this,void *method)

{
  int in_r2;
  
  *(undefined1 *)(in_r2 * 0x1000000 + 0xd) = 0;
  *(undefined1 *)method = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__ResetRunningPhase (Player_o* __this, const MethodInfo* method);
// RVA 0x308434

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ResetRunningPhase(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__DropAtSpawnPosition (Player_o* __this, const MethodInfo* method);
// RVA 0x308440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DropAtSpawnPosition(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__DropAtSpawnPositionVS (Player_o* __this, const MethodInfo* method);
// RVA 0x3088f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DropAtSpawnPositionVS(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__ReSpawnAtPoint (Player_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x308d6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ReSpawnAtPoint(Player *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__DoWaitVSRebirth (Player_o* __this, const MethodInfo* method);
// RVA 0x309400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::DoWaitVSRebirth(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnWaitVSRebirth (Player_o* __this, const MethodInfo* method);
// RVA 0x309428

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnWaitVSRebirth(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Player__GetVSRebirthRemainingTime (Player_o* __this, const MethodInfo* method);
// RVA 0x3095b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetVSRebirthRemainingTime(Player *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined1 uStack00000038;
  int in_stack_000000d0;
  
  sRame12fff2a = (short)((int)__this >> 0x1f);
  *(short *)((int)method + 0xe) = sRame12fff2a;
  coprocessor_load(0,in_cr0,&uStack00000038);
  *(int *)(unaff_r6 * 4 + in_stack_000000d0) = *(int *)(unaff_r6 * 4 + 0x20) << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__StartWaitRebirth (Player_o* __this, const MethodInfo* method);
// RVA 0x3095f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::StartWaitRebirth(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Timer_o* Player__GetRebirthTimer (Player_o* __this, const MethodInfo* method);
// RVA 0x3095f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Player::GetRebirthTimer(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__Attack (Player_o* __this, const MethodInfo* method);
// RVA 0x309600

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Attack(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__Move (Player_o* __this, UnityEngine_Vector3_o motion, const MethodInfo* method);
// RVA 0x30964c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Move(Player *__this,UnityEngine_Vector3 motion,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int in_stack_0000035c;
  
  *(int *)(in_stack_0000035c + unaff_r6 * 4) = unaff_r4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__ChangeWeaponInBag (Player_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x309764

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ChangeWeaponInBag(Player *__this,int bagIndex,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__GetKnocked (Player_o* __this, const MethodInfo* method);
// RVA 0x309768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::GetKnocked(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__DoGravityForce (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x309a8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DoGravityForce(Player *__this,float deltaTime,void *method)

{
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined1 uStack00000048;
  
  coprocessor_load(0,in_cr0,&uStack00000048);
  *(int *)(in_r2 + unaff_r5) = unaff_r4 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__StopGravityForceEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30a148

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StopGravityForceEffect(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__UnderAttackSetHP (Player_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x30a42c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UnderAttackSetHP(Player *__this,int hp,void *method)

{
  *(Player **)((int)__this * 2) = __this;
  *(Player **)(hp + -0x18610000) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__UnderAttack (Player_o* __this, int32_t damage, const MethodInfo* method);
// RVA 0x30a718

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UnderAttack(Player *__this,int damage,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__GetHit (Player_o* __this, int32_t damage, const MethodInfo* method);
// RVA 0x30aa0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::GetHit(Player *__this,int damage,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__Block (Player_o* __this, const MethodInfo* method);
// RVA 0x30aac0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Block(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__DoWin (Player_o* __this, const MethodInfo* method);
// RVA 0x30ac6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::DoWin(Player *__this,void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_10 [8];
  
  coprocessor_store(0,in_cr0,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__DoVSLose (Player_o* __this, const MethodInfo* method);
// RVA 0x30aed0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::DoVSLose(Player *__this,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__CheckLose (Player_o* __this, const MethodInfo* method);
// RVA 0x30aef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::CheckLose(Player *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)((int)method + unaff_r5) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__DeadAnimationCompleted (Player_o* __this, const MethodInfo* method);
// RVA 0x30af00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::DeadAnimationCompleted(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Player__WinAnimationCompleted (Player_o* __this, const MethodInfo* method);
// RVA 0x30af08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::WinAnimationCompleted(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__UploadStatistaic (Player_o* __this, const MethodInfo* method);
// RVA 0x30af10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UploadStatistaic(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnHit (Player_o* __this, int32_t attackDamage, const MethodInfo* method);
// RVA 0x30b2fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnHit(Player *__this,int attackDamage,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnKnocked (Player_o* __this, float speed, const MethodInfo* method);
// RVA 0x30b844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnKnocked(Player *__this,float speed,void *method)

{
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 5) = 0xaa;
  *(undefined1 *)(unaff_r7 + 1) = 0xaa;
                    /* WARNING: Read-only address (ram,0x0031c8b0) is written */
  _DAT_0031c8b0 = 0x32aa;
  uRameb2232ca = 0x32aa;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnGravityForce (Player_o* __this, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
// RVA 0x30b94c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnGravityForce(Player *__this,UnityEngine_Vector3 targetPos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__StartGravityForceEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30ba78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StartGravityForceEffect(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnDead (Player_o* __this, const MethodInfo* method);
// RVA 0x30c4ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnDead(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnWin (Player_o* __this, const MethodInfo* method);
// RVA 0x30c9f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnWin(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnLose (Player_o* __this, const MethodInfo* method);
// RVA 0x30cb00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnLose(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__OnPickUp (Player_o* __this, int32_t lootType, int32_t amount, const MethodInfo* method);
// RVA 0x30cb7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,int lootType,int amount,void *method)

{
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r5 + 0x3e) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SlowDownEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30d02c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SlowDownEffect(Player *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player__SetAimEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30d124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetAimEffect(Player *__this,void *method)

{
  undefined4 in_cr2;
  undefined4 in_cr13;
  
  software_interrupt(0xdc);
  coprocessor_movefromRt(6,0,1,in_cr2,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Player___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x30d220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::_cctor(void *__this,void *method)

{
  int unaff_r6;
  
  *(undefined2 *)(unaff_r6 + 0x24) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



