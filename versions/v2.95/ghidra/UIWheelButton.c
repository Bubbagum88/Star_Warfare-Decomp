// UIWheelButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIWheelButton___ctor (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0xfa648

void UIWheelButton::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,3);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,0,0,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_18;
  *(undefined4 *)(param_1 + 0x50) = uStack_14;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



// UnityEngine_Rect_o UIWheelButton__get_Rect (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0xfa688

void UIWheelButton::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UIWheelButton__set_Rect (UIWheelButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfa694

undefined4
UIWheelButton::set_Rect
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = 0;
  uStack_2c = param_5;
  uStack_40 = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  uStack_38 = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  uVar1 = UnityEngine.Rect::get_x(&uStack_38,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_38,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_38,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_38,0);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar6,2);
  uVar5 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar5,2);
  UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar6,(int)uVar5,0);
  UIControlVisible::SetSpritePosition(param_1,0,uStack_40,uStack_3c);
  UIControlVisible::SetSpritePosition(param_1,1,uStack_40,uStack_3c);
  UIControlVisible::SetSpritePosition(param_1,2,uStack_40,uStack_3c);
  uVar1 = UnityEngine.Rect::get_x(&uStack_38,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_38,0);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar6,2);
  *(int *)(param_1 + 0x4c) = (int)uVar6;
  uVar1 = UnityEngine.Rect::get_y((int)uVar6,&uStack_38,0);
  uVar2 = UnityEngine.Rect::get_height(&uStack_38,0);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar6,2);
  *(int *)(param_1 + 0x50) = (int)uVar6;
  return (int)uVar6;
}



// float UIWheelButton__get_Direction (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0xfa7a8

