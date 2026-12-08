// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, const MethodInfo* method);
// RVA 0xea82c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               void *method)

{
  UnityEngine_Rect texture_rect_00;
  undefined8 extraout_d0;
  undefined4 extraout_s2;
  float extraout_s3;
  UnityEngine_Vector2 center_deta;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0;
  UnityEngine.Vector2::_ctor
            (texture_rect._0_8_,texture_rect.m_Width,texture_rect.m_Height,&uStack_20);
  texture_rect_00.m_Width = (float)extraout_s2;
  texture_rect_00.m_XMin = (float)(int)extraout_d0;
  texture_rect_00.m_YMin = (float)(int)((ulonglong)extraout_d0 >> 0x20);
  texture_rect_00.m_Height = extraout_s3;
  SetHoverSprite(__this,material,texture_rect_00,center_deta,method);
  return;
}



// void UIButtonBase__SetRotate (UIButtonBase_o* __this, float rotate, const MethodInfo* method);
// RVA 0xeba40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetRotate(UIButtonBase *__this,float rotate,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  void *pvVar9;
  undefined4 uVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined8 *extraout_r2;
  void *unaff_r4;
  uint uVar11;
  undefined8 *puVar12;
  undefined4 unaff_r5;
  undefined *puVar13;
  void *unaff_r6;
  void *pvVar14;
  undefined *puVar15;
  int unaff_r7;
  undefined4 *puVar16;
  uint *puVar17;
  uint unaff_r8;
  undefined4 uVar18;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar19;
  uint *puVar20;
  undefined4 unaff_lr;
  uint uVar21;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_14;
  
  UIControlVisible::SetSpriteRotation((UIControlVisible *)__this,0,rotate,method);
  UIControlVisible::SetSpriteRotation((UIControlVisible *)__this,1,rotate,method);
  pvVar14 = __this->m_SpriteSet;
  if (pvVar14 == (void *)0x0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar26 = func_0x00e899f0();
    uVar2 = (uint)uVar26;
    pvVar9 = (void *)((ulonglong)uVar26 >> 0x20);
    uStack_14 = method;
    unaff_r5 = 2;
    unaff_r6 = pvVar14;
    unaff_r7 = (int)register0x00000054 + -8;
    register0x00000054 = (BADSPACEBASE *)&uStack_14;
  }
  else {
    uStack_14 = unaff_r4;
    if (*(uint *)((int)pvVar14 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar14 + 0x18);
    pvVar9 = method;
    if (uVar2 == 0) goto LAB_000fd06e;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = uStack_14;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x24),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                      (*(undefined4 *)((int)register0x00000054 + -0x24),0);
    puVar15 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar15);
      *(void **)(iVar4 + 0x28) = pvVar9;
      *(undefined1 *)(iVar4 + 100) = 1;
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar26 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd0ff;
  *(undefined4 **)((int)register0x00000054 + -0x2c) = (undefined4 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x30) = uVar2;
  puVar19 = (uint *)((int)register0x00000054 + -0x34);
  *puVar19 = (uint)pvVar9;
  puVar16 = (undefined4 *)((int)register0x00000054 + -0x2c);
  uVar2 = *(uint *)((int)uVar26 + 0x34);
  if (uVar2 == 0) {
LAB_000fd12a:
    uVar21 = 0xfd12f;
    uVar5 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar2 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar5 = *(uint *)(uVar2 + uVar11 * 4 + 0x10);
    if (uVar5 == 0) goto LAB_000fd12a;
    uVar11 = *puVar19;
    uVar2 = *(uint *)((int)register0x00000054 + -0x30);
    puVar16 = *(undefined4 **)((int)register0x00000054 + -0x2c);
    uVar21 = *(uint *)((int)register0x00000054 + -0x28);
    puVar19 = (uint *)((int)register0x00000054 + -0x24);
  }
  puVar19[-1] = uVar21;
  puVar19[-2] = (uint)puVar16;
  puVar19[-3] = uVar2;
  puVar19[-4] = uVar11;
  puVar13 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar5 + 8) != 0) {
    func_0x00e97d5c(puVar19 + -6,0x15);
    uVar5 = (**(code **)puVar19[-5])(puVar19[-6],0);
    puVar13 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      func_0x000ee34c(uVar5,*(undefined4 *)puVar13);
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar26 >> 0x20);
  puVar19[-7] = 0xfd1a1;
  puVar19[-8] = (uint)(puVar19 + -2);
  puVar19[-9] = (uint)puVar13;
  puVar20 = puVar19 + -10;
  *puVar20 = uVar5;
  puVar17 = puVar19 + -8;
  uVar11 = *(uint *)((int)uVar26 + 0x34);
  if (uVar11 != 0) {
    if (*(uint *)(uVar11 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar11 + uVar2 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar2 = *puVar20;
      uVar11 = puVar19[-9];
      puVar17 = (uint *)puVar19[-8];
      uVar5 = puVar19[-7];
      puVar20 = puVar19 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar5 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar20[-1] = uVar5;
  puVar20[-2] = (uint)puVar17;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar20 + -4,0x1f);
    (**(code **)puVar20[-3])(puVar20[-4]);
    return;
  }
  uVar26 = func_0x00e899f0();
  puVar20[-5] = 0xfd1f3;
  puVar20[-6] = (uint)(puVar20 + -2);
  puVar20[-7] = (uint)puVar15;
  puVar20[-8] = uVar11;
  puVar20[-9] = uVar2;
  uVar2 = *(uint *)((int)((ulonglong)uVar26 >> 0x20) + 0x34);
  if (uVar2 != 0) {
    if (*(undefined8 **)(uVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar14 = *(void **)(uVar2 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar14 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar26,pvVar14);
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar27 >> 0x20);
  puVar16 = (undefined4 *)uVar27;
  puVar20[-10] = 0xfd223;
  puVar20[-0xb] = (uint)(puVar20 + -6);
  puVar20[-0xc] = uVar2;
  puVar20[-0xd] = (uint)extraout_r2;
  puVar20[-0xe] = (uint)(UISpriteSet *)uVar26;
  puVar20[-0xf] = unaff_r11;
  puVar20[-0x10] = unaff_r10;
  puVar20[-0x11] = unaff_r8;
  puVar12 = (undefined8 *)((uint)(puVar20 + -0x1b) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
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
  iVar7 = 0x141ce9c;
  puVar8 = extraout_r2;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar6 < 1) {
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    puVar8 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      puVar8 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8), *(int *)(iVar4 + 8) != 0)) {
        uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        unaff_r8 = 0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar10 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar12 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar10);
          auVar22._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
          auVar22._4_12_ = extraout_var;
          auVar23._12_4_ = extraout_var._8_4_;
          auVar23._0_8_ = auVar22._0_8_;
          auVar23._8_4_ = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar25 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar3;
          uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar23._0_8_,uVar25,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar23._8_8_,uVar27,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar12 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar7 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar12 + -8) = puVar16;
          if (iVar7 != 0) {
            puVar1 = puVar12 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar7 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar7 = iVar4;
              puVar8 = puVar1;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),unaff_r8);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar6 = func_0x000ee34c(uVar3,*puVar16);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar3,*puVar16), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar6 + 0x14)
                                  );
              uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar8 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),unaff_r8);
              iVar6 = func_0x000ee34c(puVar8,*puVar16);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar7 = func_0x000ee34c(puVar8,*puVar16);
              uVar27 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar24._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
              auVar24._4_12_ = extraout_var_01;
              puVar8 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar24._0_8_,uVar27,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar8);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar27,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar8);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar8);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar8);
              uVar3 = *(undefined4 *)(puVar12 + -4);
              pvVar14 = *(void **)((int)puVar12 - 0xc);
              uVar10 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar18 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar14;
              *(undefined4 *)(puVar12 + -0xd) = uVar10;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar18;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_04,rct2,pvVar14);
              unaff_r8 = unaff_r8 + 1;
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar8 = puVar12 + -3;
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar8);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar8);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar8);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar8);
          puVar16 = *(undefined4 **)(puVar12 + -8);
          uVar27 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar26,2);
          uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
          *puVar16 = (int)uVar26;
          puVar16[1] = (int)uVar27;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar26 = func_0x00e899f0();
  pvVar14 = (void *)((ulonglong)uVar26 >> 0x20);
  iVar4 = (int)uVar26;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(uint **)(puVar12 + -0xf) = puVar20 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar16;
  *(undefined8 **)(puVar12 + -0x10) = puVar8;
  *(int *)((int)puVar12 - 0x84) = iVar7;
  *(uint *)(puVar12 + -0x11) = unaff_r8;
  iVar7 = *(int *)(iVar4 + 0x34);
  if (iVar7 != 0) {
    iVar6 = 4;
    do {
      uVar2 = iVar6 - 4;
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar2) {
        return;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar14 = extraout_r1;
      }
      if (*(int *)(iVar7 + iVar6 * 4) != 0) {
        iVar7 = *(int *)(iVar4 + 0x34);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar14 = extraout_r1_00;
        }
        __this_00 = *(UISpriteSet **)(iVar7 + iVar6 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,pvVar14);
        pvVar14 = extraout_r1_01;
      }
      iVar7 = *(int *)(iVar4 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar7 != 0);
    func_0x00e899f0();
  }
  return;
}



