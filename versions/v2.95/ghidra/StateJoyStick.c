// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateJoyStick___ctor (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22f8e4

void StateJoyStick::_ctor(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined4 *)(param_1 + 0x20) = 0x42c80000;
  iVar1 = UnityEngine.Screen::get_width(0,0);
  iVar2 = UnityEngine.Screen::get_height(0,0);
  uStack_1c = 0;
  uStack_20 = 0;
  uVar3 = FixedToFP(CONCAT44(iVar1 / 2,iVar1 / 2),0,0,0,0x20);
  uStack_18 = 0;
  uVar4 = FixedToFP(CONCAT44(iVar2 / 2,iVar2 / 2),0,0,0,0x20);
  UnityEngine.Vector3::_ctor(&uStack_20,(int)uVar3,(int)uVar4,0,0);
  *(undefined4 *)(param_1 + 0x2c) = uStack_18;
  *(ulonglong *)(param_1 + 0x24) = CONCAT44(uStack_1c,uStack_20);
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void StateJoyStick__Update (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22f954

undefined4 * StateJoyStick::Update(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  float extraout_r2_01;
  int extraout_r3;
  float extraout_r3_00;
  int unaff_r6;
  undefined8 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 extraout_s3_00;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 extraout_s13;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 auStack_168 [3];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 auStack_12c [3];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_ac;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [2];
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [2];
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  if (*(char *)(param_1 + 0x30) == '\0') {
    unaff_r6 = 1;
    *(undefined1 *)(param_1 + 0x30) = 1;
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      iVar2 = UserStateUI::GetJoyStick(iVar2,0);
      iStack_ac = 1;
      GetJoyStickCenter(&uStack_2c,param_1,*(undefined4 *)(param_1 + 0x18),
                        *(undefined4 *)(param_1 + 0x10));
      if (iVar2 != 0) {
        unaff_r6 = 0;
        UserStateUI.JoyStickUI::set_MoveJoyStickCenter(iVar2,uStack_2c,uStack_28,0);
        iVar2 = UserStateUI::GetInstance(0,0);
        if (iVar2 != 0) {
          iVar2 = UserStateUI::GetJoyStick(iVar2,0);
          iStack_ac = 0;
          GetJoyStickCenter(&uStack_34,param_1,*(undefined4 *)(param_1 + 0x1c),
                            *(undefined4 *)(param_1 + 0x14));
          if (iVar2 != 0) {
            UserStateUI.JoyStickUI::set_ShootJoyStickCenter(iVar2,uStack_34,uStack_30,0);
            iVar2 = UserStateUI::GetInstance(0,0);
            if (iVar2 != 0) {
              iVar2 = UserStateUI::GetJoyStick(iVar2,0);
              uVar3 = GetJoystickRadius(param_1);
              if (iVar2 != 0) {
                UserStateUI.JoyStickUI::set_Radius(iVar2,uVar3,0);
                iVar2 = UserStateUI::GetInstance(0,0);
                if ((iVar2 != 0) && (iVar2 = UserStateUI::GetJoyStick(iVar2,0), iVar2 != 0)) {
                  *(undefined1 *)(iVar2 + 8) = 1;
                  goto LAB_00233a2c;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_00233a2c:
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      UserStateUI::GetMoveJoyStickPos(&uStack_3c,iVar2,0);
      uStack_18 = uStack_38;
      uStack_1c = uStack_3c;
      fVar4 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_1c,0);
      uVar12 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x20));
      iVar2 = *(int *)(param_1 + 0x18);
      uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
      if ((float)uVar12 <= fVar4) {
        UnityEngine.Vector2::get_zero(&uStack_4c,0,0);
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 != 0) {
          UserStateUI::GetMoveJoyStickPos(auStack_54,iVar5,0);
          puVar6 = auStack_5c;
          GetPT(*(undefined4 *)(param_1 + 0x20),puVar6,uStack_50,uStack_4c,uStack_48);
          goto LAB_00233ac6;
        }
      }
      else {
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 != 0) {
          puVar6 = auStack_44;
          UserStateUI::GetMoveJoyStickPos(puVar6,iVar5,0);
LAB_00233ac6:
          unaff_r6 = 0;
          iStack_ac = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_68,0,*puVar6,puVar6[1]);
          if (iVar2 != 0) {
            iStack_ac = 0;
            UnityEngine.Transform::set_localPosition(iVar2,uStack_68,uStack_64,uStack_60);
            iVar2 = UserStateUI::GetInstance(0,0);
            if (iVar2 != 0) {
              UserStateUI::GetShootJoyStickPos(&uStack_70,iVar2,0);
              uStack_20 = uStack_6c;
              uStack_24 = uStack_70;
              fVar4 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_24,0);
              uVar12 = CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x20));
              iVar2 = *(int *)(param_1 + 0x1c);
              uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
              if ((float)uVar12 <= fVar4) {
                UnityEngine.Vector2::get_zero(&uStack_80,0,0);
                iVar5 = UserStateUI::GetInstance(0,0);
                if (iVar5 != 0) {
                  UserStateUI::GetShootJoyStickPos(auStack_88,iVar5,0);
                  puVar6 = auStack_90;
                  GetPT(*(undefined4 *)(param_1 + 0x20),puVar6,uStack_84,uStack_80,uStack_7c);
                  goto LAB_00233b78;
                }
              }
              else {
                iVar5 = UserStateUI::GetInstance(0,0);
                if (iVar5 != 0) {
                  puVar6 = auStack_78;
                  UserStateUI::GetShootJoyStickPos(puVar6,iVar5,0);
LAB_00233b78:
                  iStack_ac = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_9c,0,*puVar6,puVar6[1]);
                  if (iVar2 != 0) {
                    puVar6 = (undefined4 *)
                             UnityEngine.Transform::set_localPosition
                                       (iVar2,uStack_9c,uStack_98,uStack_94);
                    return puVar6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if (cRam0141e934 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000203);
    *(undefined4 *)PTR_DAT_0127ed08 = uVar3;
    uVar3 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar3;
    cRam0141e934 = '\x01';
  }
  uVar3 = 0x141e934;
  iVar5 = extraout_r2;
  if ((extraout_r2 == 0) ||
     (iVar7 = UnityEngine.Component::get_transform(extraout_r2,0), iVar5 = extraout_r2, iVar7 == 0))
  goto LAB_00233f92;
  UnityEngine.Transform::get_localPosition(&iStack_d8,iVar7,0);
  iVar7 = UnityEngine.Component::get_transform(extraout_r2,0);
  uVar3 = uStack_d4;
  iVar5 = extraout_r2;
  unaff_r6 = iStack_d8;
  if (iVar7 == 0) goto LAB_00233f92;
  iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  puVar1 = PTR_DAT_0127ed08;
  uVar10 = uStack_d0;
  if (iVar5 == 1) {
    do {
      iVar5 = 0;
      if (iVar7 == 0) goto LAB_00233f92;
      uVar8 = UnityEngine.Component::GetComponent<GUILayer>(iVar7,*(undefined4 *)puVar1);
      iVar5 = UnityEngine.Object::op_Equality(0,uVar8,0,0);
      if (iVar5 != 1) break;
      UnityEngine.Transform::get_localPosition(&uStack_e4,iVar7,0);
      UnityEngine.Vector3::op_Addition
                (&iStack_f0,0,unaff_r6,uVar3,uVar10,uStack_e4,uStack_e0,uStack_dc,0);
      uVar10 = uStack_e8;
      uVar3 = uStack_ec;
      unaff_r6 = iStack_f0;
      iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
    } while (iVar5 != 0);
  }
  iVar5 = UnityEngine.iPhone::get_generation(0,0);
  if ((iVar5 == 0xe) || (iVar5 = UnityEngine.iPhone::get_generation(0,0), iVar5 == 0xd)) {
    iVar5 = iRam00233f98;
    if (iStack_ac != 0) {
      iVar5 = iRam00233f9c;
    }
    uStack_f8 = 0;
    uStack_fc = 0;
    uStack_f4 = 0;
    UnityEngine.Vector3::_ctor(&uStack_fc,iVar5,0,0,0);
    UnityEngine.Vector3::op_Addition
              (&iStack_108,0,unaff_r6,uVar3,uVar10,uStack_fc,uStack_f8,uStack_f4,0);
    if (((extraout_r3 == 0) ||
        (iVar7 = UnityEngine.Component::get_gameObject(extraout_r3,0), uVar3 = uStack_104,
        unaff_r6 = iStack_108, iVar7 == 0)) ||
       (iVar7 = UnityEngine.GameObject::get_transform(iVar7,0), iVar7 == 0)) goto LAB_00233f92;
    UnityEngine.Transform::get_localPosition(&uStack_114,iVar7,0);
    uStack_11c = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    UnityEngine.Vector3::_ctor(&uStack_120,iVar5,0,0,0);
    UnityEngine.Vector3::op_Addition
              (auStack_12c,0,uStack_114,uStack_110,uStack_10c,uStack_120,uStack_11c,uStack_118,0);
    puVar6 = auStack_12c;
    uVar10 = uStack_100;
LAB_00233eae:
    UnityEngine.Transform::set_localPosition(iVar7,*puVar6,puVar6[1],puVar6[2],0);
  }
  else {
    iVar5 = UnityEngine.iPhone::get_generation(0,0);
    if (((iVar5 == 10) || (iVar5 = UnityEngine.iPhone::get_generation(0,0), iVar5 == 0xc)) ||
       (iVar5 = UnityEngine.iPhone::get_generation(0,0), iVar5 == 0x10)) {
      iVar5 = 0x41c80000;
      if (iStack_ac != 0) {
        iVar5 = -0x3e380000;
      }
      uStack_134 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      UnityEngine.Vector3::_ctor(&uStack_138,iVar5,0,0,0);
      UnityEngine.Vector3::op_Addition
                (&iStack_144,0,unaff_r6,uVar3,uVar10,uStack_138,uStack_134,uStack_130,0);
      if (((extraout_r3 == 0) ||
          (iVar7 = UnityEngine.Component::get_gameObject(extraout_r3,0), uVar3 = uStack_140,
          unaff_r6 = iStack_144, iVar7 == 0)) ||
         (iVar7 = UnityEngine.GameObject::get_transform(iVar7,0), iVar7 == 0)) goto LAB_00233f92;
      UnityEngine.Transform::get_localPosition(&uStack_150,iVar7,0);
      uStack_158 = 0;
      uStack_15c = 0;
      uStack_154 = 0;
      UnityEngine.Vector3::_ctor(&uStack_15c,iVar5,0,0,0);
      UnityEngine.Vector3::op_Addition
                (auStack_168,0,uStack_150,uStack_14c,uStack_148,uStack_15c,uStack_158,uStack_154,0);
      puVar6 = auStack_168;
      uVar10 = uStack_13c;
      goto LAB_00233eae;
    }
  }
  uVar8 = UnityEngine.Component::get_gameObject(iVar2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = NGUITools::FindInParents<UIInput>(0,uVar8,*(undefined4 *)PTR_DAT_0127c7cc);
  iVar5 = iVar2;
  if (iVar7 != 0) {
    uVar8 = UIRoot::get_activeHeight(iVar7,0);
    uVar9 = UnityEngine.Screen::get_height(0,0);
    uVar11 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    UnityEngine.Vector3::op_Multiply((int)uVar11,&uStack_174,0,unaff_r6,uVar3,uVar10,(int)uVar11,0);
    uVar11 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    UnityEngine.Vector3::op_Division
              ((int)uVar11,&uStack_180,0,uStack_174,uStack_170,uStack_16c,(int)uVar11,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_18c,0,uStack_180,uStack_17c,uStack_178,*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),0);
    puVar6 = (undefined4 *)
             UnityEngine.Vector2::op_Implicit((int)uVar12,0,uStack_18c,uStack_188,uStack_184,0);
    return puVar6;
  }
LAB_00233f92:
  func_0x00e899f0();
  *extraout_r2_00 = uVar3;
  extraout_r2_00[1] = iVar5;
  extraout_r2_00[2] = unaff_r6;
  if (cRam0141e938 == '\0') {
    uVar10 = func_0x00e8e7f8(0x37,extraout_r1,extraout_r2_00 + 3);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
    uVar10 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar10;
    cRam0141e938 = '\x01';
  }
  uVar10 = UnityEngine.Component::get_gameObject(-unaff_r6,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = NGUITools::FindInParents<UIInput>(0,uVar10,*(undefined4 *)PTR_DAT_0127c7cc);
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar2 != 0) {
    uVar3 = UIRoot::get_activeHeight(iVar2,0);
    uVar8 = *(undefined4 *)(-unaff_r6 + 0x20);
    uVar10 = UnityEngine.Screen::get_height(0,0);
    uVar11 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
    uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar11 = FloatVectorMult(CONCAT44(fVar4,uVar8),uVar11,2,0x20);
    return (undefined4 *)((float)uVar11 / (float)uVar12);
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  uVar12 = CONCAT44(extraout_s1,(float)unaff_d8);
  uVar13 = CONCAT44(extraout_r2_01,extraout_r2_01);
  uVar14 = CONCAT44(extraout_r3_00,extraout_r3_00);
  if (extraout_r2_01 == (float)unaff_d8) {
    uVar16 = FloatVectorSub(uVar14,CONCAT44(extraout_s13,uVar3),2,0x20);
    uVar15 = FloatVectorAdd(uVar14,CONCAT44(extraout_s13,uVar3),2);
    uVar14 = uVar16;
    uVar16 = uVar13;
  }
  else if (extraout_r3_00 == fVar4) {
    uVar16 = FloatVectorSub(uVar13,CONCAT44(extraout_s13,uVar3),2,0x20);
    uVar13 = FloatVectorAdd(uVar13,CONCAT44(extraout_s13,uVar3),2);
    uVar15 = uVar14;
  }
  else {
    uVar11 = FloatVectorSub(uVar13,uVar12,2,0x20);
    uVar18 = FloatVectorSub(uVar14,CONCAT44(fVar4,fVar4),2,0x20);
    uVar21 = FloatVectorAdd(uVar14,uVar14,2);
    uVar19 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),(float)uVar18 / (float)uVar11);
    uVar11 = FloatVectorMult(uVar13,uVar19,2,0x20);
    uVar18 = FloatVectorMult(uVar19,uVar19,2,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar19,2,0x20);
    uVar17 = FloatVectorSub(uVar14,uVar11,2,0x20);
    uVar11 = FloatVectorSub(uVar17,uVar14,2,0x20);
    uVar20 = FloatVectorAdd(uVar17,uVar17,2);
    uVar18 = FloatVectorAdd(uVar18,0x3f8000003f800000,2);
    uVar23 = FloatVectorMult(uVar13,uVar13,2,0x20);
    uVar22 = FloatVectorMult(CONCAT44(extraout_s13,uVar3),CONCAT44(extraout_s13,uVar3),2,0x20);
    uVar11 = FloatVectorMult(uVar11,uVar11,2,0x20);
    uVar20 = FloatVectorMult(uVar19,uVar20,2,0x20);
    uVar11 = FloatVectorAdd(uVar23,uVar11,2);
    uVar21 = FloatVectorSub(uVar20,uVar21,2,0x20);
    uVar23 = FloatVectorAdd(uVar13,uVar13,2);
    uVar20 = FloatVectorMult(uVar18,0xc0800000c0800000,2,0x20);
    uVar11 = FloatVectorSub(uVar11,uVar22,2,0x20);
    uVar21 = FloatVectorSub(uVar21,uVar23,2,0x20);
    uVar11 = FloatVectorMult(uVar20,uVar11,2,0x20);
    uVar20 = FloatVectorMult(uVar21,uVar21,2,0x20);
    uVar11 = FloatVectorAdd(uVar20,uVar11,2);
    uVar20 = FloatVectorNeg(uVar21,2,2);
    uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),SQRT((float)uVar11));
    uVar21 = FloatVectorSub(uVar11,uVar21,2,0x20);
    uVar11 = FloatVectorSub(uVar20,uVar11,2,0x20);
    uVar13 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar11 >> 0x20),(float)uVar11 / (float)uVar18
                                     ),0x3f0000003f000000,2,0x20);
    uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar21 >> 0x20),(float)uVar21 / (float)uVar18
                                     ),0x3f0000003f000000,2,0x20);
    uVar18 = FloatVectorMult(uVar19,uVar13,2,0x20);
    uVar11 = FloatVectorMult(uVar19,uVar16,2,0x20);
    uVar15 = FloatVectorAdd(uVar17,uVar18,2);
    uVar14 = FloatVectorAdd(uVar17,uVar11,2);
  }
  uVar11 = FloatVectorSub(uVar16,uVar12,2,0x20);
  uVar18 = FloatVectorSub(uVar14,CONCAT44(fVar4,fVar4),2,0x20);
  uVar19 = FloatVectorSub(uVar13,uVar12,2,0x20);
  uVar21 = FloatVectorSub(uVar15,CONCAT44(fVar4,fVar4),2,0x20);
  uVar12 = FloatVectorMult(uVar11,uVar11,2,0x20);
  uVar11 = FloatVectorMult(uVar18,uVar18,2,0x20);
  uVar18 = FloatVectorMult(uVar19,uVar19,2,0x20);
  uVar19 = FloatVectorMult(uVar21,uVar21,2,0x20);
  uVar12 = FloatVectorAdd(uVar11,uVar12,2);
  uVar11 = FloatVectorAdd(uVar19,uVar18,2);
  if ((float)uVar12 < (float)uVar11) {
    uVar13 = uVar16 & 0xffffffff;
    uVar15 = uVar14 & 0xffffffff;
  }
  *puVar6 = (int)uVar13;
  puVar6[1] = (int)uVar15;
  return puVar6;
}



