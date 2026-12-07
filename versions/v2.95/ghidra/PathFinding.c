// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PathFinding___ctor (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x102f40

int PathFinding::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141cf38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x184);
    *(undefined4 *)PTR_DAT_0127d864 = uVar3;
    uVar3 = func_0x00e8e864(0x8000012a);
    *(undefined4 *)PTR_DAT_0127d85c = uVar3;
    cRam0141cf38 = '\x01';
  }
  puVar2 = PTR_DAT_0127d864;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d864);
  puVar1 = PTR_DAT_0127d85c;
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d85c);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return param_1;
}



// System_Collections_Generic_Stack_Transform__o* PathFinding__FindPath (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x102fdc

undefined4 *
PathFinding::FindPath(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r2;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  code *pcVar16;
  undefined *puVar17;
  uint uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined4 *puStack_140;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  code *pcStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  float fStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  code *pcStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  code *pcStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar15 = (undefined4 *)((int)register0x00000054 - 0x30);
  uStack_f0 = param_2;
  uStack_ec = param_3;
  puStack_e8 = param_4;
  if (cRam0141cf3c == '\0') {
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e864(0x8000012b);
    *(undefined4 *)PTR_DAT_0127d79c = uVar6;
    cRam0141cf3c = '\x01';
  }
  puVar17 = PTR_DAT_0127ccac;
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_68 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_64 = 0;
  iVar7 = *(int *)PTR_DAT_0127ccac;
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_38 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_60 = uStack_70;
  uStack_5c = uStack_6c;
  puStack_58 = puStack_68;
  uStack_54 = uStack_70;
  uStack_50 = uStack_6c;
  puStack_4c = puStack_68;
  uStack_44 = uStack_70;
  uStack_40 = uStack_6c;
  puStack_3c = puStack_68;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar17;
  }
  pcStack_f4 = param_1;
  iStack_d8 = UnityEngine.GameObject::FindGameObjectsWithTag(0,**(undefined4 **)(iVar7 + 0x50),0);
  if (iStack_d8 != 0) {
    iStack_d0 = iStack_d8 + 0x10;
    pcVar16 = (code *)0x0;
    puVar15 = (undefined4 *)0x0;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d79c;
    piStack_e0 = (int *)PTR_DAT_0127cc1c;
    fVar20 = fRam001072f4;
    while( true ) {
      if ((int)*(undefined4 **)(iStack_d8 + 0xc) <= (int)puVar15) {
        iVar7 = UnityEngine.Object::op_Inequality(0,pcVar16,0,0);
        pcVar3 = pcStack_f4;
        if ((iVar7 == 1) && (iVar7 = UnityEngine.Object::op_Inequality(0,0,0,0), iVar7 == 1)) {
          uVar6 = SearchPath(pcVar3,pcVar16,0);
          *(undefined4 *)(pcVar3 + 0x14) = uVar6;
        }
        UnityEngine.Object::op_Equality(0,0,0,0);
        return *(undefined4 **)(pcVar3 + 0x14);
      }
      pcStack_cc = pcVar16;
      if (*(undefined4 **)(iStack_d8 + 0xc) <= puVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar17 = (undefined *)0x0;
      iVar7 = *(int *)(iStack_d0 + (int)puVar15 * 4);
      if ((iVar7 == 0) ||
         (param_1 = (code *)UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar7,*puStack_d4),
         param_1 == (code *)0x0)) break;
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar7 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar7 == 0) break;
      UnityEngine.Transform::get_position(&uStack_8c,iVar7,0);
      puStack_110 = puStack_84;
      fStack_100 = 0.0;
      uStack_10c = param_2;
      uStack_108 = param_3;
      puStack_104 = param_4;
      UnityEngine.Vector3::op_Subtraction(&uStack_98,0,uStack_8c,uStack_88);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uStack_7c = uStack_94;
      fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_80,0);
      if (fVar20 <= fVar8) {
        pcVar16 = pcStack_cc;
      }
      else {
        uStack_a0 = 0;
        uStack_a4 = 0;
        puStack_9c = (undefined4 *)0x0;
        puStack_110 = (undefined4 *)0x0;
        puStack_dc = puVar15;
        UnityEngine.Vector3::_ctor(&uStack_a4,0,0x3f000000,0);
        puVar15 = &uStack_10c;
        uStack_10c = uStack_a4;
        uStack_108 = uStack_a0;
        puStack_104 = puStack_9c;
        fStack_100 = 0.0;
        puStack_110 = param_4;
        UnityEngine.Vector3::op_Addition(&uStack_b0,0,param_2,param_3);
        iVar7 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar7 == 0) break;
        UnityEngine.Transform::get_position(&uStack_bc,iVar7,0);
        puStack_110 = (undefined4 *)uStack_b4;
        fStack_100 = 0.0;
        uStack_10c = param_2;
        uStack_108 = param_3;
        puStack_104 = param_4;
        UnityEngine.Vector3::op_Subtraction(&uStack_c8,0,uStack_bc,uStack_b8);
        puStack_110 = (undefined4 *)uStack_c8;
        uStack_10c = uStack_c4;
        uStack_108 = uStack_c0;
        puStack_104 = (undefined4 *)0x0;
        uVar19 = UnityEngine.Ray::_ctor(&uStack_48,uStack_b0,uStack_ac,uStack_a8);
        uVar5 = uStack_34;
        uVar4 = uStack_38;
        puVar15 = puStack_3c;
        uVar11 = uStack_44;
        uVar6 = uStack_48;
        iVar7 = *piStack_e0;
        uVar14 = uStack_40;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          uStack_e4 = uStack_40;
          if (*(int *)(iVar7 + 0x60) == 0) {
            uVar19 = func_0x00e97f1c(iVar7,0,uStack_44);
            iVar7 = *piStack_e0;
          }
          uVar14 = uStack_e4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        uStack_f8 = 0;
        puStack_104 = &uStack_74;
        uStack_108 = uVar5;
        uStack_10c = uVar4;
        puStack_110 = puVar15;
        uStack_fc = 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                    1 << (*(uint *)(iVar7 + 8) & 0x1f);
        fStack_100 = fVar8;
        iVar7 = UnityEngine.Physics::Raycast(uVar19,0,uVar6,uVar11,uVar14);
        if (iVar7 != 0) {
          param_1 = pcStack_cc;
          fVar8 = fVar20;
        }
        fVar20 = fVar8;
        puVar15 = puStack_dc;
        param_2 = uStack_f0;
        pcVar16 = param_1;
        param_4 = puStack_e8;
        param_3 = uStack_ec;
      }
      puVar15 = (undefined4 *)((int)puVar15 + 1);
      param_1 = pcVar16;
    }
  }
  func_0x00e899f0();
  uVar6 = uRam001074f8;
  uVar21 = (*param_1)();
  uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar10 = (int)uVar21;
  uStack_114 = 0x1072f9;
  uStack_118 = uVar6;
  iVar7 = 0x141cf4c;
  pcStack_130 = param_1;
  puStack_12c = param_4;
  uStack_128 = param_3;
  puStack_124 = puVar15;
  puStack_120 = puVar17;
  uStack_11c = param_2;
  if (cRam0141cf4c == '\0') {
    uVar6 = func_0x00e8e7f8(0x185);
    *(undefined4 *)PTR_DAT_0127d868 = uVar6;
    uVar6 = func_0x00e8e864(0x8000012f);
    *(undefined4 *)PTR_DAT_0127d860 = uVar6;
    uVar6 = func_0x00e8e864(0x80000130);
    *(undefined4 *)PTR_DAT_0127d854 = uVar6;
    uVar6 = func_0x00e8e864(0x80000131);
    *(undefined4 *)PTR_DAT_0127d858 = uVar6;
    uVar6 = func_0x00e8e864(0x80000132);
    *(undefined4 *)PTR_DAT_0127d850 = uVar6;
    uVar6 = func_0x00e8e864(0x80000133);
    *(undefined4 *)PTR_DAT_0127d844 = uVar6;
    uVar6 = func_0x00e8e864(0x80000134);
    *(undefined4 *)PTR_DAT_0127d840 = uVar6;
    cRam0141cf4c = '\x01';
  }
  puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d868);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(puVar9,*(undefined4 *)PTR_DAT_0127d860);
  uVar21 = UnityEngine.Object::op_Equality(0,uVar11,extraout_r2,0);
  puVar17 = PTR_DAT_0127d858;
  uVar18 = (uint)((ulonglong)uVar21 >> 0x20);
  puVar15 = puVar9;
  if ((int)uVar21 == 1) {
    uVar22 = CONCAT44(uVar18,1);
    if (extraout_r2 != 0) {
      uVar6 = UnityEngine.Component::get_transform(extraout_r2,0);
      uVar22 = CONCAT44(uVar6,uVar6);
      if (puVar9 != (undefined4 *)0x0) {
        System.Collections.Generic.Stack<RBTree.Node>::Push
                  (puVar9,uVar6,*(undefined4 *)PTR_DAT_0127d854);
        return puVar9;
      }
    }
  }
  else {
    uVar22 = (ulonglong)uVar18 << 0x20;
    if (*(int *)(iVar10 + 0xc) != 0) {
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (*(int *)(iVar10 + 0xc),uVar11,*(undefined4 *)PTR_DAT_0127d858);
      puVar2 = PTR_DAT_0127d850;
      puVar1 = PTR_DAT_0127d844;
      iVar13 = *(int *)(iVar10 + 0xc);
      while (iVar13 != 0) {
        func_0x00e97d5c(&uStack_138,4);
        uVar22 = (*(code *)*puStack_134)(uStack_138);
        uVar18 = (uint)(uVar22 >> 0x20);
        if ((int)uVar22 < 1) goto LAB_00107574;
        puVar15 = &uStack_138;
        if (*(int *)(iVar10 + 0xc) == 0) goto LAB_00107600;
        func_0x00e97d5c(&uStack_138,4);
        uVar22 = (*(code *)*puStack_134)(uStack_138);
        if (100 < (int)uVar22) goto LAB_0010756c;
        uVar22 = uVar22 & 0xffffffff00000000;
        if (*(int *)(iVar10 + 0xc) == 0) goto LAB_00107600;
        uVar22 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                           (*(int *)(iVar10 + 0xc),*(undefined4 *)puVar2);
        puVar15 = (undefined4 *)uVar22;
        uVar22 = uVar22 & 0xffffffff00000000;
        if (*(int *)(iVar10 + 0x10) == 0) goto LAB_00107600;
        uVar22 = System.Collections.Generic.Stack<RBTree.Node>::Push
                           (*(int *)(iVar10 + 0x10),puVar15,*(undefined4 *)puVar17);
        if (puVar15 != (undefined4 *)0x0) {
          iVar7 = puVar15[4];
          puStack_140 = puVar15;
        }
        if (puVar15 == (undefined4 *)0x0 || iVar7 == 0) goto LAB_00107600;
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)(iVar7 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)(iVar7 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = *(undefined4 **)(iVar7 + 0x10 + uVar18 * 4);
          uVar21 = UnityEngine.Object::op_Equality(0,puVar15,extraout_r2,0);
          uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 == 1) {
            uVar22 = CONCAT44(uVar12,1);
            if (puVar15 == (undefined4 *)0x0) goto LAB_00107600;
            puVar15[5] = puStack_140;
            break;
          }
          uVar22 = (ulonglong)uVar12 << 0x20;
          if (*(int *)(iVar10 + 0xc) == 0) goto LAB_00107600;
          uVar22 = System.Collections.Generic.Stack<string>::Contains
                             (*(int *)(iVar10 + 0xc),puVar15,*(undefined4 *)puVar1);
          if ((int)uVar22 == 0) {
            uVar22 = uVar22 & 0xffffffff00000000;
            if (*(int *)(iVar10 + 0x10) == 0) goto LAB_00107600;
            uVar21 = System.Collections.Generic.Stack<string>::Contains
                               (*(int *)(iVar10 + 0x10),puVar15,*(undefined4 *)puVar1);
            if ((int)uVar21 == 0) {
              iVar13 = 0;
              if (puVar15 != (undefined4 *)0x0) {
                puVar15[5] = puStack_140;
                iVar13 = *(int *)(iVar10 + 0xc);
              }
              uVar22 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),iVar13);
              if (puVar15 == (undefined4 *)0x0 || iVar13 == 0) goto LAB_00107600;
              System.Collections.Generic.Stack<RBTree.Node>::Push
                        (iVar13,puVar15,*(undefined4 *)puVar17);
            }
          }
        }
        iVar13 = *(int *)(iVar10 + 0xc);
      }
      func_0x00e899f0();