// float UIButtonBase__GetRotate (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xec118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIButtonBase::GetRotate(UIButtonBase *__this,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar8;
  UISpriteSet *__this_00;
  uint uVar9;
  undefined4 uVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined8 *extraout_r2;
  uint unaff_r4;
  undefined8 *puVar11;
  void *unaff_r5;
  void *pvVar12;
  undefined *puVar13;
  uint unaff_r6;
  undefined4 *__this_01;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  uint unaff_r8;
  undefined4 uVar15;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  uint uVar16;
  uint *puVar17;
  float fVar18;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar19;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auStack_90 [128];
  
  uVar9 = __this->m_State;
  pvVar12 = __this->m_SpriteSet;
  if (pvVar12 == (void *)0x0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = uVar9;
    unaff_r5 = pvVar12;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar12 + uVar9 * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar13 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                      (*(undefined4 *)((int)register0x00000054 + -0x18),0);
    puVar13 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      fVar18 = (float)func_0x000ee34c(uVar2,*(undefined4 *)puVar13);
      return fVar18;
    }
  }
  uVar24 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xfd1a1;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x24) = (uint)puVar13;
  puVar17 = (uint *)((int)register0x00000054 + -0x28);
  *puVar17 = uVar2;
  puVar14 = (undefined1 *)((int)register0x00000054 + -0x20);
  uVar2 = *(uint *)((int)uVar24 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar2 + uVar9 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar9 = *puVar17;
      uVar2 = *(uint *)((int)register0x00000054 + -0x24);
      puVar14 = *(undefined1 **)((int)register0x00000054 + -0x20);
      uVar16 = *(uint *)((int)register0x00000054 + -0x1c);
      puVar17 = (uint *)((int)register0x00000054 + -0x18);
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar16 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar17[-1] = uVar16;
  puVar17[-2] = (uint)puVar14;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar17 + -4,0x1f);
    fVar18 = (float)(**(code **)puVar17[-3])(puVar17[-4]);
    return fVar18;
  }
  uVar24 = func_0x00e899f0();
  puVar17[-5] = 0xfd1f3;
  puVar17[-6] = (uint)(puVar17 + -2);
  puVar17[-7] = unaff_r6;
  puVar17[-8] = uVar2;
  puVar17[-9] = uVar9;
  uVar9 = *(uint *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (uVar9 != 0) {
    if (*(undefined8 **)(uVar9 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar12 = *(void **)(uVar9 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar12 != (void *)0x0) {
      UVar19 = UISpriteSet::GetCenter((UISpriteSet *)uVar24,pvVar12);
      return UVar19.x;
    }
  }
  uVar25 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar25 >> 0x20);
  __this_01 = (undefined4 *)uVar25;
  puVar17[-10] = 0xfd223;
  puVar17[-0xb] = (uint)(puVar17 + -6);
  puVar17[-0xc] = uVar9;
  puVar17[-0xd] = (uint)extraout_r2;
  puVar17[-0xe] = (uint)(UISpriteSet *)uVar24;
  puVar17[-0xf] = unaff_r11;
  puVar17[-0x10] = unaff_r10;
  puVar17[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(puVar17 + -0x1b) & 0xfffffff0);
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
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      UVar19 = UnityEngine.Vector2::get_zero(__this_01,(void *)0x0);
      return UVar19.x;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar4 + 8) != 0)) {
        uVar24 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar10 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar10);
          auVar20._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
          auVar20._4_12_ = extraout_var;
          auVar21._12_4_ = extraout_var._8_4_;
          auVar21._0_8_ = auVar20._0_8_;
          auVar21._8_4_ = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar23 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_02._0_8_ = FloatVectorSub(auVar21._0_8_,uVar23,2,0x20);
          __this_02._8_8_ = FloatVectorSub(auVar21._8_8_,uVar25,2,0x20);
          UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar11 + -8) = __this_01;
          if (iVar6 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_03.m_YMin = (float)extraout_var_00._0_4_;
              __this_03.m_Width = (float)extraout_var_00._4_4_;
              __this_03.m_Height = (float)extraout_var_00._8_4_;
              __this_03.m_XMin = extraout_s0;
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar4;
              puVar7 = puVar1;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              __this_01 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*__this_01);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*__this_01), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                  );
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar5 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*__this_01);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*__this_01);
              uVar25 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar22._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar22._4_12_ = extraout_var_01;
              puVar7 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              __this_04._8_8_ = extraout_var_01._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar22._0_8_,uVar25,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value,puVar7);
              uVar25 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(unaff_d11,uVar25,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_00,puVar7);
              UnityEngine.Rect::set_width(__this_05,value_01,puVar7);
              UnityEngine.Rect::set_height(__this_05,value_02,puVar7);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar12 = *(void **)((int)puVar11 - 0xc);
              uVar10 = *(undefined4 *)(puVar11 + -5);
              __this_01 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar15 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar12;
              *(undefined4 *)(puVar11 + -0xd) = uVar10;
              *(undefined4 **)((int)puVar11 - 100) = __this_01;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar15;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar11 + -7),__this_05,rct2,pvVar12);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_03.m_XMin = (float)func_0x00e899f0();
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar7 = puVar11 + -3;
          __this_06.m_XMin = UnityEngine.Rect::get_x(__this_03,puVar7);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,puVar7);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          uVar24 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,puVar7);
          __this_08.m_YMin = (float)extraout_var_05._0_4_;
          __this_08.m_Width = (float)extraout_var_05._4_4_;
          __this_08.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_08,puVar7);
          pfVar8 = *(float **)(puVar11 + -8);
          uVar25 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar24,2);
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar25,2);
          *pfVar8 = (float)uVar24;
          pfVar8[1] = (float)uVar25;
          return (float)uVar24;
        }
      }
    }
  }
