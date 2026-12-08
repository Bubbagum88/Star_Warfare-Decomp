// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIImage___ctor (UIImage_o* __this, const MethodInfo* method);
// RVA 0xea878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::_ctor(UIImage *__this,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  UISpriteSet *pUVar6;
  UISpriteX *__this_00;
  UnitUI *__this_01;
  UnitUI *ui;
  int fIndex;
  UnitUI *ui_00;
  int frame;
  int frame_00;
  void *method_00;
  int frame_01;
  int extraout_r3;
  uint uVar7;
  int unaff_r8;
  undefined8 uVar8;
  undefined8 uVar9;
  void *in_stack_ffffff34;
  void *in_stack_ffffff54;
  void *in_stack_ffffff74;
  void *method_01;
  int iStack_88;
  undefined1 auStack_84 [12];
  Frame *pFStack_78;
  UnitUI UStack_74;
  undefined4 uStack_58;
  undefined *puStack_54;
  int iStack_50;
  uint uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  void *in_stack_ffffffc4;
  int *piStack_28;
  undefined4 uStack_24;
  
  __this->m_TouchFingerId = -1;
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  __this->m_Enable = false;
  piVar1 = (int *)(auStack_84 + 0x7c);
  if (cRam0141ce0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar3;
    cRam0141ce0c = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127d8ac;
  func_0x00e87108(uVar3);
  piVar4 = (int *)func_0x00e860a0(uVar3,1);
  __this->m_SpriteSet = piVar4;
  puVar2 = PTR_DAT_0127d8b0;
  uVar7 = 0;
  while( true ) {
    uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
    pUVar6 = (UISpriteSet *)uVar8;
    UISpriteSet::_ctor(pUVar6,(void *)((ulonglong)uVar8 >> 0x20));
    if (piVar4 == (int *)0x0) break;
    if ((uint)piVar4[3] <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar6 != (UISpriteSet *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),pUVar6->klass), iVar5 == 0))
    goto LAB_000fc2ac;
    piVar4[uVar7 + 4] = (int)pUVar6;
    if (0 < (int)(uVar7 + 1)) {
      return;
    }
    piVar4 = __this->m_SpriteSet;
    uVar7 = uVar7 + 1;
  }
  func_0x00e899f0();
LAB_000fc2ac:
  func_0x00e89c8c();
  uVar8 = func_0x000eea40();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  uStack_24 = 0xfc2b5;
  iVar5 = *(int *)((int)uVar8 + 0x34);
  piStack_28 = piVar1;
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar6 = *(UISpriteSet **)(iVar5 + uVar7 * 4 + 0x10);
    if (pUVar6 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar6,ui,frame_00,unaff_r8,in_stack_ffffffc4);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  __this_01 = (UnitUI *)((ulonglong)uVar8 >> 0x20);
  uStack_40 = 0xfc2f5;
  puStack_54 = puVar2;
  uStack_58 = 1;
  iStack_50 = iVar5;
  uStack_48 = uVar7;
  ppiStack_44 = &piStack_28;
  if (cRam0141ce8c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce8c = '\x01';
  }
  uVar9 = func_0x00e919f4(uVar3);
  __this_00 = (UISpriteX *)uVar9;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00 != (UISpriteX *)0x0) {
    __this_00->m_ui = __this_01;
    __this_00->m_frameIdx = fIndex;
    __this_00->m_moduleIdx = (int)method_00;
  }
  if (__this_00 == (UISpriteX *)0x0 || __this_01 == (UnitUI *)0x0) goto LAB_000fc422;
  iVar5 = UnitUI::GetMaterialIndex(__this_01,0,fIndex,(int)method_00,in_stack_ffffff74);
  __this_00->m_MaterialId = iVar5;
  __this_00->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_74,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_TextureRect).m_XMin = (float)UStack_74.klass;
  (__this_00->m_TextureRect).m_YMin = (float)UStack_74.monitor;
  (__this_00->m_TextureRect).m_Width = (float)UStack_74.vAnim;
  (__this_00->m_TextureRect).m_Height = (float)UStack_74.vFrame;
  __this_00->m_UpdateUV = true;
  method_01 = method_00;
  UnitUI::GetModuleSize((UnitUI *)(auStack_84 + 8),(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Size).x = (float)auStack_84._8_4_;
  (__this_00->m_Size).y = (float)pFStack_78;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  iVar5 = UnitUI::GetModuleRotation(__this_01,0,fIndex,(int)method_00,method_01);
  if (iVar5 == 5) {
    __this_00->m_FlipY = true;
LAB_000fc3d6:
    __this_00->m_UpdateUV = true;
  }
  else if (iVar5 == 4) {
    __this_00->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  in_stack_ffffff74 = method_00;
  UnitUI::GetModulePosition((UnitUI *)auStack_84,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Position).x = (float)auStack_84._0_4_;
  (__this_00->m_Position).y = (float)auStack_84._4_4_;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (*(int *)((int)uVar8 + 8) != 0) {
    func_0x00e97d5c(&UStack_74.vModule,0x1e);
    (**(code **)UStack_74.sDibInfo)(UStack_74.vModule,__this_00);
    return;
  }
LAB_000fc422:
  uVar8 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar6 = *(UISpriteSet **)(iVar5 + uVar7 * 4 + 0x10);
    if (pUVar6 != (UISpriteSet *)0x0) {
      if (iStack_88 != 0) {
        iVar5 = iStack_88 + (int)in_stack_ffffff74;
        do {
          UISpriteSet::AddSprites(pUVar6,ui_00,frame_01,(int)in_stack_ffffff74,in_stack_ffffff54);
          in_stack_ffffff74 = (void *)((int)in_stack_ffffff74 + 1);
        } while ((int)in_stack_ffffff74 < iVar5);
      }
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  if (in_stack_ffffff54 != (void *)0x0) {
    iVar5 = extraout_r3;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar8,(UnitUI *)((ulonglong)uVar8 >> 0x20),frame,iVar5,
                 in_stack_ffffff34);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_stack_ffffff54 + extraout_r3);
  }
  return;
}