// UnityEngine_Vector2_o StateJoyStick__GetJoyStickCenter (StateJoyStick_o* __this, UnityEngine_Transform_o* joyStick, UnityEngine_Transform_o* center, bool left, const MethodInfo* method);
// RVA 0x22fba0

undefined4 *
StateJoyStick::GetJoyStickCenter(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  float extraout_r2_00;
  float extraout_r3;
  int unaff_r6;
  undefined8 uVar9;
  undefined4 extraout_s1;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 extraout_s13;
  undefined8 unaff_d8;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 auStack_bc [3];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [3];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e934 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000203);
    *(undefined4 *)PTR_DAT_0127ed08 = uVar2;
    uVar2 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar2;
    cRam0141e934 = '\x01';
  }
  uVar2 = 0x141e934;
  if ((param_3 == 0) || (iVar3 = UnityEngine.Component::get_transform(param_3,0), iVar3 == 0))
  goto LAB_00233f92;
  UnityEngine.Transform::get_localPosition(&iStack_2c,iVar3,0);
  iVar3 = UnityEngine.Component::get_transform(param_3,0);
  uVar2 = uStack_28;
  unaff_r6 = iStack_2c;
  if (iVar3 == 0) goto LAB_00233f92;
  iVar3 = UnityEngine.Transform::get_parent(iVar3,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  puVar1 = PTR_DAT_0127ed08;
  uVar8 = uStack_24;
  if (iVar4 == 1) {
    do {
      param_3 = 0;
      if (iVar3 == 0) goto LAB_00233f92;
      uVar5 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar1);
      iVar4 = UnityEngine.Object::op_Equality(0,uVar5,0,0);
      if (iVar4 != 1) break;
      UnityEngine.Transform::get_localPosition(&uStack_38,iVar3,0);
      UnityEngine.Vector3::op_Addition
                (&iStack_44,0,unaff_r6,uVar2,uVar8,uStack_38,uStack_34,uStack_30,0);
      uVar8 = uStack_3c;
      uVar2 = uStack_40;
      unaff_r6 = iStack_44;
      iVar3 = UnityEngine.Transform::get_parent(iVar3,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    } while (iVar4 != 0);
  }
  iVar3 = UnityEngine.iPhone::get_generation(0,0);
  if ((iVar3 == 0xe) || (iVar3 = UnityEngine.iPhone::get_generation(0,0), iVar3 == 0xd)) {
    param_3 = iRam00233f98;
    if (param_5 != 0) {
      param_3 = iRam00233f9c;
    }
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    UnityEngine.Vector3::_ctor(&uStack_50,param_3,0,0,0);
    UnityEngine.Vector3::op_Addition
              (&iStack_5c,0,unaff_r6,uVar2,uVar8,uStack_50,uStack_4c,uStack_48,0);
    if (((param_4 == 0) ||
        (iVar3 = UnityEngine.Component::get_gameObject(param_4,0), uVar2 = uStack_58,
        unaff_r6 = iStack_5c, iVar3 == 0)) ||
       (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0)) goto LAB_00233f92;
    UnityEngine.Transform::get_localPosition(&uStack_68,iVar3,0);
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_6c = 0;
    UnityEngine.Vector3::_ctor(&uStack_74,param_3,0,0,0);
    UnityEngine.Vector3::op_Addition
              (auStack_80,0,uStack_68,uStack_64,uStack_60,uStack_74,uStack_70,uStack_6c,0);
    puVar7 = auStack_80;
    uVar8 = uStack_54;
LAB_00233eae:
    UnityEngine.Transform::set_localPosition(iVar3,*puVar7,puVar7[1],puVar7[2],0);
  }
  else {
    iVar3 = UnityEngine.iPhone::get_generation(0,0);
    if (((iVar3 == 10) || (iVar3 = UnityEngine.iPhone::get_generation(0,0), iVar3 == 0xc)) ||
       (iVar3 = UnityEngine.iPhone::get_generation(0,0), iVar3 == 0x10)) {
      param_3 = 0x41c80000;
      if (param_5 != 0) {
        param_3 = -0x3e380000;
      }
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor(&uStack_8c,param_3,0,0,0);
      UnityEngine.Vector3::op_Addition
                (&iStack_98,0,unaff_r6,uVar2,uVar8,uStack_8c,uStack_88,uStack_84,0);
      if (((param_4 == 0) ||
          (iVar3 = UnityEngine.Component::get_gameObject(param_4,0), uVar2 = uStack_94,
          unaff_r6 = iStack_98, iVar3 == 0)) ||
         (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0)) goto LAB_00233f92;
      UnityEngine.Transform::get_localPosition(&uStack_a4,iVar3,0);
      uStack_ac = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      UnityEngine.Vector3::_ctor(&uStack_b0,param_3,0,0,0);
      UnityEngine.Vector3::op_Addition
                (auStack_bc,0,uStack_a4,uStack_a0,uStack_9c,uStack_b0,uStack_ac,uStack_a8,0);
      puVar7 = auStack_bc;
      uVar8 = uStack_90;
      goto LAB_00233eae;
    }
  }
  uVar5 = UnityEngine.Component::get_gameObject(param_2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = NGUITools::FindInParents<UIInput>(0,uVar5,*(undefined4 *)PTR_DAT_0127c7cc);
  param_3 = param_2;
  if (iVar3 != 0) {
    uVar5 = UIRoot::get_activeHeight(iVar3,0);
    uVar6 = UnityEngine.Screen::get_height(0,0);
    uVar9 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    UnityEngine.Vector3::op_Multiply((int)uVar9,&uStack_c8,0,unaff_r6,uVar2,uVar8,(int)uVar9,0);
    uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    UnityEngine.Vector3::op_Division
              ((int)uVar9,&uStack_d4,0,uStack_c8,uStack_c4,uStack_c0,(int)uVar9,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_e0,0,uStack_d4,uStack_d0,uStack_cc,*(undefined4 *)(param_2 + 0x24),
               *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),0);
    puVar7 = (undefined4 *)
             UnityEngine.Vector2::op_Implicit(param_1,0,uStack_e0,uStack_dc,uStack_d8,0);
    return puVar7;
  }
LAB_00233f92:
  func_0x00e899f0();
  *extraout_r2 = uVar2;
  extraout_r2[1] = param_3;
  extraout_r2[2] = unaff_r6;
  if (cRam0141e938 == '\0') {
    uVar8 = func_0x00e8e7f8(0x37,extraout_r1,extraout_r2 + 3);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar8;
    cRam0141e938 = '\x01';
  }
  uVar8 = UnityEngine.Component::get_gameObject(-unaff_r6,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = NGUITools::FindInParents<UIInput>(0,uVar8,*(undefined4 *)PTR_DAT_0127c7cc);
  fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar3 != 0) {
    uVar2 = UIRoot::get_activeHeight(iVar3,0);
    uVar5 = *(undefined4 *)(-unaff_r6 + 0x20);
    uVar8 = UnityEngine.Screen::get_height(0,0);
    uVar15 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uVar9 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uVar15 = FloatVectorMult(CONCAT44(fVar14,uVar5),uVar15,2,0x20);
    return (undefined4 *)((float)uVar15 / (float)uVar9);
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  uVar9 = CONCAT44(extraout_s1,(float)unaff_d8);
  uVar10 = CONCAT44(extraout_r2_00,extraout_r2_00);
  uVar11 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2_00 == (float)unaff_d8) {
    uVar13 = FloatVectorSub(uVar11,CONCAT44(extraout_s13,uVar2),2,0x20);
    uVar12 = FloatVectorAdd(uVar11,CONCAT44(extraout_s13,uVar2),2);
    uVar11 = uVar13;
    uVar13 = uVar10;
  }
  else if (extraout_r3 == fVar14) {
    uVar13 = FloatVectorSub(uVar10,CONCAT44(extraout_s13,uVar2),2,0x20);
    uVar10 = FloatVectorAdd(uVar10,CONCAT44(extraout_s13,uVar2),2);
    uVar12 = uVar11;
  }
  else {
    uVar15 = FloatVectorSub(uVar10,uVar9,2,0x20);
    uVar17 = FloatVectorSub(uVar11,CONCAT44(fVar14,fVar14),2,0x20);
    uVar20 = FloatVectorAdd(uVar11,uVar11,2);
    uVar18 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),(float)uVar17 / (float)uVar15);
    uVar15 = FloatVectorMult(uVar10,uVar18,2,0x20);
    uVar17 = FloatVectorMult(uVar18,uVar18,2,0x20);
    uVar20 = FloatVectorMult(uVar20,uVar18,2,0x20);
    uVar16 = FloatVectorSub(uVar11,uVar15,2,0x20);
    uVar15 = FloatVectorSub(uVar16,uVar11,2,0x20);
    uVar19 = FloatVectorAdd(uVar16,uVar16,2);
    uVar17 = FloatVectorAdd(uVar17,0x3f8000003f800000,2);
    uVar22 = FloatVectorMult(uVar10,uVar10,2,0x20);
    uVar21 = FloatVectorMult(CONCAT44(extraout_s13,uVar2),CONCAT44(extraout_s13,uVar2),2,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
    uVar15 = FloatVectorAdd(uVar22,uVar15,2);
    uVar20 = FloatVectorSub(uVar19,uVar20,2,0x20);
    uVar22 = FloatVectorAdd(uVar10,uVar10,2);
    uVar19 = FloatVectorMult(uVar17,0xc0800000c0800000,2,0x20);
    uVar15 = FloatVectorSub(uVar15,uVar21,2,0x20);
    uVar20 = FloatVectorSub(uVar20,uVar22,2,0x20);
    uVar15 = FloatVectorMult(uVar19,uVar15,2,0x20);
    uVar19 = FloatVectorMult(uVar20,uVar20,2,0x20);
    uVar15 = FloatVectorAdd(uVar19,uVar15,2);
    uVar19 = FloatVectorNeg(uVar20,2,2);
    uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),SQRT((float)uVar15));
    uVar20 = FloatVectorSub(uVar15,uVar20,2,0x20);
    uVar15 = FloatVectorSub(uVar19,uVar15,2,0x20);
    uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar15 >> 0x20),(float)uVar15 / (float)uVar17
                                     ),0x3f0000003f000000,2,0x20);
    uVar13 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar20 >> 0x20),(float)uVar20 / (float)uVar17
                                     ),0x3f0000003f000000,2,0x20);
    uVar17 = FloatVectorMult(uVar18,uVar10,2,0x20);
    uVar15 = FloatVectorMult(uVar18,uVar13,2,0x20);
    uVar12 = FloatVectorAdd(uVar16,uVar17,2);
    uVar11 = FloatVectorAdd(uVar16,uVar15,2);
  }
  uVar15 = FloatVectorSub(uVar13,uVar9,2,0x20);
  uVar17 = FloatVectorSub(uVar11,CONCAT44(fVar14,fVar14),2,0x20);
  uVar18 = FloatVectorSub(uVar10,uVar9,2,0x20);
  uVar20 = FloatVectorSub(uVar12,CONCAT44(fVar14,fVar14),2,0x20);
  uVar9 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar15 = FloatVectorMult(uVar17,uVar17,2,0x20);
  uVar17 = FloatVectorMult(uVar18,uVar18,2,0x20);
  uVar18 = FloatVectorMult(uVar20,uVar20,2,0x20);
  uVar9 = FloatVectorAdd(uVar15,uVar9,2);
  uVar15 = FloatVectorAdd(uVar18,uVar17,2);
  if ((float)uVar9 < (float)uVar15) {
    uVar10 = uVar13 & 0xffffffff;
    uVar12 = uVar11 & 0xffffffff;
  }
  *puVar7 = (int)uVar10;
  puVar7[1] = (int)uVar12;
  return puVar7;
}