LAB_000fd538:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar17 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = __this_01;
  *(undefined8 **)(puVar11 + -0x10) = puVar7;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar6 = *(int *)(iVar4 + 0x34);
  fVar18 = extraout_s0_00;
  if (iVar6 != 0) {
    iVar5 = 4;
    pvVar12 = extraout_r1;
    do {
      uVar9 = iVar5 - 4;
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar9) {
        return fVar18;
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar9) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        pvVar12 = extraout_r1_00;
      }
      if (*(int *)(iVar6 + iVar5 * 4) != 0) {
        iVar6 = *(int *)(iVar4 + 0x34);
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar9) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          pvVar12 = extraout_r1_01;
        }
        __this_00 = *(UISpriteSet **)(iVar6 + iVar5 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,pvVar12);
        pvVar12 = extraout_r1_02;
      }
      iVar6 = *(int *)(iVar4 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar6 != 0);
    fVar18 = (float)func_0x00e899f0();
  }
  return fVar18;
}



// void UIButtonBase___ctor (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xf9c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::_ctor(UIButtonBase *__this,void *method)

{
  void *method_00;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  return;
}



// UnityEngine_Rect_o UIButtonBase__GetObjectRect (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xf9ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIButtonBase::GetObjectRect(UIButtonBase *__this,int state,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,state,method);
  return UVar1;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf9cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf9cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  void *in_stack_ffffffec;
  
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,state,ui,frame,moduleBegin,moduleCount,in_stack_ffffffec);
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf9cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf9cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject(UIButtonBase *__this,int state,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,in_stack_fffffff4);
  return;
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf9d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture
            ((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf9d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture
            ((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf9d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture(UIButtonBase *__this,int state,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,state,ui,frame,in_stack_fffffff4);
  return;
}



// void UIButtonBase__SetColor (UIButtonBase_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf9d44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetColor(UIButtonBase *__this,int state,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,state,color,method);
  return;
}



// void UIButtonBase__SetSize (UIButtonBase_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf9d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetSize(UIButtonBase *__this,int state,UnityEngine_Vector2 size,void *method)

{
  UIControlVisible::SetSpriteSize((UIControlVisible *)__this,state,size,method);
  return;
}



// UnityEngine_Vector2_o UIButtonBase__GetSize (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xf9d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIButtonBase::GetSize(UIButtonBase *__this,int state,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UIControlVisible::GetSpriteSize((UIControlVisible *)__this,state,method);
  return UVar1;
}



// void UIButtonBase__SetHoverSprite (UIButtonBase_o* __this, UnityEngine_Material_o* material, UnityEngine_Rect_o texture_rect, UnityEngine_Vector2_o center_deta, const MethodInfo* method);
// RVA 0xf9d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetHoverSprite
               (UIButtonBase *__this,UnityEngine_Material *material,UnityEngine_Rect texture_rect,
               UnityEngine_Vector2 center_deta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControlVisible *__this_06;
  void *method_00;
  float in_r3;
  UISpriteX *pUVar3;
  UnityEngine_Rect *pUVar4;
  undefined4 extraout_s0;
  float fVar5;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float x;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  float extraout_s3;
  float extraout_s3_00;
  float y;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined8 uVar6;
  undefined8 uVar7;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  fStack_38 = in_stack_00000000;
  fStack_34 = in_stack_00000004;
  pvStack_40 = method;
  fStack_3c = in_r3;
  if (cRam0141ce14 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar2 = func_0x00e8e7f8(texture_rect.m_XMin,0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ce14 = '\x01';
  }
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_50 = 0.0;
  fStack_60 = 0.0;
  fStack_70 = 0.0;
  fStack_80 = 0.0;
  fStack_6c = fStack_7c;
  fStack_68 = fStack_78;
  fStack_64 = fStack_74;
  fStack_5c = fStack_7c;
  fStack_58 = fStack_78;
  fStack_54 = fStack_74;
  fStack_4c = fStack_7c;
  fStack_48 = fStack_78;
  fStack_44 = fStack_74;
  uVar7 = func_0x00e919f4(uVar2);
  pUVar3 = (UISpriteX *)uVar7;
  UISpriteX::_ctor(pUVar3,(void *)((ulonglong)uVar7 >> 0x20));
  __this->m_HoverSprite = pUVar3;
  if (pUVar3 != (UISpriteX *)0x0) {
    pUVar3->m_Material = material;
    pUVar3->m_UpdateUV = true;
    (pUVar3->m_TextureRect).m_XMin = (float)pvStack_40;
    (pUVar3->m_TextureRect).m_YMin = fStack_3c;
    (pUVar3->m_TextureRect).m_Width = fStack_38;
    (pUVar3->m_TextureRect).m_Height = fStack_34;
    pUVar3->m_UpdateUV = true;
    pUVar3 = __this->m_HoverSprite;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    fVar5 = UnityEngine.Rect::get_width(__this_00,&pvStack_40);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar5;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    fVar5 = UnityEngine.Rect::get_height(__this_01,&pvStack_40);
    fStack_84 = 0.0;
    fStack_88 = 0.0;
    UVar1.y = extraout_s1_01;
    UVar1.x = fVar5;
    UnityEngine.Vector2::_ctor(UVar1,x,y,&fStack_88);
    if (pUVar3 != (UISpriteX *)0x0) {
      (pUVar3->m_Size).x = fStack_88;
      (pUVar3->m_Size).y = fStack_84;
      pUVar3->m_UpdateVertices = true;
      pUVar4 = &__this->m_Rect;
      if (pUVar3->m_Clip != false) {
        pUVar3->m_UpdateUV = true;
      }
      fStack_50 = pUVar4->m_XMin;
      fStack_4c = (__this->m_Rect).m_YMin;
      fStack_48 = (__this->m_Rect).m_Width;
      fStack_44 = (__this->m_Rect).m_Height;
      pUVar3 = __this->m_HoverSprite;
      __this_02.m_YMin = (float)extraout_s1_02;
      __this_02.m_XMin = (float)extraout_s0_00;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar5 = UnityEngine.Rect::get_x(__this_02,&fStack_50);
      fStack_60 = pUVar4->m_XMin;
      fStack_5c = (__this->m_Rect).m_YMin;
      fStack_58 = (__this->m_Rect).m_Width;
      fStack_54 = (__this->m_Rect).m_Height;
      __this_03.m_YMin = (float)extraout_s1_03;
      __this_03.m_XMin = fVar5;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      fVar5 = UnityEngine.Rect::get_width(__this_03,&fStack_60);
      fStack_70 = pUVar4->m_XMin;
      fStack_6c = (__this->m_Rect).m_YMin;
      fStack_68 = (__this->m_Rect).m_Width;
      fStack_64 = (__this->m_Rect).m_Height;
      __this_04.m_YMin = (float)extraout_s1_04;
      __this_04.m_XMin = fVar5;
      __this_04.m_Width = (float)extraout_s2_03;
      __this_04.m_Height = extraout_s3_03;
      fVar5 = UnityEngine.Rect::get_y(__this_04,&fStack_70);
      fStack_80 = pUVar4->m_XMin;
      fStack_7c = (__this->m_Rect).m_YMin;
      fStack_78 = (__this->m_Rect).m_Width;
      fStack_74 = (__this->m_Rect).m_Height;
      __this_05.m_YMin = (float)extraout_s1_05;
      __this_05.m_XMin = fVar5;
      __this_05.m_Width = (float)extraout_s2_04;
      __this_05.m_Height = extraout_s3_04;
      UnityEngine.Rect::get_height(__this_05,&fStack_80);
      uVar6 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
      uStack_8c = 0;
      uVar7 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
      uStack_90 = 0;
      UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar6,2);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar7,2);
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),&uStack_90);
      a.y = extraout_s1_06;
      a.x = extraout_s0_01;
      b.y = extraout_s3_05;
      b.x = extraout_s2_05;
      UnityEngine.Vector2::op_Addition(&fStack_98,a,b,(void *)0x0);
      if (pUVar3 != (UISpriteX *)0x0) {
        (pUVar3->m_Position).x = fStack_98;
        (pUVar3->m_Position).y = fStack_94;
        pUVar3->m_UpdateVertices = true;
        if (pUVar3->m_Clip != false) {
          pUVar3->m_UpdateUV = true;
        }
        (__this->m_HoverCenterDelta).x = in_stack_00000008;
        (__this->m_HoverCenterDelta).y = in_stack_0000000c;
        return;
      }
    }
  }
  __this_06 = (UIControlVisible *)func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_s1_07;
  clip_rect.m_XMin = (float)extraout_s0_02;
  clip_rect.m_Width = (float)extraout_s2_06;
  clip_rect.m_Height = extraout_s3_06;
  UIControlVisible::SetClip(__this_06,clip_rect,method_00);
  if (__this_06[1].monitor != (UISpriteX *)0x0) {
    clip_rect_00.m_YMin = (float)extraout_s1_08;
    clip_rect_00.m_XMin = (float)extraout_s0_03;
    clip_rect_00.m_Width = (float)extraout_s2_07;
    clip_rect_00.m_Height = extraout_s3_07;
    UISpriteX::SetClip(__this_06[1].monitor,clip_rect_00,method_00);
  }
  return;
}



