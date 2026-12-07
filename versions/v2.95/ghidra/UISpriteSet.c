// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISpriteSet___ctor (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xee000

int UISpriteSet::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ce88 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141ce88 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf82f4

void UISpriteSet::AddSprites(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined8 uVar5;
  int iStack_70;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce8c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar1;
    cRam0141ce8c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UISpriteX::_ctor();
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(int *)(iVar2 + 0x10) = param_4;
  }
  if (iVar2 == 0 || param_2 == 0) goto LAB_000fc422;
  uVar1 = UnitUI::GetMaterialIndex(param_2,0,param_3,param_4);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  *(undefined1 *)(iVar2 + 0x6c) = 1;
  UnitUI::GetModuleRect(&uStack_38,param_2,0,param_3);
  *(undefined4 *)(iVar2 + 0x3c) = uStack_38;
  *(undefined4 *)(iVar2 + 0x40) = uStack_34;
  *(undefined4 *)(iVar2 + 0x44) = uStack_30;
  *(undefined4 *)(iVar2 + 0x48) = uStack_2c;
  *(undefined1 *)(iVar2 + 0x6c) = 1;
  UnitUI::GetModuleSize(&uStack_40,param_2,0,param_3);
  *(undefined4 *)(iVar2 + 0x14) = uStack_40;
  *(undefined4 *)(iVar2 + 0x18) = uStack_3c;
  *(undefined1 *)(iVar2 + 100) = 1;
  if (*(char *)(iVar2 + 0x6d) != '\0') {
    *(undefined1 *)(iVar2 + 0x6c) = 1;
  }
  iVar3 = UnitUI::GetModuleRotation(param_2,0,param_3,param_4);
  if (iVar3 == 5) {
    *(undefined1 *)(iVar2 + 0x4d) = 1;
LAB_000fc3d6:
    *(undefined1 *)(iVar2 + 0x6c) = 1;
  }
  else if (iVar3 == 4) {
    *(undefined1 *)(iVar2 + 0x4c) = 1;
    goto LAB_000fc3d6;
  }
  UnitUI::GetModulePosition(&uStack_48,param_2,0,param_3);
  *(undefined4 *)(iVar2 + 0x1c) = uStack_48;
  *(undefined4 *)(iVar2 + 0x20) = uStack_44;
  *(undefined1 *)(iVar2 + 100) = 1;
  if (*(char *)(iVar2 + 0x6d) != '\0') {
    *(undefined1 *)(iVar2 + 0x6c) = 1;
  }
  iStack_50 = param_4;
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_28,0x1e);
    (*(code *)*puStack_24)(uStack_28,iVar2);
    return;
  }
