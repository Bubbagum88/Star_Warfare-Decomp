// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, const MethodInfo* method);
// RVA 0xea82c

void UIButtonBase::SetHoverSprite
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0;
  UnityEngine.Vector2::_ctor(&uStack_20,0,0,0);
  SetHoverSprite(param_1,param_2,param_3,param_4,param_5,param_6,uStack_20,uStack_1c);
  return;
}



// void UIButtonBase__SetRotate (UIButtonBase_o* __this, float rotate, const MethodInfo* method);
// RVA 0xeba40

undefined4 * UIButtonBase::SetRotate(int param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 *extraout_r2;
  uint unaff_r4;
  uint uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 unaff_r5;
  uint uVar13;
  undefined *puVar14;
  undefined4 uVar15;
  int unaff_r6;
  int iVar16;
  undefined *puVar17;
  int unaff_r7;
  uint *puVar18;
  uint unaff_r8;
  undefined4 uVar19;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar20;
  uint *puVar21;
  undefined4 unaff_lr;
  uint uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar23;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar24;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_14;
  
  UIControlVisible::SetSpriteRotation(param_1,0,param_2);
  UIControlVisible::SetSpriteRotation(param_1,1,param_2);
  iVar16 = *(int *)(param_1 + 0x34);
  if (iVar16 == 0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar26 = func_0x00e899f0();
    uVar2 = (uint)uVar26;
    uVar13 = (uint)((ulonglong)uVar26 >> 0x20);
    uStack_14 = param_2;
    unaff_r5 = 2;
    unaff_r6 = iVar16;
    unaff_r7 = (int)register0x00000054 + -8;
    register0x00000054 = (BADSPACEBASE *)&uStack_14;
  }
  else {
    uStack_14 = unaff_r4;
    if (*(uint *)(iVar16 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar16 + 0x18);
    uVar13 = param_2;
    if (uVar2 == 0) goto LAB_000fd06e;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x14) = uStack_14;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  puVar17 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x24),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                      (*(undefined4 *)((int)register0x00000054 + -0x24),0);
    puVar17 = PTR_DAT_0127d8b4;
    iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar16 != 0) {
      puVar4 = (undefined4 *)func_0x000ee34c(uVar2,*(undefined4 *)puVar17);
      puVar4[10] = uVar13;
      *(undefined1 *)(puVar4 + 0x19) = 1;
      return puVar4;
    }
  }
  uVar26 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar26 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd0ff;
  *(undefined4 **)((int)register0x00000054 + -0x2c) = (undefined4 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x30) = uVar2;
  puVar20 = (uint *)((int)register0x00000054 + -0x34);
  *puVar20 = uVar13;
  puVar4 = (undefined4 *)((int)register0x00000054 + -0x2c);
  uVar13 = *(uint *)((int)uVar26 + 0x34);
  if (uVar13 == 0) {
LAB_000fd12a:
    uVar22 = 0xfd12f;
    uVar2 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar13 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(uVar13 + uVar10 * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
    uVar10 = *puVar20;
    uVar13 = *(uint *)((int)register0x00000054 + -0x30);
    puVar4 = *(undefined4 **)((int)register0x00000054 + -0x2c);
    uVar22 = *(uint *)((int)register0x00000054 + -0x28);
    puVar20 = (uint *)((int)register0x00000054 + -0x24);
  }
  puVar20[-1] = uVar22;
  puVar20[-2] = (uint)puVar4;
  puVar20[-3] = uVar13;
  puVar20[-4] = uVar10;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c(puVar20 + -6,0x15);
    uVar2 = (**(code **)puVar20[-5])(puVar20[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar16 != 0) {
      iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)puVar14);
      return *(undefined4 **)(iVar16 + 0x28);
    }
  }
  uVar26 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar26 >> 0x20);
  puVar20[-7] = 0xfd1a1;
  puVar20[-8] = (uint)(puVar20 + -2);
  puVar20[-9] = (uint)puVar14;
  puVar21 = puVar20 + -10;
  *puVar21 = uVar2;
  puVar18 = puVar20 + -8;
  uVar2 = *(uint *)((int)uVar26 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar16 = *(int *)(uVar2 + uVar13 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar13 = *puVar21;
      uVar2 = puVar20[-9];
      puVar18 = (uint *)puVar20[-8];
      uVar10 = puVar20[-7];
      puVar21 = puVar20 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar10 = 0xfd1cf;
  iVar16 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar21[-1] = uVar10;
  puVar21[-2] = (uint)puVar18;
  if (*(int *)(iVar16 + 8) != 0) {
    func_0x00e97d5c(puVar21 + -4,0x1f);
    puVar4 = (undefined4 *)(**(code **)puVar21[-3])(puVar21[-4]);
    return puVar4;
  }
  uVar26 = func_0x00e899f0();
  puVar21[-5] = 0xfd1f3;
  puVar21[-6] = (uint)(puVar21 + -2);
  puVar21[-7] = (uint)puVar17;
  puVar21[-8] = uVar2;
  puVar21[-9] = uVar13;
  uVar13 = *(uint *)((int)((ulonglong)uVar26 >> 0x20) + 0x34);
  if (uVar13 != 0) {
    if (*(undefined8 **)(uVar13 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar13 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar4 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar26);
      return puVar4;
    }
  }
  uVar27 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)uVar27 >> 0x20);
  puVar4 = (undefined4 *)uVar27;
  puVar21[-10] = 0xfd223;
  puVar21[-0xb] = (uint)(puVar21 + -6);
  puVar21[-0xc] = uVar13;
  puVar21[-0xd] = (uint)extraout_r2;
  puVar21[-0xe] = (uint)uVar26;
  puVar21[-0xf] = unaff_r11;
  puVar21[-0x10] = unaff_r10;
  puVar21[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(puVar21 + -0x1b) & 0xfffffff0);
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
  iVar6 = 0x141ce9c;
  puVar7 = extraout_r2;
  if (*(int *)(iVar16 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      puVar4 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar4,0,0);
      return puVar4;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar16 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar16 + 8) != 0)) {
        uVar24 = *(undefined4 *)(iVar5 + 0x14);
        uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar24);
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          uVar9 = *(undefined4 *)(iVar6 + 0x1c);
          uVar23 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar27 = FloatVectorSub(CONCAT44(extraout_s1,uVar9),uVar27,2,0x20);
          uVar25 = FloatVectorSub(CONCAT44(extraout_s3,uVar23),uVar25,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar27,puVar11 + -3,(int)uVar27,(int)uVar25,uVar24);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar16 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar4;
          if (iVar6 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar16;
              puVar7 = puVar1;
              if (*(int *)(iVar16 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*puVar4);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*puVar4), *(int *)(iVar16 + 8) == 0))
              goto LAB_000fd538;
              uVar24 = *(undefined4 *)(iVar5 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar24);
              uVar3 = *(undefined4 *)(iVar5 + 0x18);
              uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar3);
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*puVar4);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*puVar4);
              uVar27 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar7 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              uVar27 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x1c)),uVar27,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar7,(int)uVar27,0);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(unaff_d11,uVar27,2,0x20);
              UnityEngine.Rect::set_y(puVar7,(int)uVar27,0);
              UnityEngine.Rect::set_width(puVar7,uVar24,0);
              UnityEngine.Rect::set_height(puVar7,uVar3,0);
              uVar23 = *(undefined4 *)(puVar11 + -4);
              uVar24 = *(undefined4 *)(puVar11 + -3);
              uVar9 = *(undefined4 *)((int)puVar11 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar11 - 0xc);
              uVar15 = *(undefined4 *)(puVar11 + -5);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar19 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(undefined4 *)((int)puVar11 - 0x6c) = uVar3;
              *(undefined4 *)(puVar11 + -0xd) = uVar15;
              *(undefined4 **)((int)puVar11 - 100) = puVar4;
              *(undefined4 *)(puVar11 + -0xc) = uVar23;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar19;
              UISpriteSet::UnionRect(puVar11 + -7,uVar3,uVar24,uVar9);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar16 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar7 = puVar11 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar7,0);
          uVar24 = UnityEngine.Rect::get_width(puVar7,0);
          uVar26 = FloatVectorMult(CONCAT44(uVar24,uVar24),0x3f0000003f000000,2,0x20);
          uVar24 = UnityEngine.Rect::get_y(puVar7,0);
          uVar9 = UnityEngine.Rect::get_height(puVar7,0);
          puVar4 = *(undefined4 **)(puVar11 + -8);
          uVar27 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
          uVar26 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar26,2);
          uVar27 = FloatVectorAdd(CONCAT44(uVar24,uVar24),uVar27,2);
          *puVar4 = (int)uVar26;
          puVar4[1] = (int)uVar27;
          return puVar4;
        }
      }
    }
  }
