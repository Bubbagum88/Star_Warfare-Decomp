// Armor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Armor___ctor (Armor_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0xa9410

void Armor::_ctor(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  if (cRam0141c8f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c8f8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// uint8_t Armor__GetArmorGroupID (Armor_o* __this, const MethodInfo* method);
// RVA 0xa94a0

undefined1 Armor::GetArmorGroupID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}



// float Armor__GetSkill (Armor_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0xa94a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Armor::GetSkill(int param_1,int param_2)

{
  undefined4 *******pppppppuVar1;
  ulonglong uVar2;
  float fVar3;
  undefined *puVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int extraout_r2;
  int extraout_r2_00;
  float extraout_r2_01;
  int extraout_r2_02;
  ulonglong *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined4 *******pppppppuVar20;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  float fVar21;
  undefined8 uVar22;
  ulonglong unaff_d8;
  ulonglong unaff_d9;
  ulonglong unaff_d10;
  ulonglong unaff_d11;
  ulonglong unaff_d12;
  ulonglong unaff_d13;
  ulonglong unaff_d14;
  ulonglong unaff_d15;
  undefined1 auStack_ec [4];
  undefined4 *******pppppppuStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined4 *******pppppppuStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 ******appppppuStack_68 [2];
  
  pppppppuVar1 = appppppuStack_68 + 0x18;
  puStack_6c = auStack_d0;
  puVar18 = (undefined1 *)0x141c8fc;
  iStack_78 = iRam000ad6f0 + 0xad4e2;
  uVar19 = (uint)bRam0141c8fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000ad6f4 | 1) + 0xad4fa;
  iStack_c8 = param_2;
  pppppppuStack_74 = pppppppuVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar8;
    bRam0141c8fc = 1;
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x24),*(undefined4 *)PTR_DAT_0127cb78);
    unaff_d8 = 0;
    puStack_c0 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_90 = 2;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar9 != 1) {
        puVar18 = (undefined1 *)0x4e;
        goto LAB_000ad64e;
      }
      uStack_90 = 3;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar9 == 0) {
        uStack_90 = 1;
        iVar9 = func_0x00e899f0();
      }
    } while (*(int *)(iVar9 + 8) != iStack_c8);
    unaff_d8 = (ulonglong)*(uint *)(iVar9 + 0xc);
    puVar18 = (undefined1 *)0x54;
LAB_000ad64e:
    param_1 = 0;
    uVar19 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar9 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((puVar18 == (undefined1 *)0x4e) || (puVar18 != (undefined1 *)0x54)) {
        unaff_d8 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return (int *)unaff_d8;
    }
  }
  uStack_90 = uVar19;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  iVar10 = func_0x00085808(param_1);
  iVar9 = iVar10;
  pppppppuVar20 = pppppppuVar1;
  piVar14 = (int *)auStack_d0;
  if (extraout_r2 != 0) {
    uStack_d4 = 0xad6ef;
    pppppppuVar20 = &pppppppuStack_d8;
    piVar14 = (int *)auStack_ec;
    puVar18 = (undefined1 *)0x141c900;
    pppppppuStack_d8 = pppppppuVar1;
    if (cRam0141c900 != '\0') goto LAB_000ad77e;
    uVar8 = func_0x00e8e7f8(0xd);
    uVar19 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iVar9 = 0x123;
    unaff_r8 = iVar10;
    piVar14 = (int *)auStack_ec;
  }
  iVar10 = unaff_r8;
  uVar8 = func_0x00e8e7f8(iVar9);
  *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
  uVar8 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar8;
  uVar8 = func_0x00e8f1d0(0x60d);
  *puVar18 = (char)uVar19;
  *(undefined4 *)PTR_DAT_0127d488 = uVar8;