undefined4 UIWheelButton::get_Direction(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// void UIWheelButton__set_Direction (UIWheelButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfa7ac

undefined4 * UIWheelButton::set_Direction(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 *extraout_r2;
  undefined4 uVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 unaff_r4;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r5;
  int iVar16;
  undefined *puVar17;
  int unaff_r6;
  uint *puVar18;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar19;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 unaff_lr;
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
  
  *(undefined4 *)(param_1 + 0x54) = param_2;
  UIControlVisible::SetSpriteRotation(param_1,0);
  UIControlVisible::SetSpriteRotation(param_1,1,*(undefined4 *)(param_1 + 0x54));
  uVar10 = *(undefined4 *)(param_1 + 0x54);
  iVar16 = *(int *)(param_1 + 0x34);
  if (iVar16 == 0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar26 = func_0x00e899f0();
    uStack_14 = uVar10;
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
    uVar26 = CONCAT44(uVar10,*(int *)(iVar16 + 0x18));
    if (*(int *)(iVar16 + 0x18) == 0) goto LAB_000fd06e;
  }
  uVar4 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar2 = (uint)uVar26;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uStack_14;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  puVar17 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x24),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                      (*(undefined4 *)((int)register0x00000054 + -0x24),0);
    puVar17 = PTR_DAT_0127d8b4;
    iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar16 != 0) {
      puVar3 = (undefined4 *)func_0x000ee34c(uVar2,*(undefined4 *)puVar17);
      puVar3[10] = uVar4;
      *(undefined1 *)(puVar3 + 0x19) = 1;
      return puVar3;
    }
  }
  uVar26 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar26 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd0ff;
  *(undefined4 **)((int)register0x00000054 + -0x2c) = (undefined4 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x30) = uVar2;
  puVar20 = (uint *)((int)register0x00000054 + -0x34);
  *puVar20 = uVar4;
  puVar3 = (undefined4 *)((int)register0x00000054 + -0x2c);
  uVar2 = *(uint *)((int)uVar26 + 0x34);
  if (uVar2 == 0) {
LAB_000fd12a:
    uVar22 = 0xfd12f;
    uVar4 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar2 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = *(uint *)(uVar2 + uVar11 * 4 + 0x10);
    if (uVar4 == 0) goto LAB_000fd12a;
    uVar11 = *puVar20;
    uVar2 = *(uint *)((int)register0x00000054 + -0x30);
    puVar3 = *(undefined4 **)((int)register0x00000054 + -0x2c);
    uVar22 = *(uint *)((int)register0x00000054 + -0x28);
    puVar20 = (uint *)((int)register0x00000054 + -0x24);
  }
  puVar20[-1] = uVar22;
  puVar20[-2] = (uint)puVar3;
  puVar20[-3] = uVar2;
  puVar20[-4] = uVar11;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar4 + 8) != 0) {
    func_0x00e97d5c(puVar20 + -6,0x15);
    uVar4 = (**(code **)puVar20[-5])(puVar20[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar16 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar16 != 0) {
      iVar16 = func_0x000ee34c(uVar4,*(undefined4 *)puVar14);
      return *(undefined4 **)(iVar16 + 0x28);
    }
  }
  uVar26 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar26 >> 0x20);
  puVar20[-7] = 0xfd1a1;
  puVar20[-8] = (uint)(puVar20 + -2);
  puVar20[-9] = (uint)puVar14;
  puVar21 = puVar20 + -10;
  *puVar21 = uVar4;
  puVar18 = puVar20 + -8;
  uVar4 = *(uint *)((int)uVar26 + 0x34);
  if (uVar4 != 0) {
    if (*(uint *)(uVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar16 = *(int *)(uVar4 + uVar2 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar2 = *puVar21;
      uVar4 = puVar20[-9];
      puVar18 = (uint *)puVar20[-8];
      uVar11 = puVar20[-7];
      puVar21 = puVar20 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar11 = 0xfd1cf;
  iVar16 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar21[-1] = uVar11;
  puVar21[-2] = (uint)puVar18;
  if (*(int *)(iVar16 + 8) != 0) {
    func_0x00e97d5c(puVar21 + -4,0x1f);
    puVar3 = (undefined4 *)(**(code **)puVar21[-3])(puVar21[-4]);
    return puVar3;
  }
  uVar26 = func_0x00e899f0();
  puVar21[-5] = 0xfd1f3;
  puVar21[-6] = (uint)(puVar21 + -2);
  puVar21[-7] = (uint)puVar17;
  puVar21[-8] = uVar4;
  puVar21[-9] = uVar2;
  uVar2 = *(uint *)((int)((ulonglong)uVar26 >> 0x20) + 0x34);
  if (uVar2 != 0) {
    if (*(undefined8 **)(uVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar2 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar3 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar26);
      return puVar3;
    }
  }
  uVar27 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)uVar27 >> 0x20);
  puVar3 = (undefined4 *)uVar27;
  puVar21[-10] = 0xfd223;
  puVar21[-0xb] = (uint)(puVar21 + -6);
  puVar21[-0xc] = uVar2;
  puVar21[-0xd] = (uint)extraout_r2;
  puVar21[-0xe] = (uint)uVar26;
  puVar21[-0xf] = unaff_r11;
  puVar21[-0x10] = unaff_r10;
  puVar21[-0x11] = unaff_r8;
  puVar12 = (undefined8 *)((uint)(puVar21 + -0x1b) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar10;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar12 + -3) = 0;
  *(undefined4 *)((int)puVar12 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -5) = 0;
  *(undefined4 *)((int)puVar12 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = 0x141ce9c;
  puVar7 = extraout_r2;
  if (*(int *)(iVar16 + 8) != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar5 < 1) {
      puVar3 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar3,0,0);
      return puVar3;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar16 + 8) != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar16 + 8) != 0)) {
        uVar24 = *(undefined4 *)(iVar5 + 0x14);
        uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar24);
        uVar10 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar12 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          uVar9 = *(undefined4 *)(iVar6 + 0x1c);
          uVar23 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar10;
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar10),
                                   0x3f0000003f000000,2,0x20);
          uVar27 = FloatVectorSub(CONCAT44(extraout_s1,uVar9),uVar27,2,0x20);
          uVar25 = FloatVectorSub(CONCAT44(extraout_s3,uVar23),uVar25,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar27,puVar12 + -3,(int)uVar27,(int)uVar25,uVar24);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar16 + 8);
          *(undefined4 **)(puVar12 + -8) = puVar3;
          if (iVar6 != 0) {
            puVar1 = puVar12 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar16;
              puVar7 = puVar1;
              if (*(int *)(iVar16 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar10 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),unaff_r8);
              puVar3 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar5 = func_0x000ee34c(uVar10,*puVar3);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar10,*puVar3), *(int *)(iVar16 + 8) == 0))
              goto LAB_000fd538;
              uVar24 = *(undefined4 *)(iVar5 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar24);
              uVar10 = *(undefined4 *)(iVar5 + 0x18);
              uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar10);
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*puVar3);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*puVar3);
              uVar27 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar7 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              uVar27 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x1c)),uVar27,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar7,(int)uVar27,0);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(unaff_d11,uVar27,2,0x20);
              UnityEngine.Rect::set_y(puVar7,(int)uVar27,0);
              UnityEngine.Rect::set_width(puVar7,uVar24,0);
              UnityEngine.Rect::set_height(puVar7,uVar10,0);
              uVar23 = *(undefined4 *)(puVar12 + -4);
              uVar24 = *(undefined4 *)(puVar12 + -3);
              uVar9 = *(undefined4 *)((int)puVar12 - 0x14);
              uVar10 = *(undefined4 *)((int)puVar12 - 0xc);
              uVar15 = *(undefined4 *)(puVar12 + -5);
              puVar3 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar19 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(undefined4 *)((int)puVar12 - 0x6c) = uVar10;
              *(undefined4 *)(puVar12 + -0xd) = uVar15;
              *(undefined4 **)((int)puVar12 - 100) = puVar3;
              *(undefined4 *)(puVar12 + -0xc) = uVar23;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar19;
              UISpriteSet::UnionRect(puVar12 + -7,uVar10,uVar24,uVar9);
              unaff_r8 = unaff_r8 + 1;
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (*(int *)(iVar16 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar7 = puVar12 + -3;
          uVar10 = UnityEngine.Rect::get_x(puVar7,0);
          uVar24 = UnityEngine.Rect::get_width(puVar7,0);
          uVar26 = FloatVectorMult(CONCAT44(uVar24,uVar24),0x3f0000003f000000,2,0x20);
          uVar24 = UnityEngine.Rect::get_y(puVar7,0);
          uVar9 = UnityEngine.Rect::get_height(puVar7,0);
          puVar3 = *(undefined4 **)(puVar12 + -8);
          uVar27 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
          uVar26 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar26,2);
          uVar27 = FloatVectorAdd(CONCAT44(uVar24,uVar24),uVar27,2);
          *puVar3 = (int)uVar26;
          puVar3[1] = (int)uVar27;
          return puVar3;
        }
      }
    }
  }
