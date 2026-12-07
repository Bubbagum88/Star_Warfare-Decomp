// DragState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DragState___ctor (DragState_o* __this, UIDragList_o* list, const MethodInfo* method);
// RVA 0x23b3f4

void DragState::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void DragState__Update (DragState_o* __this, const MethodInfo* method);
// RVA 0x23d5fc

uint DragState::Update(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  int *****pppppiStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int iStack_194;
  uint uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined1 auStack_15c [4];
  float fStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  uint uStack_134;
  uint uStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int ****ppppiStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_fc [12];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int ***pppiStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [12];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar8 = *(uint *)(param_1 + 8);
  if (uVar8 == 0) {
    uVar8 = func_0x00e899f0();
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uVar3 = uVar8;
  if (*(int *)(uVar8 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar1 = (*(code *)*puStack_2c)(uStack_30);
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = *(uint *)(uVar8 + 0x10), uVar2 != 1)) {
      return uVar2;
    }
    unaff_r5 = UIDragList::GetIndex(uVar8);
    if (*(int *)(uVar8 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_30,0x14);
      unaff_r4 = (*(code *)*puStack_2c)(uStack_30);
      UnityEngine.Vector2::_ctor(&uStack_38,0,*(undefined4 *)(uVar8 + 0x24),0);
      uVar3 = ___modsi3(unaff_r5 + 1,unaff_r4);
      if (uVar3 == unaff_r5) {
        return uVar3;
      }
      unaff_d8 = 0x3f0000003f000000;
      iStack_48 = unaff_r5 - 1;
      unaff_r11 = &uStack_30;
      uStack_3c = 1;
      unaff_r10 = unaff_r5;
      uStack_44 = unaff_r5;
LAB_00240f20:
      unaff_r6 = uStack_44;
      uStack_40 = unaff_r10;
      do {
        unaff_r5 = uVar3;
        uVar3 = uVar8;
        if (*(int *)(uVar8 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        unaff_r4 = (*(code *)*puStack_2c)(uStack_30,unaff_r5);
        if (*(int *)(uVar8 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar4 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if ((uStack_3c & 1) == 0) {
          uStack_54 = uStack_38;
          uStack_50 = uStack_34;
          UIDragList::SetLowerThan(uVar8,unaff_r4,uVar4,1);
          if (*(int *)(uVar8 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (*(code *)*puStack_2c)(uStack_30);
          if (*(int *)(uVar8 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar4 = (*(code *)*puStack_2c)(uStack_30);
          uVar3 = ___modsi3(unaff_r5 + unaff_r4 + -1,uVar4);
        }
        else {
          uStack_54 = uStack_38;
          uStack_50 = uStack_34;
          UIDragList::SetHigherThan(uVar8,unaff_r4,uVar4,1);
          if (*(int *)(uVar8 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar1 = (*(code *)*puStack_2c)(uStack_30,unaff_r5);
          if (iVar1 == 0) break;
          uVar9 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(uVar8 + 0x18)),
                                  0x3f0000003f000000,2,0x20);
          uVar3 = UIDraggableListItem::IsHigherThan(iVar1,(int)uVar9);
          unaff_r4 = uVar8;
          unaff_r10 = uVar8;
          if (*(int *)(uVar8 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (*(code *)*puStack_2c)(uStack_30);
          if (uVar3 == 1) goto LAB_00241032;
          uVar3 = ___modsi3(unaff_r5 + 1,unaff_r4);
          unaff_r10 = uStack_40;
        }
        unaff_r6 = unaff_r5;
        if (uVar3 == unaff_r10) {
          return uVar3;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar9 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uStack_58 = 0x241071;
  uStack_70 = uVar3;
  uStack_6c = unaff_r10;
  uStack_68 = unaff_r4;
  uStack_64 = unaff_r5;
  uStack_60 = unaff_r6;
  piStack_5c = (int *)(auStack_88 + 0x80);
  if ((extraout_r2 != 0) &&
     (iVar1 = UnityEngine.Component::get_transform(extraout_r2,0), uStack_90 = uStack_50,
     uStack_94 = uStack_54, iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_7c,iVar1,0);
    uStack_a0 = uStack_78;
    uStack_9c = uStack_74;
    uVar8 = UIDragList::SetHigherThan(auStack_88,(int)uVar9,uVar4,uStack_7c);
    return uVar8;
  }
  uVar10 = func_0x00e899f0();
  uStack_a4 = 0x2410c3;
  uStack_bc = unaff_d8;
  uStack_b4 = uVar4;
  uStack_b0 = (int)uVar9;
  ppiStack_a8 = &piStack_5c;
  iVar1 = UnityEngine.Component::get_transform((int)uVar10,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_c8,iVar1,0);
    uVar9 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)((int)uVar10 + 0x28)),
                            0xbf000000bf000000,2,0x20);
    uVar9 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_c4),uVar9,2);
    return (uint)((float)((ulonglong)uVar10 >> 0x20) < (float)uVar9);
  }
  uVar9 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar4 = (undefined4)uVar9;
  uStack_cc = 0x241119;
  uStack_dc = 0;
  uStack_e4 = uVar3;
  uStack_e0 = unaff_r10;
  pppiStack_d0 = &ppiStack_a8;
  uStack_d8 = uVar10;
  if (extraout_r2_00 != 0) {
    iVar1 = UnityEngine.Component::get_transform(extraout_r2_00,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_f0,iVar1,0);
      uStack_114 = uStack_ec;
      uStack_110 = uStack_e8;
      uStack_108 = uStack_c8;
      uStack_104 = uStack_c4;
      uVar8 = UIDragList::SetLowerThan(auStack_fc,uVar4,uVar6,uStack_f0);
      return uVar8;
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_188 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  uStack_118 = 0x24116b;
  uStack_140 = 0;
  uStack_144 = 0;
  iVar1 = extraout_r3;
  uStack_134 = uVar3;
  uStack_130 = unaff_r10;
  puStack_12c = unaff_r11;
  uStack_124 = uVar4;
  ppppiStack_11c = &pppiStack_d0;
  if (*(int *)(iVar5 + 0x30) != 0) {
    uStack_128 = uVar6;
    func_0x00e97d5c(&uStack_13c,0x14);
    iVar1 = (*(code *)*puStack_138)(uStack_13c);
    uVar8 = 0;
    if ((iVar1 == 0) || (uVar8 = *(uint *)(iVar5 + 0x10), uVar8 != 1)) {
      return uVar8;
    }
    uVar8 = UIDragList::GetIndex(iVar5);
    iVar1 = extraout_r3;
    uVar9 = CONCAT44(uStack_128,iVar5);
    uVar10 = CONCAT44(uStack_188,uVar8);
    if (*(int *)(iVar5 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      uVar4 = (*(code *)*puStack_138)(uStack_13c);
      UnityEngine.Vector2::_ctor(&uStack_144,0,*(undefined4 *)(iVar5 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_150,0,0);
      iVar1 = extraout_r3;
      uVar9 = CONCAT44(uStack_128,iVar5);
      uVar10 = CONCAT44(uStack_188,uVar8);
      if (*(int *)(iVar5 + 0x30) != 0) {
        uStack_184 = uStack_150;
        func_0x00e97d5c(&uStack_13c,0x1f);
        uVar6 = (*(code *)*puStack_138)(uStack_13c,uVar8);
        uStack_1ac = uStack_140;
        UIDragList::SetZeroCenter(iVar5,uVar6,uStack_188,uStack_144);
        uVar3 = ___modsi3(uVar8 + 1,uVar4);
        if (uVar3 == uVar8) {
          return uVar3;
        }
        iStack_194 = uVar8 - 1;
        uStack_190 = 1;
        iVar7 = iStack_148;
        uVar4 = uStack_14c;
        uStack_18c = uVar8;
        do {
          uVar2 = uVar8;
          uVar8 = uVar3;
          while( true ) {
            iVar1 = iVar7;
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar2);
            if (*(int *)(iVar5 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_13c,0x1f);
            iVar7 = (*(code *)*puStack_138)(uStack_13c,uVar8);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar2);
            if (iVar7 == 0) goto LAB_002413e0;
            iVar7 = UnityEngine.Component::get_transform(iVar7,0);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar2);
            if (iVar7 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_15c,iVar7,0);
            uVar10 = CONCAT44(uStack_188,uVar2);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            if (fStack_158 <= 0.0) break;
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar2);
            if (*(int *)(iVar5 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_13c,0x1f);
            uVar6 = (*(code *)*puStack_138)(uStack_13c,uVar8);
            uStack_1a4 = uStack_188;
            uStack_1a0 = uStack_144;
            uStack_19c = uStack_140;
            uStack_1ac = uVar4;
            UIDragList::SetHigherThan(&uStack_168,iVar5,uVar6,uStack_184);
            iVar7 = iStack_160;
            uVar4 = uStack_164;
            uVar10 = CONCAT44(uStack_188,&uStack_13c);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            if (*(int *)(iVar5 + 0x30) == 0) goto LAB_002413e0;
            uStack_184 = uStack_168;
            func_0x00e97d5c(&uStack_13c,0x14);
            uVar6 = (*(code *)*puStack_138)(uStack_13c);
            uVar3 = ___modsi3(uVar8 + 1,uVar6);
            uVar2 = uVar8;
            uVar8 = uVar3;
            if (uVar3 == uStack_18c) {
              return uVar3;
            }
          }
          if ((uStack_190 & 1) != 0) {
            if (*(int *)(iVar5 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_13c,0x14);
            iVar1 = (*(code *)*puStack_138)(uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar2);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            if (*(int *)(iVar5 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_13c,0x14);
            uVar4 = (*(code *)*puStack_138)(uStack_13c);
            UnityEngine.Vector3::get_zero(&uStack_174,0,0);
            uVar8 = ___modsi3(iStack_194 + iVar1,uVar4);
            uStack_184 = uStack_174;
            iVar1 = iStack_16c;
            uVar4 = uStack_170;
            uStack_18c = uVar2;
          }
          uVar10 = CONCAT44(uStack_188,iVar5);
          uVar9 = CONCAT44(uStack_128,&uStack_13c);
          if (*(int *)(iVar5 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_13c,0x1f);
          uVar6 = (*(code *)*puStack_138)(uStack_13c,uVar8);
          uStack_1a4 = uStack_188;
          uStack_1a0 = uStack_144;
          uStack_19c = uStack_140;
          uStack_1ac = uVar4;
          UIDragList::SetLowerThan(&uStack_180,iVar5,uVar6,uStack_184);
          iVar7 = iStack_178;
          uVar4 = uStack_17c;
          uVar10 = CONCAT44(uStack_188,iVar5);
          uVar9 = CONCAT44(uStack_128,&uStack_13c);
          if (*(int *)(iVar5 + 0x30) == 0) break;
          uStack_184 = uStack_180;
          func_0x00e97d5c(&uStack_13c,0x14);
          uStack_190 = (*(code *)*puStack_138)(uStack_13c);
          uVar10 = CONCAT44(uStack_188,iVar5);
          uVar9 = CONCAT44(uStack_128,&uStack_13c);
          iVar1 = iVar7;
          if (*(int *)(iVar5 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_13c,0x14);
          uVar6 = (*(code *)*puStack_138)(uStack_13c);
          uVar3 = ___modsi3(uVar8 + (uStack_190 - 1),uVar6);
          uStack_190 = 0;
          if (uVar3 == uStack_18c) {
            return uVar3;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_188 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_128 = (undefined4)((ulonglong)uVar9 >> 0x20);
  func_0x00e899f0();
  uStack_1b0 = 0x2413e5;
  uStack_1c0 = (int)uVar10;
  uStack_1bc = (int)uVar9;
  iStack_1b8 = iVar1;
  pppppiStack_1b4 = &ppppiStack_11c;
  UnityEngine.Vector3::get_zero(&uStack_1cc,0,0);
  uVar8 = UIDragList::SetPosition
                    (uStack_1c8,extraout_r1,extraout_r2_01,uStack_1cc,uStack_1c8,uStack_1c4,
                     extraout_r3_00,uStack_1ac);
  return uVar8;
LAB_00241032:
  if (*(int *)(uVar8 + 0x30) == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar4 = (*(code *)*puStack_2c)(uStack_30);
  uVar3 = ___modsi3(iStack_48 + unaff_r4,uVar4);
  uStack_3c = 0;
  unaff_r10 = unaff_r6;
  if (uVar3 == unaff_r6) {
    return uVar3;
  }
  goto LAB_00240f20;
}



