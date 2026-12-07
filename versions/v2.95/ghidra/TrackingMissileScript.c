// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TrackingMissileScript___ctor (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147740

void TrackingMissileScript::_ctor(int param_1)

{
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  *(undefined4 *)(param_1 + 0x10) = 5;
  *(undefined4 *)(param_1 + 0x14) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x18) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  UnityEngine.Vector3::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x40) = uStack_10;
  *(undefined8 *)(param_1 + 0x38) = uStack_18;
  *(undefined4 *)(param_1 + 0x44) = 0x40e00000;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void TrackingMissileScript__Start (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147788

void TrackingMissileScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int unaff_r5;
  undefined4 uVar9;
  int unaff_r6;
  undefined4 unaff_r11;
  int *piVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  uint uStack_218;
  uint uStack_214;
  int iStack_210;
  int ***pppiStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  int **ppiStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(&uStack_28,iVar4,0);
    uStack_44 = *(undefined4 *)(param_1 + 0x38);
    uStack_40 = *(undefined4 *)(param_1 + 0x3c);
    unaff_r6 = *(int *)(param_1 + 0x40);
    iStack_48 = iStack_20;
    uStack_38 = 0;
    iStack_3c = unaff_r6;
    UnityEngine.Vector3::op_Addition(&uStack_34,0,uStack_28,uStack_24);
    unaff_r5 = iStack_20;
    if (iVar3 != 0) {
      iStack_48 = 0;
      UnityEngine.Transform::LookAt(iVar3,uStack_34,uStack_30,uStack_2c);
      uVar5 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x48) = uVar5;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_4c = 0x14b7fb;
  uStack_78 = 0;
  uStack_70 = 0;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    uVar5 = Player::GetTransform(*(int *)(iVar4 + 0x2c),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar6 == 1) {
      if (*(int *)(iVar4 + 0x2c) != 0) {
        iVar6 = Player::InPlayingState(*(int *)(iVar4 + 0x2c),0);
        if (iVar6 != 1) goto LAB_0014b950;
        if (*(int *)(iVar4 + 0x2c) != 0) {
          iVar6 = Player::GetTransform(*(int *)(iVar4 + 0x2c),0);
          if (iVar6 != 0) {
            UnityEngine.Transform::get_position(&uStack_84,iVar6,0);
            UnityEngine.Vector3::get_up(&uStack_90,0,0);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar4 + 0x44));
            uVar5 = UnityEngine.Time::get_time(0,0);
            uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                    CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x48)),2,0x20);
            uStack_e4 = 0;
            uVar12 = FloatVectorSub(unaff_d8,uVar12,2,0x20);
            uStack_e8 = (undefined4)uVar12;
            iStack_ec = uStack_88;
            UnityEngine.Vector3::op_Multiply(uStack_e8,&uStack_9c,0,uStack_90,uStack_8c);
            uStack_e8 = *(undefined4 *)(iVar4 + 0x44);
            uStack_e4 = 0;
            iStack_ec = uStack_94;
            UnityEngine.Vector3::op_Division(uStack_e8,&uStack_a8,0,uStack_9c,uStack_98);
            iStack_ec = iStack_7c;
            uStack_e8 = uStack_a8;
            uStack_e4 = uStack_a4;
            uStack_e0 = uStack_a0;
            uStack_dc = 0;
            UnityEngine.Vector3::op_Addition(&uStack_b4,0,uStack_84,uStack_80);
            *(undefined4 *)(iVar4 + 0x28) = uStack_ac;
            *(undefined8 *)(iVar4 + 0x20) = uStack_b4;
            uVar5 = *(undefined4 *)(iVar4 + 0x20);
            unaff_r6 = *(int *)(iVar4 + 0x24);
            unaff_r5 = *(int *)(iVar4 + 0x28);
            iVar6 = UnityEngine.Component::get_transform(iVar4,0);
            if (iVar6 != 0) {
              UnityEngine.Transform::get_position(&uStack_c0,iVar6,0);
              uStack_e8 = uStack_c0;
              uStack_e4 = uStack_bc;
              uStack_e0 = uStack_b8;
              uStack_dc = 0;
              iStack_ec = unaff_r5;
              UnityEngine.Vector3::op_Subtraction(&uStack_cc,0,uVar5,unaff_r6);
              uStack_70 = uStack_c4;
              uStack_78 = uStack_cc;
              UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_78,0);
              *(undefined4 *)(iVar4 + 0x58) = uStack_d0;
              *(undefined8 *)(iVar4 + 0x50) = uStack_d8;
              goto LAB_0014b950;
            }
          }
        }
      }
      iVar4 = func_0x00e899f0();
      uStack_f0 = 0x14b967;
      uStack_120 = unaff_d8;
      ppiStack_f4 = &piStack_50;
      iVar6 = UnityEngine.Component::get_transform(iVar4,0);
      uStack_1b0 = 0;
      iStack_1ac = iVar3;
      if (iVar6 != 0) {
        UnityEngine.Transform::get_forward(&uStack_12c,iVar6,0);
        iVar6 = *(int *)(iVar4 + 0x50);
        uVar9 = *(undefined4 *)(iVar4 + 0x54);
        iVar3 = *(int *)(iVar4 + 0x58);
        uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar11,*(undefined4 *)(iVar4 + 0x1c));
        uVar5 = UnityEngine.Time::get_deltaTime(0,0);
        uVar12 = FloatVectorMult(unaff_d8,CONCAT44(uVar5,uVar5),2,0x20);
        uStack_17c = 0;
        uStack_178 = 0;
        uStack_180 = (undefined4)uVar12;
        uStack_190 = uStack_124;
        iStack_18c = iVar6;
        uStack_188 = uVar9;
        iStack_184 = iVar3;
        UnityEngine.Vector3::RotateTowards(uStack_180,&iStack_138,0,uStack_12c,uStack_128);
        unaff_r5 = UnityEngine.Component::get_transform(iVar4,0);
        iVar3 = UnityEngine.Component::get_transform(iVar4,0);
        unaff_r6 = iStack_138;
        uStack_1b0 = uStack_134;
        iStack_1ac = iStack_130;
        if (iVar3 != 0) {
          unaff_r11 = 0;
          UnityEngine.Transform::get_position(&uStack_144,iVar3,0);
          uStack_190 = uStack_13c;
          iStack_18c = iStack_138;
          uStack_188 = uStack_134;
          iStack_184 = iStack_130;
          uStack_180 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_150,0,uStack_144,uStack_140);
          if (unaff_r5 != 0) {
            uStack_190 = 0;
            UnityEngine.Transform::LookAt(unaff_r5,uStack_150,uStack_14c,uStack_148);
            unaff_d8 = CONCAT44(uVar11,*(undefined4 *)(iVar4 + 0x18));
            uVar9 = *(undefined4 *)(iVar4 + 0x34);
            uVar5 = UnityEngine.Time::get_deltaTime(0,0);
            uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),
                                     CONCAT44(uVar5,uVar5),2,0x20);
            uVar12 = FloatVectorAdd(unaff_d8,uVar12,2);
            *(int *)(iVar4 + 0x18) = (int)uVar12;
            unaff_r5 = UnityEngine.Component::get_transform((int)uVar12,iVar4,0);
            iVar3 = UnityEngine.Component::get_transform(iVar4,0);
            if (iVar3 != 0) {
              unaff_r6 = 0;
              UnityEngine.Transform::get_forward(&uStack_15c,iVar3,0);
              iStack_18c = *(undefined4 *)(iVar4 + 0x18);
              uStack_188 = 0;
              uStack_190 = uStack_154;
              UnityEngine.Vector3::op_Multiply(iStack_18c,&uStack_168,0,uStack_15c,uStack_158);
              iStack_18c = UnityEngine.Time::get_deltaTime(0,0);
              uStack_190 = uStack_160;
              uStack_188 = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_174,0,uStack_168,uStack_164);
              if (unaff_r5 != 0) {
                uStack_190 = 0;
                iStack_18c = 0;
                UnityEngine.Transform::Translate(unaff_r5,uStack_174,uStack_170,uStack_16c);
                return;
              }
            }
          }
        }
      }
      iVar3 = func_0x00e899f0();
      if (*(char *)(iVar3 + 0x4c) != '\0') {
        return;
      }
      uStack_194 = 0x14bad3;
      uStack_1b8 = unaff_d8;
      uStack_1a8 = unaff_r11;
      iStack_1a4 = iVar4;
      iStack_1a0 = unaff_r5;
      iStack_19c = unaff_r6;
      pppiStack_198 = &ppiStack_f4;
      if (cRam0141d644 == '\0') {
        uVar5 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar5;
        uVar5 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
        uVar5 = func_0x00e8f1d0(0x280);
        *(undefined4 *)PTR_DAT_0127d534 = uVar5;
        uVar5 = func_0x00e8f1d0(0x235);
        *(undefined4 *)PTR_DAT_0127d52c = uVar5;
        cRam0141d644 = '\x01';
      }
      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
      piVar10 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
        piVar10 = piVar7;
      }
      iVar4 = UnityEngine.Component::get_transform(iVar3,0);
      uVar8 = 0x141d644;
      if (iVar4 != 0) {
        UnityEngine.Transform::get_position(&uStack_1c4,iVar4,0);
        UnityEngine.Quaternion::get_identity(&iStack_1d4,0,0);
        uStack_204 = uStack_1bc;
        iStack_200 = iStack_1d4;
        uStack_1fc = uStack_1d0;
        iStack_1f8 = iStack_1cc;
        uStack_1f4 = uStack_1c8;
        uStack_1f0 = 0;
        UnityEngine.Object::Instantiate(0,piVar10,uStack_1c4,uStack_1c0);
        unaff_r5 = AudioManager::GetInstance(0,0);
        iVar4 = UnityEngine.Component::get_transform(iVar3,0);
        uVar8 = uStack_1c8;
        unaff_r6 = iStack_1cc;
        if ((iVar4 != 0) &&
           (UnityEngine.Transform::get_position(&uStack_1e0,iVar4,0), unaff_r5 != 0)) {
          uStack_204 = uStack_1d8;
          iStack_200 = 0;
          AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d52c,uStack_1e0,uStack_1dc);
          uVar5 = UnityEngine.Component::get_gameObject(iVar3,0);
          UnityEngine.Object::DestroyObject(0,uVar5,0);
          *(undefined1 *)(iVar3 + 0x4c) = 1;
          iVar4 = UnityEngine.Component::get_transform(iVar3,0);
          if (iVar4 != 0) {
            uVar8 = 0;
            uVar5 = UnityEngine.Transform::get_position(&uStack_1ec,iVar4,0);
            puVar1 = PTR_DAT_0127cc1c;
            uVar9 = *(undefined4 *)(iVar3 + 0x14);
            iVar4 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              uVar5 = func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            unaff_r6 = 1;
            uStack_1fc = 0;
            iStack_200 = 1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x14) & 0x1f);
            uStack_204 = uVar9;
            unaff_r5 = UnityEngine.Physics::OverlapSphere(uVar5,0,uStack_1ec,uStack_1e8,uStack_1e4);
            if (unaff_r5 != 0) {
              uVar8 = 0;
              while( true ) {
                if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)uVar8) {
                  return;
                }
                if (*(uint *)(unaff_r5 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar4 = *(int *)(unaff_r5 + 0x10 + uVar8 * 4);
                if ((iVar4 == 0) ||
                   (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0)) break;
                unaff_r6 = UnityEngine.GameObject::get_layer(iVar4,0);
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                }
                if (unaff_r6 == *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
                  if (*(int *)(iVar3 + 0x30) == 0) break;
                  Player::OnHit(*(int *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x10),0);
                }
                uVar8 = uVar8 + 1;
              }
            }
          }
        }
      }
      iVar3 = func_0x00e899f0();
      uStack_208 = 0x14bd1b;
      uStack_214 = uVar8;
      iStack_210 = unaff_r5;
      pppiStack_20c = (int ***)&pppiStack_198;
      if (cRam0141d648 == '\0') {
        uVar5 = func_0x00e8e7f8(0x73);
        *(undefined4 *)PTR_DAT_0127c898 = uVar5;
        uVar5 = func_0x00e8e7f8(0x109);
        *(undefined4 *)PTR_DAT_0127cb04 = uVar5;
        uVar5 = func_0x00e8e7f8(0x10b);
        *(undefined4 *)PTR_DAT_0127caa0 = uVar5;
        uVar5 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
        uVar5 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
        cRam0141d648 = '\x01';
      }
      uVar5 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar5);
      uVar5 = func_0x00e860a0(uVar5,4);
      *(undefined4 *)(iVar3 + 0x1fc) = uVar5;
      uVar5 = *(undefined4 *)PTR_DAT_0127cb04;
      func_0x00e87108(uVar5);
      uVar5 = func_0x00e860a0(uVar5,3);
      *(undefined4 *)(iVar3 + 0x204) = uVar5;
      uVar5 = *(undefined4 *)PTR_DAT_0127caa0;
      func_0x00e87108(uVar5);
      uVar5 = func_0x00e860a0(uVar5,3);
      *(undefined4 *)(iVar3 + 0x208) = uVar5;
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x20c) = uVar5;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_218 = uStack_214;
      uStack_214 = iStack_210;
      iStack_210 = unaff_r6;
      if (cRam0141d104 == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2,0);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        uVar5 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        cRam0141d104 = '\x01';
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar3 + 0x90) = uVar5;
      puVar1 = PTR_DAT_0127c980;
      *(undefined4 *)(iVar3 + 0xd0) = 0xc2c80000;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      puVar2 = PTR_DAT_0127ccb4;
      *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
      *(undefined4 *)(iVar3 + 0xdc) = 0x42c80000;
      *(undefined4 *)(iVar3 + 0x104) = 0xffffffff;
      uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x108) = uVar5;
      uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x15c) = uVar5;
      UnityEngine.Vector3::get_zero(&uStack_224,0,0);
      puVar1 = PTR_DAT_0127cb44;
      *(undefined4 *)(iVar3 + 0x170) = uStack_21c;
      *(undefined8 *)(iVar3 + 0x168) = uStack_224;
      iVar4 = *(int *)puVar1;
      uVar5 = extraout_s1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar5 = extraout_s1_00;
      }
      uVar12 = FixedToFP(CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
      *(int *)(iVar3 + 0x174) = (int)uVar12;
      uVar5 = func_0x00e919f4((int)uVar12,*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x17c) = uVar5;
      uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x1a0) = uVar5;
      UnityEngine.Vector3::get_zero(&uStack_230,0,0);
      *(undefined4 *)(iVar3 + 0x1ac) = uStack_228;
      *(undefined8 *)(iVar3 + 0x1a4) = uStack_230;
      uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x1b4) = uVar5;
      uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x1bc) = uVar5;
      uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar5,0);
      *(undefined4 *)(iVar3 + 0x1c4) = uVar5;
      System.Object::_ctor(iVar3,0);
      return;
    }
  }