LAB_000fc422:
  uVar5 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar2 = *(int *)((int)uVar5 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
    if (iVar2 != 0) {
      if (iStack_4c != 0) {
        iVar3 = iStack_4c + iStack_50;
        do {
          AddSprites(iVar2,extraout_r2,extraout_r3,iStack_50);
          iStack_50 = iStack_50 + 1;
        } while (iStack_50 < iVar3);
      }
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  if (iStack_70 != 0) {
    iVar2 = extraout_r3_00;
    do {
      AddSprites((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_r2_00,iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_70 + extraout_r3_00);
  }
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf8478

void UISpriteSet::AddSprites
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    param_5 = param_5 + param_4;
    do {
      AddSprites(param_1,param_2,param_3,param_4);
      param_4 = param_4 + 1;
    } while (param_4 < param_5);
  }
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf84ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISpriteSet::AddSprites
               (undefined4 ****param_1,undefined4 ****param_2,undefined4 ****param_3,
               undefined4 ****param_4)

{
  undefined4 ******ppppppuVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 ****extraout_r2;
  undefined4 ****extraout_r2_00;
  undefined4 ****ppppuVar10;
  undefined4 ****extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 ****extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 ****ppppuVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 ****unaff_r5;
  undefined4 ***pppuVar14;
  undefined4 ****unaff_r6;
  undefined4 ****ppppuVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 ******ppppppuVar19;
  undefined4 ****ppppuVar20;
  undefined4 ****ppppuVar21;
  undefined4 uVar22;
  undefined4 *****pppppuVar23;
  undefined4 ****ppppuVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined4 uVar25;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar26;
  undefined8 unaff_d11;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 ****ppppuStack_3c;
  undefined4 ****ppppuStack_38;
  undefined4 ******ppppppuStack_2c;
  undefined4 ****ppppuStack_28;
  undefined4 *****pppppuStack_24;
  
  ppppppuVar1 = (undefined4 ******)((int)register0x00000054 + -8);
  if (param_4 != (undefined4 ****)0x0) {
    for (pppuVar14 = (undefined4 ***)0x0; (int)pppuVar14 < (int)param_4[3];
        pppuVar14 = (undefined4 ***)((int)pppuVar14 + 1)) {
      if (param_4[3] <= pppuVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      AddSprites(param_1,param_2,param_3,*(undefined1 *)((int)param_4 + (int)(pppuVar14 + 4)));
    }
    return;
  }
  uVar28 = func_0x00e899f0();
  ppppuVar15 = (undefined4 ****)((ulonglong)uVar28 >> 0x20);
  ppppuStack_28 = (undefined4 ****)(UIControlVisible::AddSprites + 1);
  ppppppuVar19 = &ppppppuStack_2c;
  ppppuVar11 = *(undefined4 *****)((int)uVar28 + 0x34);
  ppppuStack_3c = param_3;
  ppppuStack_38 = param_4;
  ppppppuStack_2c = ppppppuVar1;
  if (ppppuVar11 != (undefined4 ****)0x0) {
    if (ppppuVar11[3] <= ppppuVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar28 = CONCAT44(extraout_r2,ppppuVar11[(int)(ppppuVar15 + 1)]);
    if (ppppuVar11[(int)(ppppuVar15 + 1)] != (undefined4 ***)0x0) {
      pppppuVar23 = &pppppuStack_24;
      ppppuVar10 = extraout_r3;
      ppppuVar11 = ppppuStack_38;
      ppppuVar15 = unaff_r6;
      ppppppuVar19 = ppppppuStack_2c;
      ppppuVar20 = ppppuStack_3c;
      ppppuVar24 = ppppuStack_28;
      goto code_r0x000fc574;
    }
  }
  pppppuVar23 = &ppppuStack_3c;
  ppppuVar24 = (undefined4 ****)(AddSprites + 1);
  uVar28 = func_0x00e899f0();
  ppppuVar10 = extraout_r2_00;
  unaff_r5 = extraout_r2;
  ppppuVar20 = extraout_r3;
code_r0x000fc574:
  iVar5 = (int)((ulonglong)uVar28 >> 0x20);
  ppppuVar21 = (undefined4 ****)uVar28;
  pppppuVar23[-1] = ppppuVar24;
  pppppuVar23[-2] = ppppppuVar19;
  pppppuVar23[-3] = ppppuVar15;
  pppppuVar23[-4] = unaff_r5;
  pppppuVar23[-5] = ppppuVar11;
  pppppuVar23[-6] = param_2;
  pppppuVar23[-7] = ppppuVar20;
  if (iVar5 != 0) {
    iVar16 = 0;
    iVar3 = UnitUI::GetModuleCount(iVar5,0,ppppuVar10);
    if (0 < iVar3) {
      do {
        AddSprites(ppppuVar21,iVar5,ppppuVar10,iVar16);
        iVar16 = iVar16 + 1;
      } while (iVar3 != iVar16);
    }
    return;
  }
  uVar28 = func_0x00e899f0();
  pppppuVar23[-9] = (undefined4 ****)0xfc5b7;
  pppppuVar23[-10] = pppppuVar23 + -2;
  pppppuVar23[-0xb] = ppppuVar15;
  pppppuVar23[-0xc] = (undefined4 ****)0x0;
  pppppuVar23[-0xd] = ppppuVar11;
  ppppuVar11 = *(undefined4 *****)((int)((ulonglong)uVar28 >> 0x20) + 0x34);
  if (ppppuVar11 != (undefined4 ****)0x0) {
    if (ppppuVar11[3] <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppppuVar11[(int)(extraout_r2_01 + 1)] != (undefined4 ***)0x0) {
      GetSpritesRect((undefined4 ****)uVar28);
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  puVar8 = (undefined4 *)((ulonglong)uVar29 >> 0x20);
  puVar7 = (undefined4 *)uVar29;
  pppppuVar23[-0xe] = (undefined4 ****)0xfc5e7;
  pppppuVar23[-0xf] = pppppuVar23 + -10;
  pppppuVar23[-0x10] = ppppuVar11;
  pppppuVar23[-0x11] = extraout_r2_01;
  pppppuVar23[-0x12] = (undefined4 ****)uVar28;
  pppppuVar23[-0x13] = param_1;
  pppppuVar23[-0x14] = ppppuVar10;
  pppppuVar23[-0x15] = ppppuVar21;
  puVar12 = (undefined8 *)((uint)(pppppuVar23 + -0x1d) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
  }
  puVar6 = puVar12 + -3;
  *(undefined4 *)(puVar12 + -5) = 0;
  *(undefined4 *)((int)puVar12 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -0xe) = 0;
  *(undefined4 *)((int)puVar12 - 0x6c) = 0;
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)((int)puVar12 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(puVar6,0,0,0);
  ppppuVar11 = extraout_r2_01;
  if (puVar8[2] != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar5 < 1) {
      uVar4 = *(undefined4 *)((int)puVar12 - 0x14);
      uVar25 = *(undefined4 *)(puVar12 + -2);
      uVar9 = *(undefined4 *)((int)puVar12 - 0xc);
      *puVar7 = *(undefined4 *)puVar6;
      puVar7[1] = uVar4;
      puVar7[2] = uVar25;
      puVar7[3] = uVar9;
      return;
    }
    if (puVar8[2] != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      puVar6 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      ppppuVar11 = (undefined4 ****)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(puVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) && (iVar5 = func_0x000ee34c(puVar6,*ppppuVar11), puVar8[2] != 0)) {
        uVar25 = *(undefined4 *)(iVar5 + 0x14);
        uVar28 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
        uVar4 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        puVar6 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar5 = func_0x000ee34c(puVar6,*ppppuVar11);
        if (iVar5 != 0) {
          uVar9 = *ppppuVar11;
          *(undefined4 *****)((int)puVar12 - 0x3c) = ppppuVar11;
          iVar5 = func_0x000ee34c(puVar6,uVar9);
          uVar26 = 0x3f0000003f000000;
          puVar6 = puVar12 + -3;
          uVar27 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar5 + 0x20));
          uVar29 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
          uVar29 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x1c)),uVar29,2,0x20)
          ;
          UnityEngine.Rect::set_x(puVar6,(int)uVar29,0);
          uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          uVar29 = FloatVectorSub(uVar27,uVar29,2,0x20);
          UnityEngine.Rect::set_y(puVar6,(int)uVar29,0);
          UnityEngine.Rect::set_width(puVar6,uVar25,0);
          UnityEngine.Rect::set_height(puVar6,uVar4,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar5 = puVar8[2];
          *(undefined4 **)(puVar12 + -8) = puVar7;
          if (iVar5 != 0) {
            puVar6 = puVar12 + -1;
            ppppuVar21 = (undefined4 ****)0x1;
            do {
              func_0x00e97d5c(puVar6,0x17);
              iVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              if (iVar5 <= (int)ppppuVar21) goto LAB_000fc89e;
              uVar29 = CONCAT44(puVar8,puVar7);
              if (puVar8[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar6,0x15);
              uVar4 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),ppppuVar21);
              ppppuVar11 = *(undefined4 *****)((int)puVar12 - 0x3c);
              iVar5 = func_0x000ee34c(uVar4,*ppppuVar11);
              uVar29 = CONCAT44(puVar8,uVar4);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar4,*ppppuVar11), uVar29 = CONCAT44(puVar8,puVar8),
                 puVar8[2] == 0)) goto LAB_000fc8bc;
              uVar9 = *(undefined4 *)(iVar5 + 0x14);
              uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar9);
              uVar25 = *(undefined4 *)(iVar5 + 0x18);
              uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar25);
              func_0x00e97d5c(puVar6,0x15);
              uVar4 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),ppppuVar21);
              uVar29 = CONCAT44(uVar4,puVar8);
              iVar5 = func_0x000ee34c(uVar4,*ppppuVar11);
              if (iVar5 == 0) goto LAB_000fc8bc;
              iVar5 = func_0x000ee34c(uVar4,*ppppuVar11);
              uVar29 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              puVar2 = puVar12 + -5;
              uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar5 + 0x20));
              uVar29 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x1c)),uVar29,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar2,(int)uVar29,0);
              uVar29 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
              uVar29 = FloatVectorSub(uVar27,uVar29,2,0x20);
              UnityEngine.Rect::set_y(puVar2,(int)uVar29,0);
              UnityEngine.Rect::set_width(puVar2,uVar9,0);
              UnityEngine.Rect::set_height(puVar2,uVar25,0);
              ppppuVar11 = *(undefined4 *****)((int)puVar12 - 0x24);
              uVar13 = *(undefined4 *)(puVar12 + -4);
              uVar25 = *(undefined4 *)(puVar12 + -3);
              uVar9 = *(undefined4 *)((int)puVar12 - 0x14);
              uVar4 = *(undefined4 *)((int)puVar12 - 0xc);
              uVar17 = *(undefined4 *)(puVar12 + -5);
              uVar22 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(undefined4 *)((int)puVar12 - 0x6c) = uVar4;
              *(undefined4 *)(puVar12 + -0xd) = uVar17;
              *(undefined4 *****)((int)puVar12 - 100) = ppppuVar11;
              *(undefined4 *)(puVar12 + -0xc) = uVar13;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar22;
              UnionRect(puVar12 + -7,uVar4,uVar25,uVar9);
              ppppuVar21 = (undefined4 ****)((int)ppppuVar21 + 1);
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
              puVar7 = puVar8;
            } while (puVar8[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar4 = *(undefined4 *)((int)puVar12 - 0x14);
          uVar25 = *(undefined4 *)(puVar12 + -2);
          uVar9 = *(undefined4 *)((int)puVar12 - 0xc);
          puVar7 = *(undefined4 **)(puVar12 + -8);
          *puVar7 = *(undefined4 *)(puVar12 + -3);
          puVar7[1] = uVar4;
          puVar7[2] = uVar25;
          puVar7[3] = uVar9;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar28 = func_0x00e899f0();
  uVar18 = (uint)((ulonglong)uVar28 >> 0x20);
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfc8c1;
  *(undefined4 ******)(puVar12 + -0xf) = pppppuVar23 + -0xf;
  *(int *)((int)puVar12 - 0x7c) = (int)((ulonglong)uVar29 >> 0x20);
  *(undefined4 *****)(puVar12 + -0x10) = ppppuVar11;
  *(undefined8 **)((int)puVar12 - 0x84) = puVar6;
  *(int *)(puVar12 + -0x11) = (int)uVar29;
  *(undefined4 *****)((int)puVar12 - 0x8c) = ppppuVar21;
  iVar5 = *(int *)((int)uVar28 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar5 + uVar18 * 4 + 0x10);
    uVar18 = 0;
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(puVar12 + -0xe);
      FreeSprites(iVar3);
      AddSprites(iVar3,extraout_r2_02,extraout_r3_00,uVar4);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  *(undefined4 *)((int)puVar12 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar12 + -0x13) = puVar12 + -0xf;
  *(uint *)((int)puVar12 - 0x9c) = uVar18;
  *(undefined4 *)(puVar12 + -0x14) = extraout_r2_02;
  *(int *)((int)puVar12 - 0xa4) = iVar5;
  *(undefined4 *****)(puVar12 + -0x15) = ppppuVar21;
  FreeSprites();
  AddSprites((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),extraout_r2_03,extraout_r3_01);
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf8574

void UISpriteSet::AddSprites(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_f0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  
  if (param_2 != 0) {
    iVar7 = 0;
    iVar2 = UnitUI::GetModuleCount(param_2,0,param_3);
    if (0 < iVar2) {
      do {
        AddSprites(param_1,param_2,param_3,iVar7);
        iVar7 = iVar7 + 1;
      } while (iVar2 != iVar7);
    }
    return;
  }
  uVar13 = func_0x00e899f0();
  iVar2 = *(int *)((int)((ulonglong)uVar13 >> 0x20) + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + extraout_r2 * 4 + 0x10) != 0) {
      GetSpritesRect((int)uVar13);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  puVar3 = (undefined4 *)uVar13;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
  }
  uStack_a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  uStack_f0 = 0;
  uStack_98 = (ulonglong)uStack_a4 << 0x20;
  uStack_90 = CONCAT44(uStack_9c,uStack_a0);
  UnityEngine.Rect::_ctor(&uStack_98,0,0,0);
  if (*(int *)(iVar2 + 8) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    iVar7 = (*(code *)*puStack_84)(uStack_88);
    if (iVar7 < 1) {
      *puVar3 = (undefined4)uStack_98;
      puVar3[1] = uStack_98._4_4_;
      puVar3[2] = (undefined4)uStack_90;
      puVar3[3] = uStack_90._4_4_;
      return;
    }
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x00e97d5c(&uStack_88,0x15);
      uVar4 = (*(code *)*puStack_84)(uStack_88,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) &&
         (iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(iVar2 + 8) != 0)) {
        uVar9 = *(undefined4 *)(iVar7 + 0x14);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9);
        uVar8 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(&uStack_88,0x15);
        uVar4 = (*(code *)*puStack_84)(uStack_88,0);
        iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
        if (iVar7 != 0) {
          iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
          uVar10 = 0x3f0000003f000000;
          uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20));
          uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x1c)),uVar12,2,0x20)
          ;
          UnityEngine.Rect::set_x(&uStack_98,(int)uVar12,0);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),
                                   0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
          UnityEngine.Rect::set_y(&uStack_98,(int)uVar12,0);
          UnityEngine.Rect::set_width(&uStack_98,uVar9,0);
          UnityEngine.Rect::set_height(&uStack_98,uVar8,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_a8 = 0;
          }
          else {
            _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar2 + 8) != 0) {
            iVar7 = 1;
            do {
              func_0x00e97d5c(&uStack_88,0x17);
              iVar5 = (*(code *)*puStack_84)(uStack_88);
              if (iVar5 <= iVar7) goto LAB_000fc89e;
              if (*(int *)(iVar2 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar7);
              iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(iVar2 + 8) == 0))
              goto LAB_000fc8bc;
              uVar9 = *(undefined4 *)(iVar5 + 0x14);
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9);
              uVar8 = *(undefined4 *)(iVar5 + 0x18);
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar8);
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar7);
              iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar5 == 0) goto LAB_000fc8bc;
              iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar5 + 0x20));
              uVar12 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x1c)),uVar12,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_a8,(int)uVar12,0);
              uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(&uStack_a8,(int)uVar12,0);
              UnityEngine.Rect::set_width(&uStack_a8,uVar9,0);
              UnityEngine.Rect::set_height(&uStack_a8,uVar8,0);
              uStack_f0 = (undefined4)uStack_90;
              UnionRect(&lStack_b8,uStack_90._4_4_,(undefined4)uStack_98,uStack_98._4_4_);
              iVar7 = iVar7 + 1;
              uStack_98 = lStack_b8;
              uStack_90 = uStack_b0;
            } while (*(int *)(iVar2 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *puVar3 = (undefined4)uStack_98;
          puVar3[1] = uStack_98._4_4_;
          puVar3[2] = (undefined4)uStack_90;
          puVar3[3] = uStack_90._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar13 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar2 = *(int *)((int)uVar13 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar6 * 4 + 0x10);
    if (iVar2 != 0) {
      FreeSprites(iVar2);
      AddSprites(iVar2,extraout_r2_00,extraout_r3,uStack_f0);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  FreeSprites();
  AddSprites((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),extraout_r2_01,extraout_r3_00);
  return;
}



// UnityEngine_Rect_o UISpriteSet__GetSpritesRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf85e8

void UISpriteSet::GetSpritesRect(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined4 uVar7;
  undefined8 unaff_d9;
  undefined8 uVar8;
  undefined8 unaff_d11;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_b0;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ce94 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce94 = '\x01';
  }
  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_b0 = 0;
  uStack_58 = (ulonglong)uStack_64 << 0x20;
  uStack_50 = CONCAT44(uStack_5c,uStack_60);
  UnityEngine.Rect::_ctor(&uStack_58,0,0,0);
  if (*(int *)(param_2 + 8) != 0) {
    func_0x00e97d5c(&uStack_48,0x17);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    if (iVar3 < 1) {
      *param_1 = (undefined4)uStack_58;
      param_1[1] = uStack_58._4_4_;
      param_1[2] = (undefined4)uStack_50;
      param_1[3] = uStack_50._4_4_;
      return;
    }
    if (*(int *)(param_2 + 8) != 0) {
      func_0x00e97d5c(&uStack_48,0x15);
      uVar2 = (*(code *)*puStack_44)(uStack_48,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(param_2 + 8) != 0)) {
        uVar7 = *(undefined4 *)(iVar3 + 0x14);
        uVar11 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7);
        uVar6 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_48,0x15);
        uVar2 = (*(code *)*puStack_44)(uStack_48,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          uVar8 = 0x3f0000003f000000;
          uVar9 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar3 + 0x20));
          uVar10 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
          uVar10 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x1c)),uVar10,2,0x20)
          ;
          UnityEngine.Rect::set_x(&uStack_58,(int)uVar10,0);
          uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),
                                   0x3f0000003f000000,2,0x20);
          uVar10 = FloatVectorSub(uVar9,uVar10,2,0x20);
          UnityEngine.Rect::set_y(&uStack_58,(int)uVar10,0);
          UnityEngine.Rect::set_width(&uStack_58,uVar7,0);
          UnityEngine.Rect::set_height(&uStack_58,uVar6,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_68 = 0;
          }
          else {
            _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(param_2 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_48,0x17);
              iVar4 = (*(code *)*puStack_44)(uStack_48);
              if (iVar4 <= iVar3) goto LAB_000fc89e;
              if (*(int *)(param_2 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_48,0x15);
              uVar2 = (*(code *)*puStack_44)(uStack_48,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(param_2 + 8) == 0))
              goto LAB_000fc8bc;
              uVar7 = *(undefined4 *)(iVar4 + 0x14);
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar7);
              uVar6 = *(undefined4 *)(iVar4 + 0x18);
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar6);
              func_0x00e97d5c(&uStack_48,0x15);
              uVar2 = (*(code *)*puStack_44)(uStack_48,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar10 = FloatVectorMult(uVar8,0x3f0000003f000000,2,0x20);
              uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              uVar10 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x1c)),uVar10,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_68,(int)uVar10,0);
              uVar10 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
              uVar10 = FloatVectorSub(uVar9,uVar10,2,0x20);
              UnityEngine.Rect::set_y(&uStack_68,(int)uVar10,0);
              UnityEngine.Rect::set_width(&uStack_68,uVar7,0);
              UnityEngine.Rect::set_height(&uStack_68,uVar6,0);
              uStack_b0 = (undefined4)uStack_50;
              UnionRect(&lStack_78,uStack_50._4_4_,(undefined4)uStack_58,uStack_58._4_4_);
              iVar3 = iVar3 + 1;
              uStack_58 = lStack_78;
              uStack_50 = uStack_70;
            } while (*(int *)(param_2 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *param_1 = (undefined4)uStack_58;
          param_1[1] = uStack_58._4_4_;
          param_1[2] = (undefined4)uStack_50;
          param_1[3] = uStack_50._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar11 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar3 = *(int *)((int)uVar11 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + uVar5 * 4 + 0x10);
    if (iVar3 != 0) {
      FreeSprites(iVar3);
      AddSprites(iVar3,extraout_r2,extraout_r3,uStack_b0);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  FreeSprites();
  AddSprites((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_00,extraout_r3_00);
  return;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf890c

void UISpriteSet::SetSpriteTexture
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FreeSprites();
  AddSprites(param_1,param_2,param_3,param_4);
  return;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf8984

void UISpriteSet::SetSpriteTexture
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FreeSprites();
  AddSprites(param_1,param_2,param_3,param_4);
  return;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf89f4

void UISpriteSet::SetSpriteTexture(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_f0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  
  FreeSprites();
  if (param_2 != 0) {
    iVar7 = 0;
    iVar2 = UnitUI::GetModuleCount(param_2,0,param_3);
    if (0 < iVar2) {
      do {
        AddSprites(param_1,param_2,param_3,iVar7);
        iVar7 = iVar7 + 1;
      } while (iVar2 != iVar7);
    }
    return;
  }
  uVar13 = func_0x00e899f0();
  iVar2 = *(int *)((int)((ulonglong)uVar13 >> 0x20) + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + extraout_r2 * 4 + 0x10) != 0) {
      GetSpritesRect((int)uVar13);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  puVar3 = (undefined4 *)uVar13;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
  }
  uStack_a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  uStack_f0 = 0;
  uStack_98 = (ulonglong)uStack_a4 << 0x20;
  uStack_90 = CONCAT44(uStack_9c,uStack_a0);
  UnityEngine.Rect::_ctor(&uStack_98,0,0,0);
  if (*(int *)(iVar2 + 8) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    iVar7 = (*(code *)*puStack_84)(uStack_88);
    if (iVar7 < 1) {
      *puVar3 = (undefined4)uStack_98;
      puVar3[1] = uStack_98._4_4_;
      puVar3[2] = (undefined4)uStack_90;
      puVar3[3] = uStack_90._4_4_;
      return;
    }
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x00e97d5c(&uStack_88,0x15);
      uVar4 = (*(code *)*puStack_84)(uStack_88,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) &&
         (iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(iVar2 + 8) != 0)) {
        uVar9 = *(undefined4 *)(iVar7 + 0x14);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9);
        uVar8 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(&uStack_88,0x15);
        uVar4 = (*(code *)*puStack_84)(uStack_88,0);
        iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
        if (iVar7 != 0) {
          iVar7 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
          uVar10 = 0x3f0000003f000000;
          uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20));
          uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x1c)),uVar12,2,0x20)
          ;
          UnityEngine.Rect::set_x(&uStack_98,(int)uVar12,0);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),
                                   0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
          UnityEngine.Rect::set_y(&uStack_98,(int)uVar12,0);
          UnityEngine.Rect::set_width(&uStack_98,uVar9,0);
          UnityEngine.Rect::set_height(&uStack_98,uVar8,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_a8 = 0;
          }
          else {
            _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar2 + 8) != 0) {
            iVar7 = 1;
            do {
              func_0x00e97d5c(&uStack_88,0x17);
              iVar5 = (*(code *)*puStack_84)(uStack_88);
              if (iVar5 <= iVar7) goto LAB_000fc89e;
              if (*(int *)(iVar2 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar7);
              iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(iVar2 + 8) == 0))
              goto LAB_000fc8bc;
              uVar9 = *(undefined4 *)(iVar5 + 0x14);
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9);
              uVar8 = *(undefined4 *)(iVar5 + 0x18);
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar8);
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar7);
              iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar5 == 0) goto LAB_000fc8bc;
              iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar5 + 0x20));
              uVar12 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x1c)),uVar12,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_a8,(int)uVar12,0);
              uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(&uStack_a8,(int)uVar12,0);
              UnityEngine.Rect::set_width(&uStack_a8,uVar9,0);
              UnityEngine.Rect::set_height(&uStack_a8,uVar8,0);
              uStack_f0 = (undefined4)uStack_90;
              UnionRect(&lStack_b8,uStack_90._4_4_,(undefined4)uStack_98,uStack_98._4_4_);
              iVar7 = iVar7 + 1;
              uStack_98 = lStack_b8;
              uStack_90 = uStack_b0;
            } while (*(int *)(iVar2 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *puVar3 = (undefined4)uStack_98;
          puVar3[1] = uStack_98._4_4_;
          puVar3[2] = (undefined4)uStack_90;
          puVar3[3] = uStack_90._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar13 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar2 = *(int *)((int)uVar13 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar6 * 4 + 0x10);
    if (iVar2 != 0) {
      FreeSprites(iVar2);
      AddSprites(iVar2,extraout_r2_00,extraout_r3,uStack_f0);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  FreeSprites();
  AddSprites((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),extraout_r2_01,extraout_r3_00);
  return;
}



// void UISpriteSet__SetSpriteSize (UISpriteSet_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf8a50

void UISpriteSet::SetSpriteSize(int param_1,float param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint extraout_r2;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  float fStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cea0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea0 = '\x01';
  }
  uStack_58 = 0;
  uStack_50 = 0;
  GetSpritesRect(&uStack_58,param_1);
  fVar4 = (float)UnityEngine.Rect::get_width(&uStack_58,0);
  fVar5 = (float)UnityEngine.Rect::get_height(&uStack_58,0);
  uVar3 = GetCenter(&iStack_60,param_1);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),iStack_60);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_5c);
    uVar15 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_2 / fVar4);
    iVar9 = 0;
    uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(float)param_3 / fVar5);
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      iVar6 = (*(code *)*puStack_44)(uStack_48);
      if (iVar6 <= iVar9) {
        return;
      }
      puVar7 = &uStack_48;
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fcbf8:
        uVar15 = func_0x00e899f0();
        uStack_84 = (undefined4)uVar15;
        uStack_64 = 0xfcbfd;
        iVar6 = *(int *)((int)((ulonglong)uVar15 >> 0x20) + 0x34);
        puStack_74 = puVar7;
        iStack_70 = iVar9;
        fStack_6c = fVar5;
        piStack_68 = piVar1;
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar6 + extraout_r2 * 4 + 0x10) != 0) {
            GetSpriteSize(uStack_84);
            return;
          }
        }
        puVar7 = (undefined4 *)func_0x00e899f0();
        uStack_78 = 0xfcc2b;
        uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_98 = 0;
        puStack_88 = param_3;
        ppiStack_7c = &piStack_68;
        GetSpritesRect(&uStack_98);
        uVar3 = UnityEngine.Rect::get_width(&uStack_98,0);
        uVar8 = UnityEngine.Rect::get_height(&uStack_98,0);
        *puVar7 = uVar3;
        puVar7[1] = uVar8;
        return;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      uVar3 = (*(code *)*puStack_44)(uStack_48,iVar9);
      fVar5 = (float)func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (*(int *)(param_1 + 8) == 0) goto LAB_000fcbf8;
      func_0x00e97d5c(&uStack_48,0x15);
      puVar7 = (undefined4 *)(*(code *)*puStack_44)(uStack_48,iVar9);
      iVar6 = func_0x000ee34c(puVar7,*(undefined4 *)puVar2);
      param_3 = &uStack_48;
      if ((iVar6 == 0) || (iVar6 = func_0x000ee34c(puVar7,*(undefined4 *)puVar2), fVar5 == 0.0))
      goto LAB_000fcbf8;
      iVar9 = iVar9 + 1;
      uVar11 = FloatVectorMult(uVar12,CONCAT44(*(undefined4 *)(iVar6 + 0x18),
                                               *(undefined4 *)(iVar6 + 0x18)),2,0x20);
      uVar10 = FloatVectorMult(uVar15,CONCAT44(*(undefined4 *)(iVar6 + 0x14),
                                               *(undefined4 *)(iVar6 + 0x14)),2,0x20);
      *(int *)((int)fVar5 + 0x14) = (int)uVar10;
      *(int *)((int)fVar5 + 0x18) = (int)uVar11;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
      uVar10 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                                       *(undefined4 *)((int)fVar5 + 0x1c)),uVar13,2,0x20);
      uVar11 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar11 >> 0x20),
                                       *(undefined4 *)((int)fVar5 + 0x20)),uVar14,2,0x20);
      uVar10 = FloatVectorMult(uVar15,uVar10,2,0x20);
      uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
      uVar10 = FloatVectorAdd(uVar13,uVar10,2);
      uVar11 = FloatVectorAdd(uVar14,uVar11,2);
      uVar3 = (undefined4)uVar10;
      *(undefined4 *)((int)fVar5 + 0x1c) = uVar3;
      *(int *)((int)fVar5 + 0x20) = (int)uVar11;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
    } while (*(int *)(param_1 + 8) != 0);
  }
  func_0x00e899f0(uVar3);
  return;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf8c2c