LAB_0010756c:
      UnityEngine.Debug::Break(0,0);
      uVar18 = extraout_r1;
LAB_00107574:
      puVar17 = PTR_DAT_0127d840;
      uVar22 = (ulonglong)uVar18 << 0x20;
      puVar15 = puVar9;
      if (*(int *)(iVar10 + 0xc) != 0) {
        System.Collections.Generic.Stack<WayPointScript>::Clear
                  (*(int *)(iVar10 + 0xc),*(undefined4 *)PTR_DAT_0127d840);
        uVar22 = (ulonglong)extraout_r1_00 << 0x20;
        if ((*(int *)(iVar10 + 0x10) != 0) &&
           (uVar22 = System.Collections.Generic.Stack<WayPointScript>::Clear
                               (*(int *)(iVar10 + 0x10),*(undefined4 *)puVar17), extraout_r2 != 0))
        {
          uVar6 = UnityEngine.Component::get_transform(extraout_r2,0);
          puVar17 = PTR_DAT_0127d854;
          uVar22 = CONCAT44(uVar6,uVar6);
          if (puVar9 != (undefined4 *)0x0) {
            System.Collections.Generic.Stack<RBTree.Node>::Push
                      (puVar9,uVar6,*(undefined4 *)PTR_DAT_0127d854);
            iVar7 = extraout_r2;
            while( true ) {
              iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x14),0,0);
              if (iVar10 != 1) {
                return puVar9;
              }
              iVar7 = *(int *)(iVar7 + 0x14);
              func_0x00e97d5c(&uStack_138,4,puVar9);
              uVar22 = (*(code *)*puStack_134)(uStack_138);
              if (0x1e < (int)uVar22) break;
              if (iVar7 == 0) goto LAB_00107600;
              uVar6 = UnityEngine.Component::get_transform(iVar7,0);
              System.Collections.Generic.Stack<RBTree.Node>::Push
                        (puVar9,uVar6,*(undefined4 *)puVar17);
            }
            goto LAB_00107604;
          }
        }
      }
    }
  }