// void UIImage__set_Rect (UIImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::set_Rect(UIImage *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float in_r2;
  float in_r3;
  float fVar2;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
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
  return;
}



// UnityEngine_Rect_o UIImage__get_Rect (UIImage_o* __this, const MethodInfo* method);
// RVA 0xeba80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIImage::get_Rect(UIImage *__this,void *method)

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



// void UIImage__SetRotation (UIImage_o* __this, float rotation, const MethodInfo* method);
// RVA 0xeba8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetRotation(UIImage *__this,float rotation,void *method)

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
  undefined4 *puVar16;
  undefined1 *unaff_r7;
  undefined1 *puVar17;
  uint *puVar18;
  uint unaff_r8;
  undefined4 uVar19;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar20;
  undefined4 unaff_lr;
  uint uVar21;
  uint *puVar22;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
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
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auStack_94 [128];
  
  pvVar14 = __this->m_SpriteSet;
  if (pvVar14 == (void *)0x0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar27 = func_0x00e899f0();
    uVar2 = (uint)uVar27;
    pvVar9 = (void *)((ulonglong)uVar27 >> 0x20);
    unaff_r4 = method;
    unaff_r5 = 0;
    unaff_r6 = pvVar14;
    unaff_r7 = auStack_94 + 0x8c;
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  else {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar14 + 0x10);
    pvVar9 = method;
    if (uVar2 == 0) goto LAB_000fd06e;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),0x15);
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
  uVar27 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar27 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd0ff;
  *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x30) = uVar2;
  puVar22 = (uint *)((int)register0x00000054 + -0x34);
  *puVar22 = (uint)pvVar9;
  puVar17 = (undefined1 *)((int)register0x00000054 + -0x2c);
  uVar2 = *(uint *)((int)uVar27 + 0x34);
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
    uVar11 = *puVar22;
    uVar2 = *(uint *)((int)register0x00000054 + -0x30);
    puVar17 = *(undefined1 **)((int)register0x00000054 + -0x2c);
    uVar21 = *(uint *)((int)register0x00000054 + -0x28);
    puVar22 = (uint *)((int)register0x00000054 + -0x24);
  }
  puVar22[-1] = uVar21;
  puVar22[-2] = (uint)puVar17;
  puVar22[-3] = uVar2;
  puVar22[-4] = uVar11;
  puVar13 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar5 + 8) != 0) {
    func_0x00e97d5c(puVar22 + -6,0x15);
    uVar5 = (**(code **)puVar22[-5])(puVar22[-6],0);
    puVar13 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      func_0x000ee34c(uVar5,*(undefined4 *)puVar13);
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar27 >> 0x20);
  puVar22[-7] = 0xfd1a1;
  puVar22[-8] = (uint)(puVar22 + -2);
  puVar22[-9] = (uint)puVar13;
  puVar20 = puVar22 + -10;
  *puVar20 = uVar5;
  puVar18 = puVar22 + -8;
  uVar11 = *(uint *)((int)uVar27 + 0x34);
  if (uVar11 != 0) {
    if (*(uint *)(uVar11 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar11 + uVar2 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar2 = *puVar20;
      uVar11 = puVar22[-9];
      puVar18 = (uint *)puVar22[-8];
      uVar5 = puVar22[-7];
      puVar20 = puVar22 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar5 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar20[-1] = uVar5;
  puVar20[-2] = (uint)puVar18;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar20 + -4,0x1f);
    (**(code **)puVar20[-3])(puVar20[-4]);
    return;
  }
  uVar27 = func_0x00e899f0();
  puVar20[-5] = 0xfd1f3;
  puVar20[-6] = (uint)(puVar20 + -2);
  puVar20[-7] = (uint)puVar15;
  puVar20[-8] = uVar11;
  puVar20[-9] = uVar2;
  uVar2 = *(uint *)((int)((ulonglong)uVar27 >> 0x20) + 0x34);
  if (uVar2 != 0) {
    if (*(undefined8 **)(uVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar14 = *(void **)(uVar2 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar14 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar27,pvVar14);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar28 >> 0x20);
  puVar16 = (undefined4 *)uVar28;
  puVar20[-10] = 0xfd223;
  puVar20[-0xb] = (uint)(puVar20 + -6);
  puVar20[-0xc] = uVar2;
  puVar20[-0xd] = (uint)extraout_r2;
  puVar20[-0xe] = (uint)(UISpriteSet *)uVar27;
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
        uVar27 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        unaff_r8 = 0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar10 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar12 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar10);
          auVar23._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
          auVar23._4_12_ = extraout_var;
          auVar24._12_4_ = extraout_var._8_4_;
          auVar24._0_8_ = auVar23._0_8_;
          auVar24._8_4_ = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar26 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar3;
          uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar24._0_8_,uVar26,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar24._8_8_,uVar28,2,0x20);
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
              uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar8 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),unaff_r8);
              iVar6 = func_0x000ee34c(puVar8,*puVar16);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar7 = func_0x000ee34c(puVar8,*puVar16);
              uVar28 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar25._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
              auVar25._4_12_ = extraout_var_01;
              puVar8 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar25._0_8_,uVar28,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar8);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar28,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar8);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar8);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar8);
              uVar3 = *(undefined4 *)(puVar12 + -4);
              pvVar14 = *(void **)((int)puVar12 - 0xc);
              uVar10 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar19 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar14;
              *(undefined4 *)(puVar12 + -0xd) = uVar10;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar19;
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
          uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar8);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar8);
          puVar16 = *(undefined4 **)(puVar12 + -8);
          uVar28 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar27,2);
          uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar28,2);
          *puVar16 = (int)uVar27;
          puVar16[1] = (int)uVar28;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar27 = func_0x00e899f0();
  pvVar14 = (void *)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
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