LAB_000fd538:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(uint **)(puVar12 + -0xf) = puVar21 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar3;
  *(undefined8 **)(puVar12 + -0x10) = puVar7;
  *(int *)((int)puVar12 - 0x84) = iVar6;
  *(uint *)(puVar12 + -0x11) = unaff_r8;
  iVar16 = puVar8[0xd];
  if (iVar16 != 0) {
    iVar6 = 4;
    do {
      puVar3 = *(undefined4 **)(iVar16 + 0xc);
      puVar13 = (undefined4 *)(iVar6 - 4);
      if ((int)puVar3 <= (int)puVar13) {
        return puVar3;
      }
      if (puVar3 <= puVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar16 + iVar6 * 4) != 0) {
        iVar16 = puVar8[0xd];
        if (iVar16 == 0) break;
        if (*(undefined4 **)(iVar16 + 0xc) <= puVar13) {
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



// bool UIWheelButton__HandleInput (UIWheelButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa7d4

undefined4 UIWheelButton::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined8 uVar7;
  int in_stack_00000010;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141ce2c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce2c = '\x01';
    in_s3 = extraout_s3;
    uVar1 = extraout_s1;
  }
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_30,4,param_1);
    iVar2 = (*(code *)*uStack_2c)(uStack_30,param_3,param_4);
    if (iVar2 != 1) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(int *)(param_1 + 0x48) = param_2;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000fe952;
    func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    pcVar5 = (code *)*uStack_2c;
    uVar1 = 0;
    puStack_34 = uStack_2c;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x48)) {
      return 0;
    }
    if (in_stack_00000010 != 3) {
      if (in_stack_00000010 != 1) {
        return 1;
      }
      uVar7 = FloatVectorSub(CONCAT44(param_3,param_3),
                             CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x4c)),2,0x20);
      uVar6 = FloatVectorSub(CONCAT44(param_4,param_4),
                             CONCAT44(in_s3,*(undefined4 *)(param_1 + 0x50)),2,0x20);
      uVar4 = _atan2f((float)uVar6,(int)uVar7);
      uVar1 = extraout_s0;
      if ((float)uVar6 < 0.0) {
        uVar1 = uRam000fe958;
      }
      uVar7 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1_00,uVar1),2);
      set_Direction(param_1,(int)uVar7);
      if (*(int *)(param_1 + 8) == 0) goto LAB_000fe952;
      uVar4 = *(undefined4 *)(param_1 + 0x54);
      func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar5 = (code *)*uStack_2c;
      uVar1 = 1;
      puStack_34 = uStack_2c;
      goto LAB_000fe93e;
    }
    param_2 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    if (*(int *)(param_1 + 8) == 0) {
LAB_000fe952:
      uVar7 = func_0x00e899f0();
      uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
      iVar2 = (int)uVar7;
      uStack_3c = 0xfe957;
      iStack_44 = in_stack_00000010;
      iStack_48 = param_2;
      iStack_40 = (int)register0x00000054 + -8;
      UIControl::_ctor(iVar2,uVar3 >> (uVar3 & 0xff));
      *(undefined4 *)(iVar2 + 0x34) = 0;
      UIControlVisible::CreateSprite(iVar2,3);
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
      uStack_4c = 0;
      uStack_50 = 0;
      UnityEngine.Vector2::_ctor(&uStack_50,0,0,0);
      *(undefined4 *)(iVar2 + 0x4c) = uStack_50;
      *(undefined4 *)(iVar2 + 0x50) = uStack_4c;
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = 0xbf800000;
      *(undefined4 *)(iVar2 + 0x60) = 0xbf800000;
      return uStack_50;
    }
    func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar1 = 2;
    pcVar5 = (code *)*uStack_2c;
    puStack_34 = uStack_2c;
  }
  uVar4 = 0;
LAB_000fe93e:
  uStack_38 = 0;
  (*pcVar5)(uStack_30,param_1,uVar1,uVar4);
  return 1;
}