LAB_000ad77e:
  *piVar14 = *(byte *)(iVar10 + 0xc) + 1;
  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,piVar14);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d488,uVar8,0);
  puVar4 = PTR_DAT_0127ccd8;
  iVar11 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x68);
  if (iVar11 != 0) {
    uVar19 = *(uint *)(iVar10 + 8);
    if (*(uint *)(iVar11 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar8 = System.String::Concat(0,iVar9,*(undefined4 *)(iVar11 + uVar19 * 4 + 0x10),0);
    uVar8 = UnityEngine.Resources::Load(0,uVar8,0);
    piVar12 = (int *)UnityEngine.Object::Instantiate(0,uVar8,0);
    piVar14 = (int *)0x0;
    if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
      piVar14 = piVar12;
    }
    *(int **)(iVar10 + 0x10) = piVar14;
    return piVar12;
  }
  iVar11 = func_0x00e899f0();
  piVar14[-1] = 0xad861;
  piVar14[-2] = (int)pppppppuVar20;
  piVar14[-3] = 0;
  piVar14[-4] = iVar9;
  piVar14[-5] = (int)puVar4;
  piVar14[-6] = unaff_r11;
  piVar14[-7] = unaff_r10;
  piVar14[-8] = iVar10;
  puVar16 = (ulonglong *)((uint)(piVar14 + -0x18) & 0xfffffff0);
  *puVar16 = unaff_d8;
  puVar16[1] = unaff_d9;
  puVar16[2] = unaff_d10;
  puVar16[3] = unaff_d11;
  puVar16[4] = unaff_d12;
  puVar16[5] = unaff_d13;
  puVar16[6] = unaff_d14;
  puVar16[7] = unaff_d15;
  iVar9 = 0x141c904;
  iVar10 = 0;
  if (cRam0141c904 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iVar10 = extraout_r2_00;
  }
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    iVar9 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 != 0 && iVar9 != 0) {
    piVar12 = *(int **)(iVar9 + 0xc);
    if (piVar12 < (int *)0xf) {
      func_0x00e89b48();
      piVar12 = (int *)func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127c380;
    iVar10 = *(int *)(iVar9 + 0x48);
    if (iVar10 == 0) {
      return piVar12;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = *(int *)puVar4;
    iVar9 = 0;
    *(int *)(puVar16 + -1) = iVar10;
    uVar8 = **(undefined4 **)(iVar13 + 0x50);
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar8 = UnitDataTable::GetData(iVar10,extraout_r2_00,0,uVar8);
    *(undefined4 *)(iVar11 + 0x14) = uVar8;
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar8 = UnitDataTable::GetData(iVar10,extraout_r2_00,2,0);
    uVar22 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    AddSkill(iVar11,0,(int)uVar22);
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    cVar5 = UnitDataTable::GetData(iVar10,extraout_r2_00,3,0);
    fVar3 = _UNK_000ada60;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),_UNK_000ada60);
    uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
    AddSkill(iVar11,1,(float)uVar22 / _UNK_000ada60);
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    cVar5 = UnitDataTable::GetData(iVar10,extraout_r2_00,4,0);
    uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
    AddSkill(iVar11,2,(float)uVar22 / 10.0);
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    cVar5 = UnitDataTable::GetData(iVar10,extraout_r2_00,5,0);
    uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
    AddSkill(iVar11,3,(float)uVar22 / fVar3);
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    cVar5 = UnitDataTable::GetData(iVar10,extraout_r2_00,6,0);
    uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
    AddSkill(iVar11,4,(float)uVar22 / fVar3);
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar6 = UnitDataTable::GetData(iVar10,extraout_r2_00,10,0);
    *(undefined1 *)(iVar11 + 0x28) = uVar6;
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar6 = UnitDataTable::GetData(iVar10,extraout_r2_00,0xc,0);
    *(undefined1 *)(iVar11 + 0x29) = uVar6;
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar6 = UnitDataTable::GetData(iVar10,extraout_r2_00,0xd,0);
    *(undefined1 *)(iVar11 + 0x34) = uVar6;
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar8 = UnitDataTable::GetData(iVar10,extraout_r2_00,0xe,0);
    *(undefined4 *)(iVar11 + 0x2c) = uVar8;
    *(undefined4 *)(puVar16 + -4) = 0;
    *(undefined4 *)((int)puVar16 - 0x1c) = 0;
    uVar8 = UnitDataTable::GetData(iVar10,extraout_r2_00,0xf,0);
    *(undefined4 *)(iVar11 + 0x30) = uVar8;
    iVar13 = Res2DManager::GetInstance(0,0);
    if (iVar13 != 0) {
      iVar9 = *(int *)(iVar13 + 0x24);
    }
    if (iVar13 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)(iVar9 + 0x134);
      iVar13 = Res2DManager::GetInstance(0,0);
      if (iVar13 != 0) {
        iVar10 = *(int *)(iVar13 + 0x24);
      }
      iVar9 = iVar17;
      if (iVar13 != 0 && iVar10 != 0) {
        if (*(uint *)(iVar10 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(puVar16 + -2) = *(undefined4 *)(iVar10 + 0x138);
        iVar13 = Res2DManager::GetInstance(0,0);
        if (iVar13 != 0) {
          iVar10 = *(int *)(iVar13 + 0x24);
        }
        if (iVar13 != 0 && iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)puVar16 - 0x14) = *(undefined4 *)(iVar10 + 0x13c);
          iVar10 = 0;
          *(int *)((int)puVar16 - 0xc) = extraout_r2_00;
          do {
            uVar2 = puVar16[-1];
            uVar8 = *(undefined4 *)((int)puVar16 - 0xc);
            *(undefined4 *)(puVar16 + -4) = 0;
            *(undefined4 *)((int)puVar16 - 0x1c) = 0;
            piVar12 = (int *)UnitDataTable::GetData((int)uVar2,uVar8,iVar10 + 7,0);
            if (0 < (int)piVar12) {
              iVar9 = iVar17;
              if (iVar17 == 0) break;
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,0,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,5,(float)uVar22 / fVar3);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,1,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,7,(int)uVar22);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,2,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,9,(int)uVar22);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,3,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,6,(float)uVar22 / fVar3);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              iVar13 = UnitDataTable::GetData(iVar17,piVar12,4,0);
              if (0 < iVar13) {
                iVar15 = (int)puVar16[-2];
                *(int *)((int)puVar16 - 4) = iVar10;
                if (iVar15 == 0) break;
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,0,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0xd,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,1,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0xe,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,2,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0xf,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,3,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x10,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,4,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x11,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,5,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x12,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,6,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x13,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,7,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x14,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,8,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x15,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,9,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x16,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,10,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x17,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,0xb,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x1d,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,0xc,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x20,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,0xd,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x31,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar13,0xe,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x32,(float)uVar22 / fVar3);
                iVar10 = *(int *)((int)puVar16 - 4);
              }
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,5,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,10,(float)uVar22 / fVar3);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,6,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,8,(float)uVar22 / fVar3);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,7,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,0xb,(int)uVar22);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,8,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,0xc,(float)uVar22 / fVar3);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              bVar7 = UnitDataTable::GetData(iVar17,piVar12,9,0);
              uVar22 = FixedToFP((ulonglong)CONCAT14(bVar7,(uint)bVar7),0,0,0,0x20);
              fVar21 = (float)uVar22;
              if (fVar21 == 1.0) {
                uVar8 = 0x18;
LAB_000ae040:
                AddSkill(iVar11,uVar8,fVar21);
              }
              else {
                if (fVar21 == 0.0) {
                  uVar8 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar21 == 3.0) {
                  uVar8 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar21 == 4.0) {
                  uVar8 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar21 == 5.0) {
                  uVar8 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar21 == 6.0) {
                  uVar8 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar21 == 7.0) {
                  uVar8 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar21 == 8.0) {
                  uVar8 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar21 == 9.0) {
                  uVar8 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar21 == 10.0) {
                  uVar8 = 0x39;
                  goto LAB_000ae040;
                }
              }
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              bVar7 = UnitDataTable::GetData(iVar17,piVar12,10,0);
              uVar22 = FixedToFP((ulonglong)CONCAT14(bVar7,(uint)bVar7),0,0,0,0x20);
              AddSkill(iVar11,0x1a,(int)uVar22);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              bVar7 = UnitDataTable::GetData(iVar17,piVar12,0xb,0);
              uVar22 = FixedToFP((ulonglong)CONCAT14(bVar7,(uint)bVar7),0,0,0,0x20);
              AddSkill(iVar11,0x1b,(int)uVar22);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,0xc,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,0x1c,(float)uVar22 / fVar3);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              iVar13 = UnitDataTable::GetData(iVar17,piVar12,0xd,0);
              if (0xffffff < iVar13 * 0x1000000) {
                iVar15 = *(int *)((int)puVar16 - 0x14);
                *(int *)((int)puVar16 - 4) = iVar10;
                if (iVar15 == 0) break;
                iVar10 = (int)(char)iVar13;
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,0,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x21,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,1,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x22,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,2,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x23,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,3,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x24,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,4,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x25,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,5,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x26,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,6,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x27,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,7,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x28,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,8,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x29,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,9,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x2a,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,10,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x2b,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar15,iVar10,0xb,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x2c,(float)uVar22 / fVar3);
                iVar13 = (int)puVar16[-2];
                iVar9 = iVar15;
                if (iVar13 == 0) break;
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar13,iVar10,0xc,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x2d,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar13,iVar10,0xd,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x33,(float)uVar22 / fVar3);
                *(undefined4 *)(puVar16 + -4) = 0;
                *(undefined4 *)((int)puVar16 - 0x1c) = 0;
                cVar5 = UnitDataTable::GetData(iVar13,iVar10,0xe,0);
                uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
                AddSkill(iVar11,0x34,(float)uVar22 / fVar3);
                iVar10 = *(int *)((int)puVar16 - 4);
              }
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,0xe,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              AddSkill(iVar11,0x2e,(float)uVar22 / 10.0);
              *(undefined4 *)(puVar16 + -4) = 0;
              *(undefined4 *)((int)puVar16 - 0x1c) = 0;
              cVar5 = UnitDataTable::GetData(iVar17,piVar12,0xf,0);
              uVar22 = FixedToFP(CONCAT44((int)cVar5,(int)cVar5),0,0,0,0x20);
              piVar12 = (int *)AddSkill(iVar11,0x35,(float)uVar22 / fVar3);
            }
            iVar10 = iVar10 + 1;
            if (2 < iVar10) {
              return piVar12;
            }
          } while( true );
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  *(undefined4 *)((int)puVar16 - 0x24) = 0xae435;
  *(int **)(puVar16 + -5) = piVar14 + -2;
  *(int *)((int)puVar16 - 0x2c) = iVar10;
  *(int *)(puVar16 + -6) = iVar11;
  *(int *)((int)puVar16 - 0x34) = iVar9;
  *(ulonglong *)((int)puVar16 - 0x3c) = unaff_d8;
  piVar14 = (int *)(uint)bRam0141c908;
  if (piVar14 == (int *)0x0) {
    uVar8 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar8;
    piVar14 = (int *)0x1;
    bRam0141c908 = 1;
  }
  if (extraout_r2_01 != 0.0) {
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar8 = Skill::_ctor(iVar10,0);
    iVar9 = extraout_r2_02;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 8) = (int)((ulonglong)uVar22 >> 0x20);
      *(float *)(iVar10 + 0xc) = extraout_r2_01;
      iVar9 = *(int *)((int)uVar22 + 0x24);
    }
    if (iVar10 == 0 || iVar9 == 0) {
      iVar9 = func_0x00e899f0();
      return (int *)(uint)*(byte *)(iVar9 + 0xc);
    }
    func_0x00e97d5c(uVar8,(int)puVar16 - 0x44,0x16);
    piVar14 = (int *)(*(code *)**(undefined4 **)(puVar16 + -8))
                               (*(undefined4 *)((int)puVar16 - 0x44),iVar10);
  }
  return piVar14;
}



