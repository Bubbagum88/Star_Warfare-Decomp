// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITab___ctor (UITab_o* __this, const MethodInfo* method);
// RVA 0xfacfc

void UITab::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  UIControl::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,2);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



// UnityEngine_Rect_o UITab__GetObjectRect (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xfad20

void UITab::GetObjectRect(void)

{
  UIControlVisible::GetSpritesRect();
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfad2c

void UITab::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xfad44

void UITab::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfad5c

void UITab::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfad74

void UITab::AddObject(void)

{
  UIControlVisible::AddSprites();
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfad84

void UITab::SetTexture(void)

{
  UIControlVisible::SetSpriteTexture();
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfad9c

void UITab::SetTexture(void)

{
  UIControlVisible::SetSpriteTexture();
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfadb4

void UITab::SetTexture(void)

{
  UIControlVisible::SetSpriteTexture();
  return;
}



// void UITab__SetColor (UITab_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfadc4

void UITab::SetColor(void)

{
  UIControlVisible::SetSpriteColor();
  return;
}



// void UITab__SetSize (UITab_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xfaddc

void UITab::SetSize(void)

{
  UIControlVisible::SetSpriteSize();
  return;
}



// UnityEngine_Vector2_o UITab__GetSize (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xfadec

void UITab::GetSize(void)

{
  UIControlVisible::GetSpriteSize();
  return;
}



// void UITab__SetRotate (UITab_o* __this, float rotate, const MethodInfo* method);
// RVA 0xfadf8

undefined4 * UITab::SetRotate(int param_1,uint param_2)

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
  uint uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint unaff_r4;
  uint uVar13;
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
  
  UIControlVisible::SetSpriteRotation(param_1,0,param_2);
  iVar16 = *(int *)(param_1 + 0x34);
  if (iVar16 == 0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar26 = func_0x00e899f0();
    uVar2 = (uint)uVar26;
    uVar13 = (uint)((ulonglong)uVar26 >> 0x20);
    uStack_14 = param_2;
    unaff_r5 = 1;
    unaff_r6 = iVar16;
    unaff_r7 = (int)register0x00000054 + -8;
    register0x00000054 = (BADSPACEBASE *)&uStack_14;
  }
  else {
    uStack_14 = unaff_r4;
    if (*(uint *)(iVar16 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar16 + 0x14);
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



// float UITab__GetRotate (UITab_o* __this, const MethodInfo* method);
// RVA 0xfae18

undefined4 * UITab::GetRotate(int param_1)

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
  uint uVar10;
  undefined8 *extraout_r2;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint unaff_r4;
  int iVar13;
  undefined *puVar14;
  undefined4 uVar15;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *puVar16;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 uVar17;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar18;
  undefined4 unaff_lr;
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
  
  uVar10 = *(uint *)(param_1 + 0x38);
  iVar13 = *(int *)(param_1 + 0x34);
  if (iVar13 == 0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = uVar10;
    unaff_r5 = iVar13;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)(iVar13 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar13 + uVar10 * 4 + 0x10);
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
  uVar10 = (uint)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xfd1a1;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x24) = (uint)puVar14;
  puVar19 = (uint *)((int)register0x00000054 + -0x28);
  *puVar19 = uVar2;
  puVar16 = (undefined1 *)((int)register0x00000054 + -0x20);
  uVar2 = *(uint *)((int)uVar23 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(uVar2 + uVar10 * 4 + 0x10);
    if (iVar13 != 0) {
      uVar10 = *puVar19;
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
  puVar19[-9] = uVar10;
  uVar10 = *(uint *)((int)((ulonglong)uVar23 >> 0x20) + 0x34);
  if (uVar10 != 0) {
    if (*(undefined8 **)(uVar10 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar10 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar4 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar23);
      return puVar4;
    }
  }
  uVar24 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar24 >> 0x20);
  puVar4 = (undefined4 *)uVar24;
  puVar19[-10] = 0xfd223;
  puVar19[-0xb] = (uint)(puVar19 + -6);
  puVar19[-0xc] = uVar10;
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
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          uVar9 = *(undefined4 *)(iVar6 + 0x1c);
          uVar20 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar24 = FloatVectorSub(CONCAT44(extraout_s1,uVar9),uVar24,2,0x20);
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
              uVar9 = *(undefined4 *)((int)puVar11 - 0x14);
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
              UISpriteSet::UnionRect(puVar11 + -7,uVar3,uVar21,uVar9);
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
          uVar9 = UnityEngine.Rect::get_height(puVar7,0);
          puVar4 = *(undefined4 **)(puVar11 + -8);
          uVar24 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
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



// void UITab__SetClip (UITab_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xfae20

void UITab::SetClip(void)

{
  UIControlVisible::SetClip();
  return;
}



// void UITab__SetState (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xfae38

void UITab::SetState(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



// void UITab__Draw (UITab_o* __this, const MethodInfo* method);
// RVA 0xfae3c

void UITab::Draw(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar5;
  int extraout_r2_03;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar4 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x38) != 0) {
      return;
    }
    uVar4 = 0;
  }
  if (cRam0141ce34 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce34 = '\x01';
    param_3 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 != 0) {
    iVar9 = 0;
    do {
      if (*(uint *)(iVar6 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        param_3 = extraout_r2_00;
      }
      iVar6 = *(int *)(iVar6 + uVar4 * 4 + 0x10);
      if (iVar6 != 0) {
        param_3 = *(int *)(iVar6 + 8);
      }
      if (iVar6 == 0 || param_3 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      if (iVar6 <= iVar9) {
        return;
      }
      iVar6 = *(int *)(param_1 + 0x34);
      if (iVar6 == 0) break;
      iVar8 = *(int *)(param_1 + 8);
      iVar5 = extraout_r2_01;
      if (*(uint *)(iVar6 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar5 = extraout_r2_02;
      }
      iVar6 = *(int *)(iVar6 + uVar4 * 4 + 0x10);
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 8);
      }
      if (iVar6 == 0 || iVar5 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar9);
      if (iVar8 == 0) break;
      uVar7 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar7,iVar8);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      iVar6 = *(int *)(param_1 + 0x34);
      iVar9 = iVar9 + 1;
      param_3 = extraout_r2_03;
    } while (iVar6 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UITab__DrawSpriteSet (UITab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfae54

void UITab::DrawSpriteSet(int param_1,uint param_2,int param_3)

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
  
  if (cRam0141ce34 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce34 = '\x01';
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



// void UITab__Destory (UITab_o* __this, const MethodInfo* method);
// RVA 0xfaf78

void UITab::Destory(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 == 0) goto LAB_000fefe6;
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 == 0) goto LAB_000fefe6;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x10) == 0) goto LAB_000fefe6;
    UISpriteSet::Destory();
  }
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + 0x14);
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
LAB_000fefe6:
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar6 = *(undefined8 *)(iVar4 + 0x18);
  *(undefined8 *)uVar7 = *(undefined8 *)(iVar4 + 0x10);
  ((undefined8 *)uVar7)[1] = uVar6;
  return;
}



// UnityEngine_Rect_o UITab__get_Rect (UITab_o* __this, const MethodInfo* method);
// RVA 0xfafec

void UITab::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UITab__set_Rect (UITab_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfaff8

void UITab::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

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
  return;
}



// bool UITab__HandleInput (UITab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb0a8

undefined4 UITab::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int in_stack_00000010;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce38 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x3c)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        *(undefined4 *)(param_1 + 0x38) = 1;
        if (*(int *)(param_1 + 8) == 0) {
          uVar3 = func_0x00e899f0();
          uVar1 = UIControlVisible::GetSpritesRect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
          return uVar1;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,param_1,0,0,0,puStack_24);
        *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
        return 1;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x3c) = param_2;
      return 1;
    }
  }
  return 0;
}