// void UIButtonBase__SetClip (UIButtonBase_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf9f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetClip(UIButtonBase *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIControlVisible::SetClip((UIControlVisible *)__this,clip_rect,method);
  if (__this->m_HoverSprite != (UISpriteX *)0x0) {
    UISpriteX::SetClip(__this->m_HoverSprite,clip_rect,method);
  }
  return;
}



// void UIButtonBase__Draw (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xf9f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Draw(UIButtonBase *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIButtonBase *pUVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  void *extraout_r2_05;
  UIButtonBase *unaff_r4;
  UISpriteX *pUVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  float *unaff_r8;
  float *unaff_r10;
  void *pvVar11;
  UnityEngine_Rect *unaff_r11;
  int iVar12;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  float fVar13;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined8 uVar14;
  undefined8 uVar15;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UISpriteX *pUStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141ce18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce18 = '\x01';
    in_r2 = extraout_r2;
  }
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_58 = 0.0;
  fStack_68 = 0.0;
  fStack_78 = 0.0;
  fStack_64 = fStack_74;
  fStack_60 = fStack_70;
  fStack_5c = fStack_6c;
  fStack_54 = fStack_74;
  fStack_50 = fStack_70;
  fStack_4c = fStack_6c;
  fStack_44 = fStack_74;
  fStack_40 = fStack_70;
  fStack_3c = fStack_6c;
  if (__this->m_Enable == false) {
    uVar7 = 2;
  }
  else {
    if (__this->m_State == 1) {
      DrawSpriteSet(__this,1,in_r2);
      pUStack_8c = __this->m_HoverSprite;
      if (pUStack_8c == (UISpriteX *)0x0) {
        return;
      }
      unaff_r11 = &__this->m_Rect;
      fStack_48 = unaff_r11->m_XMin;
      fStack_44 = (__this->m_Rect).m_YMin;
      fStack_40 = (__this->m_Rect).m_Width;
      fStack_3c = (__this->m_Rect).m_Height;
      __this_00.m_YMin = (float)extraout_s1;
      __this_00.m_XMin = (float)extraout_s0;
      __this_00.m_Width = (float)extraout_s2;
      __this_00.m_Height = extraout_s3;
      fVar13 = UnityEngine.Rect::get_x(__this_00,&fStack_48);
      fStack_58 = unaff_r11->m_XMin;
      fStack_54 = (__this->m_Rect).m_YMin;
      fStack_50 = (__this->m_Rect).m_Width;
      fStack_4c = (__this->m_Rect).m_Height;
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = fVar13;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      uStack_90 = extraout_r0;
      fVar13 = UnityEngine.Rect::get_width(__this_01,&fStack_58);
      fStack_68 = unaff_r11->m_XMin;
      fStack_64 = (__this->m_Rect).m_YMin;
      fStack_60 = (__this->m_Rect).m_Width;
      fStack_5c = (__this->m_Rect).m_Height;
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar13;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar13 = UnityEngine.Rect::get_y(__this_02,&fStack_68);
      fStack_78 = unaff_r11->m_XMin;
      fStack_74 = (__this->m_Rect).m_YMin;
      fStack_70 = (__this->m_Rect).m_Width;
      fStack_6c = (__this->m_Rect).m_Height;
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar13;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      UnityEngine.Rect::get_height(__this_03,&fStack_78);
      uVar15 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
      uVar14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
      unaff_r5 = 0;
      uStack_7c = 0;
      UVar2 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(uStack_90,uStack_90),uVar15,2);
      uStack_80 = 0;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar14,2);
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),&uStack_80);
      fStack_9c = (__this->m_HoverCenterDelta).x;
      fStack_98 = (__this->m_HoverCenterDelta).y;
      uStack_94 = 0;
      UVar2.y = extraout_s1_03;
      UVar2.x = extraout_s0_00;
      b.y = extraout_s3_03;
      b.x = extraout_s2_03;
      UVar2 = UnityEngine.Vector2::op_Addition(&fStack_88,UVar2,b,(void *)0x0);
      (pUStack_8c->m_Position).x = fStack_88;
      (pUStack_8c->m_Position).y = fStack_84;
      pUStack_8c->m_UpdateVertices = true;
      if (pUStack_8c->m_Clip != false) {
        pUStack_8c->m_UpdateUV = true;
      }
      if (__this->m_Parent != (void *)0x0) {
        pUVar8 = __this->m_HoverSprite;
        func_0x00e97d9c(&uStack_38,0,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*uStack_34)(uStack_38,pUVar8);
        return;
      }
      unaff_lr = 0xfe11f;
      uVar14 = func_0x00e899f0(UVar2.x,UVar2.y);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      pUVar4 = (UIButtonBase *)uVar14;
      in_r2 = extraout_r2_00;
      unaff_r4 = __this;
      unaff_r6 = extraout_r0_01;
      unaff_r7 = (int)register0x00000054 + -8;
      unaff_r8 = &fStack_78;
      unaff_r10 = &fStack_68;
      register0x00000054 = (BADSPACEBASE *)&fStack_9c;
      goto code_r0x000fe120;
    }
    if (__this->m_State != 0) {
      return;
    }
    uVar7 = 0;
  }
  pUVar4 = __this;