LAB_000fd538:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar21 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar4;
  *(undefined8 **)(puVar11 + -0x10) = puVar7;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar16 = puVar8[0xd];
  if (iVar16 != 0) {
    iVar6 = 4;
    do {
      puVar4 = *(undefined4 **)(iVar16 + 0xc);
      puVar12 = (undefined4 *)(iVar6 - 4);
      if ((int)puVar4 <= (int)puVar12) {
        return puVar4;
      }
      if (puVar4 <= puVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar16 + iVar6 * 4) != 0) {
        iVar16 = puVar8[0xd];
        if (iVar16 == 0) break;
        if (*(undefined4 **)(iVar16 + 0xc) <= puVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar16 + iVar6 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar16 = puVar8[0xd];
      iVar6 = iVar6 + 1;
    } while (iVar16 != 0);
    puVar8 = (undefined4 *)func_0x00e899f0();
  }
  return puVar8;
}



// float UIButtonBase__GetRotate (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xec118

undefined4 * UIButtonBase::GetRotate(int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *extraout_r2;
  uint unaff_r4;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int unaff_r5;
  int iVar13;
  undefined *puVar14;
  undefined4 uVar15;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  uint unaff_r8;
  undefined4 uVar17;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  uint uVar18;
  uint *puVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar20;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar21;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_90 [128];
  
  uVar9 = *(uint *)(param_1 + 0x38);
  iVar13 = *(int *)(param_1 + 0x34);
  if (iVar13 == 0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = uVar9;
    unaff_r5 = iVar13;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)(iVar13 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar13 + uVar9 * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                      (*(undefined4 *)((int)register0x00000054 + -0x18),0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar13 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar13 != 0) {
      iVar13 = func_0x000ee34c(uVar2,*(undefined4 *)puVar14);
      return *(undefined4 **)(iVar13 + 0x28);
    }
  }
  uVar23 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xfd1a1;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x24) = (uint)puVar14;
  puVar19 = (uint *)((int)register0x00000054 + -0x28);
  *puVar19 = uVar2;
  puVar16 = (undefined1 *)((int)register0x00000054 + -0x20);
  uVar2 = *(uint *)((int)uVar23 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(uVar2 + uVar9 * 4 + 0x10);
    if (iVar13 != 0) {
      uVar9 = *puVar19;
      uVar2 = *(uint *)((int)register0x00000054 + -0x24);
      puVar16 = *(undefined1 **)((int)register0x00000054 + -0x20);
      uVar18 = *(uint *)((int)register0x00000054 + -0x1c);
      puVar19 = (uint *)((int)register0x00000054 + -0x18);
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar18 = 0xfd1cf;
  iVar13 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar19[-1] = uVar18;
  puVar19[-2] = (uint)puVar16;
  if (*(int *)(iVar13 + 8) != 0) {
    func_0x00e97d5c(puVar19 + -4,0x1f);
    puVar4 = (undefined4 *)(**(code **)puVar19[-3])(puVar19[-4]);
    return puVar4;
  }
  uVar23 = func_0x00e899f0();
  puVar19[-5] = 0xfd1f3;
  puVar19[-6] = (uint)(puVar19 + -2);
  puVar19[-7] = unaff_r6;
  puVar19[-8] = uVar2;
  puVar19[-9] = uVar9;
  uVar9 = *(uint *)((int)((ulonglong)uVar23 >> 0x20) + 0x34);
  if (uVar9 != 0) {
    if (*(undefined8 **)(uVar9 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar9 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar4 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar23);
      return puVar4;
    }
  }
  uVar24 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar24 >> 0x20);
  puVar4 = (undefined4 *)uVar24;
  puVar19[-10] = 0xfd223;
  puVar19[-0xb] = (uint)(puVar19 + -6);
  puVar19[-0xc] = uVar9;
  puVar19[-0xd] = (uint)extraout_r2;
  puVar19[-0xe] = (uint)uVar23;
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
  iVar6 = 0x141ce9c;
  puVar7 = extraout_r2;
  if (*(int *)(iVar13 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      puVar4 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar4,0,0);
      return puVar4;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar13 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar13 + 8) != 0)) {
        uVar21 = *(undefined4 *)(iVar5 + 0x14);
        uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar21);
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar10 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar10);
          uVar10 = *(undefined4 *)(iVar6 + 0x1c);
          uVar20 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar24 = FloatVectorSub(CONCAT44(extraout_s1,uVar10),uVar24,2,0x20);
          uVar22 = FloatVectorSub(CONCAT44(extraout_s3,uVar20),uVar22,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar24,puVar11 + -3,(int)uVar24,(int)uVar22,uVar21);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar13 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar4;
          if (iVar6 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar13;
              puVar7 = puVar1;
              if (*(int *)(iVar13 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*puVar4);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*puVar4), *(int *)(iVar13 + 8) == 0))
              goto LAB_000fd538;
              uVar21 = *(undefined4 *)(iVar5 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar21);
              uVar3 = *(undefined4 *)(iVar5 + 0x18);
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar3);
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*puVar4);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*puVar4);
              uVar24 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar7 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              uVar24 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x1c)),uVar24,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar7,(int)uVar24,0);
              uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
              uVar24 = FloatVectorSub(unaff_d11,uVar24,2,0x20);
              UnityEngine.Rect::set_y(puVar7,(int)uVar24,0);
              UnityEngine.Rect::set_width(puVar7,uVar21,0);
              UnityEngine.Rect::set_height(puVar7,uVar3,0);
              uVar20 = *(undefined4 *)(puVar11 + -4);
              uVar21 = *(undefined4 *)(puVar11 + -3);
              uVar10 = *(undefined4 *)((int)puVar11 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar11 - 0xc);
              uVar15 = *(undefined4 *)(puVar11 + -5);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar17 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(undefined4 *)((int)puVar11 - 0x6c) = uVar3;
              *(undefined4 *)(puVar11 + -0xd) = uVar15;
              *(undefined4 **)((int)puVar11 - 100) = puVar4;
              *(undefined4 *)(puVar11 + -0xc) = uVar20;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar17;
              UISpriteSet::UnionRect(puVar11 + -7,uVar3,uVar21,uVar10);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar13 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar7 = puVar11 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar7,0);
          uVar21 = UnityEngine.Rect::get_width(puVar7,0);
          uVar23 = FloatVectorMult(CONCAT44(uVar21,uVar21),0x3f0000003f000000,2,0x20);
          uVar21 = UnityEngine.Rect::get_y(puVar7,0);
          uVar10 = UnityEngine.Rect::get_height(puVar7,0);
          puVar4 = *(undefined4 **)(puVar11 + -8);
          uVar24 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
          uVar23 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar23,2);
          uVar24 = FloatVectorAdd(CONCAT44(uVar21,uVar21),uVar24,2);
          *puVar4 = (int)uVar23;
          puVar4[1] = (int)uVar24;
          return puVar4;
        }
      }
    }
  }
