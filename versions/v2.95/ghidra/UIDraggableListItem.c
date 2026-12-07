// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDraggableListItem__SetSize (UIDraggableListItem_o* __this, float width, float heigth, const MethodInfo* method);
// RVA 0x23cb00

void UIDraggableListItem::SetSize(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}



// void UIDraggableListItem__UpdatePosition (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23cd48

uint UIDraggableListItem::UpdatePosition(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r8;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  ulonglong uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  int iStack_238;
  undefined1 ******ppppppuStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int iStack_214;
  uint uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  undefined1 auStack_1dc [4];
  float fStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *****pppppuStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_17c [12];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined1 ****ppppuStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 ***pppuStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_108 [12];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined1 **ppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [4];
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&fStack_3c,iVar1,0);
    fVar10 = *(float *)(param_1 + 0x10);
    uVar14 = CONCAT44(extraout_s3,fVar10);
    uVar11 = CONCAT44(extraout_s5,fStack_3c);
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar5,*(float *)(param_1 + 0x1c));
    uVar13 = CONCAT44(extraout_s1,fStack_38);
    if (fStack_3c <= fVar10) {
      if (fVar10 <= fStack_3c) {
        unaff_d8 = 0;
      }
      else {
        uVar14 = FloatVectorSub(uVar14,uVar11,2,0x20);
        if ((float)uVar14 < *(float *)(param_1 + 0x1c)) {
          unaff_d8 = CONCAT44(uVar5,(float)uVar14);
        }
      }
    }
    else {
      FloatVectorSub(uVar11,uVar14,2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(uVar14,uVar11,2,0x20);
    }
    fVar10 = *(float *)(param_1 + 0x14);
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),fVar10);
    uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(float *)(param_1 + 0x20));
    if (fStack_38 <= fVar10) {
      if (fVar10 <= fStack_38) {
        uVar5 = 0;
      }
      else {
        uVar9 = FloatVectorSub(uVar14,uVar13,2,0x20);
        if ((float)uVar9 < *(float *)(param_1 + 0x20)) {
          uVar12 = uVar9 & 0xffffffff;
        }
        uVar5 = (undefined4)uVar12;
      }
    }
    else {
      FloatVectorSub(uVar13,uVar14,2,0x20);
      FloatVectorNeg(uVar12,2,2);
      uVar13 = FloatVectorSub(uVar14,uVar13,2,0x20);
      uVar5 = (undefined4)uVar13;
    }
    unaff_r8 = 0;
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    param_1 = 0;
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_48,iVar1,0);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_4c = 0;
      uStack_80 = 0;
      UnityEngine.Vector3::_ctor(&uStack_54,(int)unaff_d8,uVar5,0);
      uStack_80 = uStack_40;
      uStack_7c = uStack_54;
      uStack_78 = uStack_50;
      uStack_74 = uStack_4c;
      uStack_70 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_60,0,uStack_48,uStack_44);
      uStack_80 = 0;
      uVar2 = UnityEngine.Transform::set_localPosition(iVar1,uStack_60,uStack_5c,uStack_58);
      return uVar2;
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_84 = 0x240e8d;
  uStack_b4 = 0;
  uStack_b8 = 0;
  uVar2 = uVar3;
  uStack_a8 = unaff_d8;
  uStack_a0 = unaff_r8;
  puStack_88 = auStack_34 + 0x2c;
  if (*(int *)(uVar3 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_b0,0x14);
    iVar1 = (*(code *)*puStack_ac)(uStack_b0);
    uVar4 = 0;
    if ((iVar1 == 0) || (uVar4 = *(uint *)(uVar3 + 0x10), uVar4 != 1)) {
      return uVar4;
    }
    unaff_r5 = UIDragList::GetIndex(uVar3);
    if (*(int *)(uVar3 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_b0,0x14);
      param_1 = (*(code *)*puStack_ac)(uStack_b0);
      UnityEngine.Vector2::_ctor(&uStack_b8,0,*(undefined4 *)(uVar3 + 0x24),0);
      uVar2 = ___modsi3(unaff_r5 + 1,param_1);
      if (uVar2 == unaff_r5) {
        return uVar2;
      }
      unaff_d8 = 0x3f0000003f000000;
      iStack_c8 = unaff_r5 - 1;
      unaff_r11 = &uStack_b0;
      uStack_bc = 1;
      unaff_r10 = unaff_r5;
      uStack_c4 = unaff_r5;
LAB_00240f20:
      unaff_r6 = uStack_c4;
      uStack_c0 = unaff_r10;
      do {
        unaff_r5 = uVar2;
        uVar2 = uVar3;
        if (*(int *)(uVar3 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        param_1 = (*(code *)*puStack_ac)(uStack_b0,unaff_r5);
        if (*(int *)(uVar3 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar5 = (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
        if ((uStack_bc & 1) == 0) {
          uStack_d4 = uStack_b8;
          uStack_d0 = uStack_b4;
          UIDragList::SetLowerThan(uVar3,param_1,uVar5,1);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          param_1 = (*(code *)*puStack_ac)(uStack_b0);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar5 = (*(code *)*puStack_ac)(uStack_b0);
          uVar2 = ___modsi3(unaff_r5 + param_1 + -1,uVar5);
        }
        else {
          uStack_d4 = uStack_b8;
          uStack_d0 = uStack_b4;
          UIDragList::SetHigherThan(uVar3,param_1,uVar5,1);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar1 = (*(code *)*puStack_ac)(uStack_b0,unaff_r5);
          if (iVar1 == 0) break;
          uVar13 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(uVar3 + 0x18)),
                                   0x3f0000003f000000,2,0x20);
          uVar2 = IsHigherThan(iVar1,(int)uVar13);
          param_1 = uVar3;
          unaff_r10 = uVar3;
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          param_1 = (*(code *)*puStack_ac)(uStack_b0);
          if (uVar2 == 1) goto LAB_00241032;
          uVar2 = ___modsi3(unaff_r5 + 1,param_1);
          unaff_r10 = uStack_c0;
        }
        unaff_r6 = unaff_r5;
        if (uVar2 == unaff_r10) {
          return uVar2;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar13 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_d8 = 0x241071;
  uStack_f0 = uVar2;
  uStack_ec = unaff_r10;
  uStack_e8 = param_1;
  uStack_e4 = unaff_r5;
  uStack_e0 = unaff_r6;
  ppuStack_dc = &puStack_88;
  if ((extraout_r2 != 0) &&
     (iVar1 = UnityEngine.Component::get_transform(extraout_r2,0), uStack_110 = uStack_d0,
     uStack_114 = uStack_d4, iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_fc,iVar1,0);
    uStack_120 = uStack_f8;
    uStack_11c = uStack_f4;
    uVar2 = UIDragList::SetHigherThan(auStack_108,(int)uVar13,uVar5,uStack_fc);
    return uVar2;
  }
  uVar14 = func_0x00e899f0();
  uStack_124 = 0x2410c3;
  uStack_13c = unaff_d8;
  uStack_134 = uVar5;
  uStack_130 = (int)uVar13;
  pppuStack_128 = &ppuStack_dc;
  iVar1 = UnityEngine.Component::get_transform((int)uVar14,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_148,iVar1,0);
    uVar13 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)((int)uVar14 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar13 = FloatVectorAdd(CONCAT44(extraout_s3_00,uStack_144),uVar13,2);
    return (uint)((float)((ulonglong)uVar14 >> 0x20) < (float)uVar13);
  }
  uVar13 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar5 = (undefined4)uVar13;
  uStack_14c = 0x241119;
  uStack_15c = 0;
  uStack_164 = uVar2;
  uStack_160 = unaff_r10;
  ppppuStack_150 = &pppuStack_128;
  uStack_158 = uVar14;
  if (extraout_r2_00 != 0) {
    iVar1 = UnityEngine.Component::get_transform(extraout_r2_00,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_170,iVar1,0);
      uStack_194 = uStack_16c;
      uStack_190 = uStack_168;
      uStack_188 = uStack_148;
      uStack_184 = uStack_144;
      uVar2 = UIDragList::SetLowerThan(auStack_17c,uVar5,uVar7,uStack_170);
      return uVar2;
    }
  }
  uVar14 = func_0x00e899f0();
  uStack_208 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  uStack_198 = 0x24116b;
  uStack_1c0 = 0;
  uStack_1c4 = 0;
  iVar1 = extraout_r3;
  uStack_1b4 = uVar2;
  uStack_1b0 = unaff_r10;
  puStack_1ac = unaff_r11;
  uStack_1a4 = uVar5;
  pppppuStack_19c = &ppppuStack_150;
  if (*(int *)(iVar6 + 0x30) != 0) {
    uStack_1a8 = uVar7;
    func_0x00e97d5c(&uStack_1bc,0x14);
    iVar1 = (*(code *)*puStack_1b8)(uStack_1bc);
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = *(uint *)(iVar6 + 0x10), uVar2 != 1)) {
      return uVar2;
    }
    uVar2 = UIDragList::GetIndex(iVar6);
    iVar1 = extraout_r3;
    uVar13 = CONCAT44(uStack_1a8,iVar6);
    uVar14 = CONCAT44(uStack_208,uVar2);
    if (*(int *)(iVar6 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_1bc,0x14);
      uVar5 = (*(code *)*puStack_1b8)(uStack_1bc);
      UnityEngine.Vector2::_ctor(&uStack_1c4,0,*(undefined4 *)(iVar6 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_1d0,0,0);
      iVar1 = extraout_r3;
      uVar13 = CONCAT44(uStack_1a8,iVar6);
      uVar14 = CONCAT44(uStack_208,uVar2);
      if (*(int *)(iVar6 + 0x30) != 0) {
        uStack_204 = uStack_1d0;
        func_0x00e97d5c(&uStack_1bc,0x1f);
        uVar7 = (*(code *)*puStack_1b8)(uStack_1bc,uVar2);
        uStack_22c = uStack_1c0;
        UIDragList::SetZeroCenter(iVar6,uVar7,uStack_208,uStack_1c4);
        uVar3 = ___modsi3(uVar2 + 1,uVar5);
        if (uVar3 == uVar2) {
          return uVar3;
        }
        iStack_214 = uVar2 - 1;
        uStack_210 = 1;
        iVar8 = iStack_1c8;
        uVar5 = uStack_1cc;
        uStack_20c = uVar2;
        do {
          uVar4 = uVar2;
          uVar2 = uVar3;
          while( true ) {
            iVar1 = iVar8;
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            uVar14 = CONCAT44(uStack_208,uVar4);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_1bc,0x1f);
            iVar8 = (*(code *)*puStack_1b8)(uStack_1bc,uVar2);
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            uVar14 = CONCAT44(uStack_208,uVar4);
            if (iVar8 == 0) goto LAB_002413e0;
            iVar8 = UnityEngine.Component::get_transform(iVar8,0);
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            uVar14 = CONCAT44(uStack_208,uVar4);
            if (iVar8 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_1dc,iVar8,0);
            uVar14 = CONCAT44(uStack_208,uVar4);
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            if (fStack_1d8 <= 0.0) break;
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            uVar14 = CONCAT44(uStack_208,uVar4);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_1bc,0x1f);
            uVar7 = (*(code *)*puStack_1b8)(uStack_1bc,uVar2);
            uStack_224 = uStack_208;
            uStack_220 = uStack_1c4;
            uStack_21c = uStack_1c0;
            uStack_22c = uVar5;
            UIDragList::SetHigherThan(&uStack_1e8,iVar6,uVar7,uStack_204);
            iVar8 = iStack_1e0;
            uVar5 = uStack_1e4;
            uVar14 = CONCAT44(uStack_208,&uStack_1bc);
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            uStack_204 = uStack_1e8;
            func_0x00e97d5c(&uStack_1bc,0x14);
            uVar7 = (*(code *)*puStack_1b8)(uStack_1bc);
            uVar3 = ___modsi3(uVar2 + 1,uVar7);
            uVar4 = uVar2;
            uVar2 = uVar3;
            if (uVar3 == uStack_20c) {
              return uVar3;
            }
          }
          if ((uStack_210 & 1) != 0) {
            if (*(int *)(iVar6 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_1bc,0x14);
            iVar1 = (*(code *)*puStack_1b8)(uStack_1bc);
            uVar14 = CONCAT44(uStack_208,uVar4);
            uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
            if (*(int *)(iVar6 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_1bc,0x14);
            uVar5 = (*(code *)*puStack_1b8)(uStack_1bc);
            UnityEngine.Vector3::get_zero(&uStack_1f4,0,0);
            uVar2 = ___modsi3(iStack_214 + iVar1,uVar5);
            uStack_204 = uStack_1f4;
            iVar1 = iStack_1ec;
            uVar5 = uStack_1f0;
            uStack_20c = uVar4;
          }
          uVar14 = CONCAT44(uStack_208,iVar6);
          uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
          if (*(int *)(iVar6 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_1bc,0x1f);
          uVar7 = (*(code *)*puStack_1b8)(uStack_1bc,uVar2);
          uStack_224 = uStack_208;
          uStack_220 = uStack_1c4;
          uStack_21c = uStack_1c0;
          uStack_22c = uVar5;
          UIDragList::SetLowerThan(&uStack_200,iVar6,uVar7,uStack_204);
          iVar8 = iStack_1f8;
          uVar5 = uStack_1fc;
          uVar14 = CONCAT44(uStack_208,iVar6);
          uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
          if (*(int *)(iVar6 + 0x30) == 0) break;
          uStack_204 = uStack_200;
          func_0x00e97d5c(&uStack_1bc,0x14);
          uStack_210 = (*(code *)*puStack_1b8)(uStack_1bc);
          uVar14 = CONCAT44(uStack_208,iVar6);
          uVar13 = CONCAT44(uStack_1a8,&uStack_1bc);
          iVar1 = iVar8;
          if (*(int *)(iVar6 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_1bc,0x14);
          uVar7 = (*(code *)*puStack_1b8)(uStack_1bc);
          uVar3 = ___modsi3(uVar2 + (uStack_210 - 1),uVar7);
          uStack_210 = 0;
          if (uVar3 == uStack_20c) {
            return uVar3;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_208 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_1a8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  func_0x00e899f0();
  uStack_230 = 0x2413e5;
  uStack_240 = (int)uVar14;
  uStack_23c = (int)uVar13;
  iStack_238 = iVar1;
  ppppppuStack_234 = &pppppuStack_19c;
  UnityEngine.Vector3::get_zero(&uStack_24c,0,0);
  uVar2 = UIDragList::SetPosition
                    (uStack_248,extraout_r1,extraout_r2_01,uStack_24c,uStack_248,uStack_244,
                     extraout_r3_00,uStack_22c);
  return uVar2;
LAB_00241032:
  if (*(int *)(uVar3 + 0x30) == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar5 = (*(code *)*puStack_ac)(uStack_b0);
  uVar2 = ___modsi3(iStack_c8 + param_1,uVar5);
  uStack_bc = 0;
  unaff_r10 = unaff_r6;
  if (uVar2 == unaff_r6) {
    return uVar2;
  }
  goto LAB_00240f20;
}



// bool UIDraggableListItem__IsHigherThan (UIDraggableListItem_o* __this, float top, const MethodInfo* method);
// RVA 0x23d0c4

uint UIDraggableListItem::IsHigherThan(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined1 ***pppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined1 auStack_bc [4];
  float fStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 **ppuStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&iStack_28,iVar1,0);
    uVar10 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_24),uVar10,2);
    return (uint)(param_2 < (float)uVar10);
  }
  uVar10 = func_0x00e899f0();
  uStack_2c = 0x241119;
  puStack_30 = auStack_20 + 0x18;
  if ((extraout_r2 != 0) &&
     (iVar1 = UnityEngine.Component::get_transform(extraout_r2,0), iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_50,iVar1,0);
    uStack_74 = uStack_4c;
    uStack_70 = uStack_48;
    iStack_68 = iStack_28;
    uStack_64 = uStack_24;
    uVar2 = UIDragList::SetLowerThan
                      (auStack_5c,(undefined4 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),uStack_50);
    return uVar2;
  }
  uVar11 = func_0x00e899f0();
  uStack_e8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  puVar3 = (undefined4 *)uVar11;
  uStack_78 = 0x24116b;
  uStack_a0 = 0;
  uStack_a4 = 0;
  puVar9 = (undefined4 *)uVar10;
  iVar1 = extraout_r3;
  ppuStack_7c = &puStack_30;
  if (puVar3[0xc] != 0) {
    func_0x00e97d5c(&uStack_9c,0x14);
    iVar1 = (*(code *)*puStack_98)(uStack_9c);
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = puVar3[4], uVar2 != 1)) {
      return uVar2;
    }
    uVar2 = UIDragList::GetIndex(puVar3);
    puVar9 = puVar3;
    iVar1 = extraout_r3;
    uVar11 = CONCAT44(uStack_e8,uVar2);
    if (puVar3[0xc] != 0) {
      func_0x00e97d5c(&uStack_9c,0x14);
      uVar4 = (*(code *)*puStack_98)(uStack_9c);
      UnityEngine.Vector2::_ctor(&uStack_a4,0,puVar3[9],0);
      UnityEngine.Vector3::get_zero(&uStack_b0,0,0);
      iVar1 = extraout_r3;
      uVar11 = CONCAT44(uStack_e8,uVar2);
      if (puVar3[0xc] != 0) {
        uStack_e4 = uStack_b0;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uVar5 = (*(code *)*puStack_98)(uStack_9c,uVar2);
        uStack_10c = uStack_a0;
        UIDragList::SetZeroCenter(puVar3,uVar5,uStack_e8,uStack_a4);
        uVar6 = ___modsi3(uVar2 + 1,uVar4);
        if (uVar6 == uVar2) {
          return uVar6;
        }
        iStack_f4 = uVar2 - 1;
        uStack_f0 = 1;
        puVar9 = &uStack_9c;
        iVar7 = iStack_a8;
        uVar4 = uStack_ac;
        uStack_ec = uVar2;
        do {
          uVar8 = uVar2;
          uVar2 = uVar6;
          while( true ) {
            iVar1 = iVar7;
            uVar11 = CONCAT44(uStack_e8,uVar8);
            if (puVar3[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(puVar9,0x1f);
            iVar7 = (*(code *)*puStack_98)(uStack_9c,uVar2);
            uVar11 = CONCAT44(uStack_e8,uVar8);
            if (iVar7 == 0) goto LAB_002413e0;
            iVar7 = UnityEngine.Component::get_transform(iVar7,0);
            uVar11 = CONCAT44(uStack_e8,uVar8);
            if (iVar7 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_bc,iVar7,0);
            uVar11 = CONCAT44(uStack_e8,uVar8);
            if (fStack_b8 <= 0.0) break;
            uVar11 = CONCAT44(uStack_e8,uVar8);
            if (puVar3[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(puVar9,0x1f);
            uVar5 = (*(code *)*puStack_98)(uStack_9c,uVar2);
            uStack_104 = uStack_e8;
            uStack_100 = uStack_a4;
            uStack_fc = uStack_a0;
            uStack_10c = uVar4;
            UIDragList::SetHigherThan(&uStack_c8,puVar3,uVar5,uStack_e4);
            iVar7 = iStack_c0;
            uVar4 = uStack_c4;
            uVar11 = CONCAT44(uStack_e8,puVar9);
            if (puVar3[0xc] == 0) goto LAB_002413e0;
            uStack_e4 = uStack_c8;
            func_0x00e97d5c(puVar9,0x14);
            uVar5 = (*(code *)*puStack_98)(uStack_9c);
            uVar6 = ___modsi3(uVar2 + 1,uVar5);
            uVar8 = uVar2;
            uVar2 = uVar6;
            if (uVar6 == uStack_ec) {
              return uVar6;
            }
          }
          if ((uStack_f0 & 1) != 0) {
            if (puVar3[0xc] == 0) break;
            func_0x00e97d5c(puVar9,0x14);
            iVar1 = (*(code *)*puStack_98)(uStack_9c);
            uVar11 = CONCAT44(uStack_e8,uVar8);
            if (puVar3[0xc] == 0) break;
            func_0x00e97d5c(puVar9,0x14);
            uVar4 = (*(code *)*puStack_98)(uStack_9c);
            UnityEngine.Vector3::get_zero(&uStack_d4,0,0);
            uVar2 = ___modsi3(iStack_f4 + iVar1,uVar4);
            uStack_e4 = uStack_d4;
            iVar1 = iStack_cc;
            uVar4 = uStack_d0;
            uStack_ec = uVar8;
          }
          uVar11 = CONCAT44(uStack_e8,puVar3);
          if (puVar3[0xc] == 0) break;
          func_0x00e97d5c(puVar9,0x1f);
          uVar5 = (*(code *)*puStack_98)(uStack_9c,uVar2);
          uStack_104 = uStack_e8;
          uStack_100 = uStack_a4;
          uStack_fc = uStack_a0;
          uStack_10c = uVar4;
          UIDragList::SetLowerThan(&uStack_e0,puVar3,uVar5,uStack_e4);
          iVar7 = iStack_d8;
          uVar4 = uStack_dc;
          uVar11 = CONCAT44(uStack_e8,puVar3);
          if (puVar3[0xc] == 0) break;
          uStack_e4 = uStack_e0;
          func_0x00e97d5c(puVar9,0x14);
          uStack_f0 = (*(code *)*puStack_98)(uStack_9c);
          uVar11 = CONCAT44(uStack_e8,puVar3);
          iVar1 = iVar7;
          if (puVar3[0xc] == 0) break;
          func_0x00e97d5c(puVar9,0x14);
          uVar5 = (*(code *)*puStack_98)(uStack_9c);
          uVar6 = ___modsi3(uVar2 + (uStack_f0 - 1),uVar5);
          uStack_f0 = 0;
          if (uVar6 == uStack_ec) {
            return uVar6;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_e8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  func_0x00e899f0();
  uStack_110 = 0x2413e5;
  uStack_120 = (int)uVar11;
  puStack_11c = puVar9;
  iStack_118 = iVar1;
  pppuStack_114 = &ppuStack_7c;
  UnityEngine.Vector3::get_zero(&uStack_12c,0,0);
  uVar2 = UIDragList::SetPosition
                    (uStack_128,extraout_r1,extraout_r2_00,uStack_12c,uStack_128,uStack_124,
                     extraout_r3_00,uStack_10c);
  return uVar2;
}



// void UIDraggableListItem__SetTargetPosition (UIDraggableListItem_o* __this, UnityEngine_Vector3_o targetPos, UnityEngine_Vector2_o moveSpeed, const MethodInfo* method);
// RVA 0x23d53c

void UIDraggableListItem::SetTargetPosition
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  uStack_10 = 0;
  uStack_14 = 0;
  UnityEngine.Vector2::_ctor(&uStack_14,param_5,param_6,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_14;
  *(undefined4 *)(param_1 + 0x20) = uStack_10;
  return;
}



// void UIDraggableListItem__MoveToTarget (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23d574

void UIDraggableListItem::MoveToTarget(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    System.Object::_ctor((int)uVar2,0);
    *(int *)((int)uVar2 + 8) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  UnityEngine.Transform::set_localPosition
            (iVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
             *(undefined4 *)(param_1 + 0x18),0);
  return;
}



// void UIDraggableListItem___ctor (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23d614

void UIDraggableListItem::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// float UIDraggableListItem__GetDeltaValue (UIDraggableListItem_o* __this, float localValue, float targetValue, float stepValue, const MethodInfo* method);
// RVA 0x23d61c

undefined4
UIDraggableListItem::GetDeltaValue(undefined4 param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar3 = CONCAT44(param_3,param_3);
  uVar5 = CONCAT44(param_2,param_2);
  uVar2 = CONCAT44(param_4,param_4);
  if (param_2 <= param_3) {
    if (param_3 <= param_2) {
      uVar1 = 0;
    }
    else {
      uVar4 = FloatVectorSub(uVar3,uVar5,2,0x20);
      if ((float)uVar4 < param_4) {
        uVar2 = uVar4 & 0xffffffff;
      }
      uVar1 = (undefined4)uVar2;
    }
  }
  else {
    FloatVectorSub(uVar5,uVar3,2,0x20);
    FloatVectorNeg(uVar2,2,2);
    uVar3 = FloatVectorSub(uVar3,uVar5,2,0x20);
    uVar1 = (undefined4)uVar3;
  }
  return uVar1;
}



// bool UIDraggableListItem__IsLowerThan (UIDraggableListItem_o* __this, float bottom, const MethodInfo* method);
// RVA 0x23d674

uint UIDraggableListItem::IsLowerThan(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(auStack_28,iVar1,0);
    uVar4 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),0x3f0000003f000000
                            ,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_24),uVar4,2);
    return (uint)((float)uVar4 < param_2);
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*pcRam014249f4)(uVar2);
  return uVar3;
}