void UISpriteSet::GetSpriteSize(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  GetSpritesRect(&uStack_24);
  uVar1 = UnityEngine.Rect::get_width(&uStack_24,0);
  uVar2 = UnityEngine.Rect::get_height(&uStack_24,0);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf8ca4

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * UISpriteSet::GetSpriteSize(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  uint extraout_r2_04;
  int extraout_r2_05;
  undefined8 *extraout_r2_06;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 ****ppppuVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  undefined4 uVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar30;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  piVar28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce90 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce90 = '\x01';
  }
  if (*(int *)(param_2 + 8) != 0) {
    func_0x00e97d5c(&iStack_20,0x15);
    uVar3 = (*(code *)*puStack_1c)(iStack_20,param_3);
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      puVar5 = *(undefined4 **)(iVar4 + 0x14);
      uVar3 = *(undefined4 *)(iVar4 + 0x18);
      *param_1 = puVar5;
      param_1[1] = uVar3;
      return puVar5;
    }
  }
  uVar35 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar35 >> 0x20);
  uStack_24 = 0xfcd1f;
  pcStack_34 = &cRam0141ce90;
  iVar4 = *(int *)((int)uVar35 + 0x34);
  puStack_38 = param_1;
  uStack_30 = param_3;
  iStack_2c = param_2;
  ppuStack_28 = (undefined4 **)piVar28;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar23 * 4 + 0x10);
    if (iVar4 != 0) {
      puStack_40 = puStack_1c;
      puVar5 = (undefined4 *)SetSpriteColor(iVar4,extraout_r2,extraout_r3,iStack_20);
      return puVar5;
    }
  }
  uVar35 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar35 >> 0x20);
  iVar4 = (int)uVar35;
  uStack_44 = 0xfcd65;
  uStack_70 = extraout_r2_00;
  uStack_6c = extraout_r3_00;
  pppuStack_48 = &ppuStack_28;
  if (cRam0141ceac == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar4 + 8) != 0) {
    iVar15 = 0;
    uVar3 = extraout_r3;
    do {
      func_0x00e97d5c(&uStack_68,0x17);
      puVar5 = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
      if ((int)puVar5 <= iVar15) {
        return puVar5;
      }
      if (*(int *)(iVar4 + 8) == 0) {
LAB_000fce18:
        uVar35 = func_0x00e899f0();
        puVar5 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
        uStack_74 = 0xfce1d;
        ppppuVar19 = &ppppuStack_78;
        iVar6 = *(int *)((int)uVar35 + 0x34);
        uStack_88 = uVar3;
        iStack_84 = iVar4;
        iStack_80 = iVar15;
        puStack_7c = &uStack_68;
        ppppuStack_78 = &pppuStack_48;
        if (iVar6 == 0) {
LAB_000fce58:
          puVar11 = &uStack_88;
          uVar12 = 0xfce5d;
          uVar35 = func_0x00e899f0();
          uVar3 = extraout_r2_02;
          iVar4 = extraout_r2_01;
          uVar7 = extraout_r3_01;
        }
        else {
          if (*(undefined4 **)(iVar6 + 0xc) <= puVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar6 + (int)puVar5 * 4 + 0x10);
          uVar35 = CONCAT44(extraout_r2_01,iVar4);
          if (iVar4 == 0) goto LAB_000fce58;
          puVar11 = &uStack_70;
          uVar3 = extraout_r3_01;
          iVar6 = iStack_84;
          iVar4 = iStack_80;
          puVar5 = puStack_7c;
          ppppuVar19 = ppppuStack_78;
          uVar7 = uStack_88;
          uVar12 = uStack_74;
        }
        uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
        iVar15 = (int)uVar35;
        puVar11[-1] = uVar12;
        puVar11[-2] = ppppuVar19;
        puVar11[-3] = puVar5;
        puVar11[-4] = iVar4;
        puVar11[-5] = iVar6;
        puVar11[-6] = puVar2;
        puVar11[-7] = uVar7;
        *(undefined8 *)(puVar11 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar11 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea4 = '\x01';
        }
        uVar7 = GetCenter(puVar13 + -2,iVar15);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar15 + 8) == 0) goto LAB_000fcf50;
        uVar12 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar35 = CONCAT44(uVar12,*(undefined4 *)(puVar13 + -2));
        uVar30 = CONCAT44(uVar3,uVar3);
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar34 = CONCAT44(uVar3,*(undefined4 *)((int)puVar13 - 0xc));
        uVar31 = CONCAT44(uVar8,uVar8);
        puVar20 = puVar13 + -1;
        iVar4 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_68,0x15);
      uVar3 = (*(code *)*puStack_64)(uStack_68,iVar15);
      iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (iVar6 == 0) goto LAB_000fce18;
      iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar15 = iVar15 + 1;
      *(uint *)(iVar6 + 0x50) = uVar23;
      *(undefined4 *)(iVar6 + 0x54) = uStack_70;
      *(undefined4 *)(iVar6 + 0x58) = uStack_6c;
      *(undefined4 **)(iVar6 + 0x5c) = puStack_40;
    } while (*(int *)(iVar4 + 8) != 0);
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  return puVar5;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  puVar5 = (undefined4 *)
           (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if ((int)puVar5 <= iVar4) {
    return puVar5;
  }
  if (*(int *)(iVar15 + 8) == 0) {
LAB_000fcf6e:
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar11 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar2;
    *(int *)(puVar13 + -4) = iVar4;
    *(int *)((int)puVar13 - 0x24) = iVar15;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar4 = *(int *)((int)uVar32 + 0x34);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar4 + uVar16 * 4 + 0x10);
      if (iVar15 != 0) {
        puVar5 = (undefined4 *)
                 SetSpritePosition(iVar15,extraout_r2_03,extraout_r3_02,
                                   *(undefined4 *)(puVar13 + -2));
        return puVar5;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = uVar16;
    *(undefined4 *)((int)puVar13 - 0x3c) = extraout_r2_03;
    *(int *)(puVar13 + -8) = iVar4;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(undefined4 *)(puVar13 + -9) = extraout_r3_02;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar32 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar7);
      puVar5 = (undefined4 *)func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[7] = extraout_r2_04;
        puVar5[8] = extraout_r3_03;
        *(undefined1 *)(puVar5 + 0x19) = 1;
        if (*(char *)((int)puVar5 + 0x6d) != '\0') {
          *(undefined1 *)(puVar5 + 0x1b) = 1;
        }
        return puVar5;
      }
    }
    uVar33 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar7;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar32;
    puVar20 = puVar13 + -0xb;
    iVar4 = *(int *)((int)uVar33 + 0x34);
    if (iVar4 == 0) {
LAB_000fd06e:
      iVar6 = 0xfd073;
      uVar32 = func_0x00e899f0();
      iVar15 = extraout_r2_05;
    }
    else {
      if (*(uint *)(iVar4 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar4 + uVar16 * 4 + 0x10);
      uVar32 = CONCAT44(extraout_r2_05,iVar15);
      if (iVar15 == 0) goto LAB_000fd06e;
      iVar15 = *piVar28;
      uVar16 = *(uint *)(puVar13 + -0xc);
      iVar4 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar6 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar9 = (uint)uVar32;
    piVar28[-1] = iVar6;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar4;
    piVar28[-4] = uVar16;
    piVar28[-5] = iVar15;
    *(undefined8 *)(piVar28 + -7) = uVar35;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar9 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar4 != 0) {
        puVar5 = (undefined4 *)func_0x000ee34c(uVar9,*(undefined4 *)pcVar18);
        puVar5[10] = uVar10;
        *(undefined1 *)(puVar5 + 0x19) = 1;
        return puVar5;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar9;
    puVar25 = (uint *)(piVar28 + -0xd);
    *puVar25 = uVar10;
    piVar21 = piVar28 + -0xb;
    uVar9 = *(uint *)((int)uVar32 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar16 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar16 = *puVar25;
      uVar9 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar25 = (uint *)(piVar28 + -9);
    }
    puVar25[-1] = uVar27;
    puVar25[-2] = (uint)piVar21;
    puVar25[-3] = uVar9;
    puVar25[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -6,0x15);
      uVar10 = (**(code **)puVar25[-5])(puVar25[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar4 != 0) {
        iVar4 = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
        return *(undefined4 **)(iVar4 + 0x28);
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    puVar25[-7] = 0xfd1a1;
    puVar25[-8] = (uint)(puVar25 + -2);
    puVar25[-9] = (uint)pcVar17;
    puVar26 = puVar25 + -10;
    *puVar26 = uVar10;
    puVar22 = puVar25 + -8;
    uVar9 = *(uint *)((int)uVar32 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar4 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(uVar9 + uVar16 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar26;
      uVar9 = puVar25[-9];
      puVar22 = (uint *)puVar25[-8];
      uVar10 = puVar25[-7];
      puVar26 = puVar25 + -6;
    }
    puVar26[-1] = uVar10;
    puVar26[-2] = (uint)puVar22;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -4,0x1f);
      puVar5 = (undefined4 *)(**(code **)puVar26[-3])(puVar26[-4]);
      return puVar5;
    }
    uVar32 = func_0x00e899f0();
    puVar26[-5] = 0xfd1f3;
    puVar26[-6] = (uint)(puVar26 + -2);
    puVar26[-7] = (uint)pcVar18;
    puVar26[-8] = uVar9;
    puVar26[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar32 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_06) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar16 + (int)extraout_r2_06 * 4 + 0x10) != 0) {
        puVar5 = (undefined4 *)GetCenter((uint)uVar32);
        return puVar5;
      }
    }
    uVar33 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar33 >> 0x20);
    puVar5 = (undefined4 *)uVar33;
    puVar26[-10] = 0xfd223;
    puVar26[-0xb] = (uint)(puVar26 + -6);
    puVar26[-0xc] = uVar16;
    puVar26[-0xd] = (uint)extraout_r2_06;
    puVar26[-0xe] = (uint)uVar32;
    puVar26[-0xf] = uVar23;
    puVar26[-0x10] = extraout_r2_04;
    puVar26[-0x11] = extraout_r3_03;
    puVar13 = (undefined8 *)((uint)(puVar26 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar35;
    puVar13[1] = uVar34;
    puVar13[2] = uVar30;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar31;
    if (cRam0141ce9c == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar13 + -3) = 0;
    *(undefined4 *)((int)puVar13 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar13 + -5) = 0;
    *(undefined4 *)((int)puVar13 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar17 = &cRam0141ce9c;
    puVar20 = extraout_r2_06;
    uVar23 = extraout_r3_03;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar4 < 1) {
      puVar5 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar5,0,0);
      return puVar5;
    }
    puVar20 = extraout_r2_06;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar4 == 0) ||
       (iVar4 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar7 = *(undefined4 *)(iVar4 + 0x14);
    uVar35 = CONCAT44(uVar3,uVar7);
    uVar3 = *(undefined4 *)(iVar4 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar23 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar4 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20);
    if (iVar4 == 0) goto LAB_000fd538;
    uVar8 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar4 = func_0x000ee34c(pcVar17,uVar8);
    uVar8 = *(undefined4 *)(iVar4 + 0x1c);
    uVar29 = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar34 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar3;
    uVar31 = FloatVectorMult(CONCAT44(uVar12,uVar3),0x3f0000003f000000,2,0x20);
    uVar34 = FloatVectorSub(CONCAT44(extraout_s1_00,uVar8),uVar34,2,0x20);
    uVar31 = FloatVectorSub(CONCAT44(extraout_s3_00,uVar29),uVar31,2,0x20);
    UnityEngine.Rect::_ctor((int)uVar34,puVar13 + -3,(int)uVar34,(int)uVar31,uVar7);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar4 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar5;
    if (iVar4 == 0) goto LAB_000fd4c8;
    puVar1 = puVar13 + -1;
    uVar23 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar4);
  iVar6 = func_0x000ee34c(uVar7,*(undefined4 *)puVar2);
  if (iVar6 == 0) goto LAB_000fcf6e;
  iVar4 = iVar4 + 1;
  uVar32 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x1c)),uVar35,2,0x20);
  uVar33 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x20)),uVar34,2,0x20);
  uVar32 = FloatVectorAdd(uVar31,uVar32,2);
  uVar33 = FloatVectorAdd(uVar30,uVar33,2);
  uVar7 = (undefined4)uVar32;
  *(undefined4 *)(iVar6 + 0x1c) = uVar7;
  *(int *)(iVar6 + 0x20) = (int)uVar33;
  *(undefined1 *)(iVar6 + 100) = 1;
  if (*(char *)(iVar6 + 0x6d) != '\0') {
    *(undefined1 *)(iVar6 + 0x6c) = 1;
  }
  if (*(int *)(iVar15 + 8) == 0) {
LAB_000fcf50:
    puVar5 = (undefined4 *)func_0x00e899f0(uVar7);
    return puVar5;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar17 = pcVar18;
    puVar20 = puVar1;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    puVar5 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar4 = func_0x000ee34c(uVar3,*puVar5);
    if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(uVar3,*puVar5), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar7 = *(undefined4 *)(iVar4 + 0x14);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar7);
    uVar3 = *(undefined4 *)(iVar4 + 0x18);
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar3);
    func_0x00e97d5c(puVar1,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    iVar4 = func_0x000ee34c(puVar20,*puVar5);
    if (iVar4 == 0) goto LAB_000fd538;
    iVar4 = func_0x000ee34c(puVar20,*puVar5);
    uVar34 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
    uVar34 = FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x1c)),uVar34,2,0x20);
    UnityEngine.Rect::set_x(puVar20,(int)uVar34,0);
    uVar34 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    uVar34 = FloatVectorSub(unaff_d11,uVar34,2,0x20);
    UnityEngine.Rect::set_y(puVar20,(int)uVar34,0);
    UnityEngine.Rect::set_width(puVar20,uVar7,0);
    UnityEngine.Rect::set_height(puVar20,uVar3,0);
    uVar8 = *(undefined4 *)(puVar13 + -4);
    uVar7 = *(undefined4 *)(puVar13 + -3);
    uVar12 = *(undefined4 *)((int)puVar13 - 0x14);
    uVar3 = *(undefined4 *)((int)puVar13 - 0xc);
    uVar29 = *(undefined4 *)(puVar13 + -5);
    puVar5 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar24 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(undefined4 *)((int)puVar13 - 0x6c) = uVar3;
    *(undefined4 *)(puVar13 + -0xd) = uVar29;
    *(undefined4 **)((int)puVar13 - 100) = puVar5;
    *(undefined4 *)(puVar13 + -0xc) = uVar8;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar24;
    UnionRect(puVar13 + -7,uVar3,uVar7,uVar12);
    uVar23 = uVar23 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar4 <= (int)uVar23) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  func_0x00e899f0();
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  uVar3 = UnityEngine.Rect::get_x(puVar20,0);
  uVar7 = UnityEngine.Rect::get_width(puVar20,0);
  uVar35 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
  uVar7 = UnityEngine.Rect::get_y(puVar20,0);
  uVar12 = UnityEngine.Rect::get_height(puVar20,0);
  puVar5 = *(undefined4 **)(puVar13 + -8);
  uVar34 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
  uVar35 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar35,2);
  uVar34 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar34,2);
  *puVar5 = (int)uVar35;
  puVar5[1] = (int)uVar34;
  return puVar5;
LAB_000fd538:
  puVar11 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar26 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar5;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar17;
  *(uint *)(puVar13 + -0x11) = uVar23;
  iVar4 = puVar11[0xd];
  if (iVar4 != 0) {
    iVar15 = 4;
    do {
      puVar5 = *(undefined4 **)(iVar4 + 0xc);
      puVar14 = (undefined4 *)(iVar15 - 4);
      if ((int)puVar5 <= (int)puVar14) {
        return puVar5;
      }
      if (puVar5 <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + iVar15 * 4) != 0) {
        iVar4 = puVar11[0xd];
        if (iVar4 == 0) break;
        if (*(undefined4 **)(iVar4 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + iVar15 * 4) == 0) break;
        Destory();
      }
      iVar4 = puVar11[0xd];
      iVar15 = iVar15 + 1;
    } while (iVar4 != 0);
    puVar11 = (undefined4 *)func_0x00e899f0();
  }
  return puVar11;
}



