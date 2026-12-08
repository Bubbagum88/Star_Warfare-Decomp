// UIWheelButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIWheelButton___ctor (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0xfa648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::_ctor(UIWheelButton *__this,void *method)

{
  void *method_00;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_Center).x = fStack_18;
  (__this->m_Center).y = fStack_14;
  __this->m_Direction = 0.0;
  return;
}



// UnityEngine_Rect_o UIWheelButton__get_Rect (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0xfa688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIWheelButton::get_Rect(UIWheelButton *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UIWheelButton__set_Rect (UIWheelButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfa694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::set_Rect(UIWheelButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 position_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  float in_r2;
  float in_r3;
  float fVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  apvStack_38[0] = method;
  fVar2 = UnityEngine.Rect::get_x(value,apvStack_38);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar2;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  fVar2 = UnityEngine.Rect::get_width(__this_00,apvStack_38);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar2;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  fVar2 = UnityEngine.Rect::get_y(__this_01,apvStack_38);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar2;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  UnityEngine.Rect::get_height(__this_02,apvStack_38);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar4,2);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar3,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),&pvStack_40);
  UVar1.y = extraout_s1_02;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_40);
  position.y = extraout_s1_03;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position,pvStack_40);
  position_00.y = extraout_s1_04;
  position_00.x = extraout_s0_01;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position_00,pvStack_40);
  __this_03.m_YMin = (float)extraout_s1_05;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_02;
  fVar2 = UnityEngine.Rect::get_x(__this_03,apvStack_38);
  __this_04.m_YMin = (float)extraout_s1_06;
  __this_04.m_XMin = fVar2;
  __this_04.m_Width = (float)extraout_s2_03;
  __this_04.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_width(__this_04,apvStack_38);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar3,2);
  (__this->m_Center).x = (float)uVar3;
  __this_05.m_Width = (float)extraout_s2_04;
  __this_05.m_XMin = (float)(int)uVar3;
  __this_05.m_YMin = (float)(int)((ulonglong)uVar3 >> 0x20);
  __this_05.m_Height = extraout_s3_04;
  fVar2 = UnityEngine.Rect::get_y(__this_05,apvStack_38);
  __this_06.m_YMin = (float)extraout_s1_07;
  __this_06.m_XMin = fVar2;
  __this_06.m_Width = (float)extraout_s2_05;
  __this_06.m_Height = extraout_s3_05;
  UnityEngine.Rect::get_height(__this_06,apvStack_38);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar3,2);
  (__this->m_Center).y = (float)uVar3;
  return;
}