LAB_0014b950:
  Move(iVar4);
  return;
}



// void TrackingMissileScript__Update (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x1477fc

void TrackingMissileScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_r5;
  undefined4 uVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r11;
  int *piVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  int iStack_1d0;
  int **ppiStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  int aiStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar3 = Player::GetTransform(*(int *)(param_1 + 0x2c),0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 == 1) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        iVar4 = Player::InPlayingState(*(int *)(param_1 + 0x2c),0);
        if (iVar4 != 1) goto LAB_0014b950;
        if (*(int *)(param_1 + 0x2c) != 0) {
          iVar4 = Player::GetTransform(*(int *)(param_1 + 0x2c),0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_position(&uStack_3c,iVar4,0);
            UnityEngine.Vector3::get_up(&uStack_48,0,0);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x44));
            uVar3 = UnityEngine.Time::get_time(0,0);
            uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                    CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x48)),2,0x20)
            ;
            uStack_9c = 0;
            uVar12 = FloatVectorSub(unaff_d8,uVar12,2,0x20);
            uStack_a0 = (undefined4)uVar12;
            aiStack_ac[2] = uStack_40;
            UnityEngine.Vector3::op_Multiply(uStack_a0,&uStack_54,0,uStack_48,uStack_44);
            uStack_a0 = *(undefined4 *)(param_1 + 0x44);
            uStack_9c = 0;
            aiStack_ac[2] = uStack_4c;
            UnityEngine.Vector3::op_Division(uStack_a0,&uStack_60,0,uStack_54,uStack_50);
            aiStack_ac[2] = iStack_34;
            uStack_a0 = uStack_60;
            uStack_9c = uStack_5c;
            uStack_98 = uStack_58;
            uStack_94 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_6c,0,uStack_3c,uStack_38);
            *(undefined4 *)(param_1 + 0x28) = uStack_64;
            *(undefined8 *)(param_1 + 0x20) = uStack_6c;
            uVar3 = *(undefined4 *)(param_1 + 0x20);
            unaff_r6 = *(int *)(param_1 + 0x24);
            unaff_r5 = *(int *)(param_1 + 0x28);
            iVar4 = UnityEngine.Component::get_transform(param_1,0);
            if (iVar4 != 0) {
              UnityEngine.Transform::get_position(&uStack_78,iVar4,0);
              uStack_a0 = uStack_78;
              uStack_9c = uStack_74;
              uStack_98 = uStack_70;
              uStack_94 = 0;
              aiStack_ac[2] = unaff_r5;
              UnityEngine.Vector3::op_Subtraction(&uStack_84,0,uVar3,unaff_r6);
              uStack_28 = uStack_7c;
              uStack_30 = uStack_84;
              UnityEngine.Vector3::get_normalized(&uStack_90,&uStack_30,0);
              *(undefined4 *)(param_1 + 0x58) = uStack_88;
              *(undefined8 *)(param_1 + 0x50) = uStack_90;
              goto LAB_0014b950;
            }
          }
        }
      }
      iVar4 = func_0x00e899f0();
      aiStack_ac[1] = 0x14b967;
      uStack_e0 = unaff_d8;
      aiStack_ac[0] = (int)register0x00000054 + -8;
      iVar5 = UnityEngine.Component::get_transform(iVar4,0);
      uStack_170 = 0;
      if (iVar5 != 0) {
        UnityEngine.Transform::get_forward(&uStack_ec,iVar5,0);
        iVar5 = *(int *)(iVar4 + 0x50);
        uVar8 = *(undefined4 *)(iVar4 + 0x54);
        uVar9 = *(undefined4 *)(iVar4 + 0x58);
        uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar11,*(undefined4 *)(iVar4 + 0x1c));
        uVar3 = UnityEngine.Time::get_deltaTime(0,0);
        uVar12 = FloatVectorMult(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_140 = (undefined4)uVar12;
        uStack_150 = uStack_e4;
        iStack_14c = iVar5;
        uStack_148 = uVar8;
        uStack_144 = uVar9;
        UnityEngine.Vector3::RotateTowards(uStack_140,&iStack_f8,0,uStack_ec,uStack_e8);
        unaff_r5 = UnityEngine.Component::get_transform(iVar4,0);
        iVar5 = UnityEngine.Component::get_transform(iVar4,0);
        unaff_r6 = iStack_f8;
        uStack_170 = uStack_f4;
        if (iVar5 != 0) {
          unaff_r11 = 0;
          UnityEngine.Transform::get_position(&uStack_104,iVar5,0);
          uStack_150 = uStack_fc;
          iStack_14c = iStack_f8;
          uStack_148 = uStack_f4;
          uStack_144 = uStack_f0;
          uStack_140 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_110,0,uStack_104,uStack_100);
          if (unaff_r5 != 0) {
            uStack_150 = 0;
            UnityEngine.Transform::LookAt(unaff_r5,uStack_110,uStack_10c,uStack_108);
            unaff_d8 = CONCAT44(uVar11,*(undefined4 *)(iVar4 + 0x18));
            uVar8 = *(undefined4 *)(iVar4 + 0x34);
            uVar3 = UnityEngine.Time::get_deltaTime(0,0);
            uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8),
                                     CONCAT44(uVar3,uVar3),2,0x20);
            uVar12 = FloatVectorAdd(unaff_d8,uVar12,2);
            *(int *)(iVar4 + 0x18) = (int)uVar12;
            unaff_r5 = UnityEngine.Component::get_transform((int)uVar12,iVar4,0);
            iVar5 = UnityEngine.Component::get_transform(iVar4,0);
            if (iVar5 != 0) {
              unaff_r6 = 0;
              UnityEngine.Transform::get_forward(&uStack_11c,iVar5,0);
              iStack_14c = *(undefined4 *)(iVar4 + 0x18);
              uStack_148 = 0;
              uStack_150 = uStack_114;
              UnityEngine.Vector3::op_Multiply(iStack_14c,&uStack_128,0,uStack_11c,uStack_118);
              iStack_14c = UnityEngine.Time::get_deltaTime(0,0);
              uStack_150 = uStack_120;
              uStack_148 = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_134,0,uStack_128,uStack_124);
              if (unaff_r5 != 0) {
                uStack_150 = 0;
                iStack_14c = 0;
                UnityEngine.Transform::Translate(unaff_r5,uStack_134,uStack_130,uStack_12c);
                return;
              }
            }
          }
        }
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0x4c) != '\0') {
        return;
      }
      uStack_154 = 0x14bad3;
      uStack_178 = unaff_d8;
      uStack_168 = unaff_r11;
      iStack_164 = iVar4;
      iStack_160 = unaff_r5;
      iStack_15c = unaff_r6;
      piStack_158 = aiStack_ac;
      if (cRam0141d644 == '\0') {
        uVar3 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar3;
        uVar3 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
        uVar3 = func_0x00e8f1d0(0x280);
        *(undefined4 *)PTR_DAT_0127d534 = uVar3;
        uVar3 = func_0x00e8f1d0(0x235);
        *(undefined4 *)PTR_DAT_0127d52c = uVar3;
        cRam0141d644 = '\x01';
      }
      piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
      piVar10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        piVar10 = piVar6;
      }
      iVar4 = UnityEngine.Component::get_transform(iVar5,0);
      uVar7 = 0x141d644;
      if (iVar4 != 0) {
        UnityEngine.Transform::get_position(&uStack_184,iVar4,0);
        UnityEngine.Quaternion::get_identity(&iStack_194,0,0);
        uStack_1c4 = uStack_17c;
        iStack_1c0 = iStack_194;
        uStack_1bc = uStack_190;
        iStack_1b8 = iStack_18c;
        uStack_1b4 = uStack_188;
        uStack_1b0 = 0;
        UnityEngine.Object::Instantiate(0,piVar10,uStack_184,uStack_180);
        unaff_r5 = AudioManager::GetInstance(0,0);
        iVar4 = UnityEngine.Component::get_transform(iVar5,0);
        uVar7 = uStack_188;
        unaff_r6 = iStack_18c;
        if ((iVar4 != 0) &&
           (UnityEngine.Transform::get_position(&uStack_1a0,iVar4,0), unaff_r5 != 0)) {
          uStack_1c4 = uStack_198;
          iStack_1c0 = 0;
          AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d52c,uStack_1a0,uStack_19c);
          uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
          UnityEngine.Object::DestroyObject(0,uVar3,0);
          *(undefined1 *)(iVar5 + 0x4c) = 1;
          iVar4 = UnityEngine.Component::get_transform(iVar5,0);
          if (iVar4 != 0) {
            uVar7 = 0;
            uVar3 = UnityEngine.Transform::get_position(&uStack_1ac,iVar4,0);
            puVar1 = PTR_DAT_0127cc1c;
            uVar8 = *(undefined4 *)(iVar5 + 0x14);
            iVar4 = *(int *)PTR_DAT_0127cc1c;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              uVar3 = func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            unaff_r6 = 1;
            uStack_1bc = 0;
            iStack_1c0 = 1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x14) & 0x1f);
            uStack_1c4 = uVar8;
            unaff_r5 = UnityEngine.Physics::OverlapSphere(uVar3,0,uStack_1ac,uStack_1a8,uStack_1a4);
            if (unaff_r5 != 0) {
              uVar7 = 0;
              while( true ) {
                if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)uVar7) {
                  return;
                }
                if (*(uint *)(unaff_r5 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar4 = *(int *)(unaff_r5 + 0x10 + uVar7 * 4);
                if ((iVar4 == 0) ||
                   (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0)) break;
                unaff_r6 = UnityEngine.GameObject::get_layer(iVar4,0);
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                }
                if (unaff_r6 == *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
                  if (*(int *)(iVar5 + 0x30) == 0) break;
                  Player::OnHit(*(int *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x10),0);
                }
                uVar7 = uVar7 + 1;
              }
            }
          }
        }
      }
      iVar4 = func_0x00e899f0();
      uStack_1c8 = 0x14bd1b;
      uStack_1d4 = uVar7;
      iStack_1d0 = unaff_r5;
      ppiStack_1cc = &piStack_158;
      if (cRam0141d648 == '\0') {
        uVar3 = func_0x00e8e7f8(0x73);
        *(undefined4 *)PTR_DAT_0127c898 = uVar3;
        uVar3 = func_0x00e8e7f8(0x109);
        *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
        uVar3 = func_0x00e8e7f8(0x10b);
        *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
        uVar3 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
        uVar3 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
        cRam0141d648 = '\x01';
      }
      uVar3 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,4);
      *(undefined4 *)(iVar4 + 0x1fc) = uVar3;
      uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,3);
      *(undefined4 *)(iVar4 + 0x204) = uVar3;
      uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,3);
      *(undefined4 *)(iVar4 + 0x208) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x20c) = uVar3;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_1d8 = uStack_1d4;
      uStack_1d4 = iStack_1d0;
      iStack_1d0 = unaff_r6;
      if (cRam0141d104 == '\0') {
        uVar3 = func_0x00e8e7f8(0xc2,0);
        *(undefined4 *)PTR_DAT_0127c980 = uVar3;
        uVar3 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
        uVar3 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
        cRam0141d104 = '\x01';
      }
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar4 + 0x90) = uVar3;
      puVar1 = PTR_DAT_0127c980;
      *(undefined4 *)(iVar4 + 0xd0) = 0xc2c80000;
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      puVar2 = PTR_DAT_0127ccb4;
      *(undefined4 *)(iVar4 + 0xd4) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c);
      *(undefined4 *)(iVar4 + 0xdc) = 0x42c80000;
      *(undefined4 *)(iVar4 + 0x104) = 0xffffffff;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x108) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x15c) = uVar3;
      UnityEngine.Vector3::get_zero(&uStack_1e4,0,0);
      puVar1 = PTR_DAT_0127cb44;
      *(undefined4 *)(iVar4 + 0x170) = uStack_1dc;
      *(undefined8 *)(iVar4 + 0x168) = uStack_1e4;
      iVar5 = *(int *)puVar1;
      uVar3 = extraout_s1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
        uVar3 = extraout_s1_00;
      }
      uVar12 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
      *(int *)(iVar4 + 0x174) = (int)uVar12;
      uVar3 = func_0x00e919f4((int)uVar12,*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x17c) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x1a0) = uVar3;
      UnityEngine.Vector3::get_zero(&uStack_1f0,0,0);
      *(undefined4 *)(iVar4 + 0x1ac) = uStack_1e8;
      *(undefined8 *)(iVar4 + 0x1a4) = uStack_1f0;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x1b4) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x1bc) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      Timer::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x1c4) = uVar3;
      System.Object::_ctor(iVar4,0);
      return;
    }
  }