code_r0x000fe120:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(UIButtonBase **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(UnityEngine_Rect **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(float **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(float **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141ce1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce1c = '\x01';
    in_r2 = extraout_r2_01;
  }
  pvVar9 = pUVar4->m_SpriteSet;
  if (pvVar9 != (void *)0x0) {
    iVar12 = 0;
    puVar1 = (undefined1 *)((int)register0x00000054 + -0x28);
    *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127d394;
    *(undefined **)((int)register0x00000054 + -0x34) = PTR_DAT_0127d8b4;
    do {
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        in_r2 = extraout_r2_02;
      }
      iVar5 = *(int *)((int)pvVar9 + uVar7 * 4 + 0x10);
      if (iVar5 != 0) {
        in_r2 = *(void **)(iVar5 + 8);
      }
      if (iVar5 == 0 || in_r2 == (void *)0x0) break;
      func_0x00e97d5c(puVar1,0x17);
      iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28));
      if (iVar5 <= iVar12) {
        return;
      }
      pvVar9 = pUVar4->m_SpriteSet;
      if (pvVar9 == (void *)0x0) break;
      pvVar11 = pUVar4->m_Parent;
      iVar5 = extraout_r2_03;
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar5 = extraout_r2_04;
      }
      iVar6 = *(int *)((int)pvVar9 + uVar7 * 4 + 0x10);
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 8);
      }
      if (iVar6 == 0 || iVar5 == 0) break;
      func_0x00e97d5c(puVar1,0x15);
      uVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28),iVar12);
      if (pvVar11 == (void *)0x0) break;
      uVar10 = **(undefined4 **)((int)register0x00000054 + -0x30);
      uVar3 = func_0x000ee34c(uVar3,**(undefined4 **)((int)register0x00000054 + -0x34));
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar3;
      func_0x00e97d9c(puVar1,0,uVar10,pvVar11);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                (*(undefined4 *)((int)register0x00000054 + -0x28),
                 *(undefined4 *)((int)register0x00000054 + -0x2c));
      pvVar9 = pUVar4->m_SpriteSet;
      iVar12 = iVar12 + 1;
      in_r2 = extraout_r2_05;
    } while (pvVar9 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UIButtonBase__DrawSpriteSet (UIButtonBase_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfa120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::DrawSpriteSet(UIButtonBase *__this,int index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce1c = '\x01';
    method = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 != (void *)0x0) {
    iVar9 = 0;
    do {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r2_00;
      }
      iVar4 = *(int *)((int)pvVar6 + index * 4 + 0x10);
      if (iVar4 != 0) {
        method = *(void **)(iVar4 + 8);
      }
      if (iVar4 == 0 || method == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar9) {
        return;
      }
      pvVar6 = __this->m_SpriteSet;
      if (pvVar6 == (void *)0x0) break;
      pvVar8 = __this->m_Parent;
      iVar4 = extraout_r2_01;
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = extraout_r2_02;
      }
      iVar5 = *(int *)((int)pvVar6 + index * 4 + 0x10);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar9);
      if (pvVar8 == (void *)0x0) break;
      uVar7 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar7,pvVar8);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      pvVar6 = __this->m_SpriteSet;
      iVar9 = iVar9 + 1;
      method = extraout_r2_03;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UIButtonBase__Destory (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xfa244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Destory(UIButtonBase *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteX *pUVar4;
  int iVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUVar4 = __this->m_HoverSprite;
  if (pUVar4 != (UISpriteX *)0x0) {
    pUVar4->m_Material = (UnityEngine_Material *)0x0;
    method = (void *)0x1;
    pUVar4->m_UpdateUV = true;
  }
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar6 + 0x10) != 0) {
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1_00;
    }
    if (*(UISpriteSet **)((int)pvVar6 + 0x10) == (UISpriteSet *)0x0) goto LAB_000fe2f8;
    UISpriteSet::Destory(*(UISpriteSet **)((int)pvVar6 + 0x10),method);
    method = extraout_r1_01;
  }
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
  if (*(uint *)((int)pvVar6 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
    method = extraout_r1_02;
  }
  if (*(int *)((int)pvVar6 + 0x14) != 0) {
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 == (void *)0x0) goto LAB_000fe2f8;
    if (*(uint *)((int)pvVar6 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1_03;
    }
    if (*(UISpriteSet **)((int)pvVar6 + 0x14) == (UISpriteSet *)0x0) goto LAB_000fe2f8;
    UISpriteSet::Destory(*(UISpriteSet **)((int)pvVar6 + 0x14),method);
  }
  pvVar6 = __this->m_SpriteSet;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x18) == 0) {
      return;
    }
    pvVar6 = __this->m_SpriteSet;
    if (pvVar6 != (void *)0x0) {
      if (*(uint *)((int)pvVar6 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)pvVar6 + 0x18);
      if (iVar5 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar5 + 8) != 0) {
          iVar7 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x17);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            if (iVar3 <= iVar7) {
              return;
            }
            if (*(int *)(iVar5 + 8) == 0) break;
            func_0x00e97d5c(&uStack_28,0x15);
            iVar3 = (*(code *)*puStack_24)(uStack_28,iVar7);
            if (iVar3 != 0) {
              if (*(int *)(iVar5 + 8) == 0) break;
              func_0x00e97d5c(&uStack_28,0x15);
              uVar2 = (*(code *)*puStack_24)(uStack_28,iVar7);
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar7 = iVar7 + 1;
          } while (*(int *)(iVar5 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
LAB_000fe2f8:
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x48) = 0xffffffff;
  return;
}