LAB_000fd538:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar19 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar4;
  *(undefined8 **)(puVar11 + -0x10) = puVar7;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar13 = puVar8[0xd];
  if (iVar13 != 0) {
    iVar6 = 4;
    do {
      puVar4 = *(undefined4 **)(iVar13 + 0xc);
      puVar12 = (undefined4 *)(iVar6 - 4);
      if ((int)puVar4 <= (int)puVar12) {
        return puVar4;
      }
      if (puVar4 <= puVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar13 + iVar6 * 4) != 0) {
        iVar13 = puVar8[0xd];
        if (iVar13 == 0) break;
        if (*(undefined4 **)(iVar13 + 0xc) <= puVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar13 + iVar6 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar13 = puVar8[0xd];
      iVar6 = iVar6 + 1;
    } while (iVar13 != 0);
    puVar8 = (undefined4 *)func_0x00e899f0();
  }
  return puVar8;
}



// void UIButtonBase___ctor (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xf9c84

void UIButtonBase::_ctor(int param_1)

{
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,3);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



// UnityEngine_Rect_o UIButtonBase__GetObjectRect (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xf9ca0

void UIButtonBase::GetObjectRect(void)

{
  UIControlVisible::GetSpritesRect();
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf9cac

void UIButtonBase::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf9cc4

void UIButtonBase::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf9cdc

void UIButtonBase::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf9cf4

void UIButtonBase::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf9d04

void UIButtonBase::SetTexture(void)

{
  UIControlVisible::SetSpriteTexture();
  return;
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf9d1c

void UIButtonBase::SetTexture(void)

{
  UIControlVisible::SetSpriteTexture();
  return;
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf9d34

void UIButtonBase::SetTexture(void)

{
  UIControlVisible::SetSpriteTexture();
  return;
}



// void UIButtonBase__SetColor (UIButtonBase_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf9d44

void UIButtonBase::SetColor(void)

{
  UIControlVisible::SetSpriteColor();
  return;
}



// void UIButtonBase__SetSize (UIButtonBase_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf9d5c

void UIButtonBase::SetSize(void)

{
  UIControlVisible::SetSpriteSize();
  return;
}



// UnityEngine_Vector2_o UIButtonBase__GetSize (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xf9d6c

void UIButtonBase::GetSize(void)

{
  UIControlVisible::GetSpriteSize();
  return;
}



// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, UnityEngine_Vector2_o center_deta, const MethodInfo* method);
// RVA 0xf9d78

void UIButtonBase::SetHoverSprite
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_stack_ffffff58;
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_38 = param_5;
  uStack_34 = param_6;
  uStack_40 = param_3;
  uStack_3c = param_4;
  if (cRam0141ce14 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar1;
    cRam0141ce14 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_5c = uStack_7c;
  uStack_58 = uStack_78;
  uStack_54 = uStack_74;
  uStack_4c = uStack_7c;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  iVar2 = func_0x00e919f4(uVar1);
  UISpriteX::_ctor();
  *(int *)(param_1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x30) = param_2;
    *(undefined1 *)(iVar2 + 0x6c) = 1;
    *(undefined4 *)(iVar2 + 0x3c) = uStack_40;
    *(undefined4 *)(iVar2 + 0x40) = uStack_3c;
    *(undefined4 *)(iVar2 + 0x44) = uStack_38;
    *(undefined4 *)(iVar2 + 0x48) = uStack_34;
    *(undefined1 *)(iVar2 + 0x6c) = 1;
    iVar2 = *(int *)(param_1 + 0x3c);
    uVar1 = UnityEngine.Rect::get_width(&uStack_40,0);
    uVar3 = UnityEngine.Rect::get_height(&uStack_40,0);
    uStack_84 = 0;
    uStack_88 = 0;
    UnityEngine.Vector2::_ctor(&uStack_88,uVar1,uVar3,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x14) = uStack_88;
      *(undefined4 *)(iVar2 + 0x18) = uStack_84;
      *(undefined1 *)(iVar2 + 100) = 1;
      puVar6 = (undefined4 *)(param_1 + 0x10);
      if (*(char *)(iVar2 + 0x6d) != '\0') {
        *(undefined1 *)(iVar2 + 0x6c) = 1;
      }
      uStack_50 = *puVar6;
      uStack_4c = *(undefined4 *)(param_1 + 0x14);
      uStack_48 = *(undefined4 *)(param_1 + 0x18);
      uStack_44 = *(undefined4 *)(param_1 + 0x1c);
      iVar2 = *(int *)(param_1 + 0x3c);
      uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
      uStack_60 = *puVar6;
      uStack_5c = *(undefined4 *)(param_1 + 0x14);
      uStack_58 = *(undefined4 *)(param_1 + 0x18);
      uStack_54 = *(undefined4 *)(param_1 + 0x1c);
      uVar3 = UnityEngine.Rect::get_width(&uStack_60,0);
      uStack_70 = *puVar6;
      uStack_6c = *(undefined4 *)(param_1 + 0x14);
      uStack_68 = *(undefined4 *)(param_1 + 0x18);
      uStack_64 = *(undefined4 *)(param_1 + 0x1c);
      uVar4 = UnityEngine.Rect::get_y(&uStack_70,0);
      uStack_80 = *puVar6;
      uStack_7c = *(undefined4 *)(param_1 + 0x14);
      uStack_78 = *(undefined4 *)(param_1 + 0x18);
      uStack_74 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = UnityEngine.Rect::get_height(&uStack_80,0);
      uVar8 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
      uStack_8c = 0;
      uVar7 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
      uStack_90 = 0;
      uVar8 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar8,2);
      uVar7 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar7,2);
      UnityEngine.Vector2::_ctor(&uStack_90,(int)uVar8,(int)uVar7,0);
      in_stack_ffffff58 = param_7;
      UnityEngine.Vector2::op_Addition(&uStack_98,0,uStack_90,uStack_8c,param_7,param_8,0);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = uStack_98;
        *(undefined4 *)(iVar2 + 0x20) = uStack_94;
        *(undefined1 *)(iVar2 + 100) = 1;
        if (*(char *)(iVar2 + 0x6d) != '\0') {
          *(undefined1 *)(iVar2 + 0x6c) = 1;
        }
        *(undefined4 *)(param_1 + 0x40) = param_7;
        *(undefined4 *)(param_1 + 0x44) = param_8;
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  UIControlVisible::SetClip();
  iVar2 = *(int *)((int)uVar8 + 0x3c);
  if (iVar2 != 0) {
    UISpriteX::SetClip(iVar2,(int)((ulonglong)uVar8 >> 0x20),extraout_r2,extraout_r3,
                       in_stack_ffffff58);
  }
  return;
}



// void UIButtonBase__SetClip (UIButtonBase_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf9f4c

void UIButtonBase::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  UIControlVisible::SetClip();
  if (*(int *)(param_1 + 0x3c) != 0) {
    UISpriteX::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4,param_5);
  }
  return;
}