LAB_00107600:
  func_0x00e899f0((int)uVar22,(int)(uVar22 >> 0x20));
  puVar9 = puVar15;
LAB_00107604:
  UnityEngine.Debug::Break(0,0);
  return puVar9;
}



// System_Collections_Generic_Stack_Transform__o* PathFinding__SearchPath (PathFinding_o* __this, WayPointScript_o* from, WayPointScript_o* to, const MethodInfo* method);
// RVA 0x1032f8

undefined4 * PathFinding::SearchPath(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 *puStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar10 = 0x141cf4c;
  if (cRam0141cf4c == '\0') {
    uVar4 = func_0x00e8e7f8(0x185);
    *(undefined4 *)PTR_DAT_0127d868 = uVar4;
    uVar4 = func_0x00e8e864(0x8000012f);
    *(undefined4 *)PTR_DAT_0127d860 = uVar4;
    uVar4 = func_0x00e8e864(0x80000130);
    *(undefined4 *)PTR_DAT_0127d854 = uVar4;
    uVar4 = func_0x00e8e864(0x80000131);
    *(undefined4 *)PTR_DAT_0127d858 = uVar4;
    uVar4 = func_0x00e8e864(0x80000132);
    *(undefined4 *)PTR_DAT_0127d850 = uVar4;
    uVar4 = func_0x00e8e864(0x80000133);
    *(undefined4 *)PTR_DAT_0127d844 = uVar4;
    uVar4 = func_0x00e8e864(0x80000134);
    *(undefined4 *)PTR_DAT_0127d840 = uVar4;
    cRam0141cf4c = '\x01';
  }
  puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d868);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(puVar5,*(undefined4 *)PTR_DAT_0127d860);
  uVar11 = UnityEngine.Object::op_Equality(0,param_2,param_3,0);
  puVar1 = PTR_DAT_0127d858;
  uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
  puVar8 = puVar5;
  if ((int)uVar11 == 1) {
    uVar12 = CONCAT44(uVar9,1);
    if (param_3 != 0) {
      uVar4 = UnityEngine.Component::get_transform(param_3,0);
      uVar12 = CONCAT44(uVar4,uVar4);
      if (puVar5 != (undefined4 *)0x0) {
        System.Collections.Generic.Stack<RBTree.Node>::Push
                  (puVar5,uVar4,*(undefined4 *)PTR_DAT_0127d854);
        return puVar5;
      }
    }
  }
  else {
    uVar12 = (ulonglong)uVar9 << 0x20;
    if (*(int *)(param_1 + 0xc) != 0) {
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (*(int *)(param_1 + 0xc),param_2,*(undefined4 *)PTR_DAT_0127d858);
      puVar3 = PTR_DAT_0127d850;
      puVar2 = PTR_DAT_0127d844;
      iVar7 = *(int *)(param_1 + 0xc);
      while (iVar7 != 0) {
        func_0x00e97d5c(&uStack_28,4);
        uVar12 = (*(code *)*puStack_24)(uStack_28);
        uVar9 = (uint)(uVar12 >> 0x20);
        if ((int)uVar12 < 1) goto LAB_00107574;
        puVar8 = &uStack_28;
        if (*(int *)(param_1 + 0xc) == 0) goto LAB_00107600;
        func_0x00e97d5c(&uStack_28,4);
        uVar12 = (*(code *)*puStack_24)(uStack_28);
        if (100 < (int)uVar12) goto LAB_0010756c;
        uVar12 = uVar12 & 0xffffffff00000000;
        if (*(int *)(param_1 + 0xc) == 0) goto LAB_00107600;
        uVar12 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                           (*(int *)(param_1 + 0xc),*(undefined4 *)puVar3);
        puVar8 = (undefined4 *)uVar12;
        uVar12 = uVar12 & 0xffffffff00000000;
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_00107600;
        uVar12 = System.Collections.Generic.Stack<RBTree.Node>::Push
                           (*(int *)(param_1 + 0x10),puVar8,*(undefined4 *)puVar1);
        if (puVar8 != (undefined4 *)0x0) {
          iVar10 = puVar8[4];
          puStack_30 = puVar8;
        }
        if (puVar8 == (undefined4 *)0x0 || iVar10 == 0) goto LAB_00107600;
        for (uVar9 = 0; (int)uVar9 < (int)*(uint *)(iVar10 + 0xc); uVar9 = uVar9 + 1) {
          if (*(uint *)(iVar10 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar8 = *(undefined4 **)(iVar10 + 0x10 + uVar9 * 4);
          uVar11 = UnityEngine.Object::op_Equality(0,puVar8,param_3,0);
          uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 == 1) {
            uVar12 = CONCAT44(uVar6,1);
            if (puVar8 == (undefined4 *)0x0) goto LAB_00107600;
            puVar8[5] = puStack_30;
            break;
          }
          uVar12 = (ulonglong)uVar6 << 0x20;
          if (*(int *)(param_1 + 0xc) == 0) goto LAB_00107600;
          uVar12 = System.Collections.Generic.Stack<string>::Contains
                             (*(int *)(param_1 + 0xc),puVar8,*(undefined4 *)puVar2);
          if ((int)uVar12 == 0) {
            uVar12 = uVar12 & 0xffffffff00000000;
            if (*(int *)(param_1 + 0x10) == 0) goto LAB_00107600;
            uVar11 = System.Collections.Generic.Stack<string>::Contains
                               (*(int *)(param_1 + 0x10),puVar8,*(undefined4 *)puVar2);
            if ((int)uVar11 == 0) {
              iVar7 = 0;
              if (puVar8 != (undefined4 *)0x0) {
                puVar8[5] = puStack_30;
                iVar7 = *(int *)(param_1 + 0xc);
              }
              uVar12 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),iVar7);
              if (puVar8 == (undefined4 *)0x0 || iVar7 == 0) goto LAB_00107600;
              System.Collections.Generic.Stack<RBTree.Node>::Push
                        (iVar7,puVar8,*(undefined4 *)puVar1);
            }
          }
        }
        iVar7 = *(int *)(param_1 + 0xc);
      }
      func_0x00e899f0();
LAB_0010756c:
      UnityEngine.Debug::Break(0,0);
      uVar9 = extraout_r1;
LAB_00107574:
      puVar1 = PTR_DAT_0127d840;
      uVar12 = (ulonglong)uVar9 << 0x20;
      puVar8 = puVar5;
      if (*(int *)(param_1 + 0xc) != 0) {
        System.Collections.Generic.Stack<WayPointScript>::Clear
                  (*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127d840);
        uVar12 = (ulonglong)extraout_r1_00 << 0x20;
        if ((*(int *)(param_1 + 0x10) != 0) &&
           (uVar12 = System.Collections.Generic.Stack<WayPointScript>::Clear
                               (*(int *)(param_1 + 0x10),*(undefined4 *)puVar1), param_3 != 0)) {
          uVar4 = UnityEngine.Component::get_transform(param_3,0);
          puVar1 = PTR_DAT_0127d854;
          uVar12 = CONCAT44(uVar4,uVar4);
          if (puVar5 != (undefined4 *)0x0) {
            System.Collections.Generic.Stack<RBTree.Node>::Push
                      (puVar5,uVar4,*(undefined4 *)PTR_DAT_0127d854);
            while( true ) {
              iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_3 + 0x14),0,0);
              if (iVar10 != 1) {
                return puVar5;
              }
              param_3 = *(int *)(param_3 + 0x14);
              func_0x00e97d5c(&uStack_28,4,puVar5);
              uVar12 = (*(code *)*puStack_24)(uStack_28);
              if (0x1e < (int)uVar12) break;
              if (param_3 == 0) goto LAB_00107600;
              uVar4 = UnityEngine.Component::get_transform(param_3,0);
              System.Collections.Generic.Stack<RBTree.Node>::Push
                        (puVar5,uVar4,*(undefined4 *)puVar1);
            }
            goto LAB_00107604;
          }
        }
      }
    }
  }