LAB_0014b950:
  Move(param_1);
  return;
}



// void TrackingMissileScript__Move (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147968

void TrackingMissileScript::Move(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  undefined4 uVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r11;
  int *piVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar11;
  undefined8 unaff_d8;
  undefined4 uVar12;
  undefined8 unaff_d9;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  uint uStack_128;
  uint uStack_124;
  int iStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int aiStack_a8 [6];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  uStack_c0 = 0;
  if (iVar3 != 0) {
    UnityEngine.Transform::get_forward(&uStack_3c,iVar3,0);
    iVar3 = *(int *)(param_1 + 0x50);
    uVar8 = *(undefined4 *)(param_1 + 0x54);
    uVar9 = *(undefined4 *)(param_1 + 0x58);
    uVar12 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x1c));
    uVar4 = UnityEngine.Time::get_deltaTime(0,0);
    uVar11 = FloatVectorMult(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = (undefined4)uVar11;
    aiStack_a8[2] = uStack_34;
    aiStack_a8[3] = iVar3;
    aiStack_a8[4] = uVar8;
    aiStack_a8[5] = uVar9;
    UnityEngine.Vector3::RotateTowards(uStack_90,&iStack_48,0,uStack_3c,uStack_38);
    unaff_r5 = UnityEngine.Component::get_transform(param_1,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    unaff_r6 = iStack_48;
    uStack_c0 = uStack_44;
    if (iVar3 != 0) {
      unaff_r11 = 0;
      UnityEngine.Transform::get_position(&uStack_54,iVar3,0);
      aiStack_a8[2] = uStack_4c;
      aiStack_a8[3] = iStack_48;
      aiStack_a8[4] = uStack_44;
      aiStack_a8[5] = uStack_40;
      uStack_90 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_60,0,uStack_54,uStack_50);
      if (unaff_r5 != 0) {
        aiStack_a8[2] = 0;
        UnityEngine.Transform::LookAt(unaff_r5,uStack_60,uStack_5c,uStack_58);
        unaff_d8 = CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x18));
        uVar8 = *(undefined4 *)(param_1 + 0x34);
        uVar4 = UnityEngine.Time::get_deltaTime(0,0);
        uVar11 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8),
                                 CONCAT44(uVar4,uVar4),2,0x20);
        uVar11 = FloatVectorAdd(unaff_d8,uVar11,2);
        *(int *)(param_1 + 0x18) = (int)uVar11;
        unaff_r5 = UnityEngine.Component::get_transform((int)uVar11,param_1,0);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          unaff_r6 = 0;
          UnityEngine.Transform::get_forward(&uStack_6c,iVar3,0);
          aiStack_a8[3] = *(undefined4 *)(param_1 + 0x18);
          aiStack_a8[4] = 0;
          aiStack_a8[2] = uStack_64;
          UnityEngine.Vector3::op_Multiply(aiStack_a8[3],&uStack_78,0,uStack_6c,uStack_68);
          aiStack_a8[3] = UnityEngine.Time::get_deltaTime(0,0);
          aiStack_a8[2] = uStack_70;
          aiStack_a8[4] = 0;
          UnityEngine.Vector3::op_Multiply(&uStack_84,0,uStack_78,uStack_74);
          if (unaff_r5 != 0) {
            aiStack_a8[2] = 0;
            aiStack_a8[3] = 0;
            UnityEngine.Transform::Translate(unaff_r5,uStack_84,uStack_80,uStack_7c);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0x4c) != '\0') {
    return;
  }
  aiStack_a8[1] = 0x14bad3;
  uStack_c8 = unaff_d8;
  uStack_b8 = unaff_r11;
  iStack_b4 = param_1;
  iStack_b0 = unaff_r5;
  iStack_ac = unaff_r6;
  aiStack_a8[0] = (int)register0x00000054 + -8;
  if (cRam0141d644 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141d644 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
  piVar10 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar5;
  }
  iVar6 = UnityEngine.Component::get_transform(iVar3,0);
  uVar7 = 0x141d644;
  if (iVar6 != 0) {
    UnityEngine.Transform::get_position(&uStack_d4,iVar6,0);
    UnityEngine.Quaternion::get_identity(&iStack_e4,0,0);
    uStack_114 = uStack_cc;
    iStack_110 = iStack_e4;
    uStack_10c = uStack_e0;
    iStack_108 = iStack_dc;
    uStack_104 = uStack_d8;
    uStack_100 = 0;
    UnityEngine.Object::Instantiate(0,piVar10,uStack_d4,uStack_d0);
    unaff_r5 = AudioManager::GetInstance(0,0);
    iVar6 = UnityEngine.Component::get_transform(iVar3,0);
    uVar7 = uStack_d8;
    unaff_r6 = iStack_dc;
    if ((iVar6 != 0) && (UnityEngine.Transform::get_position(&uStack_f0,iVar6,0), unaff_r5 != 0)) {
      uStack_114 = uStack_e8;
      iStack_110 = 0;
      AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d52c,uStack_f0,uStack_ec);
      uVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
      UnityEngine.Object::DestroyObject(0,uVar4,0);
      *(undefined1 *)(iVar3 + 0x4c) = 1;
      iVar6 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar6 != 0) {
        uVar7 = 0;
        uVar4 = UnityEngine.Transform::get_position(&uStack_fc,iVar6,0);
        puVar1 = PTR_DAT_0127cc1c;
        uVar8 = *(undefined4 *)(iVar3 + 0x14);
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          uVar4 = func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        unaff_r6 = 1;
        uStack_10c = 0;
        iStack_110 = 1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x14) & 0x1f);
        uStack_114 = uVar8;
        unaff_r5 = UnityEngine.Physics::OverlapSphere(uVar4,0,uStack_fc,uStack_f8,uStack_f4);
        if (unaff_r5 != 0) {
          uVar7 = 0;
          while( true ) {
            if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)uVar7) {
              return;
            }
            if (*(uint *)(unaff_r5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(unaff_r5 + 0x10 + uVar7 * 4);
            if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0)
               ) break;
            unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
            iVar6 = *(int *)puVar1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            if (unaff_r6 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
              if (*(int *)(iVar3 + 0x30) == 0) break;
              Player::OnHit(*(int *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x10),0);
            }
            uVar7 = uVar7 + 1;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_118 = 0x14bd1b;
  uStack_124 = uVar7;
  iStack_120 = unaff_r5;
  piStack_11c = aiStack_a8;
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(iVar3 + 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(iVar3 + 0x204) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(iVar3 + 0x208) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x20c) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_128 = uStack_124;
  uStack_124 = iStack_120;
  iStack_120 = unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar3 + 0x90) = uVar4;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar3 + 0xd0) = 0xc2c80000;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5c);
  *(undefined4 *)(iVar3 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar3 + 0x104) = 0xffffffff;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x15c) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_134,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar3 + 0x170) = uStack_12c;
  *(undefined8 *)(iVar3 + 0x168) = uStack_134;
  iVar6 = *(int *)puVar1;
  uVar4 = extraout_s1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
    uVar4 = extraout_s1_00;
  }
  uVar11 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar3 + 0x174) = (int)uVar11;
  uVar4 = func_0x00e919f4((int)uVar11,*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x17c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1a0) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_140,0,0);
  *(undefined4 *)(iVar3 + 0x1ac) = uStack_138;
  *(undefined8 *)(iVar3 + 0x1a4) = uStack_140;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1b4) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1bc) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x1c4) = uVar4;
  System.Object::_ctor(iVar3,0);
  return;
}