// float UIWheelButton__get_Direction (UIWheelButton_o* __this, const MethodInfo* method);
// RVA 0xfa7a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIWheelButton::get_Direction(UIWheelButton *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIWheelButton__set_Direction (UIWheelButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfa7ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::set_Direction(UIWheelButton *__this,float value,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined4 uVar2;
  uint uVar3;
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
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined8 *extraout_r2;
  float fVar10;
  uint uVar11;
  undefined8 *puVar12;
  float unaff_r4;
  undefined *puVar13;
  undefined4 unaff_r5;
  void *pvVar14;
  undefined *puVar15;
  void *unaff_r6;
  undefined4 *puVar16;
  uint *puVar17;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar18;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 unaff_lr;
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
  float value_00;
  float value_01;
  float value_02;
  float value_03;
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
  
  __this->m_Direction = (float)method;
  UIControlVisible::SetSpriteRotation((UIControlVisible *)__this,0,value,method);
  UIControlVisible::SetSpriteRotation
            ((UIControlVisible *)__this,1,value,(void *)__this->m_Direction);
  fVar10 = __this->m_Direction;
  pvVar14 = __this->m_SpriteSet;
  if (pvVar14 == (void *)0x0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar26 = func_0x00e899f0();
    uStack_14 = fVar10;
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
    uVar26 = CONCAT44(fVar10,*(int *)((int)pvVar14 + 0x18));
    if (*(int *)((int)pvVar14 + 0x18) == 0) goto LAB_000fd06e;
  }
  uVar5 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar3 = (uint)uVar26;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(float *)((int)register0x00000054 + -0x14) = uStack_14;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar3 + 8) != 0) {
    func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x24),0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                      (*(undefined4 *)((int)register0x00000054 + -0x24),0);
    puVar15 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar15);
      *(uint *)(iVar4 + 0x28) = uVar5;
      *(undefined1 *)(iVar4 + 100) = 1;
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar26 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd0ff;
  *(undefined4 **)((int)register0x00000054 + -0x2c) = (undefined4 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x30) = uVar3;
  puVar19 = (uint *)((int)register0x00000054 + -0x34);
  *puVar19 = uVar5;
  puVar16 = (undefined4 *)((int)register0x00000054 + -0x2c);
  uVar3 = *(uint *)((int)uVar26 + 0x34);
  if (uVar3 == 0) {
LAB_000fd12a:
    uVar21 = 0xfd12f;
    uVar5 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar3 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar5 = *(uint *)(uVar3 + uVar11 * 4 + 0x10);
    if (uVar5 == 0) goto LAB_000fd12a;
    uVar11 = *puVar19;
    uVar3 = *(uint *)((int)register0x00000054 + -0x30);
    puVar16 = *(undefined4 **)((int)register0x00000054 + -0x2c);
    uVar21 = *(uint *)((int)register0x00000054 + -0x28);
    puVar19 = (uint *)((int)register0x00000054 + -0x24);
  }
  puVar19[-1] = uVar21;
  puVar19[-2] = (uint)puVar16;
  puVar19[-3] = uVar3;
  puVar19[-4] = uVar11;
  puVar13 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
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
  uVar3 = (uint)((ulonglong)uVar26 >> 0x20);
  puVar19[-7] = 0xfd1a1;
  puVar19[-8] = (uint)(puVar19 + -2);
  puVar19[-9] = (uint)puVar13;
  puVar20 = puVar19 + -10;
  *puVar20 = uVar5;
  puVar17 = puVar19 + -8;
  uVar5 = *(uint *)((int)uVar26 + 0x34);
  if (uVar5 != 0) {
    if (*(uint *)(uVar5 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar5 + uVar3 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar3 = *puVar20;
      uVar5 = puVar19[-9];
      puVar17 = (uint *)puVar19[-8];
      uVar11 = puVar19[-7];
      puVar20 = puVar19 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar11 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar20[-1] = uVar11;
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
  puVar20[-8] = uVar5;
  puVar20[-9] = uVar3;
  uVar3 = *(uint *)((int)((ulonglong)uVar26 >> 0x20) + 0x34);
  if (uVar3 != 0) {
    if (*(undefined8 **)(uVar3 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar14 = *(void **)(uVar3 + (int)extraout_r2 * 4 + 0x10);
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
  puVar20[-0xc] = uVar3;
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
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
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
        uVar2 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        unaff_r8 = 0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar9 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar12 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar9);
          auVar22._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
          auVar22._4_12_ = extraout_var;
          auVar23._12_4_ = extraout_var._8_4_;
          auVar23._0_8_ = auVar22._0_8_;
          auVar23._8_4_ = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar25 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar2;
          uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),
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
              uVar2 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),unaff_r8);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar6 = func_0x000ee34c(uVar2,*puVar16);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar2,*puVar16), *(int *)(iVar4 + 8) == 0))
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
              UnityEngine.Rect::set_x(__this_03,value_00,puVar8);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar27,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_01,puVar8);
              UnityEngine.Rect::set_width(__this_04,value_02,puVar8);
              UnityEngine.Rect::set_height(__this_04,value_03,puVar8);
              uVar2 = *(undefined4 *)(puVar12 + -4);
              pvVar14 = *(void **)((int)puVar12 - 0xc);
              uVar9 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar18 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar14;
              *(undefined4 *)(puVar12 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar2;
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
      uVar3 = iVar6 - 4;
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar3) {
        return;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar14 = extraout_r1;
      }
      if (*(int *)(iVar7 + iVar6 * 4) != 0) {
        iVar7 = *(int *)(iVar4 + 0x34);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar3) {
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



// bool UIWheelButton__HandleInput (UIWheelButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWheelButton::HandleInput(UIWheelButton *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  UIControlVisible *__this_00;
  uint uVar4;
  void *method_00;
  float fVar5;
  code *pcVar6;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 __this_01;
  float x;
  undefined4 in_s3;
  undefined4 extraout_s3;
  float y;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar9 = touch.phase;
  if (cRam0141ce2c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce2c = '\x01';
    in_s3 = extraout_s3;
    uVar1 = extraout_s1;
  }
  if (iVar9 == 0) {
    func_0x00e97d5c(&uStack_30,4,__this);
    iVar2 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_State = 1;
    __this->m_FingerId = touch.fingerId;
    if (__this->m_Parent == (void *)0x0) goto LAB_000fe952;
    func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    pcVar6 = (code *)*uStack_2c;
    uVar1 = 0;
    puStack_34 = uStack_2c;
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (iVar9 != 3) {
      if (iVar9 != 1) {
        return true;
      }
      uVar8 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                             CONCAT44(uVar1,(__this->m_Center).x),2,0x20);
      uVar7 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                             CONCAT44(in_s3,(__this->m_Center).y),2,0x20);
      uVar3 = _atan2f((float)uVar7,(int)uVar8);
      uVar1 = extraout_s0;
      if ((float)uVar7 < 0.0) {
        uVar1 = 0x40c90fdb;
      }
      uVar8 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1_00,uVar1),2);
      set_Direction(__this,(float)uVar8,(void *)(float)uVar8);
      if (__this->m_Parent == (void *)0x0) goto LAB_000fe952;
      fVar5 = __this->m_Direction;
      func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar6 = (code *)*uStack_2c;
      uVar1 = 1;
      puStack_34 = uStack_2c;
      goto LAB_000fe93e;
    }
    touch.fingerId = 0;
    __this->m_State = 0;
    __this->m_FingerId = -1;
    if (__this->m_Parent == (void *)0x0) {
LAB_000fe952:
      uVar8 = func_0x00e899f0();
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      __this_00 = (UIControlVisible *)uVar8;
      uStack_3c = 0xfe957;
      iStack_48 = touch.fingerId;
      iStack_44 = iVar9;
      iStack_40 = (int)register0x00000054 + -8;
      UIControl::_ctor((UIControl *)__this_00,(void *)(uVar4 >> (uVar4 & 0xff)));
      __this_00->m_SpriteSet = (void *)0x0;
      UIControlVisible::CreateSprite(__this_00,3,method_00);
      __this_00[1].klass = (void *)0x0;
      __this_00[1].m_Rect.m_XMin = -NAN;
      fStack_4c = 0.0;
      fStack_50 = 0.0;
      UnityEngine.Vector2::_ctor(__this_01,x,y,&fStack_50);
      __this_00[1].m_Rect.m_YMin = fStack_50;
      __this_00[1].m_Rect.m_Width = fStack_4c;
      __this_00[1].m_Rect.m_Height = 0.0;
      __this_00[1].m_Visible = false;
      __this_00[1].m_Enable = false;
      __this_00[1].m_Clip = false;
      __this_00[1].field_0x23 = 0;
      __this_00[1].m_ClipRect.m_XMin = -1.0;
      __this_00[1].m_ClipRect.m_YMin = -1.0;
      return SUB41(fStack_50,0);
    }
    func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar1 = 2;
    pcVar6 = (code *)*uStack_2c;
    puStack_34 = uStack_2c;
  }
  fVar5 = 0.0;
LAB_000fe93e:
  uStack_38 = 0;
  (*pcVar6)(uStack_30,__this,uVar1,fVar5);
  return true;
}