LAB_00107600:
  func_0x00e899f0((int)uVar12,(int)(uVar12 >> 0x20));
  puVar5 = puVar8;
LAB_00107604:
  UnityEngine.Debug::Break(0,0);
  return puVar5;
}



// UnityEngine_Transform_o* PathFinding__GetNextWayPoint (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x103618

uint PathFinding::GetNextWayPoint
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf40 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012c);
    *(undefined4 *)PTR_DAT_0127d848 = uVar1;
    cRam0141cf40 = '\x01';
  }
  if (*(int *)(param_1 + 0x14) == 0) {
LAB_00107676:
    iVar2 = FindPath(param_1,param_2,param_3,param_4);
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_24,4);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (0 < iVar2) {
        iVar2 = *(int *)(param_1 + 0x14);
        if (iVar2 == 0) {
          iVar2 = func_0x00e899f0();
          uStack_3c = 0x1076c5;
          uVar3 = (uint)bRam0141cf44;
          iStack_48 = param_1;
          uStack_44 = param_2;
          piStack_40 = (int *)((int)register0x00000054 + -8);
          if (uVar3 == 0) {
            uVar1 = func_0x00e8e864(0x8000012d);
            *(undefined4 *)PTR_DAT_0127d84c = uVar1;
            uVar3 = 1;
            bRam0141cf44 = 1;
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            return uVar3;
          }
          func_0x00e97d5c(&uStack_50,4);
          uVar3 = (*(code *)*puStack_4c)(uStack_50);
          if ((int)uVar3 < 1) {
            return uVar3;
          }
          if (*(int *)(iVar2 + 0x14) != 0) {
            uVar3 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                              (*(int *)(iVar2 + 0x14),*(undefined4 *)PTR_DAT_0127d84c);
            return uVar3;
          }
          iVar2 = func_0x00e899f0();
          uStack_54 = 0x10772f;
          if (*(int *)(iVar2 + 0x14) != 0) {
            ppiStack_58 = &piStack_40;
            func_0x00e97d5c(&uStack_60,4);
            iVar2 = (*(code *)*puStack_5c)(uStack_60);
            if (0 < iVar2) {
              return 1;
            }
          }
          return 0;
        }
        goto LAB_001076a2;
      }
    }
    uVar3 = 0;
  }
  else {
    func_0x00e97d5c(&uStack_24,4);
    iVar2 = (*(code *)*puStack_20)(uStack_24);
    if (iVar2 < 1) goto LAB_00107676;
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      func_0x00e899f0();
      goto LAB_00107676;
    }