// void UISpriteSet__SetSpriteColor (UISpriteSet_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf8d64

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
UISpriteSet::SetSpriteColor
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined8 *extraout_r2_04;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 ****ppppuVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  undefined4 unaff_r8;
  undefined4 uVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar30;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 ****ppppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 + -8);
  uStack_30 = param_3;
  uStack_2c = param_4;
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
  }
  puVar3 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar15 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      puVar5 = (undefined4 *)(*(code *)*pppuStack_24)(uStack_28);
      if ((int)puVar5 <= iVar15) {
        return puVar5;
      }
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fce18:
        uVar35 = func_0x00e899f0();
        puVar5 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
        uStack_34 = 0xfce1d;
        ppppuVar19 = &ppppuStack_38;
        iVar6 = *(int *)((int)uVar35 + 0x34);
        uStack_48 = unaff_r8;
        iStack_44 = param_1;
        iStack_40 = iVar15;
        puStack_3c = &uStack_28;
        ppppuStack_38 = ppppuVar1;
        if (iVar6 == 0) {
LAB_000fce58:
          puVar11 = &uStack_48;
          uVar12 = 0xfce5d;
          uVar35 = func_0x00e899f0();
          uVar4 = extraout_r2_00;
          iVar15 = extraout_r2;
          uVar7 = extraout_r3;
        }
        else {
          if (*(undefined4 **)(iVar6 + 0xc) <= puVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)(iVar6 + (int)puVar5 * 4 + 0x10);
          uVar35 = CONCAT44(extraout_r2,iVar15);
          if (iVar15 == 0) goto LAB_000fce58;
          puVar11 = &uStack_30;
          uVar4 = extraout_r3;
          iVar6 = iStack_44;
          iVar15 = iStack_40;
          puVar5 = puStack_3c;
          ppppuVar19 = ppppuStack_38;
          uVar7 = uStack_48;
          uVar12 = uStack_34;
        }
        uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
        iVar26 = (int)uVar35;
        puVar11[-1] = uVar12;
        puVar11[-2] = ppppuVar19;
        puVar11[-3] = puVar5;
        puVar11[-4] = iVar15;
        puVar11[-5] = iVar6;
        puVar11[-6] = puVar3;
        puVar11[-7] = uVar7;
        *(undefined8 *)(puVar11 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar11 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea4 = '\x01';
        }
        uVar7 = GetCenter(puVar13 + -2,iVar26);
        puVar3 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar26 + 8) == 0) goto LAB_000fcf50;
        uVar12 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar35 = CONCAT44(uVar12,*(undefined4 *)(puVar13 + -2));
        uVar30 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar34 = CONCAT44(uVar4,*(undefined4 *)((int)puVar13 - 0xc));
        uVar31 = CONCAT44(uVar8,uVar8);
        puVar20 = puVar13 + -1;
        iVar15 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      unaff_r8 = (*(code *)*pppuStack_24)(uStack_28,iVar15);
      iVar6 = func_0x000ee34c(unaff_r8,*(undefined4 *)puVar3);
      if (iVar6 == 0) goto LAB_000fce18;
      iVar6 = func_0x000ee34c(unaff_r8,*(undefined4 *)puVar3);
      iVar15 = iVar15 + 1;
      *(uint *)(iVar6 + 0x50) = param_2;
      *(undefined4 *)(iVar6 + 0x54) = uStack_30;
      *(undefined4 *)(iVar6 + 0x58) = uStack_2c;
      *(undefined4 *)(iVar6 + 0x5c) = param_5;
    } while (*(int *)(param_1 + 8) != 0);
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  return puVar5;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  puVar5 = (undefined4 *)
           (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if ((int)puVar5 <= iVar15) {
    return puVar5;
  }
  if (*(int *)(iVar26 + 8) == 0) {
LAB_000fcf6e:
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar11 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar3;
    *(int *)(puVar13 + -4) = iVar15;
    *(int *)((int)puVar13 - 0x24) = iVar26;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar15 = *(int *)((int)uVar32 + 0x34);
    if (iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar15 + uVar16 * 4 + 0x10);
      if (iVar6 != 0) {
        puVar5 = (undefined4 *)
                 SetSpritePosition(iVar6,extraout_r2_01,extraout_r3_00,*(undefined4 *)(puVar13 + -2)
                                  );
        return puVar5;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = uVar16;
    *(undefined4 *)((int)puVar13 - 0x3c) = extraout_r2_01;
    *(int *)(puVar13 + -8) = iVar15;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(undefined4 *)(puVar13 + -9) = extraout_r3_00;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar32 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar7);
      puVar5 = (undefined4 *)func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[7] = extraout_r2_02;
        puVar5[8] = extraout_r3_01;
        *(undefined1 *)(puVar5 + 0x19) = 1;
        if (*(char *)((int)puVar5 + 0x6d) != '\0') {
          *(undefined1 *)(puVar5 + 0x1b) = 1;
        }
        return puVar5;
      }
    }
    uVar33 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar7;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar32;
    puVar20 = puVar13 + -0xb;
    iVar15 = *(int *)((int)uVar33 + 0x34);
    if (iVar15 == 0) {
LAB_000fd06e:
      iVar26 = 0xfd073;
      uVar32 = func_0x00e899f0();
      iVar6 = extraout_r2_03;
    }
    else {
      if (*(uint *)(iVar15 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar15 + uVar16 * 4 + 0x10);
      uVar32 = CONCAT44(extraout_r2_03,iVar6);
      if (iVar6 == 0) goto LAB_000fd06e;
      iVar6 = *piVar28;
      uVar16 = *(uint *)(puVar13 + -0xc);
      iVar15 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar26 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar9 = (uint)uVar32;
    piVar28[-1] = iVar26;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar15;
    piVar28[-4] = uVar16;
    piVar28[-5] = iVar6;
    *(undefined8 *)(piVar28 + -7) = uVar35;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar9 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar15 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar15 != 0) {
        puVar5 = (undefined4 *)func_0x000ee34c(uVar9,*(undefined4 *)pcVar18);
        puVar5[10] = uVar10;
        *(undefined1 *)(puVar5 + 0x19) = 1;
        return puVar5;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar9;
    puVar24 = (uint *)(piVar28 + -0xd);
    *puVar24 = uVar10;
    piVar21 = piVar28 + -0xb;
    uVar9 = *(uint *)((int)uVar32 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar16 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar16 = *puVar24;
      uVar9 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar24 = (uint *)(piVar28 + -9);
    }
    puVar24[-1] = uVar27;
    puVar24[-2] = (uint)piVar21;
    puVar24[-3] = uVar9;
    puVar24[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar24 + -6,0x15);
      uVar10 = (**(code **)puVar24[-5])(puVar24[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar15 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar15 != 0) {
        iVar15 = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
        return *(undefined4 **)(iVar15 + 0x28);
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    puVar24[-7] = 0xfd1a1;
    puVar24[-8] = (uint)(puVar24 + -2);
    puVar24[-9] = (uint)pcVar17;
    puVar25 = puVar24 + -10;
    *puVar25 = uVar10;
    puVar22 = puVar24 + -8;
    uVar9 = *(uint *)((int)uVar32 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar15 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(uVar9 + uVar16 * 4 + 0x10);
      if (iVar15 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar25;
      uVar9 = puVar24[-9];
      puVar22 = (uint *)puVar24[-8];
      uVar10 = puVar24[-7];
      puVar25 = puVar24 + -6;
    }
    puVar25[-1] = uVar10;
    puVar25[-2] = (uint)puVar22;
    if (*(int *)(iVar15 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -4,0x1f);
      puVar5 = (undefined4 *)(**(code **)puVar25[-3])(puVar25[-4]);
      return puVar5;
    }
    uVar32 = func_0x00e899f0();
    puVar25[-5] = 0xfd1f3;
    puVar25[-6] = (uint)(puVar25 + -2);
    puVar25[-7] = (uint)pcVar18;
    puVar25[-8] = uVar9;
    puVar25[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar32 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_04) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar16 + (int)extraout_r2_04 * 4 + 0x10) != 0) {
        puVar5 = (undefined4 *)GetCenter((uint)uVar32);
        return puVar5;
      }
    }
    uVar33 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar33 >> 0x20);
    puVar5 = (undefined4 *)uVar33;
    puVar25[-10] = 0xfd223;
    puVar25[-0xb] = (uint)(puVar25 + -6);
    puVar25[-0xc] = uVar16;
    puVar25[-0xd] = (uint)extraout_r2_04;
    puVar25[-0xe] = (uint)uVar32;
    puVar25[-0xf] = param_2;
    puVar25[-0x10] = extraout_r2_02;
    puVar25[-0x11] = extraout_r3_01;
    puVar13 = (undefined8 *)((uint)(puVar25 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar35;
    puVar13[1] = uVar34;
    puVar13[2] = uVar30;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar31;
    if (cRam0141ce9c == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar13 + -3) = 0;
    *(undefined4 *)((int)puVar13 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar13 + -5) = 0;
    *(undefined4 *)((int)puVar13 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar17 = &cRam0141ce9c;
    puVar20 = extraout_r2_04;
    uVar16 = extraout_r3_01;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar15 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar15 < 1) {
      puVar5 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar5,0,0);
      return puVar5;
    }
    puVar20 = extraout_r2_04;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar15 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar15 == 0) ||
       (iVar15 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar7 = *(undefined4 *)(iVar15 + 0x14);
    uVar35 = CONCAT44(uVar4,uVar7);
    uVar4 = *(undefined4 *)(iVar15 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar16 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar15 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20);
    if (iVar15 == 0) goto LAB_000fd538;
    uVar8 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar15 = func_0x000ee34c(pcVar17,uVar8);
    uVar8 = *(undefined4 *)(iVar15 + 0x1c);
    uVar29 = *(undefined4 *)(iVar15 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar34 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar4;
    uVar31 = FloatVectorMult(CONCAT44(uVar12,uVar4),0x3f0000003f000000,2,0x20);
    uVar34 = FloatVectorSub(CONCAT44(extraout_s1_00,uVar8),uVar34,2,0x20);
    uVar31 = FloatVectorSub(CONCAT44(extraout_s3_00,uVar29),uVar31,2,0x20);
    UnityEngine.Rect::_ctor((int)uVar34,puVar13 + -3,(int)uVar34,(int)uVar31,uVar7);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar15 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar5;
    if (iVar15 == 0) goto LAB_000fd4c8;
    puVar2 = puVar13 + -1;
    uVar16 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar15);
  iVar6 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
  if (iVar6 == 0) goto LAB_000fcf6e;
  iVar15 = iVar15 + 1;
  uVar32 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x1c)),uVar35,2,0x20);
  uVar33 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x20)),uVar34,2,0x20);
  uVar32 = FloatVectorAdd(uVar31,uVar32,2);
  uVar33 = FloatVectorAdd(uVar30,uVar33,2);
  uVar7 = (undefined4)uVar32;
  *(undefined4 *)(iVar6 + 0x1c) = uVar7;
  *(int *)(iVar6 + 0x20) = (int)uVar33;
  *(undefined1 *)(iVar6 + 100) = 1;
  if (*(char *)(iVar6 + 0x6d) != '\0') {
    *(undefined1 *)(iVar6 + 0x6c) = 1;
  }
  if (*(int *)(iVar26 + 8) == 0) {
LAB_000fcf50:
    puVar5 = (undefined4 *)func_0x00e899f0(uVar7);
    return puVar5;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar17 = pcVar18;
    puVar20 = puVar2;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar2,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar16);
    puVar5 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar15 = func_0x000ee34c(uVar4,*puVar5);
    if ((iVar15 == 0) || (iVar15 = func_0x000ee34c(uVar4,*puVar5), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar7 = *(undefined4 *)(iVar15 + 0x14);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar7);
    uVar4 = *(undefined4 *)(iVar15 + 0x18);
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar4);
    func_0x00e97d5c(puVar2,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar16);
    iVar15 = func_0x000ee34c(puVar20,*puVar5);
    if (iVar15 == 0) goto LAB_000fd538;
    iVar15 = func_0x000ee34c(puVar20,*puVar5);
    uVar34 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar15 + 0x20));
    uVar34 = FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar15 + 0x1c)),uVar34,2,0x20);
    UnityEngine.Rect::set_x(puVar20,(int)uVar34,0);
    uVar34 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    uVar34 = FloatVectorSub(unaff_d11,uVar34,2,0x20);
    UnityEngine.Rect::set_y(puVar20,(int)uVar34,0);
    UnityEngine.Rect::set_width(puVar20,uVar7,0);
    UnityEngine.Rect::set_height(puVar20,uVar4,0);
    uVar8 = *(undefined4 *)(puVar13 + -4);
    uVar7 = *(undefined4 *)(puVar13 + -3);
    uVar12 = *(undefined4 *)((int)puVar13 - 0x14);
    uVar4 = *(undefined4 *)((int)puVar13 - 0xc);
    uVar29 = *(undefined4 *)(puVar13 + -5);
    puVar5 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar23 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(undefined4 *)((int)puVar13 - 0x6c) = uVar4;
    *(undefined4 *)(puVar13 + -0xd) = uVar29;
    *(undefined4 **)((int)puVar13 - 100) = puVar5;
    *(undefined4 *)(puVar13 + -0xc) = uVar8;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar23;
    UnionRect(puVar13 + -7,uVar4,uVar7,uVar12);
    uVar16 = uVar16 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar2,0x17);
    iVar15 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar15 <= (int)uVar16) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  func_0x00e899f0();
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  uVar4 = UnityEngine.Rect::get_x(puVar20,0);
  uVar7 = UnityEngine.Rect::get_width(puVar20,0);
  uVar35 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
  uVar7 = UnityEngine.Rect::get_y(puVar20,0);
  uVar12 = UnityEngine.Rect::get_height(puVar20,0);
  puVar5 = *(undefined4 **)(puVar13 + -8);
  uVar34 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
  uVar35 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar35,2);
  uVar34 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar34,2);
  *puVar5 = (int)uVar35;
  puVar5[1] = (int)uVar34;
  return puVar5;
LAB_000fd538:
  puVar11 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar25 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar5;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar17;
  *(uint *)(puVar13 + -0x11) = uVar16;
  iVar15 = puVar11[0xd];
  if (iVar15 != 0) {
    iVar6 = 4;
    do {
      puVar5 = *(undefined4 **)(iVar15 + 0xc);
      puVar14 = (undefined4 *)(iVar6 - 4);
      if ((int)puVar5 <= (int)puVar14) {
        return puVar5;
      }
      if (puVar5 <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar15 + iVar6 * 4) != 0) {
        iVar15 = puVar11[0xd];
        if (iVar15 == 0) break;
        if (*(undefined4 **)(iVar15 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar15 + iVar6 * 4) == 0) break;
        Destory();
      }
      iVar15 = puVar11[0xd];
      iVar6 = iVar6 + 1;
    } while (iVar15 != 0);
    puVar11 = (undefined4 *)func_0x00e899f0();
  }
  return puVar11;
}



// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8e5c