// void UIButtonBase__Draw (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xf9f84

void UIButtonBase::Draw(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int iVar6;
  int extraout_r2_05;
  int unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  int iVar8;
  undefined4 *unaff_r11;
  int iVar9;
  undefined4 unaff_lr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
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
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141ce18 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ce18 = '\x01';
    param_3 = extraout_r2;
  }
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  uStack_64 = uStack_74;
  uStack_60 = uStack_70;
  uStack_5c = uStack_6c;
  uStack_54 = uStack_74;
  uStack_50 = uStack_70;
  uStack_4c = uStack_6c;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  if (*(char *)(param_1 + 0x21) == '\0') {
    uVar5 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x38) == 1) {
      DrawSpriteSet(param_1,1);
      iStack_8c = *(int *)(param_1 + 0x3c);
      if (iStack_8c == 0) {
        return;
      }
      unaff_r11 = (undefined4 *)(param_1 + 0x10);
      uStack_48 = *unaff_r11;
      uStack_44 = *(undefined4 *)(param_1 + 0x14);
      uStack_40 = *(undefined4 *)(param_1 + 0x18);
      uStack_3c = *(undefined4 *)(param_1 + 0x1c);
      uStack_90 = UnityEngine.Rect::get_x(&uStack_48,0);
      uStack_58 = *unaff_r11;
      uStack_54 = *(undefined4 *)(param_1 + 0x14);
      uStack_50 = *(undefined4 *)(param_1 + 0x18);
      uStack_4c = *(undefined4 *)(param_1 + 0x1c);
      uVar2 = UnityEngine.Rect::get_width(&uStack_58,0);
      uStack_68 = *unaff_r11;
      uStack_64 = *(undefined4 *)(param_1 + 0x14);
      uStack_60 = *(undefined4 *)(param_1 + 0x18);
      uStack_5c = *(undefined4 *)(param_1 + 0x1c);
      unaff_r6 = UnityEngine.Rect::get_y(&uStack_68,0);
      uStack_78 = *unaff_r11;
      uStack_74 = *(undefined4 *)(param_1 + 0x14);
      uStack_70 = *(undefined4 *)(param_1 + 0x18);
      uStack_6c = *(undefined4 *)(param_1 + 0x1c);
      uVar3 = UnityEngine.Rect::get_height(&uStack_78,0);
      uVar11 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
      uVar10 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
      unaff_r5 = 0;
      uStack_7c = 0;
      uVar11 = FloatVectorAdd(CONCAT44(uStack_90,uStack_90),uVar11,2);
      uStack_80 = 0;
      uVar10 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),uVar10,2);
      UnityEngine.Vector2::_ctor(&uStack_80,(int)uVar11,(int)uVar10,0);
      uStack_9c = *(undefined4 *)(param_1 + 0x40);
      uStack_98 = *(undefined4 *)(param_1 + 0x44);
      uStack_94 = 0;
      UnityEngine.Vector2::op_Addition(&uStack_88,0,uStack_80,uStack_7c);
      *(undefined4 *)(iStack_8c + 0x1c) = uStack_88;
      *(undefined4 *)(iStack_8c + 0x20) = uStack_84;
      *(undefined1 *)(iStack_8c + 100) = 1;
      if (*(char *)(iStack_8c + 0x6d) != '\0') {
        *(undefined1 *)(iStack_8c + 0x6c) = 1;
      }
      if (*(int *)(param_1 + 8) != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x3c);
        func_0x00e97d9c(&uStack_38,0,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*uStack_34)(uStack_38,uVar2);
        return;
      }
      unaff_lr = 0xfe11f;
      uVar11 = func_0x00e899f0();
      uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
      iVar4 = (int)uVar11;
      param_3 = extraout_r2_00;
      unaff_r4 = param_1;
      unaff_r7 = (int)register0x00000054 + -8;
      unaff_r8 = &uStack_78;
      unaff_r10 = &uStack_68;
      register0x00000054 = (BADSPACEBASE *)&uStack_9c;
      goto code_r0x000fe120;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      return;
    }
    uVar5 = 0;
  }
  iVar4 = param_1;