LAB_001076a2:
    uVar3 = System.Collections.Generic.Stack<RBTree.Node>::Peek
                      (iVar2,*(undefined4 *)PTR_DAT_0127d848);
  }
  return uVar3;
}



// void PathFinding__PopNode (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x1036c4

uint PathFinding::PopNode(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = (uint)bRam0141cf44;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e864(0x8000012d);
    *(undefined4 *)PTR_DAT_0127d84c = uVar2;
    uVar1 = 1;
    bRam0141cf44 = 1;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return uVar1;
  }
  func_0x00e97d5c(&uStack_18,4);
  uVar1 = (*(code *)*uStack_14)(uStack_18);
  if ((int)uVar1 < 1) {
    return uVar1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                      (*(int *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_0127d84c);
    return uVar1;
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x10772f;
  if (*(int *)(iVar3 + 0x14) != 0) {
    iStack_20 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_28,4);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar3) {
      return 1;
    }
  }
  return 0;
}



// bool PathFinding__HavePath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x103730

undefined4 PathFinding::HavePath(int param_1)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_10,4);
    iVar1 = (*(code *)*puStack_c)(uStack_10);
    if (0 < iVar1) {
      return 1;
    }
  }
  return 0;
}



// void PathFinding__ClearPath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x103758

void PathFinding::ClearPath(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141cf48 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012e);
    *(undefined4 *)PTR_DAT_0127d83c = uVar1;
    cRam0141cf48 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != 0) {
    System.Array::Clear(0,iVar3,0,*(undefined4 *)(iVar3 + 0xc),0,unaff_r4,unaff_r7,unaff_lr);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  return;
}