// float UIImage__GetRotation (UIImage_o* __this, const MethodInfo* method);
// RVA 0xec120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIImage::GetRotation(UIImage *__this,void *method)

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
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined8 *extraout_r2;
  undefined4 unaff_r4;
  uint uVar10;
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
  
  pvVar12 = __this->m_SpriteSet;
  if (pvVar12 == (void *)0x0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = 0;
    unaff_r5 = pvVar12;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar12 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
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
  uVar10 = (uint)((ulonglong)uVar24 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xfd1a1;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x24) = (uint)puVar13;
  puVar17 = (uint *)((int)register0x00000054 + -0x28);
  *puVar17 = uVar2;
  puVar14 = (undefined1 *)((int)register0x00000054 + -0x20);
  uVar2 = *(uint *)((int)uVar24 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar2 + uVar10 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar10 = *puVar17;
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
  puVar17[-9] = uVar10;
  uVar2 = *(uint *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (uVar2 != 0) {
    if (*(undefined8 **)(uVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar12 = *(void **)(uVar2 + (int)extraout_r2 * 4 + 0x10);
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
  puVar17[-0xc] = uVar2;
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
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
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
              uVar9 = *(undefined4 *)(puVar11 + -5);
              __this_01 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar15 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar12;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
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
      uVar2 = iVar5 - 4;
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar2) {
        return fVar18;
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar2) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        pvVar12 = extraout_r1_00;
      }
      if (*(int *)(iVar6 + iVar5 * 4) != 0) {
        iVar6 = *(int *)(iVar4 + 0x34);
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar2) {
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



// UnityEngine_Rect_o UIImage__GetObjectRect (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIImage::GetObjectRect(UIImage *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,(int)method,(void *)0x0);
  return UVar1;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfb190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xfb1a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
                       void *method)

{
  void *in_stack_ffffffec;
  
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,0,ui,frame,moduleBegin,moduleCount,in_stack_ffffffec);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfb1c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfb1dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,in_stack_fffffff4);
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfb1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,0,ui,frame,module,in_stack_fffffff4)
  ;
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfb208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,0,ui,frame,module,in_stack_fffffff4)
  ;
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfb220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,0,ui,frame,in_stack_fffffff4);
  return;
}



// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb234

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIImage::GetSize(UIImage *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UIControlVisible::GetSpriteSize((UIControlVisible *)__this,(int)method,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfb240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIImage::GetSize(UIImage *__this,int index,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UIControlVisible::GetSpriteSize((UIControlVisible *)__this,index,0,method);
  return UVar1;
}



// void UIImage__SetSize (UIImage_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xfb254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetSize(UIImage *__this,UnityEngine_Vector2 size,void *method)

{
  UIControlVisible::SetSpriteSize((UIControlVisible *)__this,0,size,method);
  return;
}



// void UIImage__SetColor (UIImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfb268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetColor(UIImage *__this,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,0,color,method);
  return;
}



// UISpriteSet_o* UIImage__GetSpriteSet (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISpriteSet * UIImage::GetSpriteSet(UIImage *__this,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  UISpriteSet *pUVar2;
  UISpriteSet *extraout_r0;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UISpriteSet *extraout_r0_00;
  undefined8 *puVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UISpriteSet *pUVar7;
  int iVar8;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar10;
  undefined8 *extraout_r2;
  undefined8 *puVar11;
  UISpriteSet *pUVar12;
  void *pvVar13;
  void *pvVar14;
  void *unaff_r5;
  undefined4 *__this_00;
  void *unaff_r6;
  undefined4 *****pppppuVar15;
  void *unaff_r8;
  undefined4 uVar16;
  void *unaff_r10;
  void *unaff_r11;
  code *pcVar17;
  void **ppvVar18;
  undefined4 *****pppppuVar19;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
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
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  void *pvStack_1c;
  undefined4 *****pppppuStack_14;
  undefined4 uStack_10;
  
  pppppuVar19 = (undefined4 *****)((int)register0x00000054 + -8);
  pvVar13 = __this->m_SpriteSet;
  if (pvVar13 != (void *)0x0) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(UISpriteSet **)((int)pvVar13 + 0x10);
  }
  iVar8 = func_0x00e899f0();
  pvVar10 = (void *)0x0;
  uStack_10 = Free + 1;
  ppvVar18 = &pvStack_1c;
  pppppuVar15 = &pppppuStack_14;
  pvVar14 = *(void **)(iVar8 + 0x34);
  pvStack_1c = pvVar13;
  pppppuStack_14 = pppppuVar19;
  if (pvVar14 != (void *)0x0) {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)((int)pvVar14 + 0x10);
    if (iVar8 != 0) {
      ppvVar18 = (void **)((int)register0x00000054 + -0xc);
      pvVar10 = pvStack_1c;
      pvVar14 = unaff_r5;
      pppppuVar15 = pppppuStack_14;
      pcVar17 = uStack_10;
      goto UISpriteSet_FreeSprites;
    }
  }
  pcVar17 = (code *)0xfd1cf;
  iVar8 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppvVar18[-1] = pcVar17;
  ppvVar18[-2] = pppppuVar15;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(ppvVar18 + -4,0x1f);
    pUVar2 = (UISpriteSet *)(**(code **)ppvVar18[-3])(ppvVar18[-4]);
    return pUVar2;
  }
  uVar24 = func_0x00e899f0();
  ppvVar18[-5] = (void *)0xfd1f3;
  ppvVar18[-6] = ppvVar18 + -2;
  ppvVar18[-7] = unaff_r6;
  ppvVar18[-8] = pvVar14;
  ppvVar18[-9] = pvVar10;
  pvVar13 = *(void **)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (pvVar13 != (void *)0x0) {
    if (*(undefined8 **)((int)pvVar13 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)((int)pvVar13 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar24,pvVar10);
      return extraout_r0;
    }
  }
  uVar25 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar25 >> 0x20);
  __this_00 = (undefined4 *)uVar25;
  ppvVar18[-10] = (void *)0xfd223;
  ppvVar18[-0xb] = ppvVar18 + -6;
  ppvVar18[-0xc] = pvVar13;
  ppvVar18[-0xd] = extraout_r2;
  ppvVar18[-0xe] = (UISpriteSet *)uVar24;
  ppvVar18[-0xf] = unaff_r11;
  ppvVar18[-0x10] = unaff_r10;
  ppvVar18[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(ppvVar18 + -0x1b) & 0xfffffff0);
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
  iVar5 = 0x141ce9c;
  puVar6 = extraout_r2;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar4 < 1) {
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return extraout_r0_00;
    }
    puVar6 = extraout_r2;
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar6 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(iVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar4 != 0) &&
         (iVar4 = func_0x000ee34c(iVar5,*(undefined4 *)puVar6), *(int *)(iVar8 + 8) != 0)) {
        uVar24 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
        uVar3 = *(undefined4 *)(iVar4 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = (void *)0x0;
        iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar4 = func_0x000ee34c(iVar5,*(undefined4 *)puVar6);
        if (iVar4 != 0) {
          uVar9 = *(undefined4 *)puVar6;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar6;
          iVar5 = func_0x000ee34c(iVar5,uVar9);
          auVar20._0_4_ = *(undefined4 *)(iVar5 + 0x1c);
          auVar20._4_12_ = extraout_var;
          auVar21._12_4_ = extraout_var._8_4_;
          auVar21._0_8_ = auVar20._0_8_;
          auVar21._8_4_ = *(undefined4 *)(iVar5 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar23 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar21._0_8_,uVar23,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar21._8_8_,uVar25,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar5 = *(int *)(iVar8 + 8);
          *(undefined4 **)(puVar11 + -8) = __this_00;
          if (iVar5 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = (void *)0x1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar5 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar5 = iVar8;
              puVar6 = puVar1;
              if (*(int *)(iVar8 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar4 = func_0x000ee34c(uVar3,*__this_00);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar3,*__this_00), *(int *)(iVar8 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar6 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar4 = func_0x000ee34c(puVar6,*__this_00);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar5 = func_0x000ee34c(puVar6,*__this_00);
              uVar25 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar22._0_4_ = *(undefined4 *)(iVar5 + 0x1c);
              auVar22._4_12_ = extraout_var_01;
              puVar6 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar5 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar22._0_8_,uVar25,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar6);
              uVar25 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar25,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar6);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar6);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar6);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar13 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar16 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar13;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = __this_00;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar16;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar11 + -7),__this_04,rct2,pvVar13);
              unaff_r8 = (void *)((int)unaff_r8 + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar8 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar6 = puVar11 + -3;
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar6);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar6);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar24 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar6);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar6);
          pUVar2 = *(UISpriteSet **)(puVar11 + -8);
          uVar25 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20
                                  );
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar24,2);
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar25,2);
          pUVar2->klass = (void *)uVar24;
          pUVar2->monitor = (void *)uVar25;
          return pUVar2;
        }
      }
    }
  }