undefined4 * UISpriteSet::SetSpritePosition(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined8 *extraout_r2_02;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined4 ****ppppuVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint unaff_r11;
  uint *puVar23;
  uint uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar25;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 ****ppppuStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_78;
  undefined4 ***pppuStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_60;
  undefined *puStack_5c;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  piVar2 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cea4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea4 = '\x01';
  }
  uVar3 = GetCenter(&iStack_50,param_1);
  puVar18 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    uVar26 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar28 = CONCAT44(uVar26,iStack_50);
    uVar27 = CONCAT44(param_3,param_3);
    uVar11 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar31 = CONCAT44(uVar11,uStack_4c);
    iVar15 = 0;
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      puVar4 = (undefined4 *)(*(code *)*puStack_44)(uStack_48);
      if ((int)puVar4 <= iVar15) {
        return puVar4;
      }
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fcf6e:
        uVar29 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar29 >> 0x20);
        uStack_54 = 0xfcf73;
        puStack_5c = puVar18;
        iVar5 = *(int *)((int)uVar29 + 0x34);
        puStack_68 = &uStack_48;
        iStack_64 = param_1;
        iStack_60 = iVar15;
        ppuStack_58 = (undefined4 **)piVar2;
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)(iVar5 + uVar12 * 4 + 0x10);
          if (iVar15 != 0) {
            puVar4 = (undefined4 *)SetSpritePosition(iVar15,extraout_r2,extraout_r3,iStack_50);
            return puVar4;
          }
        }
        uVar29 = func_0x00e899f0();
        uVar3 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uStack_70 = 0xfcfb5;
        uStack_84 = 1;
        iStack_80 = iVar5;
        uStack_78 = uVar12;
        pppuStack_74 = &ppuStack_58;
        if (cRam0141cea8 == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          cRam0141cea8 = '\x01';
        }
        if (*(int *)((uint)uVar29 + 8) != 0) {
          func_0x00e97d5c(&uStack_90,0x15);
          uVar6 = (*(code *)*puStack_8c)(uStack_90,uVar3);
          puVar4 = (undefined4 *)func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[7] = extraout_r2_00;
            puVar4[8] = extraout_r3_00;
            *(undefined1 *)(puVar4 + 0x19) = 1;
            if (*(char *)((int)puVar4 + 0x6d) != '\0') {
              *(undefined1 *)(puVar4 + 0x1b) = 1;
            }
            return puVar4;
          }
        }
        uVar30 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar30 >> 0x20);
        uStack_94 = 0xfd03f;
        uStack_a0 = 0x141cea8;
        puVar21 = &uStack_a4;
        ppppuVar19 = &ppppuStack_98;
        iVar15 = *(int *)((int)uVar30 + 0x34);
        uVar30 = CONCAT44(iVar15,extraout_r2_01);
        ppppuStack_98 = &pppuStack_74;
        if (iVar15 == 0) {
LAB_000fd06e:
          uStack_9c = (undefined4)((ulonglong)uVar29 >> 0x20);
          uStack_a4 = (uint)uVar29;
          uVar16 = 0xfd073;
          uVar32 = func_0x00e899f0();
          uVar29 = CONCAT44(uStack_9c,uStack_a4);
        }
        else {
          if (*(uint *)(iVar15 + 0xc) <= uVar12) {
            uStack_a4 = (uint)uVar29;
            uStack_9c = uVar3;
            func_0x00e89b48();
            func_0x00e89944();
            uVar29 = CONCAT44(uStack_9c,uStack_a4);
          }
          iVar15 = *(int *)(iVar15 + uVar12 * 4 + 0x10);
          uVar32 = CONCAT44(extraout_r2_01,iVar15);
          if (iVar15 == 0) goto LAB_000fd06e;
          puVar21 = &uStack_90;
          uVar12 = uStack_a0;
          ppppuVar19 = ppppuStack_98;
          uVar16 = uStack_94;
          uVar30 = uVar29;
        }
        uStack_9c = (undefined4)((ulonglong)uVar29 >> 0x20);
        uStack_a4 = (uint)uVar29;
        uVar24 = (uint)((ulonglong)uVar32 >> 0x20);
        uVar7 = (uint)uVar32;
        puVar21[-1] = uVar16;
        puVar21[-2] = (uint)ppppuVar19;
        puVar21[-3] = (uint)((ulonglong)uVar30 >> 0x20);
        puVar21[-4] = uVar12;
        puVar21[-5] = (uint)uVar30;
        *(undefined8 *)(puVar21 + -7) = uVar28;
        puVar18 = (undefined *)0x141ceb0;
        if (cRam0141ceb0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
          cRam0141ceb0 = '\x01';
        }
        if (*(int *)(uVar7 + 8) != 0) {
          func_0x00e97d5c(puVar21 + -9,0x15);
          uVar7 = (**(code **)puVar21[-8])(puVar21[-9],0);
          puVar18 = PTR_DAT_0127d8b4;
          iVar15 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar15 != 0) {
            puVar4 = (undefined4 *)func_0x000ee34c(uVar7,*(undefined4 *)puVar18);
            puVar4[10] = uVar24;
            *(undefined1 *)(puVar4 + 0x19) = 1;
            return puVar4;
          }
        }
        uVar29 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar29 >> 0x20);
        puVar21[-10] = 0xfd0ff;
        puVar21[-0xb] = (uint)(puVar21 + -2);
        puVar21[-0xc] = uVar7;
        puVar23 = puVar21 + -0xd;
        *puVar23 = uVar24;
        puVar20 = puVar21 + -0xb;
        uVar16 = *(uint *)((int)uVar29 + 0x34);
        if (uVar16 == 0) {
LAB_000fd12a:
          uVar24 = 0xfd12f;
          uVar7 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar16 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(uint *)(uVar16 + uVar12 * 4 + 0x10);
          if (uVar7 == 0) goto LAB_000fd12a;
          uVar12 = *puVar23;
          uVar16 = puVar21[-0xc];
          puVar20 = (uint *)puVar21[-0xb];
          uVar24 = puVar21[-10];
          puVar23 = puVar21 + -9;
        }
        puVar23[-1] = uVar24;
        puVar23[-2] = (uint)puVar20;
        puVar23[-3] = uVar16;
        puVar23[-4] = uVar12;
        puVar17 = (undefined *)0x141ceb4;
        if (cRam0141ceb4 == '\0') {
          uVar3 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
          cRam0141ceb4 = '\x01';
        }
        if (*(int *)(uVar7 + 8) != 0) {
          func_0x00e97d5c(puVar23 + -6,0x15);
          uVar7 = (**(code **)puVar23[-5])(puVar23[-6],0);
          puVar17 = PTR_DAT_0127d8b4;
          iVar15 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar15 != 0) {
            iVar15 = func_0x000ee34c(uVar7,*(undefined4 *)puVar17);
            return *(undefined4 **)(iVar15 + 0x28);
          }
        }
        uVar29 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar29 >> 0x20);
        puVar23[-7] = 0xfd1a1;
        puVar23[-8] = (uint)(puVar23 + -2);
        puVar23[-9] = (uint)puVar17;
        puVar20 = puVar23 + -10;
        *puVar20 = uVar7;
        puVar21 = puVar23 + -8;
        uVar16 = *(uint *)((int)uVar29 + 0x34);
        if (uVar16 == 0) {
LAB_000fd1ca:
          uVar7 = 0xfd1cf;
          iVar15 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar16 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)(uVar16 + uVar12 * 4 + 0x10);
          if (iVar15 == 0) goto LAB_000fd1ca;
          uVar12 = *puVar20;
          uVar16 = puVar23[-9];
          puVar21 = (uint *)puVar23[-8];
          uVar7 = puVar23[-7];
          puVar20 = puVar23 + -6;
        }
        puVar20[-1] = uVar7;
        puVar20[-2] = (uint)puVar21;
        if (*(int *)(iVar15 + 8) != 0) {
          func_0x00e97d5c(puVar20 + -4,0x1f);
          puVar4 = (undefined4 *)(**(code **)puVar20[-3])(puVar20[-4]);
          return puVar4;
        }
        uVar29 = func_0x00e899f0();
        puVar20[-5] = 0xfd1f3;
        puVar20[-6] = (uint)(puVar20 + -2);
        puVar20[-7] = (uint)puVar18;
        puVar20[-8] = uVar16;
        puVar20[-9] = uVar12;
        uVar12 = *(uint *)((int)((ulonglong)uVar29 >> 0x20) + 0x34);
        if (uVar12 != 0) {
          if (*(undefined8 **)(uVar12 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(uVar12 + (int)extraout_r2_02 * 4 + 0x10) != 0) {
            puVar4 = (undefined4 *)GetCenter((uint)uVar29);
            return puVar4;
          }
        }
        uVar30 = func_0x00e899f0();
        iVar15 = (int)((ulonglong)uVar30 >> 0x20);
        puVar4 = (undefined4 *)uVar30;
        puVar20[-10] = 0xfd223;
        puVar20[-0xb] = (uint)(puVar20 + -6);
        puVar20[-0xc] = uVar12;
        puVar20[-0xd] = (uint)extraout_r2_02;
        puVar20[-0xe] = (uint)uVar29;
        puVar20[-0xf] = unaff_r11;
        puVar20[-0x10] = extraout_r2_00;
        puVar20[-0x11] = extraout_r3_00;
        puVar13 = (undefined8 *)((uint)(puVar20 + -0x1b) & 0xfffffff0);
        *puVar13 = uVar28;
        puVar13[1] = uVar31;
        puVar13[2] = uVar27;
        puVar13[3] = unaff_d11;
        puVar13[4] = CONCAT44(param_2,param_2);
        if (cRam0141ce9c == '\0') {
          uVar3 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
          uVar3 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar13 + -3) = 0;
        *(undefined4 *)((int)puVar13 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar13 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar13 + -5) = 0;
        *(undefined4 *)((int)puVar13 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar13 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar5 = 0x141ce9c;
        puVar9 = extraout_r2_02;
        uVar12 = extraout_r3_00;
        if (*(int *)(iVar15 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar13 + -1,0x17);
        iVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
        if (iVar8 < 1) {
          puVar4 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar4,0,0);
          return puVar4;
        }
        puVar9 = extraout_r2_02;
        if (*(int *)(iVar15 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar13 + -1,0x15);
        iVar5 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        puVar9 = (undefined8 *)PTR_DAT_0127d8b4;
        iVar8 = func_0x000ee34c(iVar5,*(undefined4 *)PTR_DAT_0127d8b4);
        if ((iVar8 == 0) ||
           (iVar8 = func_0x000ee34c(iVar5,*(undefined4 *)puVar9), *(int *)(iVar15 + 8) == 0))
        goto LAB_000fd538;
        uVar6 = *(undefined4 *)(iVar8 + 0x14);
        uVar28 = CONCAT44(uVar11,uVar6);
        uVar3 = *(undefined4 *)(iVar8 + 0x18);
        func_0x00e97d5c(puVar13 + -1,0x15);
        uVar12 = 0;
        iVar5 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        iVar8 = func_0x000ee34c(iVar5,*(undefined4 *)puVar9);
        if (iVar8 == 0) goto LAB_000fd538;
        uVar11 = *(undefined4 *)puVar9;
        *(undefined8 **)((int)puVar13 - 0x3c) = puVar9;
        iVar5 = func_0x000ee34c(iVar5,uVar11);
        uVar11 = *(undefined4 *)(iVar5 + 0x1c);
        uVar25 = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)((int)puVar13 - 0x6c) = 0;
        uVar31 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
        *(undefined4 *)(puVar13 + -0xe) = uVar3;
        uVar29 = FloatVectorMult(CONCAT44(uVar26,uVar3),0x3f0000003f000000,2,0x20);
        uVar31 = FloatVectorSub(CONCAT44(extraout_s1_00,uVar11),uVar31,2,0x20);
        uVar29 = FloatVectorSub(CONCAT44(extraout_s3_00,uVar25),uVar29,2,0x20);
        UnityEngine.Rect::_ctor((int)uVar31,puVar13 + -3,(int)uVar31,(int)uVar29,uVar6);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
          *(undefined4 *)(puVar13 + -5) = 0;
        }
        else {
          _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
        }
        iVar5 = *(int *)(iVar15 + 8);
        *(undefined4 **)(puVar13 + -8) = puVar4;
        if (iVar5 == 0) goto LAB_000fd4c8;
        puVar1 = puVar13 + -1;
        uVar12 = 1;
        goto LAB_000fd3b6;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      uVar3 = (*(code *)*puStack_44)(uStack_48,iVar15);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar18);
      if (iVar5 == 0) goto LAB_000fcf6e;
      iVar15 = iVar15 + 1;
      uVar29 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x1c)),uVar28,2,0x20);
      uVar30 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x20)),uVar31,2,0x20);
      uVar29 = FloatVectorAdd(CONCAT44(param_2,param_2),uVar29,2);
      uVar30 = FloatVectorAdd(uVar27,uVar30,2);
      uVar3 = (undefined4)uVar29;
      *(undefined4 *)(iVar5 + 0x1c) = uVar3;
      *(int *)(iVar5 + 0x20) = (int)uVar30;
      *(undefined1 *)(iVar5 + 100) = 1;
      if (*(char *)(iVar5 + 0x6d) != '\0') {
        *(undefined1 *)(iVar5 + 0x6c) = 1;
      }
    } while (*(int *)(param_1 + 8) != 0);
  }
  puVar4 = (undefined4 *)func_0x00e899f0(uVar3);
  return puVar4;
  while( true ) {
    iVar5 = iVar15;
    puVar9 = puVar1;
    if (*(int *)(iVar15 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar12);
    puVar4 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar8 = func_0x000ee34c(uVar3,*puVar4);
    if ((iVar8 == 0) || (iVar8 = func_0x000ee34c(uVar3,*puVar4), *(int *)(iVar15 + 8) == 0))
    goto LAB_000fd538;
    uVar26 = *(undefined4 *)(iVar8 + 0x14);
    uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),uVar26);
    uVar3 = *(undefined4 *)(iVar8 + 0x18);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar3);
    func_0x00e97d5c(puVar1,0x15);
    puVar9 = (undefined8 *)
             (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar12);
    iVar8 = func_0x000ee34c(puVar9,*puVar4);
    if (iVar8 == 0) goto LAB_000fd538;
    iVar5 = func_0x000ee34c(puVar9,*puVar4);
    uVar31 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
    puVar9 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar5 + 0x20));
    uVar31 = FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x1c)),uVar31,2,0x20);
    UnityEngine.Rect::set_x(puVar9,(int)uVar31,0);
    uVar31 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
    uVar31 = FloatVectorSub(unaff_d11,uVar31,2,0x20);
    UnityEngine.Rect::set_y(puVar9,(int)uVar31,0);
    UnityEngine.Rect::set_width(puVar9,uVar26,0);
    UnityEngine.Rect::set_height(puVar9,uVar3,0);
    uVar6 = *(undefined4 *)(puVar13 + -4);
    uVar26 = *(undefined4 *)(puVar13 + -3);
    uVar11 = *(undefined4 *)((int)puVar13 - 0x14);
    uVar3 = *(undefined4 *)((int)puVar13 - 0xc);
    uVar25 = *(undefined4 *)(puVar13 + -5);
    puVar4 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar22 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(undefined4 *)((int)puVar13 - 0x6c) = uVar3;
    *(undefined4 *)(puVar13 + -0xd) = uVar25;
    *(undefined4 **)((int)puVar13 - 100) = puVar4;
    *(undefined4 *)(puVar13 + -0xc) = uVar6;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar22;
    UnionRect(puVar13 + -7,uVar3,uVar26,uVar11);
    uVar12 = uVar12 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(iVar15 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar5 <= (int)uVar12) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  func_0x00e899f0();
LAB_000fd4cc:
  puVar9 = puVar13 + -3;
  uVar3 = UnityEngine.Rect::get_x(puVar9,0);
  uVar26 = UnityEngine.Rect::get_width(puVar9,0);
  uVar28 = FloatVectorMult(CONCAT44(uVar26,uVar26),0x3f0000003f000000,2,0x20);
  uVar26 = UnityEngine.Rect::get_y(puVar9,0);
  uVar11 = UnityEngine.Rect::get_height(puVar9,0);
  puVar4 = *(undefined4 **)(puVar13 + -8);
  uVar31 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
  uVar28 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar28,2);
  uVar31 = FloatVectorAdd(CONCAT44(uVar26,uVar26),uVar31,2);
  *puVar4 = (int)uVar28;
  puVar4[1] = (int)uVar31;
  return puVar4;
LAB_000fd538:
  puVar10 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar20 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar4;
  *(undefined8 **)(puVar13 + -0x10) = puVar9;
  *(int *)((int)puVar13 - 0x84) = iVar5;
  *(uint *)(puVar13 + -0x11) = uVar12;
  iVar15 = puVar10[0xd];
  if (iVar15 != 0) {
    iVar5 = 4;
    do {
      puVar4 = *(undefined4 **)(iVar15 + 0xc);
      puVar14 = (undefined4 *)(iVar5 - 4);
      if ((int)puVar4 <= (int)puVar14) {
        return puVar4;
      }
      if (puVar4 <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar15 + iVar5 * 4) != 0) {
        iVar15 = puVar10[0xd];
        if (iVar15 == 0) break;
        if (*(undefined4 **)(iVar15 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar15 + iVar5 * 4) == 0) break;
        Destory();
      }
      iVar15 = puVar10[0xd];
      iVar5 = iVar5 + 1;
    } while (iVar15 != 0);
    puVar10 = (undefined4 *)func_0x00e899f0();
  }
  return puVar10;
}



// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8fb4