code_r0x000fe120:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141ce1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ce1c = '\x01';
    param_3 = extraout_r2_01;
  }
  iVar7 = *(int *)(iVar4 + 0x34);
  if (iVar7 != 0) {
    iVar9 = 0;
    puVar1 = (undefined1 *)((int)register0x00000054 + -0x28);
    *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127d394;
    *(undefined **)((int)register0x00000054 + -0x34) = PTR_DAT_0127d8b4;
    do {
      if (*(uint *)(iVar7 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
        param_3 = extraout_r2_02;
      }
      iVar7 = *(int *)(iVar7 + uVar5 * 4 + 0x10);
      if (iVar7 != 0) {
        param_3 = *(int *)(iVar7 + 8);
      }
      if (iVar7 == 0 || param_3 == 0) break;
      func_0x00e97d5c(puVar1,0x17);
      iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28));
      if (iVar7 <= iVar9) {
        return;
      }
      iVar7 = *(int *)(iVar4 + 0x34);
      if (iVar7 == 0) break;
      iVar8 = *(int *)(iVar4 + 8);
      iVar6 = extraout_r2_03;
      if (*(uint *)(iVar7 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = extraout_r2_04;
      }
      iVar7 = *(int *)(iVar7 + uVar5 * 4 + 0x10);
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 8);
      }
      if (iVar7 == 0 || iVar6 == 0) break;
      func_0x00e97d5c(puVar1,0x15);
      uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28),iVar9);
      if (iVar8 == 0) break;
      uVar3 = **(undefined4 **)((int)register0x00000054 + -0x30);
      uVar2 = func_0x000ee34c(uVar2,**(undefined4 **)((int)register0x00000054 + -0x34));
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar2;
      func_0x00e97d9c(puVar1,0,uVar3,iVar8);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                (*(undefined4 *)((int)register0x00000054 + -0x28),
                 *(undefined4 *)((int)register0x00000054 + -0x2c));
      iVar7 = *(int *)(iVar4 + 0x34);
      iVar9 = iVar9 + 1;
      param_3 = extraout_r2_05;
    } while (iVar7 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UIButtonBase__DrawSpriteSet (UIButtonBase_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfa120

void UIButtonBase::DrawSpriteSet(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar4;
  int extraout_r2_03;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce1c = '\x01';
    param_3 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 != 0) {
    iVar8 = 0;
    do {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
        param_3 = extraout_r2_00;
      }
      iVar5 = *(int *)(iVar5 + param_2 * 4 + 0x10);
      if (iVar5 != 0) {
        param_3 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || param_3 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 <= iVar8) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x34);
      if (iVar5 == 0) break;
      iVar7 = *(int *)(param_1 + 8);
      iVar4 = extraout_r2_01;
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = extraout_r2_02;
      }
      iVar5 = *(int *)(iVar5 + param_2 * 4 + 0x10);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 == 0) break;
      uVar6 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar6,iVar7);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      iVar5 = *(int *)(param_1 + 0x34);
      iVar8 = iVar8 + 1;
      param_3 = extraout_r2_03;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UIButtonBase__Destory (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xfa244

void UIButtonBase::Destory(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined1 *)(iVar4 + 0x6c) = 1;
  }
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 == 0) goto LAB_000fe2f8;
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 == 0) goto LAB_000fe2f8;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x10) == 0) goto LAB_000fe2f8;
    UISpriteSet::Destory();
  }
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 == 0) goto LAB_000fe2f8;
  if (*(uint *)(iVar4 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x14) != 0) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 == 0) goto LAB_000fe2f8;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x14) == 0) goto LAB_000fe2f8;
    UISpriteSet::Destory();
  }
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x18) == 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar4 + 8) != 0) {
          iVar5 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x17);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            if (iVar3 <= iVar5) {
              return;
            }
            if (*(int *)(iVar4 + 8) == 0) break;
            func_0x00e97d5c(&uStack_28,0x15);
            iVar3 = (*(code *)*puStack_24)(uStack_28,iVar5);
            if (iVar3 != 0) {
              if (*(int *)(iVar4 + 8) == 0) break;
              func_0x00e97d5c(&uStack_28,0x15);
              uVar2 = (*(code *)*puStack_24)(uStack_28,iVar5);
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar5 = iVar5 + 1;
          } while (*(int *)(iVar4 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
LAB_000fe2f8:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x48) = 0xffffffff;
  return;
}