LAB_000fd538:
  uVar24 = func_0x00e899f0();
  pvVar13 = (void *)((ulonglong)uVar24 >> 0x20);
  pUVar2 = (UISpriteSet *)uVar24;
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(void ***)(puVar11 + -0xf) = ppvVar18 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = __this_00;
  *(undefined8 **)(puVar11 + -0x10) = puVar6;
  *(int *)((int)puVar11 - 0x84) = iVar5;
  *(void **)(puVar11 + -0x11) = unaff_r8;
  pvVar10 = pUVar2[4].monitor;
  if (pvVar10 != (void *)0x0) {
    iVar8 = 4;
    do {
      pUVar7 = *(UISpriteSet **)((int)pvVar10 + 0xc);
      pUVar12 = (UISpriteSet *)(iVar8 + -4);
      if ((int)pUVar7 <= (int)pUVar12) {
        return pUVar7;
      }
      if (pUVar7 <= pUVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar13 = extraout_r1;
      }
      if (*(int *)((int)pvVar10 + iVar8 * 4) != 0) {
        pvVar10 = pUVar2[4].monitor;
        if (pvVar10 == (void *)0x0) break;
        if (*(UISpriteSet **)((int)pvVar10 + 0xc) <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = extraout_r1_00;
        }
        pUVar7 = *(UISpriteSet **)((int)pvVar10 + iVar8 * 4);
        if (pUVar7 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar7,pvVar13);
        pvVar13 = extraout_r1_01;
      }
      pvVar10 = pUVar2[4].monitor;
      iVar8 = iVar8 + 1;
    } while (pvVar10 != (void *)0x0);
    pUVar2 = (UISpriteSet *)func_0x00e899f0();
  }
  return pUVar2;
}