// void TrackingMissileScript__OnTriggerEnter (TrackingMissileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x147ad4

void TrackingMissileScript::OnTriggerEnter(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  int unaff_r6;
  int *piVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x4c) != '\0') {
    return;
  }
  if (cRam0141d644 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141d644 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
  piVar8 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar5;
  }
  iVar6 = UnityEngine.Component::get_transform(param_1,0);
  uVar7 = 0x141d644;
  if (iVar6 != 0) {
    UnityEngine.Transform::get_position(&uStack_34,iVar6,0);
    UnityEngine.Quaternion::get_identity(&iStack_44,0,0);
    uStack_74 = uStack_2c;
    iStack_70 = iStack_44;
    uStack_6c = uStack_40;
    iStack_68 = iStack_3c;
    uStack_64 = uStack_38;
    uStack_60 = 0;
    UnityEngine.Object::Instantiate(0,piVar8,uStack_34,uStack_30);
    unaff_r5 = AudioManager::GetInstance(0,0);
    iVar6 = UnityEngine.Component::get_transform(param_1,0);
    uVar7 = uStack_38;
    unaff_r6 = iStack_3c;
    if ((iVar6 != 0) && (UnityEngine.Transform::get_position(&uStack_50,iVar6,0), unaff_r5 != 0)) {
      uStack_74 = uStack_48;
      iStack_70 = 0;
      AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d52c,uStack_50,uStack_4c);
      uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      UnityEngine.Object::DestroyObject(0,uVar4,0);
      *(undefined1 *)(param_1 + 0x4c) = 1;
      iVar6 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar6 != 0) {
        uVar7 = 0;
        uVar4 = UnityEngine.Transform::get_position(&uStack_5c,iVar6,0);
        puVar1 = PTR_DAT_0127cc1c;
        uVar10 = *(undefined4 *)(param_1 + 0x14);
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          uVar4 = func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        unaff_r6 = 1;
        uStack_6c = 0;
        iStack_70 = 1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x14) & 0x1f);
        uStack_74 = uVar10;
        unaff_r5 = UnityEngine.Physics::OverlapSphere(uVar4,0,uStack_5c,uStack_58,uStack_54);
        if (unaff_r5 != 0) {
          uVar7 = 0;
          while( true ) {
            if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)uVar7) {
              return;
            }
            if (*(uint *)(unaff_r5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(unaff_r5 + 0x10 + uVar7 * 4);
            if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0)
               ) break;
            unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
            iVar6 = *(int *)puVar1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            if (unaff_r6 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
              if (*(int *)(param_1 + 0x30) == 0) break;
              Player::OnHit(*(int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x10),0);
            }
            uVar7 = uVar7 + 1;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_78 = 0x14bd1b;
  uStack_84 = uVar7;
  iStack_80 = unaff_r5;
  iStack_7c = (int)register0x00000054 + -8;
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(iVar6 + 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(iVar6 + 0x204) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(iVar6 + 0x208) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x20c) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_88 = uStack_84;
  uStack_84 = iStack_80;
  iStack_80 = unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x90) = uVar4;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar6 + 0xd0) = 0xc2c80000;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar6 + 0xd4) = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x5c);
  *(undefined4 *)(iVar6 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar6 + 0x104) = 0xffffffff;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x108) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x15c) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_94,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar6 + 0x170) = uStack_8c;
  *(undefined8 *)(iVar6 + 0x168) = uStack_94;
  iVar3 = *(int *)puVar1;
  uVar4 = extraout_s1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar4 = extraout_s1_00;
  }
  uVar9 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar6 + 0x174) = (int)uVar9;
  uVar4 = func_0x00e919f4((int)uVar9,*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x17c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1a0) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_a0,0,0);
  *(undefined4 *)(iVar6 + 0x1ac) = uStack_98;
  *(undefined8 *)(iVar6 + 0x1a4) = uStack_a0;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1b4) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1bc) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1c4) = uVar4;
  System.Object::_ctor(iVar6,0);
  return;
}