// float StateJoyStick__GetJoystickRadius (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22ffa0

undefined4 * StateJoyStick::GetJoystickRadius(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float extraout_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined4 extraout_s1;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 extraout_s13;
  undefined4 uVar10;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (cRam0141e938 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar1;
    cRam0141e938 = '\x01';
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7cc);
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar2 != 0) {
    uVar1 = UIRoot::get_activeHeight(iVar2,0);
    uVar10 = *(undefined4 *)(param_1 + 0x20);
    uVar3 = UnityEngine.Screen::get_height(0,0);
    uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar12 = FloatVectorMult(CONCAT44(fVar11,uVar10),uVar12,2,0x20);
    return (undefined4 *)((float)uVar12 / (float)uVar5);
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  uVar5 = CONCAT44(extraout_s1,(float)unaff_d8);
  uVar6 = CONCAT44(extraout_r2,extraout_r2);
  uVar7 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == (float)unaff_d8) {
    uVar9 = FloatVectorSub(uVar7,CONCAT44(extraout_s13,unaff_r4),2,0x20);
    uVar8 = FloatVectorAdd(uVar7,CONCAT44(extraout_s13,unaff_r4),2);
    uVar7 = uVar9;
    uVar9 = uVar6;
  }
  else if (extraout_r3 == fVar11) {
    uVar9 = FloatVectorSub(uVar6,CONCAT44(extraout_s13,unaff_r4),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s13,unaff_r4),2);
    uVar8 = uVar7;
  }
  else {
    uVar12 = FloatVectorSub(uVar6,uVar5,2,0x20);
    uVar14 = FloatVectorSub(uVar7,CONCAT44(fVar11,fVar11),2,0x20);
    uVar17 = FloatVectorAdd(uVar7,uVar7,2);
    uVar15 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar14 / (float)uVar12);
    uVar12 = FloatVectorMult(uVar6,uVar15,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar17 = FloatVectorMult(uVar17,uVar15,2,0x20);
    uVar13 = FloatVectorSub(uVar7,uVar12,2,0x20);
    uVar12 = FloatVectorSub(uVar13,uVar7,2,0x20);
    uVar16 = FloatVectorAdd(uVar13,uVar13,2);
    uVar14 = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    uVar19 = FloatVectorMult(uVar6,uVar6,2,0x20);
    uVar18 = FloatVectorMult(CONCAT44(extraout_s13,unaff_r4),CONCAT44(extraout_s13,unaff_r4),2,0x20)
    ;
    uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
    uVar16 = FloatVectorMult(uVar15,uVar16,2,0x20);
    uVar12 = FloatVectorAdd(uVar19,uVar12,2);
    uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
    uVar19 = FloatVectorAdd(uVar6,uVar6,2);
    uVar16 = FloatVectorMult(uVar14,0xc0800000c0800000,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar18,2,0x20);
    uVar17 = FloatVectorSub(uVar17,uVar19,2,0x20);
    uVar12 = FloatVectorMult(uVar16,uVar12,2,0x20);
    uVar16 = FloatVectorMult(uVar17,uVar17,2,0x20);
    uVar12 = FloatVectorAdd(uVar16,uVar12,2);
    uVar16 = FloatVectorNeg(uVar17,2,2);
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),SQRT((float)uVar12));
    uVar17 = FloatVectorSub(uVar12,uVar17,2,0x20);
    uVar12 = FloatVectorSub(uVar16,uVar12,2,0x20);
    uVar6 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar12 / (float)uVar14)
                            ,0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar17 >> 0x20),(float)uVar17 / (float)uVar14)
                            ,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar6,2,0x20);
    uVar12 = FloatVectorMult(uVar15,uVar9,2,0x20);
    uVar8 = FloatVectorAdd(uVar13,uVar14,2);
    uVar7 = FloatVectorAdd(uVar13,uVar12,2);
  }
  uVar12 = FloatVectorSub(uVar9,uVar5,2,0x20);
  uVar14 = FloatVectorSub(uVar7,CONCAT44(fVar11,fVar11),2,0x20);
  uVar15 = FloatVectorSub(uVar6,uVar5,2,0x20);
  uVar17 = FloatVectorSub(uVar8,CONCAT44(fVar11,fVar11),2,0x20);
  uVar5 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar14,uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar15 = FloatVectorMult(uVar17,uVar17,2,0x20);
  uVar5 = FloatVectorAdd(uVar12,uVar5,2);
  uVar12 = FloatVectorAdd(uVar15,uVar14,2);
  if ((float)uVar5 < (float)uVar12) {
    uVar6 = uVar9 & 0xffffffff;
    uVar8 = uVar7 & 0xffffffff;
  }
  *puVar4 = (int)uVar6;
  puVar4[1] = (int)uVar8;
  return puVar4;
}