// void Armor__CreateArmor (Armor_o* __this, const MethodInfo* method);
// RVA 0xa96f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * Armor::CreateArmor(int param_1)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int extraout_r2;
  float extraout_r2_00;
  int extraout_r2_01;
  uint uVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (cRam0141c900 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x60d);
    cRam0141c900 = '\x01';
    *(undefined4 *)PTR_DAT_0127d488 = uVar6;
  }
  iStack_1c = *(byte *)(param_1 + 0xc) + 1;
  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d488,uVar6,0);
  puVar2 = PTR_DAT_0127ccd8;
  iVar7 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x68);
  if (iVar7 != 0) {
    uVar13 = *(uint *)(param_1 + 8);
    if (*(uint *)(iVar7 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)(iVar7 + uVar13 * 4 + 0x10),0);
    uVar6 = UnityEngine.Resources::Load(0,uVar6,0);
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,uVar6,0);
    piVar11 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piVar11 = piVar8;
    }
    *(int **)(param_1 + 0x10) = piVar11;
    return piVar8;
  }
  iVar9 = func_0x00e899f0();
  uStack_20 = 0xad861;
  iVar7 = 0x141c904;
  iVar15 = 0;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c904 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iVar15 = extraout_r2;
  }
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar7 = *(int *)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && iVar7 != 0) {
    piVar11 = *(int **)(iVar7 + 0xc);
    if (piVar11 < (int *)0xf) {
      func_0x00e89b48();
      piVar11 = (int *)func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c380;
    iVar15 = *(int *)(iVar7 + 0x48);
    if (iVar15 == 0) {
      return piVar11;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    iStack_88 = iVar15;
    uVar6 = UnitDataTable::GetData(iVar15,extraout_r2,0,**(undefined4 **)(*(int *)puVar2 + 0x50));
    *(undefined4 *)(iVar9 + 0x14) = uVar6;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar6 = UnitDataTable::GetData(iVar15,extraout_r2,2,0);
    uVar17 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    AddSkill(iVar9,0,(int)uVar17);
    uStack_a0 = 0;
    uStack_9c = 0;
    cVar3 = UnitDataTable::GetData(iVar15,extraout_r2,3,0);
    fVar1 = _UNK_000ada60;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000ada60);
    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(iVar9,1,(float)uVar17 / _UNK_000ada60);
    uStack_a0 = 0;
    uStack_9c = 0;
    cVar3 = UnitDataTable::GetData(iVar15,extraout_r2,4,0);
    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(iVar9,2,(float)uVar17 / 10.0);
    uStack_a0 = 0;
    uStack_9c = 0;
    cVar3 = UnitDataTable::GetData(iVar15,extraout_r2,5,0);
    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(iVar9,3,(float)uVar17 / fVar1);
    uStack_a0 = 0;
    uStack_9c = 0;
    cVar3 = UnitDataTable::GetData(iVar15,extraout_r2,6,0);
    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(iVar9,4,(float)uVar17 / fVar1);
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar4 = UnitDataTable::GetData(iVar15,extraout_r2,10,0);
    *(undefined1 *)(iVar9 + 0x28) = uVar4;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar4 = UnitDataTable::GetData(iVar15,extraout_r2,0xc,0);
    *(undefined1 *)(iVar9 + 0x29) = uVar4;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar4 = UnitDataTable::GetData(iVar15,extraout_r2,0xd,0);
    *(undefined1 *)(iVar9 + 0x34) = uVar4;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar6 = UnitDataTable::GetData(iVar15,extraout_r2,0xe,0);
    *(undefined4 *)(iVar9 + 0x2c) = uVar6;
    uStack_a0 = 0;
    uStack_9c = 0;
    uVar6 = UnitDataTable::GetData(iVar15,extraout_r2,0xf,0);
    *(undefined4 *)(iVar9 + 0x30) = uVar6;
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar7 = *(int *)(iVar10 + 0x24);
    }
    if (iVar10 != 0 && iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar7 + 0x134);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar15 = *(int *)(iVar10 + 0x24);
      }
      iVar7 = iVar14;
      if (iVar10 != 0 && iVar15 != 0) {
        if (*(uint *)(iVar15 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_90 = *(int *)(iVar15 + 0x138);
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          iVar15 = *(int *)(iVar10 + 0x24);
        }
        if (iVar10 != 0 && iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_94 = *(int *)(iVar15 + 0x13c);
          iVar15 = 0;
          iStack_8c = extraout_r2;
          do {
            uStack_a0 = 0;
            uStack_9c = 0;
            piVar11 = (int *)UnitDataTable::GetData(iStack_88,iStack_8c,iVar15 + 7,0);
            if (0 < (int)piVar11) {
              iVar7 = iVar14;
              if (iVar14 == 0) break;
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,0,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,5,(float)uVar17 / fVar1);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,1,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,7,(int)uVar17);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,2,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,9,(int)uVar17);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,3,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,6,(float)uVar17 / fVar1);
              uStack_a0 = 0;
              uStack_9c = 0;
              iVar12 = UnitDataTable::GetData(iVar14,piVar11,4,0);
              iVar10 = iStack_90;
              if (0 < iVar12) {
                iStack_84 = iVar15;
                if (iStack_90 == 0) break;
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iStack_90,iVar12,0,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0xd,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,1,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0xe,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,2,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0xf,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,3,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x10,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,4,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x11,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,5,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x12,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,6,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x13,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,7,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x14,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,8,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x15,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,9,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x16,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,10,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x17,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,0xb,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x1d,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,0xc,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x20,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,0xd,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x31,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar12,0xe,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x32,(float)uVar17 / fVar1);
                iVar15 = iStack_84;
              }
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,5,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,10,(float)uVar17 / fVar1);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,6,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,8,(float)uVar17 / fVar1);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,7,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,0xb,(int)uVar17);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,8,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,0xc,(float)uVar17 / fVar1);
              uStack_a0 = 0;
              uStack_9c = 0;
              bVar5 = UnitDataTable::GetData(iVar14,piVar11,9,0);
              uVar17 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              fVar16 = (float)uVar17;
              if (fVar16 == 1.0) {
                uVar6 = 0x18;
LAB_000ae040:
                AddSkill(iVar9,uVar6,fVar16);
              }
              else {
                if (fVar16 == 0.0) {
                  uVar6 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar16 == 3.0) {
                  uVar6 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar16 == 4.0) {
                  uVar6 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar16 == 5.0) {
                  uVar6 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar16 == 6.0) {
                  uVar6 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar16 == 7.0) {
                  uVar6 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar16 == 8.0) {
                  uVar6 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar16 == 9.0) {
                  uVar6 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar16 == 10.0) {
                  uVar6 = 0x39;
                  goto LAB_000ae040;
                }
              }
              uStack_a0 = 0;
              uStack_9c = 0;
              bVar5 = UnitDataTable::GetData(iVar14,piVar11,10,0);
              uVar17 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              AddSkill(iVar9,0x1a,(int)uVar17);
              uStack_a0 = 0;
              uStack_9c = 0;
              bVar5 = UnitDataTable::GetData(iVar14,piVar11,0xb,0);
              uVar17 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              AddSkill(iVar9,0x1b,(int)uVar17);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,0xc,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,0x1c,(float)uVar17 / fVar1);
              uStack_a0 = 0;
              uStack_9c = 0;
              iVar12 = UnitDataTable::GetData(iVar14,piVar11,0xd,0);
              iVar10 = iStack_94;
              if (0xffffff < iVar12 * 0x1000000) {
                iStack_84 = iVar15;
                if (iStack_94 == 0) break;
                iVar15 = (int)(char)iVar12;
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iStack_94,iVar15,0,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x21,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,1,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x22,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,2,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x23,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,3,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x24,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,4,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x25,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,5,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x26,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,6,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x27,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,7,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x28,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,8,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x29,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,9,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x2a,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,10,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x2b,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar10,iVar15,0xb,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x2c,(float)uVar17 / fVar1);
                iVar12 = iStack_90;
                iVar7 = iVar10;
                if (iStack_90 == 0) break;
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iStack_90,iVar15,0xc,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x2d,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar12,iVar15,0xd,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x33,(float)uVar17 / fVar1);
                uStack_a0 = 0;
                uStack_9c = 0;
                cVar3 = UnitDataTable::GetData(iVar12,iVar15,0xe,0);
                uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(iVar9,0x34,(float)uVar17 / fVar1);
                iVar15 = iStack_84;
              }
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,0xe,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(iVar9,0x2e,(float)uVar17 / 10.0);
              uStack_a0 = 0;
              uStack_9c = 0;
              cVar3 = UnitDataTable::GetData(iVar14,piVar11,0xf,0);
              uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              piVar11 = (int *)AddSkill(iVar9,0x35,(float)uVar17 / fVar1);
            }
            iVar15 = iVar15 + 1;
            if (2 < iVar15) {
              return piVar11;
            }
          } while( true );
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_a4 = 0xae435;
  piVar11 = (int *)(uint)bRam0141c908;
  uStack_bc = unaff_d8;
  iStack_b4 = iVar7;
  iStack_b0 = iVar9;
  iStack_ac = iVar15;
  ppiStack_a8 = &piStack_24;
  if (piVar11 == (int *)0x0) {
    uVar6 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar6;
    piVar11 = (int *)0x1;
    bRam0141c908 = 1;
  }
  if (extraout_r2_00 != 0.0) {
    iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar6 = Skill::_ctor(iVar15,0);
    iVar7 = extraout_r2_01;
    if (iVar15 != 0) {
      *(int *)(iVar15 + 8) = (int)((ulonglong)uVar17 >> 0x20);
      *(float *)(iVar15 + 0xc) = extraout_r2_00;
      iVar7 = *(int *)((int)uVar17 + 0x24);
    }
    if (iVar15 == 0 || iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      return (int *)(uint)*(byte *)(iVar7 + 0xc);
    }
    func_0x00e97d5c(uVar6,&uStack_c4,0x16);
    piVar11 = (int *)(*(code *)*puStack_c0)(uStack_c4,iVar15);
  }
  return piVar11;
}