// void TrackingMissileScript__Explode (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147ae4

void TrackingMissileScript::Explode(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_r5;
  int unaff_r6;
  int *piVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d644 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141d644 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
  piVar8 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar5;
  }
  iVar6 = UnityEngine.Component::get_transform(param_1,0);
  uVar7 = 0x141d644;
  if (iVar6 != 0) {
    UnityEngine.Transform::get_position(&uStack_34,iVar6,0);
    UnityEngine.Quaternion::get_identity(&iStack_44,0,0);
    uStack_74 = uStack_2c;
    iStack_70 = iStack_44;
    uStack_6c = uStack_40;
    iStack_68 = iStack_3c;
    uStack_64 = uStack_38;
    uStack_60 = 0;
    UnityEngine.Object::Instantiate(0,piVar8,uStack_34,uStack_30);
    unaff_r5 = AudioManager::GetInstance(0,0);
    iVar6 = UnityEngine.Component::get_transform(param_1,0);
    uVar7 = uStack_38;
    unaff_r6 = iStack_3c;
    if ((iVar6 != 0) && (UnityEngine.Transform::get_position(&uStack_50,iVar6,0), unaff_r5 != 0)) {
      uStack_74 = uStack_48;
      iStack_70 = 0;
      AudioManager::PlaySoundAt(unaff_r5,*(undefined4 *)PTR_DAT_0127d52c,uStack_50,uStack_4c);
      uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      UnityEngine.Object::DestroyObject(0,uVar4,0);
      *(undefined1 *)(param_1 + 0x4c) = 1;
      iVar6 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar6 != 0) {
        uVar7 = 0;
        uVar4 = UnityEngine.Transform::get_position(&uStack_5c,iVar6,0);
        puVar1 = PTR_DAT_0127cc1c;
        uVar10 = *(undefined4 *)(param_1 + 0x14);
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          uVar4 = func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        unaff_r6 = 1;
        uStack_6c = 0;
        iStack_70 = 1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x14) & 0x1f);
        uStack_74 = uVar10;
        unaff_r5 = UnityEngine.Physics::OverlapSphere(uVar4,0,uStack_5c,uStack_58,uStack_54);
        if (unaff_r5 != 0) {
          uVar7 = 0;
          while( true ) {
            if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)uVar7) {
              return;
            }
            if (*(uint *)(unaff_r5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(unaff_r5 + 0x10 + uVar7 * 4);
            if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0)
               ) break;
            unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
            iVar6 = *(int *)puVar1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            if (unaff_r6 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
              if (*(int *)(param_1 + 0x30) == 0) break;
              Player::OnHit(*(int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x10),0);
            }
            uVar7 = uVar7 + 1;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_78 = 0x14bd1b;
  uStack_84 = uVar7;
  iStack_80 = unaff_r5;
  iStack_7c = (int)register0x00000054 + -8;
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(iVar6 + 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(iVar6 + 0x204) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(iVar6 + 0x208) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x20c) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_88 = uStack_84;
  uStack_84 = iStack_80;
  iStack_80 = unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x90) = uVar4;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(iVar6 + 0xd0) = 0xc2c80000;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar6 + 0xd4) = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x5c);
  *(undefined4 *)(iVar6 + 0xdc) = 0x42c80000;
  *(undefined4 *)(iVar6 + 0x104) = 0xffffffff;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x108) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x15c) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_94,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(iVar6 + 0x170) = uStack_8c;
  *(undefined8 *)(iVar6 + 0x168) = uStack_94;
  iVar3 = *(int *)puVar1;
  uVar4 = extraout_s1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar4 = extraout_s1_00;
  }
  uVar9 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(iVar6 + 0x174) = (int)uVar9;
  uVar4 = func_0x00e919f4((int)uVar9,*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x17c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1a0) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_a0,0,0);
  *(undefined4 *)(iVar6 + 0x1ac) = uStack_98;
  *(undefined8 *)(iVar6 + 0x1a4) = uStack_a0;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1b4) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1bc) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x1c4) = uVar4;
  System.Object::_ctor(iVar6,0);
  return;
}