undefined4 * UISpriteSet::SetSpritePosition(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint extraout_r2;
  undefined8 *extraout_r2_00;
  uint uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined *puVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined *puVar20;
  undefined4 ****ppppuVar21;
  uint *puVar22;
  uint *puVar23;
  undefined4 uVar24;
  uint unaff_r11;
  uint *puVar25;
  uint uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar27;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar28;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 ****ppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 - 8);
  if (cRam0141cea8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea8 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_24,0x15);
    uVar3 = (*(code *)*pppuStack_20)(uStack_24,param_2);
    puVar4 = (undefined4 *)func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[7] = param_3;
      puVar4[8] = param_4;
      *(undefined1 *)(puVar4 + 0x19) = 1;
      if (*(char *)((int)puVar4 + 0x6d) != '\0') {
        *(undefined1 *)(puVar4 + 0x1b) = 1;
      }
      return puVar4;
    }
  }
  uVar30 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar30 >> 0x20);
  uStack_28 = 0xfd03f;
  uStack_34 = 0x141cea8;
  puVar23 = &uStack_38;
  ppppuVar21 = &ppppuStack_2c;
  uVar19 = *(uint *)((int)uVar30 + 0x34);
  uStack_38 = param_1;
  uStack_30 = param_2;
  ppppuStack_2c = ppppuVar1;
  if (uVar19 == 0) {
LAB_000fd06e:
    uVar26 = 0xfd073;
    uVar30 = func_0x00e899f0();
    uVar7 = extraout_r2;
  }
  else {
    if (*(uint *)(uVar19 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(uVar19 + uVar14 * 4 + 0x10);
    uVar30 = CONCAT44(extraout_r2,iVar5);
    if (iVar5 == 0) goto LAB_000fd06e;
    puVar23 = &uStack_24;
    uVar7 = uStack_38;
    uVar14 = uStack_34;
    uVar19 = uStack_30;
    ppppuVar21 = ppppuStack_2c;
    uVar26 = uStack_28;
  }
  uVar12 = (uint)((ulonglong)uVar30 >> 0x20);
  uVar6 = (uint)uVar30;
  puVar23[-1] = uVar26;
  puVar23[-2] = (uint)ppppuVar21;
  puVar23[-3] = uVar19;
  puVar23[-4] = uVar14;
  puVar23[-5] = uVar7;
  *(undefined8 *)(puVar23 + -7) = unaff_d8;
  puVar20 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar6 + 8) != 0) {
    func_0x00e97d5c(puVar23 + -9,0x15);
    uVar6 = (**(code **)puVar23[-8])(puVar23[-9],0);
    puVar20 = PTR_DAT_0127d8b4;
    iVar5 = func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)func_0x000ee34c(uVar6,*(undefined4 *)puVar20);
      puVar4[10] = uVar12;
      *(undefined1 *)(puVar4 + 0x19) = 1;
      return puVar4;
    }
  }
  uVar30 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar30 >> 0x20);
  puVar23[-10] = 0xfd0ff;
  puVar23[-0xb] = (uint)(puVar23 + -2);
  puVar23[-0xc] = uVar6;
  puVar25 = puVar23 + -0xd;
  *puVar25 = uVar12;
  puVar22 = puVar23 + -0xb;
  uVar19 = *(uint *)((int)uVar30 + 0x34);
  if (uVar19 == 0) {
LAB_000fd12a:
    uVar26 = 0xfd12f;
    uVar7 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar19 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar7 = *(uint *)(uVar19 + uVar14 * 4 + 0x10);
    if (uVar7 == 0) goto LAB_000fd12a;
    uVar14 = *puVar25;
    uVar19 = puVar23[-0xc];
    puVar22 = (uint *)puVar23[-0xb];
    uVar26 = puVar23[-10];
    puVar25 = puVar23 + -9;
  }
  puVar25[-1] = uVar26;
  puVar25[-2] = (uint)puVar22;
  puVar25[-3] = uVar19;
  puVar25[-4] = uVar14;
  puVar17 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar7 + 8) != 0) {
    func_0x00e97d5c(puVar25 + -6,0x15);
    uVar7 = (**(code **)puVar25[-5])(puVar25[-6],0);
    puVar17 = PTR_DAT_0127d8b4;
    iVar5 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar5 != 0) {
      iVar5 = func_0x000ee34c(uVar7,*(undefined4 *)puVar17);
      return *(undefined4 **)(iVar5 + 0x28);
    }
  }
  uVar30 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar30 >> 0x20);
  puVar25[-7] = 0xfd1a1;
  puVar25[-8] = (uint)(puVar25 + -2);
  puVar25[-9] = (uint)puVar17;
  puVar22 = puVar25 + -10;
  *puVar22 = uVar7;
  puVar23 = puVar25 + -8;
  uVar19 = *(uint *)((int)uVar30 + 0x34);
  if (uVar19 != 0) {
    if (*(uint *)(uVar19 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(uVar19 + uVar14 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar14 = *puVar22;
      uVar19 = puVar25[-9];
      puVar23 = (uint *)puVar25[-8];
      uVar7 = puVar25[-7];
      puVar22 = puVar25 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar7 = 0xfd1cf;
  iVar5 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar22[-1] = uVar7;
  puVar22[-2] = (uint)puVar23;
  if (*(int *)(iVar5 + 8) != 0) {
    func_0x00e97d5c(puVar22 + -4,0x1f);
    puVar4 = (undefined4 *)(**(code **)puVar22[-3])(puVar22[-4]);
    return puVar4;
  }
  uVar30 = func_0x00e899f0();
  puVar22[-5] = 0xfd1f3;
  puVar22[-6] = (uint)(puVar22 + -2);
  puVar22[-7] = (uint)puVar20;
  puVar22[-8] = uVar19;
  puVar22[-9] = uVar14;
  uVar14 = *(uint *)((int)((ulonglong)uVar30 >> 0x20) + 0x34);
  if (uVar14 != 0) {
    if (*(undefined8 **)(uVar14 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar14 + (int)extraout_r2_00 * 4 + 0x10) != 0) {
      puVar4 = (undefined4 *)GetCenter((uint)uVar30);
      return puVar4;
    }
  }
  uVar31 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar31 >> 0x20);
  puVar4 = (undefined4 *)uVar31;
  puVar22[-10] = 0xfd223;
  puVar22[-0xb] = (uint)(puVar22 + -6);
  puVar22[-0xc] = uVar14;
  puVar22[-0xd] = (uint)extraout_r2_00;
  puVar22[-0xe] = (uint)uVar30;
  puVar22[-0xf] = unaff_r11;
  puVar22[-0x10] = param_3;
  puVar22[-0x11] = param_4;
  puVar15 = (undefined8 *)((uint)(puVar22 + -0x1b) & 0xfffffff0);
  *puVar15 = unaff_d8;
  puVar15[1] = unaff_d9;
  puVar15[2] = unaff_d10;
  puVar15[3] = unaff_d11;
  puVar15[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar15 + -3) = 0;
  *(undefined4 *)((int)puVar15 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar15 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar15 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar15 + -5) = 0;
  *(undefined4 *)((int)puVar15 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar15 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar15 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar9 = 0x141ce9c;
  puVar10 = extraout_r2_00;
  if (*(int *)(iVar5 + 8) != 0) {
    func_0x00e97d5c(puVar15 + -1,0x17);
    iVar8 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
    if (iVar8 < 1) {
      puVar4 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar4,0,0);
      return puVar4;
    }
    puVar10 = extraout_r2_00;
    if (*(int *)(iVar5 + 8) != 0) {
      func_0x00e97d5c(puVar15 + -1,0x15);
      iVar9 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),0);
      puVar10 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar8 = func_0x000ee34c(iVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar8 != 0) &&
         (iVar8 = func_0x000ee34c(iVar9,*(undefined4 *)puVar10), *(int *)(iVar5 + 8) != 0)) {
        uVar28 = *(undefined4 *)(iVar8 + 0x14);
        uVar30 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar28);
        uVar3 = *(undefined4 *)(iVar8 + 0x18);
        func_0x00e97d5c(puVar15 + -1,0x15);
        param_4 = 0;
        iVar9 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),0);
        iVar8 = func_0x000ee34c(iVar9,*(undefined4 *)puVar10);
        if (iVar8 != 0) {
          uVar13 = *(undefined4 *)puVar10;
          *(undefined8 **)((int)puVar15 - 0x3c) = puVar10;
          iVar9 = func_0x000ee34c(iVar9,uVar13);
          uVar13 = *(undefined4 *)(iVar9 + 0x1c);
          uVar27 = *(undefined4 *)(iVar9 + 0x20);
          *(undefined4 *)((int)puVar15 - 0x6c) = 0;
          uVar31 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar15 + -0xe) = uVar3;
          uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar31 = FloatVectorSub(CONCAT44(extraout_s1,uVar13),uVar31,2,0x20);
          uVar29 = FloatVectorSub(CONCAT44(extraout_s3,uVar27),uVar29,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar31,puVar15 + -3,(int)uVar31,(int)uVar29,uVar28);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar15 + -5) = 0;
          }
          else {
            _memset(puVar15 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar9 = *(int *)(iVar5 + 8);
          *(undefined4 **)(puVar15 + -8) = puVar4;
          if (iVar9 != 0) {
            puVar2 = puVar15 + -1;
            param_4 = 1;
            do {
              func_0x00e97d5c(puVar2,0x17);
              iVar9 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
              if (iVar9 <= (int)param_4) goto LAB_000fd4cc;
              iVar9 = iVar5;
              puVar10 = puVar2;
              if (*(int *)(iVar5 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar2,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar15 - 4))
                                (*(undefined4 *)(puVar15 + -1),param_4);
              puVar4 = *(undefined4 **)((int)puVar15 - 0x3c);
              iVar8 = func_0x000ee34c(uVar3,*puVar4);
              if ((iVar8 == 0) || (iVar8 = func_0x000ee34c(uVar3,*puVar4), *(int *)(iVar5 + 8) == 0)
                 ) goto LAB_000fd538;
              uVar28 = *(undefined4 *)(iVar8 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar28);
              uVar3 = *(undefined4 *)(iVar8 + 0x18);
              uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar3);
              func_0x00e97d5c(puVar2,0x15);
              puVar10 = (undefined8 *)
                        (*(code *)**(undefined4 **)((int)puVar15 - 4))
                                  (*(undefined4 *)(puVar15 + -1),param_4);
              iVar8 = func_0x000ee34c(puVar10,*puVar4);
              if (iVar8 == 0) goto LAB_000fd538;
              iVar9 = func_0x000ee34c(puVar10,*puVar4);
              uVar31 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar10 = puVar15 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar9 + 0x20)
                                  );
              uVar31 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x1c)),uVar31,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar10,(int)uVar31,0);
              uVar31 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
              uVar31 = FloatVectorSub(unaff_d11,uVar31,2,0x20);
              UnityEngine.Rect::set_y(puVar10,(int)uVar31,0);
              UnityEngine.Rect::set_width(puVar10,uVar28,0);
              UnityEngine.Rect::set_height(puVar10,uVar3,0);
              uVar27 = *(undefined4 *)(puVar15 + -4);
              uVar28 = *(undefined4 *)(puVar15 + -3);
              uVar13 = *(undefined4 *)((int)puVar15 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar15 - 0xc);
              uVar18 = *(undefined4 *)(puVar15 + -5);
              puVar4 = *(undefined4 **)((int)puVar15 - 0x24);
              uVar24 = *(undefined4 *)((int)puVar15 - 0x1c);
              *(undefined4 *)(puVar15 + -0xe) = *(undefined4 *)(puVar15 + -2);
              *(undefined4 *)((int)puVar15 - 0x6c) = uVar3;
              *(undefined4 *)(puVar15 + -0xd) = uVar18;
              *(undefined4 **)((int)puVar15 - 100) = puVar4;
              *(undefined4 *)(puVar15 + -0xc) = uVar27;
              *(undefined4 *)((int)puVar15 - 0x5c) = uVar24;
              UnionRect(puVar15 + -7,uVar3,uVar28,uVar13);
              param_4 = param_4 + 1;
              puVar15[-3] = puVar15[-7];
              puVar15[-2] = puVar15[-6];
            } while (*(int *)(iVar5 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar10 = puVar15 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar10,0);
          uVar28 = UnityEngine.Rect::get_width(puVar10,0);
          uVar30 = FloatVectorMult(CONCAT44(uVar28,uVar28),0x3f0000003f000000,2,0x20);
          uVar28 = UnityEngine.Rect::get_y(puVar10,0);
          uVar13 = UnityEngine.Rect::get_height(puVar10,0);
          puVar4 = *(undefined4 **)(puVar15 + -8);
          uVar31 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
          uVar30 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar30,2);
          uVar31 = FloatVectorAdd(CONCAT44(uVar28,uVar28),uVar31,2);
          *puVar4 = (int)uVar30;
          puVar4[1] = (int)uVar31;
          return puVar4;
        }
      }
    }
  }
LAB_000fd538:
  puVar11 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar15 - 0x74) = 0xfd53d;
  *(uint **)(puVar15 + -0xf) = puVar22 + -0xb;
  *(undefined4 **)((int)puVar15 - 0x7c) = puVar4;
  *(undefined8 **)(puVar15 + -0x10) = puVar10;
  *(int *)((int)puVar15 - 0x84) = iVar9;
  *(uint *)(puVar15 + -0x11) = param_4;
  iVar5 = puVar11[0xd];
  if (iVar5 != 0) {
    iVar9 = 4;
    do {
      puVar4 = *(undefined4 **)(iVar5 + 0xc);
      puVar16 = (undefined4 *)(iVar9 - 4);
      if ((int)puVar4 <= (int)puVar16) {
        return puVar4;
      }
      if (puVar4 <= puVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + iVar9 * 4) != 0) {
        iVar5 = puVar11[0xd];
        if (iVar5 == 0) break;
        if (*(undefined4 **)(iVar5 + 0xc) <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar5 + iVar9 * 4) == 0) break;
        Destory();
      }
      iVar5 = puVar11[0xd];
      iVar9 = iVar9 + 1;
    } while (iVar5 != 0);
    puVar11 = (undefined4 *)func_0x00e899f0();
  }
  return puVar11;
}



// void UISpriteSet__SetSpriteRotation (UISpriteSet_o* __this, float rotation, const MethodInfo* method);
// RVA 0xf9074

undefined4 * UISpriteSet::SetSpriteRotation(uint param_1,uint param_2)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 *extraout_r2;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined *puVar16;
  undefined4 uVar17;
  undefined *puVar18;
  undefined4 ****ppppuVar19;
  uint *puVar20;
  uint unaff_r8;
  undefined4 uVar21;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar25;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar26;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint auStack_a0 [28];
  uint uStack_30;
  undefined4 ****ppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  
  ppppuVar1 = (undefined4 ****)(auStack_a0 + 0x26);
  puVar18 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_24,0x15);
    param_1 = (*(code *)*pppuStack_20)(uStack_24,0);
    puVar18 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(param_1,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)func_0x000ee34c(param_1,*(undefined4 *)puVar18);
      puVar5[10] = param_2;
      *(undefined1 *)(puVar5 + 0x19) = 1;
      return puVar5;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar28 >> 0x20);
  uStack_28 = 0xfd0ff;
  puVar22 = auStack_a0 + 0x1b;
  ppppuVar19 = &ppppuStack_2c;
  uVar15 = *(uint *)((int)uVar28 + 0x34);
  auStack_a0[0x1b] = param_2;
  uStack_30 = param_1;
  ppppuStack_2c = ppppuVar1;
  if (uVar15 == 0) {
LAB_000fd12a:
    uVar24 = 0xfd12f;
    uVar6 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar15 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar6 = *(uint *)(uVar15 + uVar12 * 4 + 0x10);
    if (uVar6 == 0) goto LAB_000fd12a;
    puVar22 = &uStack_24;
    uVar12 = auStack_a0[0x1b];
    uVar15 = uStack_30;
    ppppuVar19 = ppppuStack_2c;
    uVar24 = uStack_28;
  }
  puVar22[-1] = uVar24;
  puVar22[-2] = (uint)ppppuVar19;
  puVar22[-3] = uVar15;
  puVar22[-4] = uVar12;
  puVar16 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar6 + 8) != 0) {
    func_0x00e97d5c(puVar22 + -6,0x15);
    uVar6 = (**(code **)puVar22[-5])(puVar22[-6],0);
    puVar16 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)puVar16);
      return *(undefined4 **)(iVar4 + 0x28);
    }
  }
  uVar28 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar28 >> 0x20);
  puVar22[-7] = 0xfd1a1;
  puVar22[-8] = (uint)(puVar22 + -2);
  puVar22[-9] = (uint)puVar16;
  puVar23 = puVar22 + -10;
  *puVar23 = uVar6;
  puVar20 = puVar22 + -8;
  uVar15 = *(uint *)((int)uVar28 + 0x34);
  if (uVar15 != 0) {
    if (*(uint *)(uVar15 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar15 + uVar12 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar12 = *puVar23;
      uVar15 = puVar22[-9];
      puVar20 = (uint *)puVar22[-8];
      uVar6 = puVar22[-7];
      puVar23 = puVar22 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar6 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar23[-1] = uVar6;
  puVar23[-2] = (uint)puVar20;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar23 + -4,0x1f);
    puVar5 = (undefined4 *)(**(code **)puVar23[-3])(puVar23[-4]);
    return puVar5;
  }
  uVar28 = func_0x00e899f0();
  puVar23[-5] = 0xfd1f3;
  puVar23[-6] = (uint)(puVar23 + -2);
  puVar23[-7] = (uint)puVar18;
  puVar23[-8] = uVar15;
  puVar23[-9] = uVar12;
  uVar12 = *(uint *)((int)((ulonglong)uVar28 >> 0x20) + 0x34);
  if (uVar12 != 0) {
    if (*(undefined8 **)(uVar12 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar12 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar5 = (undefined4 *)GetCenter((uint)uVar28);
      return puVar5;
    }
  }
  uVar29 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar29 >> 0x20);
  puVar5 = (undefined4 *)uVar29;
  puVar23[-10] = 0xfd223;
  puVar23[-0xb] = (uint)(puVar23 + -6);
  puVar23[-0xc] = uVar12;
  puVar23[-0xd] = (uint)extraout_r2;
  puVar23[-0xe] = (uint)uVar28;
  puVar23[-0xf] = unaff_r11;
  puVar23[-0x10] = unaff_r10;
  puVar23[-0x11] = unaff_r8;
  puVar13 = (undefined8 *)((uint)(puVar23 + -0x1b) & 0xfffffff0);
  *puVar13 = unaff_d8;
  puVar13[1] = unaff_d9;
  puVar13[2] = unaff_d10;
  puVar13[3] = unaff_d11;
  puVar13[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar13 + -3) = 0;
  *(undefined4 *)((int)puVar13 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar13 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar13 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar13 + -5) = 0;
  *(undefined4 *)((int)puVar13 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar13 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar13 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = 0x141ce9c;
  puVar9 = extraout_r2;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar7 < 1) {
      puVar5 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar5,0,0);
      return puVar5;
    }
    puVar9 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -1,0x15);
      iVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
      puVar9 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) &&
         (iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)puVar9), *(int *)(iVar4 + 8) != 0)) {
        uVar26 = *(undefined4 *)(iVar7 + 0x14);
        uVar28 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar26);
        uVar3 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(puVar13 + -1,0x15);
        unaff_r8 = 0;
        iVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)puVar9);
        if (iVar7 != 0) {
          uVar11 = *(undefined4 *)puVar9;
          *(undefined8 **)((int)puVar13 - 0x3c) = puVar9;
          iVar8 = func_0x000ee34c(iVar8,uVar11);
          uVar11 = *(undefined4 *)(iVar8 + 0x1c);
          uVar25 = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)puVar13 - 0x6c) = 0;
          uVar29 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar13 + -0xe) = uVar3;
          uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar29 = FloatVectorSub(CONCAT44(extraout_s1,uVar11),uVar29,2,0x20);
          uVar27 = FloatVectorSub(CONCAT44(extraout_s3,uVar25),uVar27,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar29,puVar13 + -3,(int)uVar29,(int)uVar27,uVar26);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar13 + -5) = 0;
          }
          else {
            _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar13 + -8) = puVar5;
          if (iVar8 != 0) {
            puVar2 = puVar13 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar2,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
              if (iVar8 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar8 = iVar4;
              puVar9 = puVar2;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar2,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),unaff_r8);
              puVar5 = *(undefined4 **)((int)puVar13 - 0x3c);
              iVar7 = func_0x000ee34c(uVar3,*puVar5);
              if ((iVar7 == 0) || (iVar7 = func_0x000ee34c(uVar3,*puVar5), *(int *)(iVar4 + 8) == 0)
                 ) goto LAB_000fd538;
              uVar26 = *(undefined4 *)(iVar7 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar26);
              uVar3 = *(undefined4 *)(iVar7 + 0x18);
              uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar3);
              func_0x00e97d5c(puVar2,0x15);
              puVar9 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar13 - 4))
                                 (*(undefined4 *)(puVar13 + -1),unaff_r8);
              iVar7 = func_0x000ee34c(puVar9,*puVar5);
              if (iVar7 == 0) goto LAB_000fd538;
              iVar8 = func_0x000ee34c(puVar9,*puVar5);
              uVar29 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar9 = puVar13 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20)
                                  );
              uVar29 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x1c)),uVar29,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar9,(int)uVar29,0);
              uVar29 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
              uVar29 = FloatVectorSub(unaff_d11,uVar29,2,0x20);
              UnityEngine.Rect::set_y(puVar9,(int)uVar29,0);
              UnityEngine.Rect::set_width(puVar9,uVar26,0);
              UnityEngine.Rect::set_height(puVar9,uVar3,0);
              uVar25 = *(undefined4 *)(puVar13 + -4);
              uVar26 = *(undefined4 *)(puVar13 + -3);
              uVar11 = *(undefined4 *)((int)puVar13 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar13 - 0xc);
              uVar17 = *(undefined4 *)(puVar13 + -5);
              puVar5 = *(undefined4 **)((int)puVar13 - 0x24);
              uVar21 = *(undefined4 *)((int)puVar13 - 0x1c);
              *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
              *(undefined4 *)((int)puVar13 - 0x6c) = uVar3;
              *(undefined4 *)(puVar13 + -0xd) = uVar17;
              *(undefined4 **)((int)puVar13 - 100) = puVar5;
              *(undefined4 *)(puVar13 + -0xc) = uVar25;
              *(undefined4 *)((int)puVar13 - 0x5c) = uVar21;
              UnionRect(puVar13 + -7,uVar3,uVar26,uVar11);
              unaff_r8 = unaff_r8 + 1;
              puVar13[-3] = puVar13[-7];
              puVar13[-2] = puVar13[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar9 = puVar13 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar9,0);
          uVar26 = UnityEngine.Rect::get_width(puVar9,0);
          uVar28 = FloatVectorMult(CONCAT44(uVar26,uVar26),0x3f0000003f000000,2,0x20);
          uVar26 = UnityEngine.Rect::get_y(puVar9,0);
          uVar11 = UnityEngine.Rect::get_height(puVar9,0);
          puVar5 = *(undefined4 **)(puVar13 + -8);
          uVar29 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
          uVar28 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar28,2);
          uVar29 = FloatVectorAdd(CONCAT44(uVar26,uVar26),uVar29,2);
          *puVar5 = (int)uVar28;
          puVar5[1] = (int)uVar29;
          return puVar5;
        }
      }
    }
  }