// void Armor__LoadConfig (Armor_o* __this, uint8_t ownedState, int32_t resID, const MethodInfo* method);
// RVA 0xa9860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Armor::LoadConfig(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float extraout_r2;
  int extraout_r2_00;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int iVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iVar10 = 0x141c904;
  if (cRam0141c904 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    unaff_r6 = param_3;
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar10 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar10 != 0) {
    uVar8 = *(uint *)(iVar10 + 0xc);
    if (uVar8 < 0xf) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c380;
    unaff_r6 = *(int *)(iVar10 + 0x48);
    if (unaff_r6 == 0) {
      return uVar8;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    iStack_68 = unaff_r6;
    uVar6 = UnitDataTable::GetData(unaff_r6,param_3,0,**(undefined4 **)(*(int *)puVar2 + 0x50));
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    uStack_80 = 0;
    uStack_7c = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,param_3,2,0);
    uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    AddSkill(param_1,0,(int)uVar14);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar3 = UnitDataTable::GetData(unaff_r6,param_3,3,0);
    fVar1 = _UNK_000ada60;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000ada60);
    uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(param_1,1,(float)uVar14 / _UNK_000ada60);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar3 = UnitDataTable::GetData(unaff_r6,param_3,4,0);
    uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(param_1,2,(float)uVar14 / 10.0);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar3 = UnitDataTable::GetData(unaff_r6,param_3,5,0);
    uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(param_1,3,(float)uVar14 / fVar1);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar3 = UnitDataTable::GetData(unaff_r6,param_3,6,0);
    uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
    AddSkill(param_1,4,(float)uVar14 / fVar1);
    uStack_80 = 0;
    uStack_7c = 0;
    uVar4 = UnitDataTable::GetData(unaff_r6,param_3,10,0);
    *(undefined1 *)(param_1 + 0x28) = uVar4;
    uStack_80 = 0;
    uStack_7c = 0;
    uVar4 = UnitDataTable::GetData(unaff_r6,param_3,0xc,0);
    *(undefined1 *)(param_1 + 0x29) = uVar4;
    uStack_80 = 0;
    uStack_7c = 0;
    uVar4 = UnitDataTable::GetData(unaff_r6,param_3,0xd,0);
    *(undefined1 *)(param_1 + 0x34) = uVar4;
    uStack_80 = 0;
    uStack_7c = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,param_3,0xe,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar6;
    uStack_80 = 0;
    uStack_7c = 0;
    uVar6 = UnitDataTable::GetData(unaff_r6,param_3,0xf,0);
    *(undefined4 *)(param_1 + 0x30) = uVar6;
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar10 + 0x134);
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        unaff_r6 = *(int *)(iVar7 + 0x24);
      }
      iVar10 = iVar11;
      if (iVar7 != 0 && unaff_r6 != 0) {
        if (*(uint *)(unaff_r6 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_70 = *(int *)(unaff_r6 + 0x138);
        iVar7 = Res2DManager::GetInstance(0,0);
        if (iVar7 != 0) {
          unaff_r6 = *(int *)(iVar7 + 0x24);
        }
        if (iVar7 != 0 && unaff_r6 != 0) {
          if (*(uint *)(unaff_r6 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_74 = *(int *)(unaff_r6 + 0x13c);
          unaff_r6 = 0;
          iStack_6c = param_3;
          do {
            uStack_80 = 0;
            uStack_7c = 0;
            uVar8 = UnitDataTable::GetData(iStack_68,iStack_6c,unaff_r6 + 7,0);
            if (0 < (int)uVar8) {
              iVar10 = iVar11;
              if (iVar11 == 0) break;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,0,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,5,(float)uVar14 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,1,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,7,(int)uVar14);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,2,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,9,(int)uVar14);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,3,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,6,(float)uVar14 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar9 = UnitDataTable::GetData(iVar11,uVar8,4,0);
              iVar7 = iStack_70;
              iVar12 = unaff_r6;
              if (0 < iVar9) {
                uStack_64 = unaff_r6;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iStack_70,iVar9,0,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0xd,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,1,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0xe,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,2,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0xf,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,3,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x10,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,4,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x11,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,5,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x12,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,6,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x13,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,7,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x14,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,8,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x15,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,9,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x16,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,10,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x17,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,0xb,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x1d,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,0xc,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x20,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,0xd,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x31,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,iVar9,0xe,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x32,(float)uVar14 / fVar1);
                iVar12 = uStack_64;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,5,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,10,(float)uVar14 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,6,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,8,(float)uVar14 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,7,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,0xb,(int)uVar14);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,8,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,0xc,(float)uVar14 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar5 = UnitDataTable::GetData(iVar11,uVar8,9,0);
              uVar14 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              fVar13 = (float)uVar14;
              if (fVar13 == 1.0) {
                uVar6 = 0x18;
LAB_000ae040:
                AddSkill(param_1,uVar6,fVar13);
              }
              else {
                if (fVar13 == 0.0) {
                  uVar6 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar13 == 3.0) {
                  uVar6 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar13 == 4.0) {
                  uVar6 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar13 == 5.0) {
                  uVar6 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar13 == 6.0) {
                  uVar6 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar13 == 7.0) {
                  uVar6 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar13 == 8.0) {
                  uVar6 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar13 == 9.0) {
                  uVar6 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar13 == 10.0) {
                  uVar6 = 0x39;
                  goto LAB_000ae040;
                }
              }
              uStack_80 = 0;
              uStack_7c = 0;
              bVar5 = UnitDataTable::GetData(iVar11,uVar8,10,0);
              uVar14 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              AddSkill(param_1,0x1a,(int)uVar14);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar5 = UnitDataTable::GetData(iVar11,uVar8,0xb,0);
              uVar14 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              AddSkill(param_1,0x1b,(int)uVar14);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,0xc,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,0x1c,(float)uVar14 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar9 = UnitDataTable::GetData(iVar11,uVar8,0xd,0);
              iVar7 = iStack_74;
              unaff_r6 = iVar12;
              if (0xffffff < iVar9 * 0x1000000) {
                uStack_64 = iVar12;
                if (iStack_74 == 0) break;
                unaff_r6 = (int)(char)iVar9;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iStack_74,unaff_r6,0,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x21,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,1,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x22,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,2,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x23,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,3,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x24,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,4,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x25,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,5,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x26,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,6,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x27,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,7,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x28,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,8,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x29,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,9,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x2a,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,10,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x2b,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar7,unaff_r6,0xb,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x2c,(float)uVar14 / fVar1);
                iVar12 = iStack_70;
                iVar10 = iVar7;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iStack_70,unaff_r6,0xc,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x2d,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar12,unaff_r6,0xd,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x33,(float)uVar14 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar3 = UnitDataTable::GetData(iVar12,unaff_r6,0xe,0);
                uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                AddSkill(param_1,0x34,(float)uVar14 / fVar1);
                unaff_r6 = uStack_64;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,0xe,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              AddSkill(param_1,0x2e,(float)uVar14 / 10.0);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar3 = UnitDataTable::GetData(iVar11,uVar8,0xf,0);
              uVar14 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
              uVar8 = AddSkill(param_1,0x35,(float)uVar14 / fVar1);
            }
            unaff_r6 = unaff_r6 + 1;
            if (2 < unaff_r6) {
              return uVar8;
            }
          } while( true );
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uStack_84 = 0xae435;
  uVar8 = (uint)bRam0141c908;
  uStack_9c = unaff_d8;
  iStack_94 = iVar10;
  iStack_90 = param_1;
  iStack_8c = unaff_r6;
  iStack_88 = (int)register0x00000054 + -8;
  if (uVar8 == 0) {
    uVar6 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar6;
    uVar8 = 1;
    bRam0141c908 = 1;
  }
  if (extraout_r2 != 0.0) {
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar6 = Skill::_ctor(iVar7,0);
    iVar10 = extraout_r2_00;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = (int)((ulonglong)uVar14 >> 0x20);
      *(float *)(iVar7 + 0xc) = extraout_r2;
      iVar10 = *(int *)((int)uVar14 + 0x24);
    }
    if (iVar7 == 0 || iVar10 == 0) {
      iVar10 = func_0x00e899f0();
      return (uint)*(byte *)(iVar10 + 0xc);
    }
    func_0x00e97d5c(uVar6,&uStack_a4,0x16);
    uVar8 = (*(code *)*puStack_a0)(uStack_a4,iVar7);
  }
  return uVar8;
}



// void Armor__AddSkill (Armor_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0xaa434

uint Armor::AddSkill(int param_1,undefined4 param_2,float param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uVar1 = (uint)bRam0141c908;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    uVar1 = 1;
    bRam0141c908 = 1;
  }
  if (param_3 != 0.0) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar2 = Skill::_ctor(iVar3,0);
    iVar4 = extraout_r2;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = param_2;
      *(float *)(iVar3 + 0xc) = param_3;
      iVar4 = *(int *)(param_1 + 0x24);
    }
    if (iVar3 == 0 || iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      return (uint)*(byte *)(iVar4 + 0xc);
    }
    func_0x00e97d5c(uVar2,&uStack_24,0x16);
    uVar1 = (*(code *)*puStack_20)(uStack_24,iVar3);
  }
  return uVar1;
}