// UnityEngine_Vector2_o StateJoyStick__GetPT (StateJoyStick_o* __this, UnityEngine_Vector2_o s, UnityEngine_Vector2_o e, float r, const MethodInfo* method);
// RVA 0x230068

void StateJoyStick::GetPT
               (undefined4 *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
               float param_6,undefined4 param_7)

{
  undefined8 in_d0;
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 in_s13;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar7 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_5);
  uVar1 = CONCAT44(param_3,param_3);
  uVar2 = CONCAT44(param_4,param_4);
  if (param_3 == param_5) {
    uVar4 = FloatVectorSub(uVar2,CONCAT44(in_s13,param_7),2,0x20);
    uVar3 = FloatVectorAdd(uVar2,CONCAT44(in_s13,param_7),2);
    uVar2 = uVar4;
    uVar4 = uVar1;
  }
  else if (param_4 == param_6) {
    uVar4 = FloatVectorSub(uVar1,CONCAT44(in_s13,param_7),2,0x20);
    uVar1 = FloatVectorAdd(uVar1,CONCAT44(in_s13,param_7),2);
    uVar3 = uVar2;
  }
  else {
    uVar6 = FloatVectorSub(uVar1,uVar7,2,0x20);
    uVar8 = FloatVectorSub(uVar2,CONCAT44(param_6,param_6),2,0x20);
    uVar11 = FloatVectorAdd(uVar2,uVar2,2);
    uVar9 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(float)uVar8 / (float)uVar6);
    uVar6 = FloatVectorMult(uVar1,uVar9,2,0x20);
    uVar8 = FloatVectorMult(uVar9,uVar9,2,0x20);
    uVar11 = FloatVectorMult(uVar11,uVar9,2,0x20);
    uVar5 = FloatVectorSub(uVar2,uVar6,2,0x20);
    uVar6 = FloatVectorSub(uVar5,uVar2,2,0x20);
    uVar10 = FloatVectorAdd(uVar5,uVar5,2);
    uVar8 = FloatVectorAdd(uVar8,0x3f8000003f800000,2);
    uVar13 = FloatVectorMult(uVar1,uVar1,2,0x20);
    uVar12 = FloatVectorMult(CONCAT44(in_s13,param_7),CONCAT44(in_s13,param_7),2,0x20);
    uVar6 = FloatVectorMult(uVar6,uVar6,2,0x20);
    uVar10 = FloatVectorMult(uVar9,uVar10,2,0x20);
    uVar6 = FloatVectorAdd(uVar13,uVar6,2);
    uVar11 = FloatVectorSub(uVar10,uVar11,2,0x20);
    uVar13 = FloatVectorAdd(uVar1,uVar1,2);
    uVar10 = FloatVectorMult(uVar8,0xc0800000c0800000,2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar12,2,0x20);
    uVar11 = FloatVectorSub(uVar11,uVar13,2,0x20);
    uVar6 = FloatVectorMult(uVar10,uVar6,2,0x20);
    uVar10 = FloatVectorMult(uVar11,uVar11,2,0x20);
    uVar6 = FloatVectorAdd(uVar10,uVar6,2);
    uVar10 = FloatVectorNeg(uVar11,2,2);
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),SQRT((float)uVar6));
    uVar11 = FloatVectorSub(uVar6,uVar11,2,0x20);
    uVar6 = FloatVectorSub(uVar10,uVar6,2,0x20);
    uVar1 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar6 >> 0x20),(float)uVar6 / (float)uVar8),
                            0x3f0000003f000000,2,0x20);
    uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar11 >> 0x20),(float)uVar11 / (float)uVar8),
                            0x3f0000003f000000,2,0x20);
    uVar8 = FloatVectorMult(uVar9,uVar1,2,0x20);
    uVar6 = FloatVectorMult(uVar9,uVar4,2,0x20);
    uVar3 = FloatVectorAdd(uVar5,uVar8,2);
    uVar2 = FloatVectorAdd(uVar5,uVar6,2);
  }
  uVar6 = FloatVectorSub(uVar4,uVar7,2,0x20);
  uVar8 = FloatVectorSub(uVar2,CONCAT44(param_6,param_6),2,0x20);
  uVar9 = FloatVectorSub(uVar1,uVar7,2,0x20);
  uVar11 = FloatVectorSub(uVar3,CONCAT44(param_6,param_6),2,0x20);
  uVar7 = FloatVectorMult(uVar6,uVar6,2,0x20);
  uVar6 = FloatVectorMult(uVar8,uVar8,2,0x20);
  uVar8 = FloatVectorMult(uVar9,uVar9,2,0x20);
  uVar9 = FloatVectorMult(uVar11,uVar11,2,0x20);
  uVar7 = FloatVectorAdd(uVar6,uVar7,2);
  uVar6 = FloatVectorAdd(uVar9,uVar8,2);
  if ((float)uVar7 < (float)uVar6) {
    uVar1 = uVar4 & 0xffffffff;
    uVar3 = uVar2 & 0xffffffff;
  }
  *param_1 = (int)uVar1;
  param_1[1] = (int)uVar3;
  return;
}