LAB_000fd538:
  puVar10 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar23 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar5;
  *(undefined8 **)(puVar13 + -0x10) = puVar9;
  *(int *)((int)puVar13 - 0x84) = iVar8;
  *(uint *)(puVar13 + -0x11) = unaff_r8;
  iVar4 = puVar10[0xd];
  if (iVar4 != 0) {
    iVar8 = 4;
    do {
      puVar5 = *(undefined4 **)(iVar4 + 0xc);
      puVar14 = (undefined4 *)(iVar8 - 4);
      if ((int)puVar5 <= (int)puVar14) {
        return puVar5;
      }
      if (puVar5 <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + iVar8 * 4) != 0) {
        iVar4 = puVar10[0xd];
        if (iVar4 == 0) break;
        if (*(undefined4 **)(iVar4 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + iVar8 * 4) == 0) break;
        Destory();
      }
      iVar4 = puVar10[0xd];
      iVar8 = iVar8 + 1;
    } while (iVar4 != 0);
    puVar10 = (undefined4 *)func_0x00e899f0();
  }
  return puVar10;
}



// float UISpriteSet__GetSpriteRotation (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9130

undefined4 * UISpriteSet::GetSpriteRotation(uint param_1)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 *extraout_r2;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  uint unaff_r6;
  uint uVar16;
  undefined4 ****ppppuVar17;
  uint unaff_r8;
  undefined4 uVar18;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar19;
  uint uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar21;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar22;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uStack_28;
  undefined *puStack_24;
  undefined4 ****ppppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 - 8);
  puVar13 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_18,0x15);
    param_1 = (*(code *)*pppuStack_14)(uStack_18,0);
    puVar13 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(param_1,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(param_1,*(undefined4 *)puVar13);
      return *(undefined4 **)(iVar4 + 0x28);
    }
  }
  uVar24 = func_0x00e899f0();
  uVar16 = (uint)((ulonglong)uVar24 >> 0x20);
  uStack_1c = 0xfd1a1;
  puVar19 = &uStack_28;
  ppppuVar17 = &ppppuStack_20;
  puVar14 = *(undefined **)((int)uVar24 + 0x34);
  uStack_28 = param_1;
  puStack_24 = puVar13;
  ppppuStack_20 = ppppuVar1;
  if (puVar14 != (undefined *)0x0) {
    if (*(uint *)(puVar14 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(puVar14 + uVar16 * 4 + 0x10);
    if (iVar4 != 0) {
      puVar19 = &uStack_18;
      uVar16 = uStack_28;
      puVar14 = puStack_24;
      ppppuVar17 = ppppuStack_20;
      uVar20 = uStack_1c;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar20 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar19[-1] = uVar20;
  puVar19[-2] = (uint)ppppuVar17;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar19 + -4,0x1f);
    puVar5 = (undefined4 *)(**(code **)puVar19[-3])(puVar19[-4]);
    return puVar5;
  }
  uVar24 = func_0x00e899f0();
  puVar19[-5] = 0xfd1f3;
  puVar19[-6] = (uint)(puVar19 + -2);
  puVar19[-7] = unaff_r6;
  puVar19[-8] = (uint)puVar14;
  puVar19[-9] = uVar16;
  uVar16 = *(uint *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (uVar16 != 0) {
    if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar16 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar5 = (undefined4 *)GetCenter((uint)uVar24);
      return puVar5;
    }
  }
  uVar25 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar25 >> 0x20);
  puVar5 = (undefined4 *)uVar25;
  puVar19[-10] = 0xfd223;
  puVar19[-0xb] = (uint)(puVar19 + -6);
  puVar19[-0xc] = uVar16;
  puVar19[-0xd] = (uint)extraout_r2;
  puVar19[-0xe] = (uint)uVar24;
  puVar19[-0xf] = unaff_r11;
  puVar19[-0x10] = unaff_r10;
  puVar19[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(puVar19 + -0x1b) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar11 + -3) = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar7 = 0x141ce9c;
  puVar8 = extraout_r2;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar6 < 1) {
      puVar5 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar5,0,0);
      return puVar5;
    }
    puVar8 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar8 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8), *(int *)(iVar4 + 8) != 0)) {
        uVar22 = *(undefined4 *)(iVar6 + 0x14);
        uVar24 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar22);
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar10 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar10);
          uVar10 = *(undefined4 *)(iVar7 + 0x1c);
          uVar21 = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar25 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar25 = FloatVectorSub(CONCAT44(extraout_s1,uVar10),uVar25,2,0x20);
          uVar23 = FloatVectorSub(CONCAT44(extraout_s3,uVar21),uVar23,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar25,puVar11 + -3,(int)uVar25,(int)uVar23,uVar22);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar7 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar5;
          if (iVar7 != 0) {
            puVar2 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar2,0x17);
              iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar7 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar7 = iVar4;
              puVar8 = puVar2;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar2,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar5 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar6 = func_0x000ee34c(uVar3,*puVar5);
              if ((iVar6 == 0) || (iVar6 = func_0x000ee34c(uVar3,*puVar5), *(int *)(iVar4 + 8) == 0)
                 ) goto LAB_000fd538;
              uVar22 = *(undefined4 *)(iVar6 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar22);
              uVar3 = *(undefined4 *)(iVar6 + 0x18);
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar3);
              func_0x00e97d5c(puVar2,0x15);
              puVar8 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar6 = func_0x000ee34c(puVar8,*puVar5);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar7 = func_0x000ee34c(puVar8,*puVar5);
              uVar25 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar8 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20)
                                  );
              uVar25 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x1c)),uVar25,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar8,(int)uVar25,0);
              uVar25 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              uVar25 = FloatVectorSub(unaff_d11,uVar25,2,0x20);
              UnityEngine.Rect::set_y(puVar8,(int)uVar25,0);
              UnityEngine.Rect::set_width(puVar8,uVar22,0);
              UnityEngine.Rect::set_height(puVar8,uVar3,0);
              uVar21 = *(undefined4 *)(puVar11 + -4);
              uVar22 = *(undefined4 *)(puVar11 + -3);
              uVar10 = *(undefined4 *)((int)puVar11 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar11 - 0xc);
              uVar15 = *(undefined4 *)(puVar11 + -5);
              puVar5 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar18 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(undefined4 *)((int)puVar11 - 0x6c) = uVar3;
              *(undefined4 *)(puVar11 + -0xd) = uVar15;
              *(undefined4 **)((int)puVar11 - 100) = puVar5;
              *(undefined4 *)(puVar11 + -0xc) = uVar21;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar18;
              UnionRect(puVar11 + -7,uVar3,uVar22,uVar10);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar8 = puVar11 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar8,0);
          uVar22 = UnityEngine.Rect::get_width(puVar8,0);
          uVar24 = FloatVectorMult(CONCAT44(uVar22,uVar22),0x3f0000003f000000,2,0x20);
          uVar22 = UnityEngine.Rect::get_y(puVar8,0);
          uVar10 = UnityEngine.Rect::get_height(puVar8,0);
          puVar5 = *(undefined4 **)(puVar11 + -8);
          uVar25 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
          uVar24 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar24,2);
          uVar25 = FloatVectorAdd(CONCAT44(uVar22,uVar22),uVar25,2);
          *puVar5 = (int)uVar24;
          puVar5[1] = (int)uVar25;
          return puVar5;
        }
      }
    }
  }
LAB_000fd538:
  puVar9 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar19 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar5;
  *(undefined8 **)(puVar11 + -0x10) = puVar8;
  *(int *)((int)puVar11 - 0x84) = iVar7;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar4 = puVar9[0xd];
  if (iVar4 != 0) {
    iVar7 = 4;
    do {
      puVar5 = *(undefined4 **)(iVar4 + 0xc);
      puVar12 = (undefined4 *)(iVar7 - 4);
      if ((int)puVar5 <= (int)puVar12) {
        return puVar5;
      }
      if (puVar5 <= puVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + iVar7 * 4) != 0) {
        iVar4 = puVar9[0xd];
        if (iVar4 == 0) break;
        if (*(undefined4 **)(iVar4 + 0xc) <= puVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + iVar7 * 4) == 0) break;
        Destory();
      }
      iVar4 = puVar9[0xd];
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
    puVar9 = (undefined4 *)func_0x00e899f0();
  }
  return puVar9;
}



// void UISpriteSet__FreeSprites (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf91d0

undefined4 UISpriteSet::FreeSprites(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    uVar7 = (*(code *)*puStack_c)(uStack_10);
    return uVar7;
  }
  uVar12 = func_0x00e899f0();
  iVar6 = *(int *)((int)((ulonglong)uVar12 >> 0x20) + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + extraout_r2 * 4 + 0x10) != 0) {
      uVar7 = GetCenter((int)uVar12);
      return uVar7;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  puVar2 = (undefined4 *)uVar12;
  if (cRam0141ce9c == '\0') {
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
    cRam0141ce9c = '\x01';
  }
  uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = (ulonglong)uStack_94 << 0x20;
  uStack_80 = CONCAT44(uStack_8c,uStack_90);
  uStack_98 = 0;
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x00e97d5c(&uStack_78,0x17);
    iVar3 = (*(code *)*puStack_74)(uStack_78);
    if (iVar3 < 1) {
      uVar7 = UnityEngine.Vector2::get_zero(puVar2,0,0);
      return uVar7;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(&uStack_78,0x15);
      uVar7 = (*(code *)*puStack_74)(uStack_78,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1), *(int *)(iVar6 + 8) != 0)) {
        uVar9 = *(undefined4 *)(iVar3 + 0x14);
        uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9);
        uVar8 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_78,0x15);
        uVar7 = (*(code *)*puStack_74)(uStack_78,0);
        iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
          uVar11 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),
                                   0x3f0000003f000000,2,0x20);
          uVar11 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x1c)),uVar11,2,0x20)
          ;
          uVar10 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x20)),uVar10,2,0x20)
          ;
          UnityEngine.Rect::_ctor((int)uVar11,&uStack_88,(int)uVar11,(int)uVar10,uVar9,uVar8,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_98 = 0;
          }
          else {
            _memset(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar6 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_78,0x17);
              iVar4 = (*(code *)*puStack_74)(uStack_78);
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)(iVar6 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_78,0x15);
              uVar7 = (*(code *)*puStack_74)(uStack_78,iVar3);
              iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1), *(int *)(iVar6 + 8) == 0))
              goto LAB_000fd538;
              uVar9 = *(undefined4 *)(iVar4 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9);
              uVar8 = *(undefined4 *)(iVar4 + 0x18);
              uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar8);
              func_0x00e97d5c(&uStack_78,0x15);
              uVar7 = (*(code *)*puStack_74)(uStack_78,iVar3);
              iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
              uVar11 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              uVar11 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x1c)),uVar11,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_98,(int)uVar11,0);
              uVar11 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
              uVar11 = FloatVectorSub(unaff_d11,uVar11,2,0x20);
              UnityEngine.Rect::set_y(&uStack_98,(int)uVar11,0);
              UnityEngine.Rect::set_width(&uStack_98,uVar9,0);
              UnityEngine.Rect::set_height(&uStack_98,uVar8,0);
              UnionRect(&lStack_a8,uStack_80._4_4_,(undefined4)uStack_88,uStack_88._4_4_,
                        (undefined4)uStack_80,uStack_80._4_4_,uStack_98,uStack_94,uStack_90,
                        uStack_8c);
              iVar3 = iVar3 + 1;
              uStack_88 = lStack_a8;
              uStack_80 = uStack_a0;
            } while (*(int *)(iVar6 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          uVar7 = UnityEngine.Rect::get_x(&uStack_88,0);
          uVar8 = UnityEngine.Rect::get_width(&uStack_88,0);
          uVar12 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          uVar8 = UnityEngine.Rect::get_y(&uStack_88,0);
          uVar9 = UnityEngine.Rect::get_height(&uStack_88,0);
          uVar11 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar12,2);
          uVar11 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar11,2);
          *puVar2 = (int)uVar12;
          puVar2[1] = (int)uVar11;
          return (int)uVar12;
        }
      }
    }
  }
LAB_000fd538:
  iVar6 = func_0x00e899f0();
  iVar3 = *(int *)(iVar6 + 0x34);
  uVar7 = extraout_s0;
  if (iVar3 != 0) {
    iVar4 = 4;
    do {
      uVar5 = iVar4 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
        return uVar7;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        uVar7 = func_0x00e89944();
      }
      if (*(int *)(iVar3 + iVar4 * 4) != 0) {
        iVar3 = *(int *)(iVar6 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + iVar4 * 4) == 0) break;
        uVar7 = Destory();
      }
      iVar3 = *(int *)(iVar6 + 0x34);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    uVar7 = func_0x00e899f0();
  }
  return uVar7;
}



// UnityEngine_Vector2_o UISpriteSet__GetCenter (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9224

undefined4 UISpriteSet::GetCenter(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined4 uVar8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141ce9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce9c = '\x01';
  }
  uStack_74 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = (ulonglong)uStack_74 << 0x20;
  uStack_60 = CONCAT44(uStack_6c,uStack_70);
  uStack_78 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    func_0x00e97d5c(&uStack_58,0x17);
    iVar3 = (*(code *)*puStack_54)(uStack_58);
    if (iVar3 < 1) {
      uVar2 = UnityEngine.Vector2::get_zero(param_1,0,0);
      return uVar2;
    }
    if (*(int *)(param_2 + 8) != 0) {
      func_0x00e97d5c(&uStack_58,0x15);
      uVar2 = (*(code *)*puStack_54)(uStack_58,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(param_2 + 8) != 0)) {
        uVar8 = *(undefined4 *)(iVar3 + 0x14);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8);
        uVar7 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_58,0x15);
        uVar2 = (*(code *)*puStack_54)(uStack_58,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          uVar11 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
          uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),
                                   0x3f0000003f000000,2,0x20);
          uVar11 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x1c)),uVar11,2,0x20)
          ;
          uVar10 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x20)),uVar10,2,0x20)
          ;
          UnityEngine.Rect::_ctor((int)uVar11,&uStack_68,(int)uVar11,(int)uVar10,uVar8,uVar7,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_78 = 0;
          }
          else {
            _memset(&uStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(param_2 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_58,0x17);
              iVar4 = (*(code *)*puStack_54)(uStack_58);
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)(param_2 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_58,0x15);
              uVar2 = (*(code *)*puStack_54)(uStack_58,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(param_2 + 8) == 0))
              goto LAB_000fd538;
              uVar8 = *(undefined4 *)(iVar4 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar8);
              uVar7 = *(undefined4 *)(iVar4 + 0x18);
              uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),uVar7);
              func_0x00e97d5c(&uStack_58,0x15);
              uVar2 = (*(code *)*puStack_54)(uStack_58,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar11 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              uVar11 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x1c)),uVar11,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_78,(int)uVar11,0);
              uVar11 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
              uVar11 = FloatVectorSub(unaff_d11,uVar11,2,0x20);
              UnityEngine.Rect::set_y(&uStack_78,(int)uVar11,0);
              UnityEngine.Rect::set_width(&uStack_78,uVar8,0);
              UnityEngine.Rect::set_height(&uStack_78,uVar7,0);
              UnionRect(&lStack_88,uStack_60._4_4_,(undefined4)uStack_68,uStack_68._4_4_,
                        (undefined4)uStack_60,uStack_60._4_4_,uStack_78,uStack_74,uStack_70,
                        uStack_6c);
              iVar3 = iVar3 + 1;
              uStack_68 = lStack_88;
              uStack_60 = uStack_80;
            } while (*(int *)(param_2 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          uVar2 = UnityEngine.Rect::get_x(&uStack_68,0);
          uVar7 = UnityEngine.Rect::get_width(&uStack_68,0);
          uVar9 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
          uVar7 = UnityEngine.Rect::get_y(&uStack_68,0);
          uVar8 = UnityEngine.Rect::get_height(&uStack_68,0);
          uVar11 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar9,2);
          uVar11 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar11,2);
          *param_1 = (int)uVar9;
          param_1[1] = (int)uVar11;
          return (int)uVar9;
        }
      }
    }
  }
LAB_000fd538:
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0x34);
  uVar2 = extraout_s0;
  if (iVar4 != 0) {
    iVar6 = 4;
    do {
      uVar5 = iVar6 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
        return uVar2;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        uVar2 = func_0x00e89944();
      }
      if (*(int *)(iVar4 + iVar6 * 4) != 0) {
        iVar4 = *(int *)(iVar3 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + iVar6 * 4) == 0) break;
        uVar2 = Destory();
      }
      iVar4 = *(int *)(iVar3 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar4 != 0);
    uVar2 = func_0x00e899f0();
  }
  return uVar2;
}



// void UISpriteSet__Destory (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9598

void UISpriteSet::Destory(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cec8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cec8 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      iVar3 = (*(code *)*puStack_24)(uStack_28,iVar4);
      if (iVar3 != 0) {
        if (*(int *)(param_1 + 8) == 0) break;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 == 0) break;
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + 8) != 0);
    func_0x00e899f0();
  }
  return;
}