// uint8_t Armor__GetArmorID (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4c4

undefined1 Armor::GetArmorID(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// int32_t Armor__GetArmorType (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4c8

undefined4 Armor::GetArmorType(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// uint8_t Armor__get_Level (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4cc

undefined1 Armor::get_Level(int param_1)

{
  return *(undefined1 *)(param_1 + 0xd);
}



// void Armor__set_Level (Armor_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0xaa4d0

void Armor::set_Level(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xd) = param_2;
  return;
}



// UnityEngine_GameObject_o* Armor__get_Equipment (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4d4

undefined4 Armor::get_Equipment(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void Armor__set_Equipment (Armor_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0xaa4d8

void Armor::set_Equipment(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// UnityEngine_Vector3_o Armor__get_Center (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4dc

void Armor::get_Center(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x20);
  *param_1 = uVar1;
  return;
}



// void Armor__set_Center (Armor_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0xaa4ec

void Armor::set_Center(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  return;
}



// System_Collections_Generic_List_Skill__o* Armor__GetSkills (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4f8

undefined4 Armor::GetSkills(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// uint8_t Armor__get_UnlockLevel (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4fc

undefined1 Armor::get_UnlockLevel(int param_1)

{
  return *(undefined1 *)(param_1 + 0x29);
}



// int32_t Armor__get_Price (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa504

undefined4 Armor::get_Price(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// int32_t Armor__get_Mithril (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa508

undefined4 Armor::get_Mithril(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// System_String_o* Armor__get_Name (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa50c

undefined4 Armor::get_Name(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// uint8_t Armor__get_BagNum (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa510

undefined1 Armor::get_BagNum(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}