// void UIImage__Free (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Free(UIImage *__this,void *method)

{
  undefined *puVar1;
  undefined1 *puVar2;
  UnityEngine_Rect rct2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  int iVar7;
  undefined4 uVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *extraout_r2;
  uint uVar9;
  undefined4 unaff_r4;
  void *pvVar10;
  void *unaff_r5;
  undefined4 *puVar11;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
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
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_90 [128];
  
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    if (*(int *)((int)pvVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)((int)pvVar10 + 0x10);
    if (iVar3 != 0) goto UISpriteSet_FreeSprites;
  }
  unaff_lr = 0xfd1cf;
  iVar3 = func_0x00e899f0();
  unaff_r4 = 0;
  unaff_r5 = pvVar10;
  unaff_r7 = auStack_90 + 0x88;
  register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
UISpriteSet_FreeSprites:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0x1f);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
              (*(undefined4 *)((int)register0x00000054 + -0x10));
    return;
  }
  uVar16 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0xfd1f3;
  *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  iVar3 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + 0x34);
  if (iVar3 != 0) {
    if (*(undefined **)(iVar3 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar3 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar16,pvVar10);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  puVar11 = (undefined4 *)uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd223;
  *(undefined1 **)((int)register0x00000054 + -0x2c) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(int *)((int)register0x00000054 + -0x30) = iVar3;
  *(undefined **)((int)register0x00000054 + -0x34) = extraout_r2;
  *(UISpriteSet **)((int)register0x00000054 + -0x38) = (UISpriteSet *)uVar16;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x44) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x70) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x68) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x80) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x7c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x94) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x90) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = 0x141ce9c;
  puVar6 = extraout_r2;
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                      (*(undefined4 *)((int)register0x00000054 + -0x78));
    if (iVar5 < 1) {
      UnityEngine.Vector2::get_zero(puVar11,(void *)0x0);
      return;
    }
    puVar6 = extraout_r2;
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x15);
      iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                        (*(undefined4 *)((int)register0x00000054 + -0x78),0);
      puVar6 = PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar3,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar3,*(undefined4 *)puVar6), *(int *)(iVar7 + 8) != 0)) {
        uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
        uVar4 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x15);
        unaff_r8 = 0;
        iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                          (*(undefined4 *)((int)register0x00000054 + -0x78),0);
        iVar5 = func_0x000ee34c(iVar3,*(undefined4 *)puVar6);
        if (iVar5 != 0) {
          uVar8 = *(undefined4 *)puVar6;
          *(undefined **)((int)register0x00000054 + -0xac) = puVar6;
          iVar3 = func_0x000ee34c(iVar3,uVar8);
          auVar12._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar12._4_12_ = extraout_var;
          auVar13._12_4_ = extraout_var._8_4_;
          auVar13._0_8_ = auVar12._0_8_;
          auVar13._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          *(undefined4 *)((int)register0x00000054 + -0xdc) = 0;
          uVar15 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar4;
          uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar13._0_8_,uVar15,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar13._8_8_,uVar17,2,0x20);
          UnityEngine.Rect::_ctor
                    (__this_01,left,top,width,height,(undefined1 *)((int)register0x00000054 + -0x88)
                    );
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          }
          else {
            _memset((undefined1 *)((int)register0x00000054 + -0x98),0,
                    *(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar3 = *(int *)(iVar7 + 8);
          *(undefined4 **)((int)register0x00000054 + -0xb0) = puVar11;
          if (iVar3 != 0) {
            puVar1 = (undefined *)((int)register0x00000054 + -0x78);
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                (*(undefined4 *)((int)register0x00000054 + -0x78));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar3 <= unaff_r8) goto LAB_000fd4cc;
              iVar3 = iVar7;
              puVar6 = puVar1;
              if (*(int *)(iVar7 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                (*(undefined4 *)((int)register0x00000054 + -0x78),unaff_r8);
              puVar11 = *(undefined4 **)((int)register0x00000054 + -0xac);
              iVar5 = func_0x000ee34c(uVar4,*puVar11);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar4,*puVar11), *(int *)(iVar7 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                  );
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar5 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar6 = (undefined *)
                       (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                 (*(undefined4 *)((int)register0x00000054 + -0x78),unaff_r8);
              iVar5 = func_0x000ee34c(puVar6,*puVar11);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar3 = func_0x000ee34c(puVar6,*puVar11);
              uVar17 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar14._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
              auVar14._4_12_ = extraout_var_01;
              puVar2 = (undefined1 *)((int)register0x00000054 + -0x98);
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar3 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar14._0_8_,uVar17,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar2);
              uVar17 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar17,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar2);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar2);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar2);
              puVar11 = *(undefined4 **)((int)register0x00000054 + -0x94);
              *(undefined4 *)((int)register0x00000054 + -0xe0) =
                   *(undefined4 *)((int)register0x00000054 + -0x80);
              *(void **)((int)register0x00000054 + -0xdc) =
                   *(void **)((int)register0x00000054 + -0x7c);
              *(undefined4 *)((int)register0x00000054 + -0xd8) =
                   *(undefined4 *)((int)register0x00000054 + -0x98);
              *(undefined4 **)((int)register0x00000054 + -0xd4) = puVar11;
              *(undefined4 *)((int)register0x00000054 + -0xd0) =
                   *(undefined4 *)((int)register0x00000054 + -0x90);
              *(undefined4 *)((int)register0x00000054 + -0xcc) =
                   *(undefined4 *)((int)register0x00000054 + -0x8c);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect
                        ((UISpriteSet *)((int)register0x00000054 + -0xa8),__this_04,rct2,
                         *(void **)((int)register0x00000054 + -0x7c));
              unaff_r8 = unaff_r8 + 1;
              *(undefined8 *)((int)register0x00000054 + -0x88) =
                   *(undefined8 *)((int)register0x00000054 + -0xa8);
              *(undefined8 *)((int)register0x00000054 + -0x80) =
                   *(undefined8 *)((int)register0x00000054 + -0xa0);
            } while (*(int *)(iVar7 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar2 = (undefined1 *)((int)register0x00000054 + -0x88);
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar2);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar2);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar16 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar2);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar2);
          puVar11 = *(undefined4 **)((int)register0x00000054 + -0xb0);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar16,2);
          uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar17,2);
          *puVar11 = (int)uVar16;
          puVar11[1] = (int)uVar17;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar16 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  *(undefined4 *)((int)register0x00000054 + -0xe4) = 0xfd53d;
  *(undefined1 **)((int)register0x00000054 + -0xe8) =
       (undefined1 *)((int)register0x00000054 + -0x2c);
  *(undefined4 **)((int)register0x00000054 + -0xec) = puVar11;
  *(undefined **)((int)register0x00000054 + -0xf0) = puVar6;
  *(int *)((int)register0x00000054 + -0xf4) = iVar3;
  *(int *)((int)register0x00000054 + -0xf8) = unaff_r8;
  iVar3 = *(int *)(iVar7 + 0x34);
  if (iVar3 != 0) {
    iVar5 = 4;
    do {
      uVar9 = iVar5 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar10 = extraout_r1;
      }
      if (*(int *)(iVar3 + iVar5 * 4) != 0) {
        iVar3 = *(int *)(iVar7 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1_00;
        }
        __this_00 = *(UISpriteSet **)(iVar3 + iVar5 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,pvVar10);
        pvVar10 = extraout_r1_01;
      }
      iVar3 = *(int *)(iVar7 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar3 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIImage__Draw (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb2a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Draw(UIImage *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined **extraout_r1;
  undefined4 extraout_r1_00;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar3 = (uint)bRam0141ce3c;
  if (uVar3 == 0) {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    method = PTR_DAT_0127d394;
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar3 = 1;
    bRam0141ce3c = 1;
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  uVar12 = CONCAT44(method,uVar3);
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 != (void *)0x0) {
    iVar10 = 0;
    ppuVar7 = &PTR_DAT_0127d8b4;
    do {
      if (*(int *)((int)pvVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        ppuVar7 = extraout_r1;
        in_r2 = extraout_r2_00;
      }
      iVar5 = *(int *)((int)pvVar8 + 0x10);
      uVar12 = CONCAT44(ppuVar7,iVar5);
      if (iVar5 != 0) {
        in_r2 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || in_r2 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      uVar12 = (*(code *)*puStack_24)(uStack_28);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 <= iVar10) {
        return;
      }
      pvVar8 = __this->m_SpriteSet;
      if (pvVar8 == (void *)0x0) break;
      pvVar11 = __this->m_Parent;
      iVar5 = extraout_r2_01;
      if (*(int *)((int)pvVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = extraout_r1_00;
        iVar5 = extraout_r2_02;
      }
      iVar6 = *(int *)((int)pvVar8 + 0x10);
      uVar12 = CONCAT44(uVar4,iVar6);
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 8);
      }
      if (iVar6 == 0 || iVar5 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar12 = (*(code *)*puStack_24)(uStack_28,iVar10);
      if (pvVar11 == (void *)0x0) break;
      uVar9 = *(undefined4 *)puVar1;
      uVar4 = func_0x000ee34c((int)uVar12,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar9,pvVar11);
      uVar12 = (*(code *)*puStack_24)(uStack_28,uVar4);
      ppuVar7 = (undefined **)((ulonglong)uVar12 >> 0x20);
      pvVar8 = __this->m_SpriteSet;
      iVar10 = iVar10 + 1;
      in_r2 = extraout_r2_03;
    } while (pvVar8 != (void *)0x0);
  }
  func_0x00e899f0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  return;
}



// void UIImage__Destory (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Destory(UIImage *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  undefined4 extraout_r2;
  int frame;
  undefined4 extraout_r3;
  int module;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  void *in_stack_ffffffb4;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    if (*(int *)((int)pvVar5 + 0x10) == 0) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48(0,method);
        func_0x00e89944();
      }
      iVar4 = *(int *)((int)pvVar5 + 0x10);
      if (iVar4 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar2 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar4 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x17);
            iVar3 = (*(code *)*uStack_24)(in_stack_ffffffd8);
            if (iVar3 <= iVar6) {
              return;
            }
            if (*(int *)(iVar4 + 8) == 0) break;
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
            iVar3 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
            if (iVar3 != 0) {
              if (*(int *)(iVar4 + 8) == 0) break;
              func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
              uVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar4 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  if (cRam0141ce40 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ce40 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar6 == *(int *)(iVar4 + 0x38)) {
      func_0x00e97d5c(&uStack_38,4,iVar4);
      iVar6 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar6 == 1) {
        if (*(int *)(iVar4 + 8) == 0) {
          uVar7 = func_0x00e899f0();
          UIControlVisible::AddSprites
                    ((UIControlVisible *)uVar7,0,(UnitUI *)((ulonglong)uVar7 >> 0x20),frame,module,
                     in_stack_ffffffb4);
          return;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_34)(uStack_38,iVar4,0,0);
        *(undefined4 *)(iVar4 + 0x38) = 0xffffffff;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar4);
    iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar3 == 1) {
      *(int *)(iVar4 + 0x38) = iVar6;
    }
  }
  return;
}



// bool UIImage__HandleInput (UIImage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImage::HandleInput(UIImage *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  int iVar2;
  int frame;
  int module;
  undefined8 uVar3;
  void *in_stack_ffffffc4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce40 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent == (void *)0x0) {
          uVar3 = func_0x00e899f0();
          UIControlVisible::AddSprites
                    ((UIControlVisible *)uVar3,0,(UnitUI *)((ulonglong)uVar3 >> 0x20),frame,module,
                     in_stack_ffffffc4);
          return (bool)extraout_r0;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
        __this->m_TouchFingerId = -1;
        return true;
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
      return true;
    }
  }
  return false;
}