// void UISpriteSet__SetClipOffs (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf96b0

void UISpriteSet::SetClipOffs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar10;
  uint uVar11;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar12;
  undefined8 uVar13;
  double dVar14;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 unaff_d11;
  undefined8 uVar19;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cebc == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cebc = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar10 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar10) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fd75e:
        uVar24 = func_0x00e899f0();
        uStack_b0 = (undefined4)((ulonglong)uVar24 >> 0x20);
        iVar10 = (int)uVar24;
        uStack_a4 = uStack_34;
        uStack_ac = extraout_r2;
        uStack_a8 = extraout_r3;
        if (cRam0141ce10 == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127ccd8;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x123);
          *(int *)PTR_DAT_0127ccd8 = iVar3;
          cRam0141ce10 = '\x01';
        }
        uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_c0 = 0;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)PTR_DAT_0127ccd8;
        }
        uVar11 = 0;
        fVar17 = *(float *)(*(int *)(iVar3 + 0x50) + 8);
        fVar12 = *(float *)(*(int *)(iVar3 + 0x50) + 0xc);
        uVar2 = UnityEngine.Screen::get_width(0,0);
        uVar4 = UnityEngine.Rect::get_xMin(&uStack_b0,0);
        puVar1 = PTR_DAT_0127ccd8;
        uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar15 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
        uVar5 = UnityEngine.Screen::get_width(0,0);
        uVar6 = UnityEngine.Rect::get_xMax(&uStack_b0,0);
        uVar13 = FixedToFP(CONCAT44(extraout_s1,(int)(longlong)(fVar12 * 0.5)),0,0,0,0x20);
        uVar18 = **(undefined4 **)(*(int *)puVar1 + 0x50);
        uVar20 = FixedToFP(CONCAT44(extraout_s3,(int)(longlong)(fVar17 * 0.5)),0,0,0,0x20);
        uVar7 = UnityEngine.Screen::get_height(0,0);
        uVar24 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar20,2,0x20);
        uVar6 = UnityEngine.Rect::get_yMin(&uStack_b0,0);
        uVar20 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar20,2,0x20);
        dVar22 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        uVar19 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar13,2,0x20);
        dVar21 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar24 = FloatVectorMult(uVar24,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar18),2,0x20)
        ;
        uVar20 = FloatVectorMult(uVar20,CONCAT44(uVar16,uVar15),2,0x20);
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        uVar2 = UnityEngine.Screen::get_height(0,0);
        uVar19 = FloatVectorMult(uVar19,CONCAT44(uVar16,uVar4),2,0x20);
        dVar14 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar2 = UnityEngine.Rect::get_yMax(&uStack_b0,0);
        uVar13 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar13,2,0x20);
        dVar23 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = (int)(longlong)(dVar21 * 0.5 + (double)(float)uVar20);
        uVar20 = FloatVectorMult(uVar13,CONCAT44(uVar7,*(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                                 0x20);
        iVar9 = (int)(longlong)(dVar23 * 0.5 + (double)(float)uVar19);
        iVar8 = (int)(longlong)(dVar22 * 0.5 + (double)(float)uVar24) - iVar3;
        uVar13 = FixedToFP(CONCAT44(extraout_s3_00,iVar3),0,0,0,0x20);
        uVar24 = FixedToFP(CONCAT44((int)((ulonglong)uVar20 >> 0x20),iVar9),0,0,0,0x20);
        uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        iVar9 = (int)(longlong)(dVar14 * 0.5 + (double)(float)uVar20) - iVar9;
        uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        UnityEngine.Rect::_ctor
                  ((int)uVar20,&uStack_c0,(int)uVar13,(int)uVar24,(int)uVar19,(int)uVar20,0);
        *(undefined1 *)(iVar10 + 0x22) = 1;
        *(undefined4 *)(iVar10 + 0x24) = uStack_c0;
        *(undefined4 *)(iVar10 + 0x28) = uStack_bc;
        *(undefined4 *)(iVar10 + 0x2c) = uStack_b8;
        *(undefined4 *)(iVar10 + 0x30) = uStack_b4;
        iVar3 = *(int *)(iVar10 + 0x34);
        if (iVar3 == 0) {
          return;
        }
        goto LAB_000fd9a4;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar10);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fd75e;
      uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      UISpriteX::SetClipOffs(uVar2,param_2,param_3,param_4);
      iVar10 = iVar10 + 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    SetClip(iVar3,uStack_b0,uStack_ac,uStack_a8,uStack_a4);
    iVar3 = *(int *)(iVar10 + 0x34);
    uVar11 = uVar11 + 1;
    if (iVar3 == 0) break;
LAB_000fd9a4:
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar11) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + uVar11 * 4 + 0x10);
    if (iVar3 == 0) break;
  }
  func_0x00e899f0();
  return;
}



// void UISpriteSet__SetClip (UISpriteSet_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf99ec

void UISpriteSet::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ceb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fda9e:
        iVar4 = func_0x00e899f0();
        uVar5 = 0;
        *(undefined1 *)(iVar4 + 0x22) = 0;
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 == 0) {
          return;
        }
        goto LAB_000fdab8;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fda9e;
      uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      UISpriteX::SetClip(uVar2,param_2,param_3,param_4,param_5);
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    ClearClip();
    iVar3 = *(int *)(iVar4 + 0x34);
    uVar5 = uVar5 + 1;
    if (iVar3 == 0) break;
LAB_000fdab8:
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + uVar5 * 4 + 0x10) == 0) break;
  }
  func_0x00e899f0();
  return;
}



// void UISpriteSet__ClearClip (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9ae4

void UISpriteSet::ClearClip(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cec0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cec0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fdb94:
        uVar6 = func_0x00e899f0();
        iVar4 = *(int *)((int)uVar6 + 0x34);
        if (iVar4 == 0) {
          return;
        }
        uVar5 = 0;
        goto LAB_000fdbaa;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fdb94;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      iVar4 = iVar4 + 1;
      *(undefined1 *)(iVar3 + 0x6d) = 0;
      *(undefined1 *)(iVar3 + 100) = 1;
      *(undefined1 *)(iVar3 + 0x6c) = 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    SetScaleWithInt(iVar4,(int)((ulonglong)uVar6 >> 0x20));
    iVar4 = *(int *)((int)uVar6 + 0x34);
    uVar5 = uVar5 + 1;
    if (iVar4 == 0) break;
LAB_000fdbaa:
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
      return;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
    if (iVar4 == 0) break;
  }
  func_0x00e899f0();
  return;
}



// void UISpriteSet__SetScaleWithInt (UISpriteSet_o* __this, bool bInt, const MethodInfo* method);
// RVA 0xf9bdc

void UISpriteSet::SetScaleWithInt(int param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cec4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cec4 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) {
LAB_000fdc80:
        iVar4 = func_0x00e899f0();
        UIControl::_ctor();
        *(undefined4 *)(iVar4 + 0x34) = 0;
        UIControlVisible::CreateSprite(iVar4,3);
        *(undefined4 *)(iVar4 + 0x38) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fdc80;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      *(undefined1 *)(iVar3 + 0x24) = param_2;
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_Rect_o UISpriteSet__UnionRect (UISpriteSet_o* __this, UnityEngine_Rect_o rct1, UnityEngine_Rect_o rct2, const MethodInfo* method);
// RVA 0xfe810

void UISpriteSet::UnionRect
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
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
  
  uStack_3c = param_5;
  uStack_54 = param_7;
  uStack_50 = param_8;
  uStack_4c = param_9;
  uStack_38 = param_6;
  uStack_48 = param_10;
  uStack_44 = param_3;
  uStack_40 = param_4;
  if (cRam0141cecc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar1;
    cRam0141cecc = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_64 = 0;
  if ((*(byte *)(iVar1 + 0xac) & 1) == 0) {
    uStack_64 = 0;
  }
  else {
    _memset(&uStack_64,0,*(int *)(iVar1 + 0x78) + -8);
  }
  uVar2 = UnityEngine.Rect::get_x(&uStack_44,0);
  uVar3 = UnityEngine.Rect::get_x(&uStack_54,0);
  uVar2 = UnityEngine.Mathf::Min(0,uVar2,uVar3,0);
  UnityEngine.Rect::set_x(&uStack_64,uVar2,0);
  uVar2 = UnityEngine.Rect::get_y(&uStack_44,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_54,0);
  uVar2 = UnityEngine.Mathf::Min(0,uVar2,uVar3,0);
  UnityEngine.Rect::set_y(&uStack_64,uVar2,0);
  uVar2 = UnityEngine.Rect::get_x(&uStack_44,0);
  uVar3 = UnityEngine.Rect::get_width(&uStack_44,0);
  uVar4 = UnityEngine.Rect::get_x(&uStack_54,0);
  uVar5 = UnityEngine.Rect::get_width(&uStack_54,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
  uVar7 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar6,(int)uVar7,0);
  uVar3 = UnityEngine.Rect::get_x(&uStack_64,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  UnityEngine.Rect::set_width(&uStack_64,(int)uVar6,0);
  uVar2 = UnityEngine.Rect::get_y(&uStack_44,0);
  uVar3 = UnityEngine.Rect::get_height(&uStack_44,0);
  uVar4 = UnityEngine.Rect::get_y(&uStack_54,0);
  uVar5 = UnityEngine.Rect::get_height(&uStack_54,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
  uVar7 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar6,(int)uVar7,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_64,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  UnityEngine.Rect::set_height(&uStack_64,(int)uVar6,0);
  *param_1 = uStack_64;
  param_1[1] = uStack_60;
  param_1[2] = uStack_5c;
  param_1[3] = uStack_58;
  return;
}



// UnityEngine_Rect_o UISpriteSet__GetSpriteInitialRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xfe9ec

/* WARNING: Restarted to delay deadcode elimination for space: register */

void UISpriteSet::GetSpriteInitialRect(int *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int *piVar8;
  int *piVar9;
  undefined4 extraout_r3;
  uint uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  int *piVar13;
  int unaff_r6;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_9c;
  int iStack_60;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce98 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ce98 = '\x01';
  }
  if (*(int *)(param_2 + 8) != 0) {
    func_0x00e97d5c(&uStack_28,0x15);
    uVar2 = (*(code *)*puStack_24)(uStack_28,0);
    puVar1 = PTR_DAT_0127d8b4;
    iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (*(int *)(param_2 + 8) != 0) {
        iVar14 = *(int *)(iVar3 + 8);
        func_0x00e97d5c(&uStack_28,0x15);
        uVar2 = (*(code *)*puStack_24)(uStack_28,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          if (*(int *)(param_2 + 8) != 0) {
            uVar11 = *(undefined4 *)(iVar3 + 0xc);
            func_0x00e97d5c(&uStack_28,0x15);
            uVar2 = (*(code *)*puStack_24)(uStack_28,0);
            iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
            if (iVar3 != 0) {
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar14 != 0) {
                piVar8 = &iStack_38;
                iStack_9c = *(int *)(iVar3 + 0x10);
                UnitUI::GetModulePositionRect(piVar8,iVar14,0,uVar11);
                if (*(int *)(param_2 + 8) != 0) {
                  iVar14 = 1;
                  piVar13 = &iStack_2c;
                  piVar7 = &iStack_30;
                  piVar9 = &iStack_34;
                  do {
                    iStack_60 = *piVar7;
                    unaff_r6 = *piVar13;
                    piVar13 = (int *)*piVar8;
                    iVar3 = *piVar9;
                    func_0x00e97d5c(&uStack_28,0x17);
                    iVar4 = (*(code *)*puStack_24)(uStack_28);
                    piVar8 = piVar13;
                    if (iVar4 <= iVar14) goto LAB_00102c32;
                    if (*(int *)(param_2 + 8) == 0) goto LAB_00102c46;
                    func_0x00e97d5c(&uStack_28,0x15);
                    uVar2 = (*(code *)*puStack_24)(uStack_28,iVar14);
                    iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
                    if (iVar4 == 0) goto LAB_00102c46;
                    iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
                    if (*(int *)(param_2 + 8) == 0) goto LAB_00102c46;
                    iVar4 = *(int *)(iVar4 + 8);
                    func_0x00e97d5c(&uStack_28,0x15);
                    uVar2 = (*(code *)*puStack_24)(uStack_28,iVar14);
                    iVar5 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
                    if (iVar5 == 0) goto LAB_00102c46;
                    iVar5 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
                    if (*(int *)(param_2 + 8) == 0) goto LAB_00102c46;
                    uVar11 = *(undefined4 *)(iVar5 + 0xc);
                    func_0x00e97d5c(&uStack_28,0x15);
                    uVar2 = (*(code *)*puStack_24)(uStack_28,iVar14);
                    iVar5 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
                    if (iVar5 == 0) goto LAB_00102c46;
                    func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
                    if (iVar4 == 0) goto LAB_00102c46;
                    UnitUI::GetModulePositionRect(auStack_48,iVar4,0,uVar11);
                    piVar8 = &iStack_58;
                    UnionRect(piVar8,uStack_44,piVar13,iVar3);
                    iVar14 = iVar14 + 1;
                    piVar13 = &iStack_4c;
                    piVar7 = &iStack_50;
                    piVar9 = &iStack_54;
                    iStack_9c = iStack_60;
                  } while (*(int *)(param_2 + 8) != 0);
                }
                func_0x00e899f0();
                iVar3 = iVar14;
LAB_00102c32:
                *param_1 = (int)piVar8;
                param_1[1] = iVar3;
                param_1[2] = iStack_60;
                param_1[3] = unaff_r6;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00102c46:
  uVar20 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
  puVar6 = (undefined4 *)uVar20;
  if (cRam0141cf24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141cf24 = '\x01';
  }
  if (*(int *)(iVar3 + 8) != 0) {
    uVar2 = Anim::GetLength();
    uVar2 = ___modsi3(extraout_r3,uVar2);
    if (*(int *)(iVar3 + 8) != 0) {
      Anim::GetPosition(&uStack_e8);
      if (*(int *)(iVar3 + 8) != 0) {
        uVar2 = Anim::GetIndex(*(int *)(iVar3 + 8),extraout_r1,uVar2);
        if (*(int *)(iVar3 + 0xc) != 0) {
          Frame::GetPosition(&uStack_f0,*(int *)(iVar3 + 0xc),uVar2,iStack_9c);
          if (*(int *)(iVar3 + 0xc) != 0) {
            uVar11 = Frame::GetIndex(*(int *)(iVar3 + 0xc),uVar2,iStack_9c);
            if (*(int *)(iVar3 + 0xc) != 0) {
              iVar14 = Frame::GetType(*(int *)(iVar3 + 0xc),uVar2,iStack_9c);
              puVar12 = &uStack_f8;
              UnityEngine.Vector2::get_zero(puVar12,0,0);
              if (iVar14 == 1) {
                iVar3 = *(int *)(iVar3 + 0x10);
                if (iVar3 != 0) {
                  if (*(uint *)(iVar3 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar8 = *(int **)(iVar3 + 0x14);
                  if (piVar8 != (int *)0x0) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e0 + 0xa8);
                    if (uVar10 <= *(byte *)(*piVar8 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar8 + 0x58) + uVar10 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7e0) {
                        if (piVar8 != (int *)0x0) {
                          puVar12 = &uStack_108;
                          MRect::GetSize(puVar12,piVar8,uVar11);
                          uVar2 = extraout_s1_00;
                          uVar15 = extraout_s3_00;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar2 = extraout_s1;
                uVar15 = extraout_s3;
                if (iVar14 != 0) {
LAB_00102dfe:
                  puVar1 = PTR_DAT_0127ccd8;
                  uVar20 = *puVar12;
                  iVar3 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar3 = *(int *)puVar1;
                    uVar2 = extraout_s1_02;
                    uVar15 = extraout_s3_02;
                  }
                  uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_e8),
                                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_f0),2)
                  ;
                  uVar19 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_e4),
                                          CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_ec),2)
                  ;
                  uVar18 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)
                                                           (*(int *)(iVar3 + 0x50) + 8)),
                                           0x3f0000003f000000,2,0x20);
                  uVar16 = FloatVectorMult(CONCAT44(uVar15,*(undefined4 *)
                                                            (*(int *)(iVar3 + 0x50) + 0xc)),
                                           0x3f0000003f000000,2,0x20);
                  uVar17 = FloatVectorAdd(uVar17,uVar18,2);
                  uVar16 = FloatVectorSub(uVar16,uVar19,2,0x20);
                  *puVar6 = 0;
                  puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  UnityEngine.Rect::_ctor(puVar6,(int)uVar17,(int)uVar16,(int)uVar20);
                  return;
                }
                iVar3 = *(int *)(iVar3 + 0x10);
                if (iVar3 != 0) {
                  if (*(int *)(iVar3 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar8 = *(int **)(iVar3 + 0x10);
                  if (piVar8 != (int *)0x0) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                    if (uVar10 <= *(byte *)(*piVar8 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar8 + 0x58) + uVar10 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7d8) {
                        if (piVar8 != (int *)0x0) {
                          puVar12 = &uStack_100;
                          MImage::GetSize(puVar12,piVar8,uVar11);
                          uVar2 = extraout_s1_01;
                          uVar15 = extraout_s3_01;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  GetCenter();
  return;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpritePosition (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xfee88

void UISpriteSet::GetSpritePosition(void)

{
  GetCenter();
  return;
}



