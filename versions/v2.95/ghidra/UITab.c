// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITab___ctor (UITab_o* __this, const MethodInfo* method);
// RVA 0xfacfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::_ctor(UITab *__this,void *method)

{
  void *method_00;
  
  __this->m_TouchFingerId = -1;
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,2,method_00);
  __this->m_State = 0;
  return;
}



// UnityEngine_Rect_o UITab__GetObjectRect (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xfad20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITab::GetObjectRect(UITab *__this,int state,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,state,method);
  return UVar1;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfad2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xfad44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount
                     ,void *method)

{
  void *in_stack_ffffffec;
  
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,state,ui,frame,moduleBegin,moduleCount,in_stack_ffffffec);
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfad5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfad74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,in_stack_fffffff4);
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfad84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture
            ((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfad9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture
            ((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfadb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,state,ui,frame,in_stack_fffffff4);
  return;
}



// void UITab__SetColor (UITab_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfadc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetColor(UITab *__this,int state,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,state,color,method);
  return;
}



// void UITab__SetSize (UITab_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xfaddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetSize(UITab *__this,int state,UnityEngine_Vector2 size,void *method)

{
  UIControlVisible::SetSpriteSize((UIControlVisible *)__this,state,size,method);
  return;
}



// UnityEngine_Vector2_o UITab__GetSize (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xfadec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UITab::GetSize(UITab *__this,int state,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UIControlVisible::GetSpriteSize((UIControlVisible *)__this,state,method);
  return UVar1;
}



// void UITab__SetRotate (UITab_o* __this, float rotate, const MethodInfo* method);
// RVA 0xfadf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetRotate(UITab *__this,float rotate,void *method)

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
  uint uVar11;
  undefined8 *puVar12;
  void *unaff_r4;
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
  pvVar14 = __this->m_SpriteSet;
  if (pvVar14 == (void *)0x0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar26 = func_0x00e899f0();
    uVar2 = (uint)uVar26;
    pvVar9 = (void *)((ulonglong)uVar26 >> 0x20);
    uStack_14 = method;
    unaff_r5 = 1;
    unaff_r6 = pvVar14;
    unaff_r7 = (int)register0x00000054 + -8;
    register0x00000054 = (BADSPACEBASE *)&uStack_14;
  }
  else {
    uStack_14 = unaff_r4;
    if (*(uint *)((int)pvVar14 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar14 + 0x14);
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



// float UITab__GetRotate (UITab_o* __this, const MethodInfo* method);
// RVA 0xfae18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITab::GetRotate(UITab *__this,void *method)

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
  uint uVar10;
  undefined8 *extraout_r2;
  undefined8 *puVar11;
  uint unaff_r4;
  void *pvVar12;
  undefined *puVar13;
  void *unaff_r5;
  undefined4 *__this_01;
  uint unaff_r6;
  undefined1 *puVar14;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 uVar15;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar16;
  undefined4 unaff_lr;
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
  
  uVar10 = __this->m_State;
  pvVar12 = __this->m_SpriteSet;
  if (pvVar12 == (void *)0x0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = uVar10;
    unaff_r5 = pvVar12;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar12 + uVar10 * 4 + 0x10);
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
  uVar10 = *(uint *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (uVar10 != 0) {
    if (*(undefined8 **)(uVar10 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar12 = *(void **)(uVar10 + (int)extraout_r2 * 4 + 0x10);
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
  puVar17[-0xc] = uVar10;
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
      uVar10 = iVar5 - 4;
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar10) {
        return fVar18;
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar10) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        pvVar12 = extraout_r1_00;
      }
      if (*(int *)(iVar6 + iVar5 * 4) != 0) {
        iVar6 = *(int *)(iVar4 + 0x34);
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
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



// void UITab__SetClip (UITab_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xfae20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetClip(UITab *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIControlVisible::SetClip((UIControlVisible *)__this,clip_rect,method);
  return;
}



// void UITab__SetState (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0xfae38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetState(UITab *__this,int state,void *method)

{
  __this->m_State = state;
  return;
}



// void UITab__Draw (UITab_o* __this, const MethodInfo* method);
// RVA 0xfae3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Draw(UITab *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_State == 1) {
    uVar6 = 1;
  }
  else {
    if (__this->m_State != 0) {
      return;
    }
    uVar6 = 0;
  }
  if (cRam0141ce34 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce34 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar7 = __this->m_SpriteSet;
  if (pvVar7 != (void *)0x0) {
    iVar10 = 0;
    do {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        in_r2 = extraout_r2_00;
      }
      iVar4 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (iVar4 != 0) {
        in_r2 = *(int *)(iVar4 + 8);
      }
      if (iVar4 == 0 || in_r2 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar10) {
        return;
      }
      pvVar7 = __this->m_SpriteSet;
      if (pvVar7 == (void *)0x0) break;
      pvVar9 = __this->m_Parent;
      iVar4 = extraout_r2_01;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = extraout_r2_02;
      }
      iVar5 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar10);
      if (pvVar9 == (void *)0x0) break;
      uVar8 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar8,pvVar9);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      pvVar7 = __this->m_SpriteSet;
      iVar10 = iVar10 + 1;
      in_r2 = extraout_r2_03;
    } while (pvVar7 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UITab__DrawSpriteSet (UITab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfae54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::DrawSpriteSet(UITab *__this,int index,void *method)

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
  
  if (cRam0141ce34 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce34 = '\x01';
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



// void UITab__Destory (UITab_o* __this, const MethodInfo* method);
// RVA 0xfaf78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Destory(UITab *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) goto LAB_000fefe6;
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar5 + 0x10) != 0) {
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 == (void *)0x0) goto LAB_000fefe6;
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1_00;
    }
    if (*(UISpriteSet **)((int)pvVar5 + 0x10) == (UISpriteSet *)0x0) goto LAB_000fefe6;
    UISpriteSet::Destory(*(UISpriteSet **)((int)pvVar5 + 0x10),method);
  }
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) == 0) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)((int)pvVar5 + 0x14);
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
            func_0x00e97d5c(&uStack_28,0x17);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            if (iVar3 <= iVar6) {
              return;
            }
            if (*(int *)(iVar4 + 8) == 0) break;
            func_0x00e97d5c(&uStack_28,0x15);
            iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
            if (iVar3 != 0) {
              if (*(int *)(iVar4 + 8) == 0) break;
              func_0x00e97d5c(&uStack_28,0x15);
              uVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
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
LAB_000fefe6:
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar7 = *(undefined8 *)(iVar4 + 0x18);
  *(undefined8 *)uVar8 = *(undefined8 *)(iVar4 + 0x10);
  ((undefined8 *)uVar8)[1] = uVar7;
  return;
}



// UnityEngine_Rect_o UITab__get_Rect (UITab_o* __this, const MethodInfo* method);
// RVA 0xfafec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITab::get_Rect(UITab *__this,void *method)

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



// void UITab__set_Rect (UITab_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfaff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::set_Rect(UITab *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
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
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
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
  position.y = extraout_s1_03;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position,pvStack_40);
  return;
}



// bool UITab__HandleInput (UITab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb0a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITab::HandleInput(UITab *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce38 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        __this->m_State = 1;
        if (__this->m_Parent == (void *)0x0) {
          uVar3 = func_0x00e899f0();
          UIControlVisible::GetSpritesRect
                    ((UIControlVisible *)uVar3,(int)((ulonglong)uVar3 >> 0x20),(void *)0x0);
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



