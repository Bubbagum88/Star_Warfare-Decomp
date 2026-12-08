// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISpriteSet___ctor (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xee000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::_ctor(UISpriteSet *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141ce88 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141ce88 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Sprite = __this_00;
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf82f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 uVar1;
  UISpriteX *__this_00;
  int iVar2;
  uint uVar3;
  UnitUI *ui_00;
  int frame_00;
  int frame_01;
  int extraout_r3;
  UISpriteSet *__this_01;
  undefined8 uVar4;
  void *in_stack_ffffff70;
  void *in_stack_ffffff90;
  void *in_stack_ffffffb0;
  void *method_00;
  int iStack_4c;
  undefined1 auStack_48 [12];
  Frame *pFStack_3c;
  UnitUI UStack_38;
  
  if (cRam0141ce8c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar1;
    cRam0141ce8c = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar1);
  __this_00 = (UISpriteX *)uVar4;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_00 != (UISpriteX *)0x0) {
    __this_00->m_ui = ui;
    __this_00->m_frameIdx = frame;
    __this_00->m_moduleIdx = module;
  }
  if (__this_00 == (UISpriteX *)0x0 || ui == (UnitUI *)0x0) goto LAB_000fc422;
  iVar2 = UnitUI::GetMaterialIndex(ui,0,frame,module,in_stack_ffffffb0);
  __this_00->m_MaterialId = iVar2;
  __this_00->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_38,(int)ui,0,frame,(void *)module);
  (__this_00->m_TextureRect).m_XMin = (float)UStack_38.klass;
  (__this_00->m_TextureRect).m_YMin = (float)UStack_38.monitor;
  (__this_00->m_TextureRect).m_Width = (float)UStack_38.vAnim;
  (__this_00->m_TextureRect).m_Height = (float)UStack_38.vFrame;
  __this_00->m_UpdateUV = true;
  method_00 = (void *)module;
  UnitUI::GetModuleSize((UnitUI *)(auStack_48 + 8),(int)ui,0,frame,(void *)module);
  (__this_00->m_Size).x = (float)auStack_48._8_4_;
  (__this_00->m_Size).y = (float)pFStack_3c;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  iVar2 = UnitUI::GetModuleRotation(ui,0,frame,module,method_00);
  if (iVar2 == 5) {
    __this_00->m_FlipY = true;
LAB_000fc3d6:
    __this_00->m_UpdateUV = true;
  }
  else if (iVar2 == 4) {
    __this_00->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  UnitUI::GetModulePosition((UnitUI *)auStack_48,(int)ui,0,frame,(void *)module);
  (__this_00->m_Position).x = (float)auStack_48._0_4_;
  (__this_00->m_Position).y = (float)auStack_48._4_4_;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  in_stack_ffffffb0 = (void *)module;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&UStack_38.vModule,0x1e);
    (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,__this_00);
    return;
  }
LAB_000fc422:
  uVar4 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar2 = *(int *)((int)uVar4 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = *(UISpriteSet **)(iVar2 + uVar3 * 4 + 0x10);
    if (__this_01 != (UISpriteSet *)0x0) {
      if (iStack_4c != 0) {
        iVar2 = iStack_4c + (int)in_stack_ffffffb0;
        do {
          AddSprites(__this_01,ui_00,frame_01,(int)in_stack_ffffffb0,in_stack_ffffff90);
          in_stack_ffffffb0 = (void *)((int)in_stack_ffffffb0 + 1);
        } while ((int)in_stack_ffffffb0 < iVar2);
      }
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (in_stack_ffffff90 != (void *)0x0) {
    iVar2 = extraout_r3;
    do {
      AddSprites((UISpriteSet *)uVar4,(UnitUI *)((ulonglong)uVar4 >> 0x20),frame_00,iVar2,
                 in_stack_ffffff70);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_stack_ffffff90 + extraout_r3);
  }
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf8478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites
               (UISpriteSet *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
               void *method)

{
  uint module;
  undefined3 in_stack_00000001;
  void *in_stack_ffffffe0;
  
  module = (uint)moduleBegin;
  if (_moduleCount != 0) {
    _moduleCount = _moduleCount + module;
    do {
      AddSprites(__this,ui,frame,module,in_stack_ffffffe0);
      module = module + 1;
    } while ((int)module < _moduleCount);
  }
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf84ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 ****ppppuVar1;
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  UnitUI *pUVar7;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  void *extraout_r1_00;
  void *pvVar9;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *fIndex;
  undefined4 *extraout_r2_01;
  UnitUI *ui_00;
  int frame_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  int frame_01;
  int module_00;
  void *pvVar10;
  undefined8 *puVar11;
  undefined4 unaff_r5;
  uint uVar12;
  undefined4 *puVar13;
  uint unaff_r6;
  int module_01;
  UISpriteSet *__this_00;
  undefined4 ****ppppuVar14;
  void *pvVar15;
  UISpriteSet *__this_01;
  undefined4 uVar16;
  void **ppvVar17;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float value_05;
  float value_06;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  void *pvStackY_3c;
  void *pvStackY_38;
  undefined4 ****ppppuStackY_2c;
  undefined4 uStackY_28;
  void *in_stack_ffffffdc;
  
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 + -8);
  if (module != (void *)0x0) {
    for (uVar12 = 0; (int)uVar12 < (int)*(uint *)((int)module + 0xc); uVar12 = uVar12 + 1) {
      if (*(uint *)((int)module + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      AddSprites(__this,ui,frame,(uint)*(byte *)((int)module + uVar12 + 0x10),in_stack_ffffffdc);
    }
    return;
  }
  uVar23 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar23 >> 0x20);
  uStackY_28 = 0xfc535;
  ppppuVar14 = &ppppuStackY_2c;
  pvVar10 = *(void **)((int)uVar23 + 0x34);
  pvStackY_3c = (void *)frame;
  pvStackY_38 = module;
  ppppuStackY_2c = ppppuVar1;
  if (pvVar10 != (void *)0x0) {
    pvVar9 = extraout_r3;
    if (*(uint *)((int)pvVar10 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r3_00;
    }
    iVar2 = *(int *)((int)pvVar10 + uVar12 * 4 + 0x10);
    uVar23 = CONCAT44(extraout_r2,iVar2);
    if (iVar2 != 0) {
      ppvVar17 = (void **)((int)register0x00000054 + -0x24);
      fIndex = extraout_r3;
      pvVar10 = pvStackY_38;
      uVar12 = unaff_r6;
      ppppuVar14 = ppppuStackY_2c;
      pvVar15 = pvStackY_3c;
      uVar4 = uStackY_28;
      goto code_r0x000fc574;
    }
  }
  ppvVar17 = &pvStackY_3c;
  uVar4 = 0xfc575;
  uVar23 = func_0x00e899f0();
  fIndex = extraout_r2_00;
  pvVar9 = extraout_r3_01;
  unaff_r5 = extraout_r2;
  pvVar15 = extraout_r3;
code_r0x000fc574:
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  __this_01 = (UISpriteSet *)uVar23;
  *(undefined4 *)((int)ppvVar17 + -4) = uVar4;
  *(undefined4 *****)((int)ppvVar17 + -8) = ppppuVar14;
  *(uint *)((int)ppvVar17 + -0xc) = uVar12;
  *(undefined4 *)((int)ppvVar17 + -0x10) = unaff_r5;
  *(void **)((int)ppvVar17 + -0x14) = pvVar10;
  *(UnitUI **)((int)ppvVar17 + -0x18) = ui;
  *(void **)((int)ppvVar17 + -0x1c) = pvVar15;
  if (pUVar7 != (UnitUI *)0x0) {
    module_01 = 0;
    iVar2 = UnitUI::GetModuleCount(pUVar7,0,(int)fIndex,pvVar9);
    if (0 < iVar2) {
      do {
        AddSprites(__this_01,pUVar7,(int)fIndex,module_01,*(void **)((int)ppvVar17 + -0x20));
        module_01 = module_01 + 1;
      } while (iVar2 != module_01);
    }
    return;
  }
  uVar23 = func_0x00e899f0();
  *(undefined4 *)((int)ppvVar17 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)ppvVar17 + -0x28) = (undefined1 *)((int)ppvVar17 + -8);
  *(uint *)((int)ppvVar17 + -0x2c) = uVar12;
  *(undefined4 *)((int)ppvVar17 + -0x30) = 0;
  *(void **)((int)ppvVar17 + -0x34) = pvVar10;
  iVar2 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0x34);
  if (iVar2 != 0) {
    if (*(undefined4 **)(iVar2 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar2 + (int)extraout_r2_01 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      GetSpritesRect((UISpriteSet *)uVar23,pvVar10);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)ppvVar17 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)ppvVar17 + -0x3c) = (undefined1 *)((int)ppvVar17 + -0x28);
  *(int *)((int)ppvVar17 + -0x40) = iVar2;
  *(undefined4 **)((int)ppvVar17 + -0x44) = extraout_r2_01;
  *(UISpriteSet **)((int)ppvVar17 + -0x48) = (UISpriteSet *)uVar23;
  *(UISpriteSet **)((int)ppvVar17 + -0x4c) = __this;
  *(void **)((int)ppvVar17 + -0x50) = fIndex;
  *(UISpriteSet **)((int)ppvVar17 + -0x54) = __this_01;
  puVar11 = (undefined8 *)((uint)((int)ppvVar17 + -0x74) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    __this_02.m_YMin = (float)extraout_var_00._0_4_;
    __this_02.m_Width = (float)extraout_var_00._4_4_;
    __this_02.m_Height = (float)extraout_var_00._8_4_;
    __this_02.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  puVar5 = puVar11 + -3;
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -0xe) = 0;
  *(undefined4 *)((int)puVar11 - 0x6c) = 0;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar5);
  puVar13 = extraout_r2_01;
  puVar6 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar2 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar2 < 1) {
      uVar4 = *(undefined4 *)((int)puVar11 - 0x14);
      uVar8 = *(undefined4 *)(puVar11 + -2);
      uVar16 = *(undefined4 *)((int)puVar11 - 0xc);
      *puVar3 = *(undefined4 *)puVar5;
      puVar3[1] = uVar4;
      puVar3[2] = uVar8;
      puVar3[3] = uVar16;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      puVar5 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar13 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar2 = func_0x000ee34c(puVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar2 != 0) && (iVar2 = func_0x000ee34c(puVar5,*puVar13), extraout_r1[2] != 0)) {
        uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
        uVar4 = *(undefined4 *)(iVar2 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        puVar5 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar2 = func_0x000ee34c(puVar5,*puVar13);
        if (iVar2 != 0) {
          uVar8 = *puVar13;
          *(undefined4 **)((int)puVar11 - 0x3c) = puVar13;
          iVar2 = func_0x000ee34c(puVar5,uVar8);
          uVar20 = 0x3f0000003f000000;
          auVar18._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
          auVar18._4_12_ = extraout_var_01;
          puVar5 = puVar11 + -3;
          uVar21 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
          uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar18._0_8_,uVar22,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar5);
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar5);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar5);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar5);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar2 = extraout_r1[2];
          *(undefined4 **)(puVar11 + -8) = puVar3;
          if (iVar2 != 0) {
            puVar5 = puVar11 + -1;
            __this_01 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar5,0x17);
              iVar2 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar2 <= (int)__this_01) goto LAB_000fc89e;
              puVar6 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar5,0x15);
              puVar3 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_01);
              puVar13 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar2 = func_0x000ee34c(puVar3,*puVar13);
              if ((iVar2 == 0) ||
                 (iVar2 = func_0x000ee34c(puVar3,*puVar13), puVar3 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar2 + 0x18));
              func_0x00e97d5c(puVar5,0x15);
              puVar6 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_01);
              iVar2 = func_0x000ee34c(puVar6,*puVar13);
              if (iVar2 == 0) goto LAB_000fc8bc;
              iVar2 = func_0x000ee34c(puVar6,*puVar13);
              uVar22 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              auVar19._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
              auVar19._4_12_ = extraout_var_02;
              method_00 = puVar11 + -5;
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar19._0_8_,uVar22,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar13 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar4 = *(undefined4 *)(puVar11 + -4);
              pvVar10 = *(void **)((int)puVar11 - 0xc);
              uVar8 = *(undefined4 *)(puVar11 + -5);
              uVar16 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar11 + -0xd) = uVar8;
              *(undefined4 **)((int)puVar11 - 100) = puVar13;
              *(undefined4 *)(puVar11 + -0xc) = uVar4;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar16;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UnionRect((UISpriteSet *)(puVar11 + -7),__this_06,rct2,pvVar10);
              __this_01 = (UISpriteSet *)((int)&__this_01->klass + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar4 = *(undefined4 *)((int)puVar11 - 0x14);
          uVar8 = *(undefined4 *)(puVar11 + -2);
          uVar16 = *(undefined4 *)((int)puVar11 - 0xc);
          puVar3 = *(undefined4 **)(puVar11 + -8);
          *puVar3 = *(undefined4 *)(puVar11 + -3);
          puVar3[1] = uVar4;
          puVar3[2] = uVar8;
          puVar3[3] = uVar16;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar23 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar11 + -0xf) = (undefined1 *)((int)ppvVar17 + -0x3c);
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar6;
  *(undefined4 **)(puVar11 + -0x10) = puVar13;
  *(undefined8 **)((int)puVar11 - 0x84) = puVar5;
  *(undefined4 **)(puVar11 + -0x11) = puVar3;
  *(UISpriteSet **)((int)puVar11 - 0x8c) = __this_01;
  iVar2 = *(int *)((int)uVar23 + 0x34);
  if (iVar2 != 0) {
    pvVar9 = pvVar10;
    if (*(void **)(iVar2 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar2 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_00 != (UISpriteSet *)0x0) {
      iVar2 = *(int *)(puVar11 + -0xe);
      FreeSprites(__this_00,pvVar9);
      AddSprites(__this_00,ui_00,frame_01,iVar2,*(void **)(puVar11 + -0x12));
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar11 + -0x13) = puVar11 + -0xf;
  *(void **)((int)puVar11 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar11 + -0x14) = ui_00;
  *(int *)((int)puVar11 - 0xa4) = iVar2;
  *(UISpriteSet **)(puVar11 + -0x15) = __this_01;
  FreeSprites((UISpriteSet *)uVar23,pUVar7);
  AddSprites((UISpriteSet *)uVar23,pUVar7,frame_00,module_00,*(void **)((int)puVar11 - 0xac));
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf8574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnitUI *ui_00;
  uint extraout_r2;
  UnitUI *ui_01;
  int frame_00;
  int frame_01;
  int module;
  int iVar6;
  UISpriteSet *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float value_05;
  float value_06;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  undefined4 uVar9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_fffffed4;
  void *in_stack_fffffef0;
  int iStack_f0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  void *in_stack_ffffffe0;
  
  if (ui != (UnitUI *)0x0) {
    iVar6 = 0;
    iVar2 = UnitUI::GetModuleCount(ui,0,frame,method);
    if (0 < iVar2) {
      do {
        AddSprites(__this,ui,frame,iVar6,in_stack_ffffffe0);
        iVar6 = iVar6 + 1;
      } while (iVar2 != iVar6);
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
    pvVar5 = *(void **)(iVar2 + extraout_r2 * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      GetSpritesRect((UISpriteSet *)uVar13,pvVar5);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var._0_4_;
  __this_01.m_Width = (float)extraout_var._4_4_;
  __this_01.m_Height = (float)extraout_var._8_4_;
  __this_01.m_XMin = extraout_s0;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  uStack_a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  iStack_f0 = 0;
  uStack_98 = (ulonglong)uStack_a4 << 0x20;
  uStack_90 = CONCAT44(uStack_9c,uStack_a0);
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&uStack_98);
  if (*(int *)(extraout_r1 + 8) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    iVar2 = (*(code *)*puStack_84)(uStack_88);
    if (iVar2 < 1) {
      *puVar3 = (undefined4)uStack_98;
      puVar3[1] = uStack_98._4_4_;
      puVar3[2] = (int)uStack_90;
      puVar3[3] = uStack_90._4_4_;
      return;
    }
    if (*(int *)(extraout_r1 + 8) != 0) {
      func_0x00e97d5c(&uStack_88,0x15);
      uVar4 = (*(code *)*puStack_84)(uStack_88,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar2 != 0) &&
         (iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(extraout_r1 + 8) != 0)) {
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
        uVar9 = *(undefined4 *)(iVar2 + 0x18);
        func_0x00e97d5c(&uStack_88,0x15);
        uVar4 = (*(code *)*puStack_84)(uStack_88,0);
        iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
        if (iVar2 != 0) {
          iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
          uVar10 = 0x3f0000003f000000;
          auVar7._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
          auVar7._4_12_ = extraout_var_01;
          uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
          uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          __this_02._8_8_ = extraout_var_01._4_8_;
          __this_02._0_8_ = FloatVectorSub(auVar7._0_8_,uVar12,2,0x20);
          UnityEngine.Rect::set_x(__this_02,value,&uStack_98);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),
                                   0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = __this_02._8_8_;
          __this_03._0_8_ = FloatVectorSub(uVar11,uVar12,2,0x20);
          UnityEngine.Rect::set_y(__this_03,value_00,&uStack_98);
          UnityEngine.Rect::set_width(__this_03,value_01,&uStack_98);
          UnityEngine.Rect::set_height(__this_03,value_02,&uStack_98);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_a8 = 0;
          }
          else {
            _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(extraout_r1 + 8) != 0) {
            iVar2 = 1;
            do {
              func_0x00e97d5c(&uStack_88,0x17);
              iVar6 = (*(code *)*puStack_84)(uStack_88);
              if (iVar6 <= iVar2) goto LAB_000fc89e;
              if (*(int *)(extraout_r1 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar2);
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1),
                 *(int *)(extraout_r1 + 8) == 0)) goto LAB_000fc8bc;
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar2);
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar6 == 0) goto LAB_000fc8bc;
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
              auVar8._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar8._4_12_ = extraout_var_02;
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
              __this_04._8_8_ = extraout_var_02._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar8._0_8_,uVar12,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value_03,&uStack_a8);
              uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(uVar11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_04,&uStack_a8);
              UnityEngine.Rect::set_width(__this_05,value_05,&uStack_a8);
              UnityEngine.Rect::set_height(__this_05,value_06,&uStack_a8);
              iStack_f0 = (int)uStack_90;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UnionRect((UISpriteSet *)auStack_b8,__this_05,rct2,uStack_90._4_4_);
              iVar2 = iVar2 + 1;
              uStack_98 = auStack_b8._0_8_;
              uStack_90 = auStack_b8._8_8_;
            } while (*(int *)(extraout_r1 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *puVar3 = (undefined4)uStack_98;
          puVar3[1] = uStack_98._4_4_;
          puVar3[2] = (int)uStack_90;
          puVar3[3] = uStack_90._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar13 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar13 >> 0x20);
  iVar2 = *(int *)((int)uVar13 + 0x34);
  if (iVar2 != 0) {
    method_00 = pvVar5;
    if (*(void **)(iVar2 + 0xc) <= pvVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar2 + (int)pvVar5 * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      FreeSprites(__this_00,method_00);
      AddSprites(__this_00,ui_01,frame_01,iStack_f0,in_stack_fffffef0);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  FreeSprites((UISpriteSet *)uVar13,ui_00);
  AddSprites((UISpriteSet *)uVar13,ui_00,frame_00,module,in_stack_fffffed4);
  return;
}



// UnityEngine_Rect_o UISpriteSet__GetSpritesRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf85e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpritesRect(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnitUI *ui;
  UnitUI *ui_00;
  int frame;
  int frame_00;
  int module;
  UISpriteSet *pUVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar6;
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect UVar8;
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar10;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect UVar11;
  float in_s4;
  float extraout_s4;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float value_05;
  float value_06;
  undefined4 extraout_s4_00;
  float in_s5;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float in_s6;
  float extraout_s6;
  undefined4 extraout_s6_00;
  float in_s7;
  float extraout_s7;
  float extraout_s7_00;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 uVar16;
  void *in_stack_ffffff14;
  void *in_stack_ffffff30;
  int iStack_b0;
  undefined1 auStack_78 [16];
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
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce94 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  iStack_b0 = 0;
  uStack_58 = (ulonglong)uStack_64 << 0x20;
  uStack_50 = CONCAT44(uStack_5c,uStack_60);
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_58);
  if (*(int *)((int)method + 8) != 0) {
    func_0x00e97d5c(&uStack_48,0x17);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    UVar6.m_YMin = (float)extraout_var_00._0_4_;
    UVar6.m_Width = (float)extraout_var_00._4_4_;
    UVar6.m_Height = (float)extraout_var_00._8_4_;
    UVar6.m_XMin = extraout_s0_00;
    if (iVar3 < 1) {
      __this->klass = (void *)uStack_58;
      __this->monitor = uStack_58._4_4_;
      __this->m_Sprite = (System_Collections_ArrayList *)uStack_50;
      __this[1].klass = uStack_50._4_4_;
      return UVar6;
    }
    if (*(int *)((int)method + 8) != 0) {
      func_0x00e97d5c(&uStack_48,0x15);
      uVar2 = (*(code *)*puStack_44)(uStack_48,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)((int)method + 8) != 0)) {
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar12 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_48,0x15);
        uVar2 = (*(code *)*puStack_44)(uStack_48,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          uVar14 = 0x3f0000003f000000;
          auVar7._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar7._4_12_ = extraout_var_01;
          uVar15 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar3 + 0x20));
          uVar16 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          __this_00._8_8_ = extraout_var_01._4_8_;
          __this_00._0_8_ = FloatVectorSub(auVar7._0_8_,uVar16,2,0x20);
          UnityEngine.Rect::set_x(__this_00,value,&uStack_58);
          uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),
                                   0x3f0000003f000000,2,0x20);
          __this_01._8_8_ = __this_00._8_8_;
          __this_01._0_8_ = FloatVectorSub(uVar15,uVar16,2,0x20);
          UnityEngine.Rect::set_y(__this_01,value_00,&uStack_58);
          UnityEngine.Rect::set_width(__this_01,value_01,&uStack_58);
          UnityEngine.Rect::set_height(__this_01,value_02,&uStack_58);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_68 = 0;
          }
          else {
            _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)((int)method + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_48,0x17);
              iVar4 = (*(code *)*puStack_44)(uStack_48);
              UVar8.m_YMin = (float)extraout_var_02._0_4_;
              UVar8.m_Width = (float)extraout_var_02._4_4_;
              UVar8.m_Height = (float)extraout_var_02._8_4_;
              UVar8.m_XMin = extraout_s0_01;
              if (iVar4 <= iVar3) goto LAB_000fc89e;
              if (*(int *)((int)method + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_48,0x15);
              uVar2 = (*(code *)*puStack_44)(uStack_48,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1),
                 *(int *)((int)method + 8) == 0)) goto LAB_000fc8bc;
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_48,0x15);
              uVar2 = (*(code *)*puStack_44)(uStack_48,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar16 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              auVar9._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar9._4_12_ = extraout_var_03;
              uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              __this_02._8_8_ = extraout_var_03._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar9._0_8_,uVar16,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value_03,&uStack_68);
              uVar16 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(uVar15,uVar16,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_04,&uStack_68);
              UnityEngine.Rect::set_width(__this_03,value_05,&uStack_68);
              UnityEngine.Rect::set_height(__this_03,value_06,&uStack_68);
              iStack_b0 = (int)(System_Collections_ArrayList *)uStack_50;
              rct2.m_YMin = (float)extraout_s5_00;
              rct2.m_XMin = (float)extraout_s4_00;
              rct2.m_Width = (float)extraout_s6_00;
              rct2.m_Height = extraout_s7_00;
              UnionRect((UISpriteSet *)auStack_78,__this_03,rct2,uStack_50._4_4_);
              iVar3 = iVar3 + 1;
              uStack_58 = auStack_78._0_8_;
              uStack_50 = auStack_78._8_8_;
            } while (*(int *)((int)method + 8) != 0);
          }
          UVar8.m_XMin = (float)func_0x00e899f0();
          UVar8.m_YMin = (float)extraout_var_04._0_4_;
          UVar8.m_Width = (float)extraout_var_04._4_4_;
          UVar8.m_Height = (float)extraout_var_04._8_4_;
LAB_000fc89e:
          __this->klass = (void *)uStack_58;
          __this->monitor = uStack_58._4_4_;
          __this->m_Sprite = (System_Collections_ArrayList *)uStack_50;
          __this[1].klass = uStack_50._4_4_;
          return UVar8;
        }
      }
    }
  }
LAB_000fc8bc:
  iVar3 = func_0x00e899f0();
  UVar10.m_YMin = (float)extraout_var_05._0_4_;
  UVar10.m_Width = (float)extraout_var_05._4_4_;
  UVar10.m_Height = (float)extraout_var_05._8_4_;
  UVar10.m_XMin = extraout_s0_02;
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 != 0) {
    method_00 = extraout_r1;
    if (*(void **)(iVar3 + 0xc) <= extraout_r1) {
      func_0x00e89b48();
      UVar10.m_XMin = (float)func_0x00e89944();
      UVar10.m_YMin = (float)extraout_var_06._0_4_;
      UVar10.m_Width = (float)extraout_var_06._4_4_;
      UVar10.m_Height = (float)extraout_var_06._8_4_;
      method_00 = extraout_r1_00;
    }
    pUVar5 = *(UISpriteSet **)(iVar3 + (int)extraout_r1 * 4 + 0x10);
    if (pUVar5 != (UISpriteSet *)0x0) {
      FreeSprites(pUVar5,method_00);
      AddSprites(pUVar5,ui_00,frame_00,iStack_b0,in_stack_ffffff30);
      return UVar10;
    }
  }
  pUVar5 = (UISpriteSet *)func_0x00e899f0();
  UVar11.m_YMin = (float)extraout_var_07._0_4_;
  UVar11.m_Width = (float)extraout_var_07._4_4_;
  UVar11.m_Height = (float)extraout_var_07._8_4_;
  UVar11.m_XMin = extraout_s0_03;
  FreeSprites(pUVar5,ui);
  AddSprites(pUVar5,ui,frame,module,in_stack_ffffff14);
  return UVar11;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf890c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_ffffffe4;
  
  FreeSprites(__this,ui);
  AddSprites(__this,ui,frame,module,in_stack_ffffffe4);
  return;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf8984

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture
               (UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_ffffffe4;
  
  FreeSprites(__this,ui);
  AddSprites(__this,ui,frame,module,in_stack_ffffffe4);
  return;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf89f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnitUI *ui_00;
  uint extraout_r2;
  UnitUI *ui_01;
  int frame_00;
  int frame_01;
  int module;
  void *method_01;
  int iVar6;
  UISpriteSet *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float value_05;
  float value_06;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  undefined4 uVar9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_fffffed4;
  void *in_stack_fffffef0;
  int iStack_f0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  void *in_stack_ffffffe0;
  
  FreeSprites(__this,ui);
  if (ui != (UnitUI *)0x0) {
    iVar6 = 0;
    iVar2 = UnitUI::GetModuleCount(ui,0,frame,method_01);
    if (0 < iVar2) {
      do {
        AddSprites(__this,ui,frame,iVar6,in_stack_ffffffe0);
        iVar6 = iVar6 + 1;
      } while (iVar2 != iVar6);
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
    pvVar5 = *(void **)(iVar2 + extraout_r2 * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      GetSpritesRect((UISpriteSet *)uVar13,pvVar5);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var._0_4_;
  __this_01.m_Width = (float)extraout_var._4_4_;
  __this_01.m_Height = (float)extraout_var._8_4_;
  __this_01.m_XMin = extraout_s0;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  uStack_a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  iStack_f0 = 0;
  uStack_98 = (ulonglong)uStack_a4 << 0x20;
  uStack_90 = CONCAT44(uStack_9c,uStack_a0);
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&uStack_98);
  if (*(int *)(extraout_r1 + 8) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    iVar2 = (*(code *)*puStack_84)(uStack_88);
    if (iVar2 < 1) {
      *puVar3 = (undefined4)uStack_98;
      puVar3[1] = uStack_98._4_4_;
      puVar3[2] = (int)uStack_90;
      puVar3[3] = uStack_90._4_4_;
      return;
    }
    if (*(int *)(extraout_r1 + 8) != 0) {
      func_0x00e97d5c(&uStack_88,0x15);
      uVar4 = (*(code *)*puStack_84)(uStack_88,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar2 != 0) &&
         (iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(extraout_r1 + 8) != 0)) {
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
        uVar9 = *(undefined4 *)(iVar2 + 0x18);
        func_0x00e97d5c(&uStack_88,0x15);
        uVar4 = (*(code *)*puStack_84)(uStack_88,0);
        iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
        if (iVar2 != 0) {
          iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
          uVar10 = 0x3f0000003f000000;
          auVar7._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
          auVar7._4_12_ = extraout_var_01;
          uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
          uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          __this_02._8_8_ = extraout_var_01._4_8_;
          __this_02._0_8_ = FloatVectorSub(auVar7._0_8_,uVar12,2,0x20);
          UnityEngine.Rect::set_x(__this_02,value,&uStack_98);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),
                                   0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = __this_02._8_8_;
          __this_03._0_8_ = FloatVectorSub(uVar11,uVar12,2,0x20);
          UnityEngine.Rect::set_y(__this_03,value_00,&uStack_98);
          UnityEngine.Rect::set_width(__this_03,value_01,&uStack_98);
          UnityEngine.Rect::set_height(__this_03,value_02,&uStack_98);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_a8 = 0;
          }
          else {
            _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(extraout_r1 + 8) != 0) {
            iVar2 = 1;
            do {
              func_0x00e97d5c(&uStack_88,0x17);
              iVar6 = (*(code *)*puStack_84)(uStack_88);
              if (iVar6 <= iVar2) goto LAB_000fc89e;
              if (*(int *)(extraout_r1 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar2);
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1),
                 *(int *)(extraout_r1 + 8) == 0)) goto LAB_000fc8bc;
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar2);
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar6 == 0) goto LAB_000fc8bc;
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
              auVar8._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar8._4_12_ = extraout_var_02;
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
              __this_04._8_8_ = extraout_var_02._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar8._0_8_,uVar12,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value_03,&uStack_a8);
              uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(uVar11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_04,&uStack_a8);
              UnityEngine.Rect::set_width(__this_05,value_05,&uStack_a8);
              UnityEngine.Rect::set_height(__this_05,value_06,&uStack_a8);
              iStack_f0 = (int)uStack_90;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UnionRect((UISpriteSet *)auStack_b8,__this_05,rct2,uStack_90._4_4_);
              iVar2 = iVar2 + 1;
              uStack_98 = auStack_b8._0_8_;
              uStack_90 = auStack_b8._8_8_;
            } while (*(int *)(extraout_r1 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *puVar3 = (undefined4)uStack_98;
          puVar3[1] = uStack_98._4_4_;
          puVar3[2] = (int)uStack_90;
          puVar3[3] = uStack_90._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar13 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar13 >> 0x20);
  iVar2 = *(int *)((int)uVar13 + 0x34);
  if (iVar2 != 0) {
    method_00 = pvVar5;
    if (*(void **)(iVar2 + 0xc) <= pvVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar2 + (int)pvVar5 * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      FreeSprites(__this_00,method_00);
      AddSprites(__this_00,ui_01,frame_01,iStack_f0,in_stack_fffffef0);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  FreeSprites((UISpriteSet *)uVar13,ui_00);
  AddSprites((UISpriteSet *)uVar13,ui_00,frame_00,module,in_stack_fffffed4);
  return;
}



// void UISpriteSet__SetSpriteSize (UISpriteSet_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf8a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteSize(UISpriteSet *__this,UnityEngine_Vector2 size,void *method)

{
  undefined1 *puVar1;
  UISpriteSet *__this_00;
  undefined *puVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_00;
  undefined4 *in_r2;
  uint extraout_r2;
  int iVar7;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UISpriteSet UStack_98;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  UISpriteSet *pUStack_84;
  undefined1 **ppuStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  float fStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar1 = auStack_60 + 0x58;
  if (cRam0141cea0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea0 = '\x01';
  }
  __this_00 = (UISpriteSet *)(auStack_60 + 8);
  auStack_58._0_8_ = 0;
  auStack_58._8_8_ = 0;
  UVar8 = GetSpritesRect(__this_00,__this);
  UVar8.m_XMin = UnityEngine.Rect::get_width(UVar8,__this_00);
  UVar8.m_YMin = (float)extraout_var._0_4_;
  UVar8.m_Width = (float)extraout_var._4_4_;
  UVar8.m_Height = (float)extraout_var._8_4_;
  UnityEngine.Rect::get_height(UVar8,__this_00);
  GetCenter((UISpriteSet *)auStack_60,__this);
  puVar2 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),auStack_60._0_4_);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_60._4_4_);
    uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)method / extraout_r0);
    iVar7 = 0;
    uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(float)in_r2 / extraout_r0_00);
    fVar5 = extraout_r0_00;
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      iVar4 = (*(code *)*uStack_44)(uStack_48);
      if (iVar4 <= iVar7) {
        return;
      }
      puVar6 = &uStack_48;
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fcbf8:
        uVar17 = func_0x00e899f0();
        pUStack_84 = (UISpriteSet *)uVar17;
        uStack_64 = 0xfcbfd;
        iVar4 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + 0x34);
        puStack_74 = puVar6;
        iStack_70 = iVar7;
        fStack_6c = fVar5;
        puStack_68 = puVar1;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          method_00 = *(void **)(iVar4 + extraout_r2 * 4 + 0x10);
          if (method_00 != (void *)0x0) {
            GetSpriteSize(pUStack_84,method_00);
            return;
          }
        }
        uVar17 = func_0x00e899f0();
        uStack_78 = 0xfcc2b;
        UStack_98.monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        UStack_98.m_Sprite =
             *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        UStack_98.klass = (void *)0x0;
        puStack_88 = in_r2;
        ppuStack_7c = &puStack_68;
        UVar8 = GetSpritesRect(&UStack_98,(void *)((ulonglong)uVar17 >> 0x20));
        __this_01.m_XMin = UnityEngine.Rect::get_width(UVar8,&UStack_98);
        __this_01.m_YMin = (float)extraout_var_00._0_4_;
        __this_01.m_Width = (float)extraout_var_00._4_4_;
        __this_01.m_Height = (float)extraout_var_00._8_4_;
        UnityEngine.Rect::get_height(__this_01,&UStack_98);
        *(undefined4 *)uVar17 = extraout_r0_01;
        ((undefined4 *)uVar17)[1] = extraout_r0_02;
        return;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      uVar3 = (*(code *)*uStack_44)(uStack_48,iVar7);
      fVar5 = (float)func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) goto LAB_000fcbf8;
      func_0x00e97d5c(&uStack_48,0x15);
      puVar6 = (undefined4 *)(*(code *)*uStack_44)(uStack_48,iVar7);
      iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2);
      in_r2 = &uStack_48;
      if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2), fVar5 == 0.0))
      goto LAB_000fcbf8;
      iVar7 = iVar7 + 1;
      auVar9._8_8_ = FloatVectorMult(uVar12,CONCAT44(*(undefined4 *)(iVar4 + 0x18),
                                                     *(undefined4 *)(iVar4 + 0x18)),2,0x20);
      auVar9._0_8_ = FloatVectorMult(uVar17,CONCAT44(*(undefined4 *)(iVar4 + 0x14),
                                                     *(undefined4 *)(iVar4 + 0x14)),2,0x20);
      *(int *)((int)fVar5 + 0x14) = (int)auVar9._0_8_;
      *(int *)((int)fVar5 + 0x18) = (int)auVar9._8_8_;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
      auVar10._4_12_ = auVar9._4_12_;
      auVar10._0_4_ = *(undefined4 *)((int)fVar5 + 0x1c);
      auVar11._12_4_ = (undefined4)((ulonglong)auVar9._8_8_ >> 0x20);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_4_ = *(undefined4 *)((int)fVar5 + 0x20);
      uVar15 = FloatVectorSub(auVar11._0_8_,uVar13,2,0x20);
      uVar16 = FloatVectorSub(auVar11._8_8_,uVar14,2,0x20);
      uVar15 = FloatVectorMult(uVar17,uVar15,2,0x20);
      uVar16 = FloatVectorMult(uVar12,uVar16,2,0x20);
      uVar15 = FloatVectorAdd(uVar13,uVar15,2);
      uVar16 = FloatVectorAdd(uVar14,uVar16,2);
      *(int *)((int)fVar5 + 0x1c) = (int)uVar15;
      *(int *)((int)fVar5 + 0x20) = (int)uVar16;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf8c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,void *method)

{
  void *extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Rect UVar1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar2 [16];
  UISpriteSet UStack_24;
  undefined4 uStack_18;
  
  UStack_24.monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_24.m_Sprite =
       *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_24.klass = (void *)0x0;
  UVar1 = GetSpritesRect(&UStack_24,method);
  UVar1.m_XMin = UnityEngine.Rect::get_width(UVar1,&UStack_24);
  UVar1.m_YMin = (float)extraout_var._0_4_;
  UVar1.m_Width = (float)extraout_var._4_4_;
  UVar1.m_Height = (float)extraout_var._8_4_;
  auVar2._0_4_ = UnityEngine.Rect::get_height(UVar1,&UStack_24);
  auVar2._4_12_ = extraout_var_00;
  __this->klass = extraout_r0;
  __this->monitor = extraout_r0_00;
  return auVar2._0_8_;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf8ca4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,int index,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  UISpriteSet *pUVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar12;
  void *pvVar13;
  uint extraout_r1;
  uint extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *method_00;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int index_00;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined8 *extraout_r2_04;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  uint extraout_r3_02;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 *puVar19;
  undefined4 ****ppppuVar20;
  undefined8 *puVar21;
  int *piVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  int *piVar29;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  UnityEngine_Vector2 UVar30;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_15 [12];
  undefined1 auVar45 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_20 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar47 [16];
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
  undefined8 uVar48;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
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
  UISpriteSet *pUStack_38;
  char *pcStack_34;
  void *pvStack_30;
  int iStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  piVar29 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce90 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce90 = '\x01';
  }
  if (*(int *)(index + 8) != 0) {
    func_0x00e97d5c(&iStack_20,0x15);
    uVar3 = (*(code *)*puStack_1c)(iStack_20,method);
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    auVar31._4_12_ = extraout_var;
    auVar31._0_4_ = extraout_s0;
    if (iVar4 != 0) {
      pvVar13 = *(void **)(iVar4 + 0x18);
      __this->klass = *(void **)(iVar4 + 0x14);
      __this->monitor = pvVar13;
      return auVar31._0_8_;
    }
  }
  iVar4 = func_0x00e899f0();
  color.g = (float)extraout_var_00._0_4_;
  color.b = (float)extraout_var_00._4_4_;
  color.a = (float)extraout_var_00._8_4_;
  color.r = extraout_s0_00;
  uStack_24 = 0xfcd1f;
  pcStack_34 = &cRam0141ce90;
  iVar4 = *(int *)(iVar4 + 0x34);
  pUStack_38 = __this;
  pvStack_30 = method;
  iStack_2c = index;
  ppuStack_28 = (undefined4 **)piVar29;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= extraout_r1) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
    }
    pUVar5 = *(UISpriteSet **)(iVar4 + extraout_r1 * 4 + 0x10);
    if (pUVar5 != (UISpriteSet *)0x0) {
      puStack_40 = puStack_1c;
      SetSpriteColor(pUVar5,color,method_00);
      return color._0_8_;
    }
  }
  uVar53 = func_0x00e899f0();
  uVar24 = (uint)((ulonglong)uVar53 >> 0x20);
  iVar4 = (int)uVar53;
  uStack_44 = 0xfcd65;
  uStack_70 = extraout_r2;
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
      iVar6 = (*(code *)*puStack_64)(uStack_68);
      auVar32._4_12_ = extraout_var_02;
      auVar32._0_4_ = extraout_s0_01;
      if (iVar6 <= iVar15) {
        return auVar32._0_8_;
      }
      if (*(int *)(iVar4 + 8) == 0) {
LAB_000fce18:
        uVar53 = func_0x00e899f0();
        puVar19 = (undefined4 *)((ulonglong)uVar53 >> 0x20);
        uStack_74 = 0xfce1d;
        ppppuVar20 = &ppppuStack_78;
        iVar6 = *(int *)((int)uVar53 + 0x34);
        uStack_88 = uVar3;
        iStack_84 = iVar4;
        iStack_80 = iVar15;
        puStack_7c = &uStack_68;
        ppppuStack_78 = &pppuStack_48;
        if (iVar6 == 0) {
LAB_000fce58:
          puVar25 = &uStack_88;
          uVar8 = 0xfce5d;
          uVar53 = func_0x00e899f0();
          uVar3 = extraout_r2_01;
          iVar4 = extraout_r2_00;
          uVar7 = extraout_r3_01;
        }
        else {
          if (*(undefined4 **)(iVar6 + 0xc) <= puVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar6 + (int)puVar19 * 4 + 0x10);
          uVar53 = CONCAT44(extraout_r2_00,iVar4);
          if (iVar4 == 0) goto LAB_000fce58;
          puVar25 = &uStack_70;
          uVar3 = extraout_r3_01;
          iVar6 = iStack_84;
          iVar4 = iStack_80;
          puVar19 = puStack_7c;
          ppppuVar20 = ppppuStack_78;
          uVar7 = uStack_88;
          uVar8 = uStack_74;
        }
        uVar9 = (undefined4)((ulonglong)uVar53 >> 0x20);
        pvVar13 = (void *)uVar53;
        puVar25[-1] = uVar8;
        puVar25[-2] = ppppuVar20;
        puVar25[-3] = puVar19;
        puVar25[-4] = iVar4;
        puVar25[-5] = iVar6;
        puVar25[-6] = puVar2;
        puVar25[-7] = uVar7;
        *(undefined8 *)(puVar25 + -9) = unaff_d12;
        puVar14 = (undefined8 *)((uint)(puVar25 + -0xf) & 0xfffffff0);
        *puVar14 = unaff_d8;
        puVar14[1] = unaff_d9;
        puVar14[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea4 = '\x01';
        }
        GetCenter((UISpriteSet *)(puVar14 + -2),pvVar13);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar13 + 8) == 0) goto LAB_000fcf50;
        uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar53 = CONCAT44(uVar7,*(undefined4 *)(puVar14 + -2));
        uVar48 = CONCAT44(uVar3,uVar3);
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar51 = CONCAT44(uVar3,*(undefined4 *)((int)puVar14 - 0xc));
        uVar49 = CONCAT44(uVar9,uVar9);
        puVar21 = puVar14 + -1;
        iVar4 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_68,0x15);
      uVar3 = (*(code *)*puStack_64)(uStack_68,iVar15);
      iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (iVar6 == 0) goto LAB_000fce18;
      iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar15 = iVar15 + 1;
      *(uint *)(iVar6 + 0x50) = uVar24;
      *(undefined4 *)(iVar6 + 0x54) = uStack_70;
      *(undefined4 *)(iVar6 + 0x58) = uStack_6c;
      *(undefined4 **)(iVar6 + 0x5c) = puStack_40;
    } while (*(int *)(iVar4 + 8) != 0);
  }
  auVar33._0_4_ = func_0x00e899f0();
  auVar33._4_12_ = extraout_var_03;
  return auVar33._0_8_;
LAB_000fcee2:
  func_0x00e97d5c(puVar21,0x17);
  iVar15 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
  auVar34._4_12_ = extraout_var_04;
  auVar34._0_4_ = extraout_s0_02;
  if (iVar15 <= iVar4) {
    return auVar34._0_8_;
  }
  if (*(int *)((int)pvVar13 + 8) == 0) {
LAB_000fcf6e:
    iVar15 = func_0x00e899f0();
    auVar38._4_12_ = extraout_var_07;
    auVar38._0_4_ = extraout_s0_03;
    *(undefined4 *)((int)puVar14 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar14 + -3) = puVar25 + -2;
    *(undefined **)((int)puVar14 - 0x1c) = puVar2;
    *(int *)(puVar14 + -4) = iVar4;
    *(void **)((int)puVar14 - 0x24) = pvVar13;
    *(undefined8 **)(puVar14 + -5) = puVar21;
    iVar4 = *(int *)(iVar15 + 0x34);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= extraout_r1_00) {
        func_0x00e89b48();
        auVar38._0_4_ = func_0x00e89944();
        auVar38._4_12_ = extraout_var_08;
      }
      pUVar5 = *(UISpriteSet **)(iVar4 + extraout_r1_00 * 4 + 0x10);
      if (pUVar5 != (UISpriteSet *)0x0) {
        SetSpritePosition(pUVar5,index_00,auVar38._0_8_,method_01);
        return auVar38._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar8 = (undefined4)((ulonglong)uVar50 >> 0x20);
    *(undefined4 *)(puVar14 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar14 - 0x34) = puVar14 + -3;
    *(uint *)(puVar14 + -7) = extraout_r1_00;
    *(int *)((int)puVar14 - 0x3c) = index_00;
    *(int *)(puVar14 + -8) = iVar4;
    *(undefined4 *)((int)puVar14 - 0x44) = 1;
    *(void **)(puVar14 + -9) = method_01;
    if (cRam0141cea8 == '\0') {
      uVar9 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar9;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar50 + 8) != 0) {
      func_0x00e97d5c(puVar14 + -10,0x15);
      uVar9 = (*(code *)**(undefined4 **)((int)puVar14 - 0x4c))
                        (*(undefined4 *)(puVar14 + -10),uVar8);
      iVar4 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      auVar39._4_12_ = extraout_var_09;
      auVar39._0_4_ = extraout_s0_04;
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 0x1c) = extraout_r2_02;
        *(uint *)(iVar4 + 0x20) = extraout_r3_02;
        *(undefined1 *)(iVar4 + 100) = 1;
        if (*(char *)(iVar4 + 0x6d) != '\0') {
          *(undefined1 *)(iVar4 + 0x6c) = 1;
        }
        return auVar39._0_8_;
      }
    }
    uVar52 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar52 >> 0x20);
    *(undefined4 *)((int)puVar14 - 0x54) = 0xfd03f;
    *(uint *)(puVar14 + -0xb) = (int)puVar14 - 0x34;
    *(undefined4 *)((int)puVar14 - 0x5c) = uVar8;
    *(char **)(puVar14 + -0xc) = &cRam0141cea8;
    piVar29 = (int *)((int)puVar14 - 100);
    *piVar29 = (int)uVar50;
    puVar21 = puVar14 + -0xb;
    iVar4 = *(int *)((int)uVar52 + 0x34);
    if (iVar4 == 0) {
LAB_000fd06e:
      iVar6 = 0xfd073;
      uVar50 = func_0x00e899f0();
      iVar15 = extraout_r2_03;
    }
    else {
      if (*(uint *)(iVar4 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar4 + uVar16 * 4 + 0x10);
      uVar50 = CONCAT44(extraout_r2_03,iVar15);
      if (iVar15 == 0) goto LAB_000fd06e;
      iVar15 = *piVar29;
      uVar16 = *(uint *)(puVar14 + -0xc);
      iVar4 = *(int *)((int)puVar14 - 0x5c);
      puVar21 = *(undefined8 **)(puVar14 + -0xb);
      iVar6 = *(int *)((int)puVar14 - 0x54);
      piVar29 = (int *)(puVar14 + -10);
    }
    uVar11 = (uint)((ulonglong)uVar50 >> 0x20);
    uVar10 = (uint)uVar50;
    piVar29[-1] = iVar6;
    piVar29[-2] = (int)puVar21;
    piVar29[-3] = iVar4;
    piVar29[-4] = uVar16;
    piVar29[-5] = iVar15;
    *(undefined8 *)(piVar29 + -7) = uVar53;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(piVar29 + -9,0x15);
      uVar10 = (**(code **)piVar29[-8])(piVar29[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar4 != 0) {
        iVar4 = func_0x000ee34c(uVar10,*(undefined4 *)pcVar18);
        auVar40._4_12_ = extraout_var_10;
        auVar40._0_4_ = extraout_s0_05;
        *(uint *)(iVar4 + 0x28) = uVar11;
        *(undefined1 *)(iVar4 + 100) = 1;
        return auVar40._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar50 >> 0x20);
    piVar29[-10] = 0xfd0ff;
    piVar29[-0xb] = (int)(piVar29 + -2);
    piVar29[-0xc] = uVar10;
    puVar26 = (uint *)(piVar29 + -0xd);
    *puVar26 = uVar11;
    piVar22 = piVar29 + -0xb;
    uVar10 = *(uint *)((int)uVar50 + 0x34);
    if (uVar10 == 0) {
LAB_000fd12a:
      uVar28 = 0xfd12f;
      uVar11 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar10 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar11 = *(uint *)(uVar10 + uVar16 * 4 + 0x10);
      if (uVar11 == 0) goto LAB_000fd12a;
      uVar16 = *puVar26;
      uVar10 = piVar29[-0xc];
      piVar22 = (int *)piVar29[-0xb];
      uVar28 = piVar29[-10];
      puVar26 = (uint *)(piVar29 + -9);
    }
    puVar26[-1] = uVar28;
    puVar26[-2] = (uint)piVar22;
    puVar26[-3] = uVar10;
    puVar26[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar11 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -6,0x15);
      uVar11 = (**(code **)puVar26[-5])(puVar26[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(uVar11,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar4 != 0) {
        auVar41._0_4_ = func_0x000ee34c(uVar11,*(undefined4 *)pcVar17);
        auVar41._4_12_ = extraout_var_11;
        return auVar41._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar50 >> 0x20);
    puVar26[-7] = 0xfd1a1;
    puVar26[-8] = (uint)(puVar26 + -2);
    puVar26[-9] = (uint)pcVar17;
    puVar27 = puVar26 + -10;
    *puVar27 = uVar11;
    puVar23 = puVar26 + -8;
    uVar10 = *(uint *)((int)uVar50 + 0x34);
    if (uVar10 == 0) {
LAB_000fd1ca:
      uVar11 = 0xfd1cf;
      iVar4 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar10 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(uVar10 + uVar16 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar27;
      uVar10 = puVar26[-9];
      puVar23 = (uint *)puVar26[-8];
      uVar11 = puVar26[-7];
      puVar27 = puVar26 + -6;
    }
    puVar27[-1] = uVar11;
    puVar27[-2] = (uint)puVar23;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar27 + -4,0x1f);
      auVar42._0_4_ = (**(code **)puVar27[-3])(puVar27[-4]);
      auVar42._4_12_ = extraout_var_12;
      return auVar42._0_8_;
    }
    uVar50 = func_0x00e899f0();
    puVar27[-5] = 0xfd1f3;
    puVar27[-6] = (uint)(puVar27 + -2);
    puVar27[-7] = (uint)pcVar18;
    puVar27[-8] = uVar10;
    puVar27[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar50 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_04) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar13 = *(void **)(uVar16 + (int)extraout_r2_04 * 4 + 0x10);
      if (pvVar13 != (void *)0x0) {
        UVar30 = GetCenter((UISpriteSet *)uVar50,pvVar13);
        return UVar30;
      }
    }
    uVar52 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar52 >> 0x20);
    puVar19 = (undefined4 *)uVar52;
    puVar27[-10] = 0xfd223;
    puVar27[-0xb] = (uint)(puVar27 + -6);
    puVar27[-0xc] = uVar16;
    puVar27[-0xd] = (uint)extraout_r2_04;
    puVar27[-0xe] = (uint)(UISpriteSet *)uVar50;
    puVar27[-0xf] = uVar24;
    puVar27[-0x10] = extraout_r2_02;
    puVar27[-0x11] = extraout_r3_02;
    puVar14 = (undefined8 *)((uint)(puVar27 + -0x1b) & 0xfffffff0);
    *puVar14 = uVar53;
    puVar14[1] = uVar51;
    puVar14[2] = uVar48;
    puVar14[3] = unaff_d11;
    puVar14[4] = uVar49;
    if (cRam0141ce9c == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar8;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar14 + -3) = 0;
    *(undefined4 *)((int)puVar14 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar14 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar14 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar14 + -5) = 0;
    *(undefined4 *)((int)puVar14 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar14 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar14 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar17 = &cRam0141ce9c;
    puVar21 = extraout_r2_04;
    uVar24 = extraout_r3_02;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar14 + -1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
    if (iVar4 < 1) {
      UVar30 = UnityEngine.Vector2::get_zero(puVar19,(void *)0x0);
      return UVar30;
    }
    puVar21 = extraout_r2_04;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar14 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                (*(undefined4 *)(puVar14 + -1),0);
    puVar21 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar4 == 0) ||
       (iVar4 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar21), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar53 = CONCAT44(uVar3,*(undefined4 *)(iVar4 + 0x14));
    uVar3 = *(undefined4 *)(iVar4 + 0x18);
    func_0x00e97d5c(puVar14 + -1,0x15);
    uVar24 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                (*(undefined4 *)(puVar14 + -1),0);
    iVar4 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar21);
    if (iVar4 == 0) goto LAB_000fd538;
    uVar8 = *(undefined4 *)puVar21;
    *(undefined8 **)((int)puVar14 - 0x3c) = puVar21;
    iVar4 = func_0x000ee34c(pcVar17,uVar8);
    auVar43._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
    auVar43._4_12_ = extraout_var_13;
    auVar44._12_4_ = extraout_var_13._8_4_;
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._8_4_ = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)((int)puVar14 - 0x6c) = 0;
    uVar49 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar14 + -0xe) = uVar3;
    uVar51 = FloatVectorMult(CONCAT44(uVar7,uVar3),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar44._0_8_,uVar49,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar44._8_8_,uVar51,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar14 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar14 + -5) = 0;
    }
    else {
      _memset(puVar14 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar4 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar14 + -8) = puVar19;
    if (iVar4 == 0) goto LAB_000fd4c8;
    puVar1 = puVar14 + -1;
    uVar24 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar21,0x15);
  uVar8 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),iVar4);
  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar2);
  if (iVar15 == 0) goto LAB_000fcf6e;
  auVar35._0_4_ = *(undefined4 *)(iVar15 + 0x1c);
  auVar35._4_12_ = extraout_var_05;
  iVar4 = iVar4 + 1;
  auVar36._12_4_ = extraout_var_05._8_4_;
  auVar36._0_8_ = auVar35._0_8_;
  auVar36._8_4_ = *(undefined4 *)(iVar15 + 0x20);
  uVar50 = FloatVectorSub(auVar36._0_8_,uVar53,2,0x20);
  uVar52 = FloatVectorSub(auVar36._8_8_,uVar51,2,0x20);
  uVar50 = FloatVectorAdd(uVar49,uVar50,2);
  uVar52 = FloatVectorAdd(uVar48,uVar52,2);
  *(int *)(iVar15 + 0x1c) = (int)uVar50;
  *(int *)(iVar15 + 0x20) = (int)uVar52;
  *(undefined1 *)(iVar15 + 100) = 1;
  if (*(char *)(iVar15 + 0x6d) != '\0') {
    *(undefined1 *)(iVar15 + 0x6c) = 1;
  }
  if (*(int *)((int)pvVar13 + 8) == 0) {
LAB_000fcf50:
    auVar37._0_4_ = func_0x00e899f0();
    auVar37._4_12_ = extraout_var_06;
    return auVar37._0_8_;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar17 = pcVar18;
    puVar21 = puVar1;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),uVar24);
    puVar19 = *(undefined4 **)((int)puVar14 - 0x3c);
    iVar4 = func_0x000ee34c(uVar3,*puVar19);
    if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(uVar3,*puVar19), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar48 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
    uVar53 = CONCAT44((int)((ulonglong)uVar53 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar21 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),uVar24);
    iVar4 = func_0x000ee34c(puVar21,*puVar19);
    if (iVar4 == 0) goto LAB_000fd538;
    iVar4 = func_0x000ee34c(puVar21,*puVar19);
    uVar51 = FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
    auVar45._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
    auVar45._4_12_ = extraout_var_15;
    puVar21 = puVar14 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
    __this_02._8_8_ = extraout_var_15._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar45._0_8_,uVar51,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar21);
    uVar51 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar51,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar21);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar21);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar21);
    uVar3 = *(undefined4 *)(puVar14 + -4);
    pvVar13 = *(void **)((int)puVar14 - 0xc);
    uVar7 = *(undefined4 *)(puVar14 + -5);
    puVar19 = *(undefined4 **)((int)puVar14 - 0x24);
    uVar8 = *(undefined4 *)((int)puVar14 - 0x1c);
    *(undefined4 *)(puVar14 + -0xe) = *(undefined4 *)(puVar14 + -2);
    *(void **)((int)puVar14 - 0x6c) = pvVar13;
    *(undefined4 *)(puVar14 + -0xd) = uVar7;
    *(undefined4 **)((int)puVar14 - 100) = puVar19;
    *(undefined4 *)(puVar14 + -0xc) = uVar3;
    *(undefined4 *)((int)puVar14 - 0x5c) = uVar8;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect((UISpriteSet *)(puVar14 + -7),__this_03,rct2,pvVar13);
    uVar24 = uVar24 + 1;
    puVar14[-3] = puVar14[-7];
    puVar14[-2] = puVar14[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
    __this_01.m_YMin = (float)extraout_var_14._0_4_;
    __this_01.m_Width = (float)extraout_var_14._4_4_;
    __this_01.m_Height = (float)extraout_var_14._8_4_;
    __this_01.m_XMin = extraout_s0_06;
    if (iVar4 <= (int)uVar24) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_16._0_4_;
  __this_01.m_Width = (float)extraout_var_16._4_4_;
  __this_01.m_Height = (float)extraout_var_16._8_4_;
LAB_000fd4cc:
  puVar21 = puVar14 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar21);
  __this_04.m_YMin = (float)extraout_var_17._0_4_;
  __this_04.m_Width = (float)extraout_var_17._4_4_;
  __this_04.m_Height = (float)extraout_var_17._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar21);
  __this_05.m_YMin = (float)extraout_var_18._0_4_;
  __this_05.m_Width = (float)extraout_var_18._4_4_;
  __this_05.m_Height = (float)extraout_var_18._8_4_;
  uVar53 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar21);
  __this_06.m_YMin = (float)extraout_var_19._0_4_;
  __this_06.m_Width = (float)extraout_var_19._4_4_;
  __this_06.m_Height = (float)extraout_var_19._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar21);
  pfVar12 = *(float **)(puVar14 + -8);
  uVar51 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar30 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar53,2);
  uVar53 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar51,2);
  *pfVar12 = UVar30.x;
  pfVar12[1] = (float)uVar53;
  return UVar30;
LAB_000fd538:
  iVar4 = func_0x00e899f0();
  auVar46._4_12_ = extraout_var_20;
  auVar46._0_4_ = extraout_s0_07;
  UVar30 = auVar46._0_8_;
  *(undefined4 *)((int)puVar14 - 0x74) = 0xfd53d;
  *(uint **)(puVar14 + -0xf) = puVar27 + -0xb;
  *(undefined4 **)((int)puVar14 - 0x7c) = puVar19;
  *(undefined8 **)(puVar14 + -0x10) = puVar21;
  *(char **)((int)puVar14 - 0x84) = pcVar17;
  *(uint *)(puVar14 + -0x11) = uVar24;
  iVar15 = *(int *)(iVar4 + 0x34);
  if (iVar15 != 0) {
    iVar6 = 4;
    pvVar13 = extraout_r1_01;
    do {
      uVar24 = iVar6 - 4;
      if ((int)*(uint *)(iVar15 + 0xc) <= (int)uVar24) {
        return auVar46._0_8_;
      }
      if (*(uint *)(iVar15 + 0xc) <= uVar24) {
        func_0x00e89b48();
        auVar46._0_4_ = func_0x00e89944();
        auVar46._4_12_ = extraout_var_21;
        pvVar13 = extraout_r1_02;
      }
      if (*(int *)(iVar15 + iVar6 * 4) != 0) {
        iVar15 = *(int *)(iVar4 + 0x34);
        if (iVar15 == 0) break;
        if (*(uint *)(iVar15 + 0xc) <= uVar24) {
          func_0x00e89b48();
          auVar46._0_4_ = func_0x00e89944();
          auVar46._4_12_ = extraout_var_22;
          pvVar13 = extraout_r1_03;
        }
        pUVar5 = *(UISpriteSet **)(iVar15 + iVar6 * 4);
        if (pUVar5 == (UISpriteSet *)0x0) break;
        Destory(pUVar5,pvVar13);
        pvVar13 = extraout_r1_04;
      }
      iVar15 = *(int *)(iVar4 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar15 != 0);
    auVar47._0_4_ = func_0x00e899f0();
    auVar47._4_12_ = extraout_var_23;
    UVar30 = auVar47._0_8_;
  }
  return UVar30;
}



// void UISpriteSet__SetSpriteColor (UISpriteSet_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf8d64

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteColor(UISpriteSet *__this,UnityEngine_Color color,void *method)

{
  undefined4 ****ppppuVar1;
  undefined8 *puVar2;
  UnityEngine_Rect rct2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  uint extraout_r1;
  void *pvVar11;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 in_r2;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int index;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined8 *extraout_r2_03;
  undefined4 in_r3;
  undefined4 extraout_r3;
  void *method_00;
  uint extraout_r3_00;
  UISpriteSet *pUVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 ****ppppuVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  undefined4 unaff_r8;
  undefined4 *puVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int *piVar28;
  float extraout_s0;
  float extraout_s0_00;
  float fVar29;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector2 position;
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar36 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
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
  undefined8 uVar37;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined4 in_stack_00000000;
  undefined4 uStack_48;
  UISpriteSet *pUStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 ****ppppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  
  fVar29 = color.r;
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 + -8);
  uStack_30 = in_r2;
  uStack_2c = in_r3;
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
    fVar29 = extraout_s0;
  }
  puVar3 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar14 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar5 = (*(code *)*pppuStack_24)(uStack_28);
      if (iVar5 <= iVar14) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fce18:
        uVar42 = func_0x00e899f0();
        puVar18 = (undefined4 *)((ulonglong)uVar42 >> 0x20);
        uStack_34 = 0xfce1d;
        ppppuVar19 = &ppppuStack_38;
        pUVar12 = *(UISpriteSet **)((int)uVar42 + 0x34);
        uStack_48 = unaff_r8;
        pUStack_44 = __this;
        iStack_40 = iVar14;
        puStack_3c = &uStack_28;
        ppppuStack_38 = ppppuVar1;
        if (pUVar12 == (UISpriteSet *)0x0) {
LAB_000fce58:
          puVar23 = &uStack_48;
          uVar7 = 0xfce5d;
          uVar42 = func_0x00e899f0();
          uVar4 = extraout_r2_00;
          iVar14 = extraout_r2;
          uVar6 = extraout_r3;
        }
        else {
          if (pUVar12[1].klass <= puVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar42 = CONCAT44(extraout_r2,(&pUVar12[1].monitor)[(int)puVar18]);
          if ((&pUVar12[1].monitor)[(int)puVar18] == (void *)0x0) goto LAB_000fce58;
          puVar23 = &uStack_30;
          uVar4 = extraout_r3;
          pUVar12 = pUStack_44;
          iVar14 = iStack_40;
          puVar18 = puStack_3c;
          ppppuVar19 = ppppuStack_38;
          uVar6 = uStack_48;
          uVar7 = uStack_34;
        }
        uVar8 = (undefined4)((ulonglong)uVar42 >> 0x20);
        pvVar11 = (void *)uVar42;
        puVar23[-1] = uVar7;
        puVar23[-2] = ppppuVar19;
        puVar23[-3] = puVar18;
        puVar23[-4] = iVar14;
        puVar23[-5] = pUVar12;
        puVar23[-6] = puVar3;
        puVar23[-7] = uVar6;
        *(undefined8 *)(puVar23 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar23 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          cRam0141cea4 = '\x01';
        }
        GetCenter((UISpriteSet *)(puVar13 + -2),pvVar11);
        puVar3 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar11 + 8) == 0) goto LAB_000fcf50;
        uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar42 = CONCAT44(uVar6,*(undefined4 *)(puVar13 + -2));
        uVar37 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar40 = CONCAT44(uVar4,*(undefined4 *)((int)puVar13 - 0xc));
        uVar38 = CONCAT44(uVar8,uVar8);
        puVar20 = puVar13 + -1;
        iVar14 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      unaff_r8 = (*(code *)*pppuStack_24)(uStack_28,iVar14);
      iVar5 = func_0x000ee34c(unaff_r8,*(undefined4 *)puVar3);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(unaff_r8,*(undefined4 *)puVar3);
      iVar14 = iVar14 + 1;
      *(void **)(iVar5 + 0x50) = method;
      *(undefined4 *)(iVar5 + 0x54) = uStack_30;
      *(undefined4 *)(iVar5 + 0x58) = uStack_2c;
      *(undefined4 *)(iVar5 + 0x5c) = in_stack_00000000;
      fVar29 = extraout_s0_00;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0(fVar29);
  return;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  iVar5 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if (iVar5 <= iVar14) {
    return;
  }
  if (*(int *)((int)pvVar11 + 8) == 0) {
LAB_000fcf6e:
    iVar5 = func_0x00e899f0();
    auVar32._4_12_ = extraout_var_00;
    auVar32._0_4_ = extraout_s0_01;
    position = auVar32._0_8_;
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar23 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar3;
    *(int *)(puVar13 + -4) = iVar14;
    *(void **)((int)puVar13 - 0x24) = pvVar11;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar14 = *(int *)(iVar5 + 0x34);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        auVar33._0_4_ = func_0x00e89944();
        auVar33._4_12_ = extraout_var_01;
        position = auVar33._0_8_;
      }
      pUVar12 = *(UISpriteSet **)(iVar14 + extraout_r1 * 4 + 0x10);
      if (pUVar12 != (UISpriteSet *)0x0) {
        SetSpritePosition(pUVar12,index,position,method_00);
        return;
      }
    }
    uVar39 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar39 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = extraout_r1;
    *(int *)((int)puVar13 - 0x3c) = index;
    *(int *)(puVar13 + -8) = iVar14;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(void **)(puVar13 + -9) = method_00;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar39 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar7);
      iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        *(uint *)(iVar14 + 0x1c) = extraout_r2_01;
        *(uint *)(iVar14 + 0x20) = extraout_r3_00;
        *(undefined1 *)(iVar14 + 100) = 1;
        if (*(char *)(iVar14 + 0x6d) != '\0') {
          *(undefined1 *)(iVar14 + 0x6c) = 1;
        }
        return;
      }
    }
    uVar41 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar41 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar7;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar39;
    puVar20 = puVar13 + -0xb;
    iVar14 = *(int *)((int)uVar41 + 0x34);
    if (iVar14 == 0) {
LAB_000fd06e:
      iVar26 = 0xfd073;
      uVar39 = func_0x00e899f0();
      iVar5 = extraout_r2_02;
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar14 + uVar15 * 4 + 0x10);
      uVar39 = CONCAT44(extraout_r2_02,iVar5);
      if (iVar5 == 0) goto LAB_000fd06e;
      iVar5 = *piVar28;
      uVar15 = *(uint *)(puVar13 + -0xc);
      iVar14 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar26 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar9 = (uint)uVar39;
    piVar28[-1] = iVar26;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar14;
    piVar28[-4] = uVar15;
    piVar28[-5] = iVar5;
    *(undefined8 *)(piVar28 + -7) = uVar42;
    pcVar17 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar9 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)pcVar17);
        *(uint *)(iVar14 + 0x28) = uVar10;
        *(undefined1 *)(iVar14 + 100) = 1;
        return;
      }
    }
    uVar39 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar39 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar9;
    puVar24 = (uint *)(piVar28 + -0xd);
    *puVar24 = uVar10;
    piVar21 = piVar28 + -0xb;
    uVar9 = *(uint *)((int)uVar39 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar15 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar15 = *puVar24;
      uVar9 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar24 = (uint *)(piVar28 + -9);
    }
    puVar24[-1] = uVar27;
    puVar24[-2] = (uint)piVar21;
    puVar24[-3] = uVar9;
    puVar24[-4] = uVar15;
    pcVar16 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar24 + -6,0x15);
      uVar10 = (**(code **)puVar24[-5])(puVar24[-6],0);
      pcVar16 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        func_0x000ee34c(uVar10,*(undefined4 *)pcVar16);
        return;
      }
    }
    uVar39 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar39 >> 0x20);
    puVar24[-7] = 0xfd1a1;
    puVar24[-8] = (uint)(puVar24 + -2);
    puVar24[-9] = (uint)pcVar16;
    puVar25 = puVar24 + -10;
    *puVar25 = uVar10;
    puVar22 = puVar24 + -8;
    uVar9 = *(uint *)((int)uVar39 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar14 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(uVar9 + uVar15 * 4 + 0x10);
      if (iVar14 == 0) goto LAB_000fd1ca;
      uVar15 = *puVar25;
      uVar9 = puVar24[-9];
      puVar22 = (uint *)puVar24[-8];
      uVar10 = puVar24[-7];
      puVar25 = puVar24 + -6;
    }
    puVar25[-1] = uVar10;
    puVar25[-2] = (uint)puVar22;
    if (*(int *)(iVar14 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -4,0x1f);
      (**(code **)puVar25[-3])(puVar25[-4]);
      return;
    }
    uVar39 = func_0x00e899f0();
    puVar25[-5] = 0xfd1f3;
    puVar25[-6] = (uint)(puVar25 + -2);
    puVar25[-7] = (uint)pcVar17;
    puVar25[-8] = uVar9;
    puVar25[-9] = uVar15;
    uVar15 = *(uint *)((int)((ulonglong)uVar39 >> 0x20) + 0x34);
    if (uVar15 != 0) {
      if (*(undefined8 **)(uVar15 + 0xc) <= extraout_r2_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar11 = *(void **)(uVar15 + (int)extraout_r2_03 * 4 + 0x10);
      if (pvVar11 != (void *)0x0) {
        GetCenter((UISpriteSet *)uVar39,pvVar11);
        return;
      }
    }
    uVar41 = func_0x00e899f0();
    pcVar17 = (char *)((ulonglong)uVar41 >> 0x20);
    puVar18 = (undefined4 *)uVar41;
    puVar25[-10] = 0xfd223;
    puVar25[-0xb] = (uint)(puVar25 + -6);
    puVar25[-0xc] = uVar15;
    puVar25[-0xd] = (uint)extraout_r2_03;
    puVar25[-0xe] = (uint)(UISpriteSet *)uVar39;
    puVar25[-0xf] = (uint)method;
    puVar25[-0x10] = extraout_r2_01;
    puVar25[-0x11] = extraout_r3_00;
    puVar13 = (undefined8 *)((uint)(puVar25 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar42;
    puVar13[1] = uVar40;
    puVar13[2] = uVar37;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar38;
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
    pcVar16 = &cRam0141ce9c;
    puVar20 = extraout_r2_03;
    uVar15 = extraout_r3_00;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar14 < 1) {
      UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
      return;
    }
    puVar20 = extraout_r2_03;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar14 = func_0x000ee34c(pcVar16,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar14 == 0) ||
       (iVar14 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar42 = CONCAT44(uVar4,*(undefined4 *)(iVar14 + 0x14));
    uVar4 = *(undefined4 *)(iVar14 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar15 = 0;
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar14 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20);
    if (iVar14 == 0) goto LAB_000fd538;
    uVar7 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar14 = func_0x000ee34c(pcVar16,uVar7);
    auVar34._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar34._4_12_ = extraout_var_02;
    auVar35._12_4_ = extraout_var_02._8_4_;
    auVar35._0_8_ = auVar34._0_8_;
    auVar35._8_4_ = *(undefined4 *)(iVar14 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar38 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar4;
    uVar40 = FloatVectorMult(CONCAT44(uVar6,uVar4),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar35._0_8_,uVar38,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar35._8_8_,uVar40,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar13 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar14 = *(int *)(pcVar17 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar18;
    if (iVar14 == 0) goto LAB_000fd4c8;
    puVar2 = puVar13 + -1;
    uVar15 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar14);
  iVar5 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
  if (iVar5 == 0) goto LAB_000fcf6e;
  auVar30._0_4_ = *(undefined4 *)(iVar5 + 0x1c);
  auVar30._4_12_ = extraout_var;
  iVar14 = iVar14 + 1;
  auVar31._12_4_ = extraout_var._8_4_;
  auVar31._0_8_ = auVar30._0_8_;
  auVar31._8_4_ = *(undefined4 *)(iVar5 + 0x20);
  uVar39 = FloatVectorSub(auVar31._0_8_,uVar42,2,0x20);
  uVar41 = FloatVectorSub(auVar31._8_8_,uVar40,2,0x20);
  uVar39 = FloatVectorAdd(uVar38,uVar39,2);
  uVar41 = FloatVectorAdd(uVar37,uVar41,2);
  *(int *)(iVar5 + 0x1c) = (int)uVar39;
  *(int *)(iVar5 + 0x20) = (int)uVar41;
  *(undefined1 *)(iVar5 + 100) = 1;
  if (*(char *)(iVar5 + 0x6d) != '\0') {
    *(undefined1 *)(iVar5 + 0x6c) = 1;
  }
  if (*(int *)((int)pvVar11 + 8) == 0) {
LAB_000fcf50:
    func_0x00e899f0();
    return;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar16 = pcVar17;
    puVar20 = puVar2;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar2,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar15);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar14 = func_0x000ee34c(uVar4,*puVar18);
    if ((iVar14 == 0) || (iVar14 = func_0x000ee34c(uVar4,*puVar18), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),*(undefined4 *)(iVar14 + 0x14));
    uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*(undefined4 *)(iVar14 + 0x18));
    func_0x00e97d5c(puVar2,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar15);
    iVar14 = func_0x000ee34c(puVar20,*puVar18);
    if (iVar14 == 0) goto LAB_000fd538;
    iVar14 = func_0x000ee34c(puVar20,*puVar18);
    uVar40 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
    auVar36._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar36._4_12_ = extraout_var_04;
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar14 + 0x20));
    __this_02._8_8_ = extraout_var_04._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar36._0_8_,uVar40,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar20);
    uVar40 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar40,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar20);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar20);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar20);
    uVar4 = *(undefined4 *)(puVar13 + -4);
    pvVar11 = *(void **)((int)puVar13 - 0xc);
    uVar6 = *(undefined4 *)(puVar13 + -5);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar7 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(void **)((int)puVar13 - 0x6c) = pvVar11;
    *(undefined4 *)(puVar13 + -0xd) = uVar6;
    *(undefined4 **)((int)puVar13 - 100) = puVar18;
    *(undefined4 *)(puVar13 + -0xc) = uVar4;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar7;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect((UISpriteSet *)(puVar13 + -7),__this_03,rct2,pvVar11);
    uVar15 = uVar15 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar17 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar2,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    __this_01.m_YMin = (float)extraout_var_03._0_4_;
    __this_01.m_Width = (float)extraout_var_03._4_4_;
    __this_01.m_Height = (float)extraout_var_03._8_4_;
    __this_01.m_XMin = extraout_s0_02;
    if (iVar14 <= (int)uVar15) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_05._0_4_;
  __this_01.m_Width = (float)extraout_var_05._4_4_;
  __this_01.m_Height = (float)extraout_var_05._8_4_;
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar20);
  __this_04.m_YMin = (float)extraout_var_06._0_4_;
  __this_04.m_Width = (float)extraout_var_06._4_4_;
  __this_04.m_Height = (float)extraout_var_06._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar20);
  __this_05.m_YMin = (float)extraout_var_07._0_4_;
  __this_05.m_Width = (float)extraout_var_07._4_4_;
  __this_05.m_Height = (float)extraout_var_07._8_4_;
  uVar42 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar20);
  __this_06.m_YMin = (float)extraout_var_08._0_4_;
  __this_06.m_Width = (float)extraout_var_08._4_4_;
  __this_06.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar20);
  puVar18 = *(undefined4 **)(puVar13 + -8);
  uVar40 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar42,2);
  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar40,2);
  *puVar18 = (int)uVar42;
  puVar18[1] = (int)uVar40;
  return;
LAB_000fd538:
  uVar42 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar42 >> 0x20);
  iVar14 = (int)uVar42;
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar25 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar16;
  *(uint *)(puVar13 + -0x11) = uVar15;
  iVar5 = *(int *)(iVar14 + 0x34);
  if (iVar5 != 0) {
    iVar26 = 4;
    do {
      uVar15 = iVar26 - 4;
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar15) {
        return;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r1_00;
      }
      if (*(int *)(iVar5 + iVar26 * 4) != 0) {
        iVar5 = *(int *)(iVar14 + 0x34);
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r1_01;
        }
        pUVar12 = *(UISpriteSet **)(iVar5 + iVar26 * 4);
        if (pUVar12 == (UISpriteSet *)0x0) break;
        Destory(pUVar12,pvVar11);
        pvVar11 = extraout_r1_02;
      }
      iVar5 = *(int *)(iVar14 + 0x34);
      iVar26 = iVar26 + 1;
    } while (iVar5 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition(UISpriteSet *__this,UnityEngine_Vector2 position,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  UISpriteSet *pUVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  uint extraout_r1;
  void *pvVar11;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 in_r2;
  int index;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *extraout_r2_01;
  void *method_00;
  uint extraout_r3;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined4 *puVar18;
  undefined4 ****ppppuVar19;
  uint *puVar20;
  uint *puVar21;
  System_Collections_ArrayList **ppSVar22;
  uint unaff_r11;
  uint *puVar23;
  uint uVar24;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  UnityEngine_Vector2 position_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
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
  undefined4 uVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar33;
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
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
  System_Collections_ArrayList **ppSStack_68;
  UISpriteSet *pUStack_64;
  int iStack_60;
  undefined *puStack_5c;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  UISpriteSet UStack_50;
  undefined4 *puStack_44;
  
  piVar2 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cea4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea4 = '\x01';
  }
  GetCenter(&UStack_50,__this);
  puVar17 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar34 = CONCAT44(uVar3,UStack_50.klass);
    uVar33 = CONCAT44(in_r2,in_r2);
    uVar32 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar36 = CONCAT44(uVar32,UStack_50.monitor);
    ppSVar22 = &UStack_50.m_Sprite;
    iVar14 = 0;
    do {
      func_0x00e97d5c(ppSVar22,0x17);
      iVar4 = (*(code *)*puStack_44)(UStack_50.m_Sprite);
      if (iVar4 <= iVar14) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fcf6e:
        iVar4 = func_0x00e899f0();
        auVar27._4_12_ = extraout_var_00;
        auVar27._0_4_ = extraout_s0;
        position_00 = auVar27._0_8_;
        uStack_54 = 0xfcf73;
        puStack_5c = puVar17;
        iVar4 = *(int *)(iVar4 + 0x34);
        ppSStack_68 = ppSVar22;
        pUStack_64 = __this;
        iStack_60 = iVar14;
        ppuStack_58 = (undefined4 **)piVar2;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r1) {
            func_0x00e89b48();
            auVar28._0_4_ = func_0x00e89944();
            auVar28._4_12_ = extraout_var_01;
            position_00 = auVar28._0_8_;
          }
          pUVar6 = *(UISpriteSet **)(iVar4 + extraout_r1 * 4 + 0x10);
          if (pUVar6 != (UISpriteSet *)0x0) {
            SetSpritePosition(pUVar6,index,position_00,method_00);
            return;
          }
        }
        uVar35 = func_0x00e899f0();
        uVar5 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uStack_70 = 0xfcfb5;
        uStack_84 = 1;
        iStack_80 = iVar4;
        uStack_78 = extraout_r1;
        pppuStack_74 = &ppuStack_58;
        if (cRam0141cea8 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea8 = '\x01';
        }
        if (*(int *)((uint)uVar35 + 8) != 0) {
          func_0x00e97d5c(&uStack_90,0x15);
          uVar7 = (*(code *)*puStack_8c)(uStack_90,uVar5);
          iVar14 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar14 != 0) {
            *(uint *)(iVar14 + 0x1c) = extraout_r2;
            *(uint *)(iVar14 + 0x20) = extraout_r3;
            *(undefined1 *)(iVar14 + 100) = 1;
            if (*(char *)(iVar14 + 0x6d) != '\0') {
              *(undefined1 *)(iVar14 + 0x6c) = 1;
            }
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar37 >> 0x20);
        uStack_94 = 0xfd03f;
        uStack_a0 = 0x141cea8;
        puVar21 = &uStack_a4;
        ppppuVar19 = &ppppuStack_98;
        iVar14 = *(int *)((int)uVar37 + 0x34);
        uVar37 = CONCAT44(iVar14,extraout_r2_00);
        ppppuStack_98 = &pppuStack_74;
        if (iVar14 == 0) {
LAB_000fd06e:
          uStack_9c = (undefined4)((ulonglong)uVar35 >> 0x20);
          uStack_a4 = (uint)uVar35;
          uVar15 = 0xfd073;
          uVar38 = func_0x00e899f0();
          uVar35 = CONCAT44(uStack_9c,uStack_a4);
        }
        else {
          if (*(uint *)(iVar14 + 0xc) <= uVar12) {
            uStack_a4 = (uint)uVar35;
            uStack_9c = uVar5;
            func_0x00e89b48();
            func_0x00e89944();
            uVar35 = CONCAT44(uStack_9c,uStack_a4);
          }
          iVar14 = *(int *)(iVar14 + uVar12 * 4 + 0x10);
          uVar38 = CONCAT44(extraout_r2_00,iVar14);
          if (iVar14 == 0) goto LAB_000fd06e;
          puVar21 = &uStack_90;
          uVar12 = uStack_a0;
          ppppuVar19 = ppppuStack_98;
          uVar15 = uStack_94;
          uVar37 = uVar35;
        }
        uStack_9c = (undefined4)((ulonglong)uVar35 >> 0x20);
        uStack_a4 = (uint)uVar35;
        uVar24 = (uint)((ulonglong)uVar38 >> 0x20);
        uVar8 = (uint)uVar38;
        puVar21[-1] = uVar15;
        puVar21[-2] = (uint)ppppuVar19;
        puVar21[-3] = (uint)((ulonglong)uVar37 >> 0x20);
        puVar21[-4] = uVar12;
        puVar21[-5] = (uint)uVar37;
        *(undefined8 *)(puVar21 + -7) = uVar34;
        puVar17 = (undefined *)0x141ceb0;
        if (cRam0141ceb0 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb0 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(puVar21 + -9,0x15);
          uVar8 = (**(code **)puVar21[-8])(puVar21[-9],0);
          puVar17 = PTR_DAT_0127d8b4;
          iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar14 != 0) {
            iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)puVar17);
            *(uint *)(iVar14 + 0x28) = uVar24;
            *(undefined1 *)(iVar14 + 100) = 1;
            return;
          }
        }
        uVar35 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar35 >> 0x20);
        puVar21[-10] = 0xfd0ff;
        puVar21[-0xb] = (uint)(puVar21 + -2);
        puVar21[-0xc] = uVar8;
        puVar23 = puVar21 + -0xd;
        *puVar23 = uVar24;
        puVar20 = puVar21 + -0xb;
        uVar15 = *(uint *)((int)uVar35 + 0x34);
        if (uVar15 == 0) {
LAB_000fd12a:
          uVar24 = 0xfd12f;
          uVar8 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar15 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(uint *)(uVar15 + uVar12 * 4 + 0x10);
          if (uVar8 == 0) goto LAB_000fd12a;
          uVar12 = *puVar23;
          uVar15 = puVar21[-0xc];
          puVar20 = (uint *)puVar21[-0xb];
          uVar24 = puVar21[-10];
          puVar23 = puVar21 + -9;
        }
        puVar23[-1] = uVar24;
        puVar23[-2] = (uint)puVar20;
        puVar23[-3] = uVar15;
        puVar23[-4] = uVar12;
        puVar16 = (undefined *)0x141ceb4;
        if (cRam0141ceb4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb4 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(puVar23 + -6,0x15);
          uVar8 = (**(code **)puVar23[-5])(puVar23[-6],0);
          puVar16 = PTR_DAT_0127d8b4;
          iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar14 != 0) {
            func_0x000ee34c(uVar8,*(undefined4 *)puVar16);
            return;
          }
        }
        uVar35 = func_0x00e899f0();
        uVar12 = (uint)((ulonglong)uVar35 >> 0x20);
        puVar23[-7] = 0xfd1a1;
        puVar23[-8] = (uint)(puVar23 + -2);
        puVar23[-9] = (uint)puVar16;
        puVar20 = puVar23 + -10;
        *puVar20 = uVar8;
        puVar21 = puVar23 + -8;
        uVar15 = *(uint *)((int)uVar35 + 0x34);
        if (uVar15 == 0) {
LAB_000fd1ca:
          uVar8 = 0xfd1cf;
          iVar14 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar15 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(uVar15 + uVar12 * 4 + 0x10);
          if (iVar14 == 0) goto LAB_000fd1ca;
          uVar12 = *puVar20;
          uVar15 = puVar23[-9];
          puVar21 = (uint *)puVar23[-8];
          uVar8 = puVar23[-7];
          puVar20 = puVar23 + -6;
        }
        puVar20[-1] = uVar8;
        puVar20[-2] = (uint)puVar21;
        if (*(int *)(iVar14 + 8) != 0) {
          func_0x00e97d5c(puVar20 + -4,0x1f);
          (**(code **)puVar20[-3])(puVar20[-4]);
          return;
        }
        uVar35 = func_0x00e899f0();
        puVar20[-5] = 0xfd1f3;
        puVar20[-6] = (uint)(puVar20 + -2);
        puVar20[-7] = (uint)puVar17;
        puVar20[-8] = uVar15;
        puVar20[-9] = uVar12;
        uVar12 = *(uint *)((int)((ulonglong)uVar35 >> 0x20) + 0x34);
        if (uVar12 != 0) {
          if (*(undefined8 **)(uVar12 + 0xc) <= extraout_r2_01) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar11 = *(void **)(uVar12 + (int)extraout_r2_01 * 4 + 0x10);
          if (pvVar11 != (void *)0x0) {
            GetCenter((UISpriteSet *)uVar35,pvVar11);
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        iVar14 = (int)((ulonglong)uVar37 >> 0x20);
        puVar18 = (undefined4 *)uVar37;
        puVar20[-10] = 0xfd223;
        puVar20[-0xb] = (uint)(puVar20 + -6);
        puVar20[-0xc] = uVar12;
        puVar20[-0xd] = (uint)extraout_r2_01;
        puVar20[-0xe] = (uint)(UISpriteSet *)uVar35;
        puVar20[-0xf] = unaff_r11;
        puVar20[-0x10] = extraout_r2;
        puVar20[-0x11] = extraout_r3;
        puVar13 = (undefined8 *)((uint)(puVar20 + -0x1b) & 0xfffffff0);
        *puVar13 = uVar34;
        puVar13[1] = uVar36;
        puVar13[2] = uVar33;
        puVar13[3] = unaff_d11;
        puVar13[4] = CONCAT44(method,method);
        if (cRam0141ce9c == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar5;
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
        iVar4 = 0x141ce9c;
        puVar10 = extraout_r2_01;
        uVar12 = extraout_r3;
        if (*(int *)(iVar14 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar13 + -1,0x17);
        iVar9 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
        if (iVar9 < 1) {
          UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
          return;
        }
        puVar10 = extraout_r2_01;
        if (*(int *)(iVar14 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar13 + -1,0x15);
        iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        puVar10 = (undefined8 *)PTR_DAT_0127d8b4;
        iVar9 = func_0x000ee34c(iVar4,*(undefined4 *)PTR_DAT_0127d8b4);
        if ((iVar9 == 0) ||
           (iVar9 = func_0x000ee34c(iVar4,*(undefined4 *)puVar10), *(int *)(iVar14 + 8) == 0))
        goto LAB_000fd538;
        uVar34 = CONCAT44(uVar32,*(undefined4 *)(iVar9 + 0x14));
        uVar32 = *(undefined4 *)(iVar9 + 0x18);
        func_0x00e97d5c(puVar13 + -1,0x15);
        uVar12 = 0;
        iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        iVar9 = func_0x000ee34c(iVar4,*(undefined4 *)puVar10);
        if (iVar9 == 0) goto LAB_000fd538;
        uVar5 = *(undefined4 *)puVar10;
        *(undefined8 **)((int)puVar13 - 0x3c) = puVar10;
        iVar4 = func_0x000ee34c(iVar4,uVar5);
        auVar29._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
        auVar29._4_12_ = extraout_var_02;
        auVar30._12_4_ = extraout_var_02._8_4_;
        auVar30._0_8_ = auVar29._0_8_;
        auVar30._8_4_ = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)((int)puVar13 - 0x6c) = 0;
        uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
        *(undefined4 *)(puVar13 + -0xe) = uVar32;
        uVar36 = FloatVectorMult(CONCAT44(uVar3,uVar32),0x3f0000003f000000,2,0x20);
        __this_00._0_8_ = FloatVectorSub(auVar30._0_8_,uVar35,2,0x20);
        __this_00._8_8_ = FloatVectorSub(auVar30._8_8_,uVar36,2,0x20);
        UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar13 + -3);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
          *(undefined4 *)(puVar13 + -5) = 0;
        }
        else {
          _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
        }
        iVar4 = *(int *)(iVar14 + 8);
        *(undefined4 **)(puVar13 + -8) = puVar18;
        if (iVar4 == 0) goto LAB_000fd4c8;
        puVar1 = puVar13 + -1;
        uVar12 = 1;
        goto LAB_000fd3b6;
      }
      func_0x00e97d5c(ppSVar22,0x15);
      uVar5 = (*(code *)*puStack_44)(UStack_50.m_Sprite,iVar14);
      iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)puVar17);
      if (iVar4 == 0) goto LAB_000fcf6e;
      auVar25._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
      auVar25._4_12_ = extraout_var;
      iVar14 = iVar14 + 1;
      auVar26._12_4_ = extraout_var._8_4_;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = *(undefined4 *)(iVar4 + 0x20);
      uVar35 = FloatVectorSub(auVar26._0_8_,uVar34,2,0x20);
      uVar37 = FloatVectorSub(auVar26._8_8_,uVar36,2,0x20);
      uVar35 = FloatVectorAdd(CONCAT44(method,method),uVar35,2);
      uVar37 = FloatVectorAdd(uVar33,uVar37,2);
      *(int *)(iVar4 + 0x1c) = (int)uVar35;
      *(int *)(iVar4 + 0x20) = (int)uVar37;
      *(undefined1 *)(iVar4 + 100) = 1;
      if (*(char *)(iVar4 + 0x6d) != '\0') {
        *(undefined1 *)(iVar4 + 0x6c) = 1;
      }
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    iVar4 = iVar14;
    puVar10 = puVar1;
    if (*(int *)(iVar14 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar12);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar9 = func_0x000ee34c(uVar3,*puVar18);
    if ((iVar9 == 0) || (iVar9 = func_0x000ee34c(uVar3,*puVar18), *(int *)(iVar14 + 8) == 0))
    goto LAB_000fd538;
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),*(undefined4 *)(iVar9 + 0x14));
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),*(undefined4 *)(iVar9 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar10 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar12);
    iVar9 = func_0x000ee34c(puVar10,*puVar18);
    if (iVar9 == 0) goto LAB_000fd538;
    iVar4 = func_0x000ee34c(puVar10,*puVar18);
    uVar36 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    auVar31._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
    auVar31._4_12_ = extraout_var_04;
    puVar10 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
    __this_02._8_8_ = extraout_var_04._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar31._0_8_,uVar36,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar10);
    uVar36 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar36,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar10);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar10);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar10);
    uVar3 = *(undefined4 *)(puVar13 + -4);
    pvVar11 = *(void **)((int)puVar13 - 0xc);
    uVar32 = *(undefined4 *)(puVar13 + -5);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar5 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(void **)((int)puVar13 - 0x6c) = pvVar11;
    *(undefined4 *)(puVar13 + -0xd) = uVar32;
    *(undefined4 **)((int)puVar13 - 100) = puVar18;
    *(undefined4 *)(puVar13 + -0xc) = uVar3;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar5;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect((UISpriteSet *)(puVar13 + -7),__this_03,rct2,pvVar11);
    uVar12 = uVar12 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(iVar14 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    __this_01.m_YMin = (float)extraout_var_03._0_4_;
    __this_01.m_Width = (float)extraout_var_03._4_4_;
    __this_01.m_Height = (float)extraout_var_03._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    if (iVar4 <= (int)uVar12) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_05._0_4_;
  __this_01.m_Width = (float)extraout_var_05._4_4_;
  __this_01.m_Height = (float)extraout_var_05._8_4_;
LAB_000fd4cc:
  puVar10 = puVar13 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar10);
  __this_04.m_YMin = (float)extraout_var_06._0_4_;
  __this_04.m_Width = (float)extraout_var_06._4_4_;
  __this_04.m_Height = (float)extraout_var_06._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar10);
  __this_05.m_YMin = (float)extraout_var_07._0_4_;
  __this_05.m_Width = (float)extraout_var_07._4_4_;
  __this_05.m_Height = (float)extraout_var_07._8_4_;
  uVar34 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar10);
  __this_06.m_YMin = (float)extraout_var_08._0_4_;
  __this_06.m_Width = (float)extraout_var_08._4_4_;
  __this_06.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar10);
  puVar18 = *(undefined4 **)(puVar13 + -8);
  uVar36 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar34 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar34,2);
  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar36,2);
  *puVar18 = (int)uVar34;
  puVar18[1] = (int)uVar36;
  return;
LAB_000fd538:
  uVar34 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar34 >> 0x20);
  iVar14 = (int)uVar34;
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar20 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
  *(undefined8 **)(puVar13 + -0x10) = puVar10;
  *(int *)((int)puVar13 - 0x84) = iVar4;
  *(uint *)(puVar13 + -0x11) = uVar12;
  iVar4 = *(int *)(iVar14 + 0x34);
  if (iVar4 != 0) {
    iVar9 = 4;
    do {
      uVar12 = iVar9 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar12) {
        return;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r1_00;
      }
      if (*(int *)(iVar4 + iVar9 * 4) != 0) {
        iVar4 = *(int *)(iVar14 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r1_01;
        }
        pUVar6 = *(UISpriteSet **)(iVar4 + iVar9 * 4);
        if (pUVar6 == (UISpriteSet *)0x0) break;
        Destory(pUVar6,pvVar11);
        pvVar11 = extraout_r1_02;
      }
      iVar4 = *(int *)(iVar14 + 0x34);
      iVar9 = iVar9 + 1;
    } while (iVar4 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition
               (UISpriteSet *__this,int index,UnityEngine_Vector2 position,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined4 uVar2;
  int iVar3;
  UISpriteSet *pUVar4;
  UISpriteSet *pUVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *pUVar9;
  undefined4 uVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UISpriteSet *extraout_r2;
  UISpriteSet *extraout_r2_00;
  UISpriteSet *in_r3;
  UISpriteSet *pUVar11;
  undefined8 *puVar12;
  uint uVar13;
  UISpriteSet *pUVar14;
  UISpriteSet *pUVar15;
  undefined4 *puVar16;
  UISpriteSet *pUVar17;
  undefined4 uVar18;
  UISpriteSet *unaff_r11;
  System_Collections_ArrayList **ppSVar19;
  UISpriteSet **ppUVar20;
  UISpriteSet **ppUVar21;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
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
  UISpriteSet *pUStack_38;
  UISpriteSet *pUStack_34;
  UISpriteSet *pUStack_30;
  UISpriteSet UStack_2c;
  undefined4 *puStack_20;
  
  pUVar15 = (UISpriteSet *)((int)register0x00000054 + -8);
  if (cRam0141cea8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cea8 = '\x01';
  }
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&UStack_2c.m_Sprite,0x15);
    uVar2 = (*(code *)*puStack_20)(UStack_2c.m_Sprite,index);
    iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      *(void **)(iVar3 + 0x1c) = method;
      *(UISpriteSet **)(iVar3 + 0x20) = in_r3;
      *(undefined1 *)(iVar3 + 100) = 1;
      if (*(char *)(iVar3 + 0x6d) != '\0') {
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar11 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  UStack_2c.monitor = (UISpriteSet *)0xfd03f;
  pUStack_34 = (UISpriteSet *)0x141cea8;
  ppSVar19 = (System_Collections_ArrayList **)&pUStack_38;
  pUVar17 = &UStack_2c;
  pUVar14 = *(UISpriteSet **)((int)uVar26 + 0x34);
  pUStack_38 = __this;
  pUStack_30 = (UISpriteSet *)index;
  UStack_2c.klass = pUVar15;
  if (pUVar14 == (UISpriteSet *)0x0) {
LAB_000fd06e:
    pUVar5 = (UISpriteSet *)0xfd073;
    uVar26 = func_0x00e899f0();
    pUVar15 = extraout_r2;
  }
  else {
    if (pUVar14[1].klass <= pUVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = CONCAT44(extraout_r2,(&pUVar14[1].monitor)[(int)pUVar11]);
    if ((&pUVar14[1].monitor)[(int)pUVar11] == (void *)0x0) goto LAB_000fd06e;
    ppSVar19 = &UStack_2c.m_Sprite;
    pUVar15 = pUStack_38;
    pUVar11 = pUStack_34;
    pUVar14 = pUStack_30;
    pUVar17 = UStack_2c.klass;
    pUVar5 = UStack_2c.monitor;
  }
  pUVar9 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  pUVar4 = (UISpriteSet *)uVar26;
  ppSVar19[-1] = (System_Collections_ArrayList *)pUVar5;
  ((UISpriteSet *)(ppSVar19 + -2))->klass = pUVar17;
  ppSVar19[-3] = (System_Collections_ArrayList *)pUVar14;
  ppSVar19[-4] = (System_Collections_ArrayList *)pUVar11;
  ppSVar19[-5] = (System_Collections_ArrayList *)pUVar15;
  *(undefined8 *)(ppSVar19 + -7) = unaff_d8;
  pUVar15 = (UISpriteSet *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb0 = '\x01';
  }
  if (pUVar4->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(ppSVar19 + -9,0x15);
    pUVar4 = (UISpriteSet *)(*((UISpriteSet *)ppSVar19[-8])->klass)(ppSVar19[-9],0);
    pUVar15 = (UISpriteSet *)PTR_DAT_0127d8b4;
    iVar3 = func_0x000ee34c(pUVar4,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      iVar3 = func_0x000ee34c(pUVar4,pUVar15->klass);
      *(UISpriteSet **)(iVar3 + 0x28) = pUVar9;
      *(undefined1 *)(iVar3 + 100) = 1;
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar11 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  ppSVar19[-10] = (System_Collections_ArrayList *)0xfd0ff;
  ppSVar19[-0xb] = (System_Collections_ArrayList *)(ppSVar19 + -2);
  ppSVar19[-0xc] = (System_Collections_ArrayList *)pUVar4;
  ppUVar20 = (UISpriteSet **)(ppSVar19 + -0xd);
  *ppUVar20 = pUVar9;
  pUVar17 = (UISpriteSet *)(ppSVar19 + -0xb);
  pUVar14 = *(UISpriteSet **)((int)uVar26 + 0x34);
  if (pUVar14 == (UISpriteSet *)0x0) {
LAB_000fd12a:
    pUVar4 = (UISpriteSet *)0xfd12f;
    pUVar5 = (UISpriteSet *)func_0x00e899f0();
  }
  else {
    if (pUVar14[1].klass <= pUVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar5 = (&pUVar14[1].monitor)[(int)pUVar11];
    if (pUVar5 == (UISpriteSet *)0x0) goto LAB_000fd12a;
    pUVar11 = *ppUVar20;
    pUVar14 = (UISpriteSet *)ppSVar19[-0xc];
    pUVar17 = (UISpriteSet *)ppSVar19[-0xb];
    pUVar4 = (UISpriteSet *)ppSVar19[-10];
    ppUVar20 = (UISpriteSet **)(ppSVar19 + -9);
  }
  ppUVar20[-1] = pUVar4;
  ppUVar20[-2] = pUVar17;
  ppUVar20[-3] = pUVar14;
  ppUVar20[-4] = pUVar11;
  pUVar17 = (UISpriteSet *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb4 = '\x01';
  }
  if (pUVar5->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(ppUVar20 + -6,0x15);
    pUVar5 = (UISpriteSet *)(*ppUVar20[-5]->klass)(ppUVar20[-6],0);
    pUVar17 = (UISpriteSet *)PTR_DAT_0127d8b4;
    iVar3 = func_0x000ee34c(pUVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      func_0x000ee34c(pUVar5,pUVar17->klass);
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar11 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  ppUVar20[-7] = (UISpriteSet *)(UIControlVisible::FreeSprite + 1);
  ppUVar20[-8] = (UISpriteSet *)(ppUVar20 + -2);
  ppUVar20[-9] = pUVar17;
  ppUVar21 = ppUVar20 + -10;
  *ppUVar21 = pUVar5;
  pUVar17 = (UISpriteSet *)(ppUVar20 + -8);
  pUVar14 = *(UISpriteSet **)((int)uVar26 + 0x34);
  if (pUVar14 != (UISpriteSet *)0x0) {
    if (pUVar14[1].klass <= pUVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (&pUVar14[1].monitor)[(int)pUVar11];
    if (pvVar6 != (void *)0x0) {
      pUVar11 = *ppUVar21;
      pUVar14 = ppUVar20[-9];
      pUVar17 = ppUVar20[-8];
      pUVar5 = ppUVar20[-7];
      ppUVar21 = ppUVar20 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  pUVar5 = (UISpriteSet *)0xfd1cf;
  pvVar6 = (void *)func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppUVar21[-1] = pUVar5;
  ((UISpriteSet *)(ppUVar21 + -2))->klass = pUVar17;
  if (*(int *)((int)pvVar6 + 8) != 0) {
    func_0x00e97d5c(ppUVar21 + -4,0x1f);
    (*ppUVar21[-3]->klass)(ppUVar21[-4]);
    return;
  }
  uVar26 = func_0x00e899f0();
  ppUVar21[-5] = (UISpriteSet *)0xfd1f3;
  ppUVar21[-6] = (UISpriteSet *)(ppUVar21 + -2);
  ppUVar21[-7] = pUVar15;
  ppUVar21[-8] = pUVar14;
  ppUVar21[-9] = pUVar11;
  pUVar15 = *(UISpriteSet **)((int)((ulonglong)uVar26 >> 0x20) + 0x34);
  if (pUVar15 != (UISpriteSet *)0x0) {
    if (pUVar15[1].klass <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&pUVar15[1].monitor)[(int)extraout_r2_00] != (void *)0x0) {
      GetCenter((UISpriteSet *)uVar26,(&pUVar15[1].monitor)[(int)extraout_r2_00]);
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar27 >> 0x20);
  puVar16 = (undefined4 *)uVar27;
  ppUVar21[-10] = (UISpriteSet *)0xfd223;
  ppUVar21[-0xb] = (UISpriteSet *)(ppUVar21 + -6);
  ppUVar21[-0xc] = pUVar15;
  ppUVar21[-0xd] = extraout_r2_00;
  ppUVar21[-0xe] = (UISpriteSet *)uVar26;
  ppUVar21[-0xf] = unaff_r11;
  ppUVar21[-0x10] = method;
  ppUVar21[-0x11] = in_r3;
  puVar12 = (undefined8 *)((uint)(ppUVar21 + -0x1b) & 0xfffffff0);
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
  iVar8 = 0x141ce9c;
  pUVar15 = extraout_r2_00;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar7 < 1) {
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    pUVar15 = extraout_r2_00;
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      pUVar15 = (UISpriteSet *)PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) && (iVar7 = func_0x000ee34c(iVar8,pUVar15->klass), *(int *)(iVar3 + 8) != 0))
      {
        uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x14));
        uVar2 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        in_r3 = (UISpriteSet *)0x0;
        iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar7 = func_0x000ee34c(iVar8,pUVar15->klass);
        if (iVar7 != 0) {
          uVar10 = pUVar15->klass;
          *(UISpriteSet **)((int)puVar12 - 0x3c) = pUVar15;
          iVar8 = func_0x000ee34c(iVar8,uVar10);
          auVar22._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
          auVar22._4_12_ = extraout_var;
          auVar23._12_4_ = extraout_var._8_4_;
          auVar23._0_8_ = auVar22._0_8_;
          auVar23._8_4_ = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar25 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar2;
          uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),
                                   0x3f0000003f000000,2,0x20);
          __this_00._0_8_ = FloatVectorSub(auVar23._0_8_,uVar25,2,0x20);
          __this_00._8_8_ = FloatVectorSub(auVar23._8_8_,uVar27,2,0x20);
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar12 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = *(int *)(iVar3 + 8);
          *(undefined4 **)(puVar12 + -8) = puVar16;
          if (iVar8 != 0) {
            pUVar17 = (UISpriteSet *)(puVar12 + -1);
            in_r3 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(pUVar17,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              __this_01.m_YMin = (float)extraout_var_00._0_4_;
              __this_01.m_Width = (float)extraout_var_00._4_4_;
              __this_01.m_Height = (float)extraout_var_00._8_4_;
              __this_01.m_XMin = extraout_s0;
              if (iVar8 <= (int)in_r3) goto LAB_000fd4cc;
              iVar8 = iVar3;
              pUVar15 = pUVar17;
              if (*(int *)(iVar3 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(pUVar17,0x15);
              uVar2 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),in_r3);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar7 = func_0x000ee34c(uVar2,*puVar16);
              if ((iVar7 == 0) ||
                 (iVar7 = func_0x000ee34c(uVar2,*puVar16), *(int *)(iVar3 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar7 + 0x14)
                                  );
              uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar7 + 0x18));
              func_0x00e97d5c(pUVar17,0x15);
              pUVar15 = (UISpriteSet *)
                        (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                  (*(undefined4 *)(puVar12 + -1),in_r3);
              iVar7 = func_0x000ee34c(pUVar15,*puVar16);
              if (iVar7 == 0) goto LAB_000fd538;
              iVar8 = func_0x000ee34c(pUVar15,*puVar16);
              uVar27 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar24._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
              auVar24._4_12_ = extraout_var_01;
              puVar1 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20)
                                  );
              __this_02._8_8_ = extraout_var_01._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar24._0_8_,uVar27,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value,puVar1);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar27,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_00,puVar1);
              UnityEngine.Rect::set_width(__this_03,value_01,puVar1);
              UnityEngine.Rect::set_height(__this_03,value_02,puVar1);
              uVar2 = *(undefined4 *)(puVar12 + -4);
              pvVar6 = *(void **)((int)puVar12 - 0xc);
              uVar10 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar18 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar6;
              *(undefined4 *)(puVar12 + -0xd) = uVar10;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar2;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar18;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)(puVar12 + -7),__this_03,rct2,pvVar6);
              in_r3 = (UISpriteSet *)((int)&in_r3->klass + 1);
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (*(int *)(iVar3 + 8) != 0);
          }
          __this_01.m_XMin = (float)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var_02._0_4_;
          __this_01.m_Width = (float)extraout_var_02._4_4_;
          __this_01.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar1 = puVar12 + -3;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar1);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar1);
          __this_05.m_YMin = (float)extraout_var_04._0_4_;
          __this_05.m_Width = (float)extraout_var_04._4_4_;
          __this_05.m_Height = (float)extraout_var_04._8_4_;
          uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar1);
          __this_06.m_YMin = (float)extraout_var_05._0_4_;
          __this_06.m_Width = (float)extraout_var_05._4_4_;
          __this_06.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_06,puVar1);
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
  pvVar6 = (void *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(UISpriteSet ***)(puVar12 + -0xf) = ppUVar21 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar16;
  *(UISpriteSet **)(puVar12 + -0x10) = pUVar15;
  *(int *)((int)puVar12 - 0x84) = iVar8;
  *(UISpriteSet **)(puVar12 + -0x11) = in_r3;
  iVar8 = *(int *)(iVar3 + 0x34);
  if (iVar8 != 0) {
    iVar7 = 4;
    do {
      uVar13 = iVar7 - 4;
      if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar13) {
        return;
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar6 = extraout_r1;
      }
      if (*(int *)(iVar8 + iVar7 * 4) != 0) {
        iVar8 = *(int *)(iVar3 + 0x34);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar6 = extraout_r1_00;
        }
        pUVar15 = *(UISpriteSet **)(iVar8 + iVar7 * 4);
        if (pUVar15 == (UISpriteSet *)0x0) break;
        Destory(pUVar15,pvVar6);
        pvVar6 = extraout_r1_01;
      }
      iVar8 = *(int *)(iVar3 + 0x34);
      iVar7 = iVar7 + 1;
    } while (iVar8 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UISpriteSet__SetSpriteRotation (UISpriteSet_o* __this, float rotation, const MethodInfo* method);
// RVA 0xf9074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteRotation(UISpriteSet *__this,float rotation,void *method)

{
  undefined4 *****pppppuVar1;
  undefined8 *puVar2;
  UnityEngine_Rect rct2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined8 *extraout_r2;
  void *pvVar10;
  undefined8 *puVar11;
  uint uVar12;
  UISpriteSet *pUVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  undefined4 *****pppppuVar17;
  void **ppvVar18;
  void *unaff_r8;
  undefined4 uVar19;
  void *unaff_r10;
  void *unaff_r11;
  void **ppvVar20;
  void **ppvVar21;
  void *pvVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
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
  void *apvStack_a0 [28];
  UISpriteSet *pUStack_30;
  undefined4 *****pppppuStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  
  pppppuVar1 = apvStack_a0 + 0x26;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
    rotation = extraout_s0;
  }
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_24,0x15);
    __this = (UISpriteSet *)(*(code *)*ppppuStack_20)(uStack_24,0);
    puVar15 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(__this,*(undefined4 *)PTR_DAT_0127d8b4);
    rotation = extraout_s0_00;
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(__this,*(undefined4 *)puVar15);
      *(void **)(iVar4 + 0x28) = method;
      *(undefined1 *)(iVar4 + 100) = 1;
      return;
    }
  }
  uVar27 = func_0x00e899f0(rotation);
  pvVar10 = (void *)((ulonglong)uVar27 >> 0x20);
  pvStack_28 = (void *)0xfd0ff;
  ppvVar20 = apvStack_a0 + 0x1b;
  pppppuVar17 = &pppppuStack_2c;
  pUVar13 = *(UISpriteSet **)((int)uVar27 + 0x34);
  apvStack_a0[0x1b] = method;
  pUStack_30 = __this;
  pppppuStack_2c = pppppuVar1;
  if (pUVar13 == (UISpriteSet *)0x0) {
LAB_000fd12a:
    pvVar22 = (void *)0xfd12f;
    pvVar5 = (void *)func_0x00e899f0();
  }
  else {
    if (pUVar13[1].klass <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (&pUVar13[1].monitor)[(int)pvVar10];
    if (pvVar5 == (void *)0x0) goto LAB_000fd12a;
    ppvVar20 = (void **)&uStack_24;
    pvVar10 = apvStack_a0[0x1b];
    pUVar13 = pUStack_30;
    pppppuVar17 = pppppuStack_2c;
    pvVar22 = pvStack_28;
  }
  ppvVar20[-1] = pvVar22;
  ppvVar20[-2] = pppppuVar17;
  ppvVar20[-3] = pUVar13;
  ppvVar20[-4] = pvVar10;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)((int)pvVar5 + 8) != 0) {
    func_0x00e97d5c(ppvVar20 + -6,0x15);
    pvVar5 = (void *)(**(code **)ppvVar20[-5])(ppvVar20[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(pvVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      func_0x000ee34c(pvVar5,*(undefined4 *)puVar14);
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar27 >> 0x20);
  ppvVar20[-7] = UIControlVisible::FreeSprite + 1;
  ppvVar20[-8] = ppvVar20 + -2;
  ppvVar20[-9] = puVar14;
  ppvVar21 = ppvVar20 + -10;
  *ppvVar21 = pvVar5;
  ppvVar18 = ppvVar20 + -8;
  pvVar5 = *(void **)((int)uVar27 + 0x34);
  if (pvVar5 != (void *)0x0) {
    if (*(void **)((int)pvVar5 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)pvVar5 + (int)pvVar10 * 4 + 0x10);
    if (iVar4 != 0) {
      pvVar10 = *ppvVar21;
      pvVar5 = ppvVar20[-9];
      ppvVar18 = ppvVar20[-8];
      pvVar22 = ppvVar20[-7];
      ppvVar21 = ppvVar20 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  pvVar22 = (void *)0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppvVar21[-1] = pvVar22;
  ppvVar21[-2] = ppvVar18;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(ppvVar21 + -4,0x1f);
    (**(code **)ppvVar21[-3])(ppvVar21[-4]);
    return;
  }
  uVar27 = func_0x00e899f0();
  ppvVar21[-5] = (void *)0xfd1f3;
  ppvVar21[-6] = ppvVar21 + -2;
  ppvVar21[-7] = puVar15;
  ppvVar21[-8] = pvVar5;
  ppvVar21[-9] = pvVar10;
  pvVar10 = *(void **)((int)((ulonglong)uVar27 >> 0x20) + 0x34);
  if (pvVar10 != (void *)0x0) {
    if (*(undefined8 **)((int)pvVar10 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)((int)pvVar10 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      GetCenter((UISpriteSet *)uVar27,pvVar5);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar28 >> 0x20);
  puVar16 = (undefined4 *)uVar28;
  ppvVar21[-10] = (void *)0xfd223;
  ppvVar21[-0xb] = ppvVar21 + -6;
  ppvVar21[-0xc] = pvVar10;
  ppvVar21[-0xd] = extraout_r2;
  ppvVar21[-0xe] = (UISpriteSet *)uVar27;
  ppvVar21[-0xf] = unaff_r11;
  ppvVar21[-0x10] = unaff_r10;
  ppvVar21[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(ppvVar21 + -0x1b) & 0xfffffff0);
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
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    puVar8 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar8 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8), *(int *)(iVar4 + 8) != 0)) {
        uVar27 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = (void *)0x0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar9 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar9);
          auVar23._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
          auVar23._4_12_ = extraout_var;
          auVar24._12_4_ = extraout_var._8_4_;
          auVar24._0_8_ = auVar23._0_8_;
          auVar24._8_4_ = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar26 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_00._0_8_ = FloatVectorSub(auVar24._0_8_,uVar26,2,0x20);
          __this_00._8_8_ = FloatVectorSub(auVar24._8_8_,uVar28,2,0x20);
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar7 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar16;
          if (iVar7 != 0) {
            puVar2 = puVar11 + -1;
            unaff_r8 = (void *)0x1;
            do {
              func_0x00e97d5c(puVar2,0x17);
              iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_01.m_YMin = (float)extraout_var_00._0_4_;
              __this_01.m_Width = (float)extraout_var_00._4_4_;
              __this_01.m_Height = (float)extraout_var_00._8_4_;
              __this_01.m_XMin = extraout_s0_01;
              if (iVar7 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar7 = iVar4;
              puVar8 = puVar2;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar2,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar16 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar6 = func_0x000ee34c(uVar3,*puVar16);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar3,*puVar16), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar6 + 0x14)
                                  );
              uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(puVar2,0x15);
              puVar8 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar6 = func_0x000ee34c(puVar8,*puVar16);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar7 = func_0x000ee34c(puVar8,*puVar16);
              uVar28 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar25._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
              auVar25._4_12_ = extraout_var_01;
              puVar8 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20)
                                  );
              __this_02._8_8_ = extraout_var_01._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar25._0_8_,uVar28,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value,puVar8);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar28,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_00,puVar8);
              UnityEngine.Rect::set_width(__this_03,value_01,puVar8);
              UnityEngine.Rect::set_height(__this_03,value_02,puVar8);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar10 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              puVar16 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar19 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = puVar16;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar19;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)(puVar11 + -7),__this_03,rct2,pvVar10);
              unaff_r8 = (void *)((int)unaff_r8 + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_01.m_XMin = (float)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var_02._0_4_;
          __this_01.m_Width = (float)extraout_var_02._4_4_;
          __this_01.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar8 = puVar11 + -3;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar8);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar8);
          __this_05.m_YMin = (float)extraout_var_04._0_4_;
          __this_05.m_Width = (float)extraout_var_04._4_4_;
          __this_05.m_Height = (float)extraout_var_04._8_4_;
          uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar8);
          __this_06.m_YMin = (float)extraout_var_05._0_4_;
          __this_06.m_Width = (float)extraout_var_05._4_4_;
          __this_06.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_06,puVar8);
          puVar16 = *(undefined4 **)(puVar11 + -8);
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
  pvVar10 = (void *)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(void ***)(puVar11 + -0xf) = ppvVar21 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar16;
  *(undefined8 **)(puVar11 + -0x10) = puVar8;
  *(int *)((int)puVar11 - 0x84) = iVar7;
  *(void **)(puVar11 + -0x11) = unaff_r8;
  iVar7 = *(int *)(iVar4 + 0x34);
  if (iVar7 != 0) {
    iVar6 = 4;
    do {
      uVar12 = iVar6 - 4;
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar12) {
        return;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar10 = extraout_r1;
      }
      if (*(int *)(iVar7 + iVar6 * 4) != 0) {
        iVar7 = *(int *)(iVar4 + 0x34);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1_00;
        }
        pUVar13 = *(UISpriteSet **)(iVar7 + iVar6 * 4);
        if (pUVar13 == (UISpriteSet *)0x0) break;
        Destory(pUVar13,pvVar10);
        pvVar10 = extraout_r1_01;
      }
      iVar7 = *(int *)(iVar4 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar7 != 0);
    func_0x00e899f0();
  }
  return;
}



// float UISpriteSet__GetSpriteRotation (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISpriteSet::GetSpriteRotation(UISpriteSet *__this,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UISpriteSet *extraout_r2;
  UISpriteSet *pUVar10;
  undefined8 *puVar11;
  uint uVar12;
  UISpriteSet *pUVar13;
  UISpriteSet *pUVar14;
  UISpriteSet *unaff_r6;
  UISpriteSet *pUVar15;
  undefined4 *__this_00;
  UISpriteSet *pUVar16;
  UISpriteSet *unaff_r8;
  undefined4 uVar17;
  UISpriteSet *unaff_r10;
  UISpriteSet *unaff_r11;
  System_Collections_ArrayList **ppSVar18;
  float fVar19;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar20;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar23 [16];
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
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UISpriteSet *pUStack_28;
  UISpriteSet *pUStack_24;
  UISpriteSet UStack_20;
  undefined4 *puStack_14;
  
  pUVar15 = (UISpriteSet *)((int)register0x00000054 + -8);
  pUVar13 = (UISpriteSet *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    method = PTR_DAT_0127d8b4;
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  cVar2 = cRam0141ceb4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&UStack_20.m_Sprite,0x15);
    __this = (UISpriteSet *)(*(code *)*puStack_14)(UStack_20.m_Sprite,0);
    pUVar13 = (UISpriteSet *)PTR_DAT_0127d8b4;
    uVar25 = func_0x000ee34c(__this,*(undefined4 *)PTR_DAT_0127d8b4);
    method = (void *)((ulonglong)uVar25 >> 0x20);
    cVar2 = '\0';
    if ((int)uVar25 != 0) {
      fVar19 = (float)func_0x000ee34c(__this,pUVar13->klass);
      return fVar19;
    }
  }
  uVar25 = func_0x00e899f0(cVar2,method);
  pUVar10 = (UISpriteSet *)((ulonglong)uVar25 >> 0x20);
  UStack_20.monitor = UIControlVisible::FreeSprite + 1;
  ppSVar18 = (System_Collections_ArrayList **)&pUStack_28;
  pUVar16 = &UStack_20;
  pUVar14 = *(UISpriteSet **)((int)uVar25 + 0x34);
  pUStack_28 = __this;
  pUStack_24 = pUVar13;
  UStack_20.klass = pUVar15;
  if (pUVar14 != (UISpriteSet *)0x0) {
    if (pUVar14[1].klass <= pUVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar4 = (&pUVar14[1].monitor)[(int)pUVar10];
    if (pvVar4 != (void *)0x0) {
      ppSVar18 = &UStack_20.m_Sprite;
      pUVar10 = pUStack_28;
      pUVar14 = pUStack_24;
      pUVar16 = UStack_20.klass;
      pUVar15 = UStack_20.monitor;
      goto UISpriteSet_FreeSprites;
    }
  }
  pUVar15 = (UISpriteSet *)0xfd1cf;
  pvVar4 = (void *)func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppSVar18[-1] = (System_Collections_ArrayList *)pUVar15;
  ((UISpriteSet *)(ppSVar18 + -2))->klass = pUVar16;
  if (*(int *)((int)pvVar4 + 8) != 0) {
    func_0x00e97d5c(ppSVar18 + -4,0x1f);
    fVar19 = (float)(*((UISpriteSet *)ppSVar18[-3])->klass)(ppSVar18[-4]);
    return fVar19;
  }
  uVar25 = func_0x00e899f0();
  ppSVar18[-5] = (System_Collections_ArrayList *)0xfd1f3;
  ppSVar18[-6] = (System_Collections_ArrayList *)(ppSVar18 + -2);
  ppSVar18[-7] = (System_Collections_ArrayList *)unaff_r6;
  ppSVar18[-8] = (System_Collections_ArrayList *)pUVar14;
  ppSVar18[-9] = (System_Collections_ArrayList *)pUVar10;
  pUVar15 = *(UISpriteSet **)((int)((ulonglong)uVar25 >> 0x20) + 0x34);
  if (pUVar15 != (UISpriteSet *)0x0) {
    if (pUVar15[1].klass <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&pUVar15[1].monitor)[(int)extraout_r2] != (void *)0x0) {
      UVar20 = GetCenter((UISpriteSet *)uVar25,(&pUVar15[1].monitor)[(int)extraout_r2]);
      return UVar20.x;
    }
  }
  uVar26 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar26 >> 0x20);
  __this_00 = (undefined4 *)uVar26;
  ppSVar18[-10] = (System_Collections_ArrayList *)0xfd223;
  ppSVar18[-0xb] = (System_Collections_ArrayList *)(ppSVar18 + -6);
  ppSVar18[-0xc] = (System_Collections_ArrayList *)pUVar15;
  ppSVar18[-0xd] = (System_Collections_ArrayList *)extraout_r2;
  ppSVar18[-0xe] = (System_Collections_ArrayList *)(UISpriteSet *)uVar25;
  ppSVar18[-0xf] = (System_Collections_ArrayList *)unaff_r11;
  ppSVar18[-0x10] = (System_Collections_ArrayList *)unaff_r10;
  ppSVar18[-0x11] = (System_Collections_ArrayList *)unaff_r8;
  puVar11 = (undefined8 *)((uint)(ppSVar18 + -0x1b) & 0xfffffff0);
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
  pUVar15 = extraout_r2;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      UVar20 = UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return UVar20.x;
    }
    pUVar15 = extraout_r2;
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      pUVar15 = (UISpriteSet *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) && (iVar5 = func_0x000ee34c(iVar6,pUVar15->klass), *(int *)(iVar8 + 8) != 0))
      {
        uVar25 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = (UISpriteSet *)0x0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,pUVar15->klass);
        if (iVar5 != 0) {
          uVar9 = pUVar15->klass;
          *(UISpriteSet **)((int)puVar11 - 0x3c) = pUVar15;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          auVar21._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
          auVar21._4_12_ = extraout_var;
          auVar22._12_4_ = extraout_var._8_4_;
          auVar22._0_8_ = auVar21._0_8_;
          auVar22._8_4_ = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar24 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar22._0_8_,uVar24,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar22._8_8_,uVar26,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar8 + 8);
          *(undefined4 **)(puVar11 + -8) = __this_00;
          if (iVar6 != 0) {
            pUVar13 = (UISpriteSet *)(puVar11 + -1);
            unaff_r8 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(pUVar13,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar8;
              pUVar15 = pUVar13;
              if (*(int *)(iVar8 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(pUVar13,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*__this_00);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*__this_00), *(int *)(iVar8 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                  );
              uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar5 + 0x18));
              func_0x00e97d5c(pUVar13,0x15);
              pUVar15 = (UISpriteSet *)
                        (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                  (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(pUVar15,*__this_00);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(pUVar15,*__this_00);
              uVar26 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar23._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar23._4_12_ = extraout_var_01;
              puVar1 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar23._0_8_,uVar26,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar1);
              uVar26 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar26,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar1);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar1);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar1);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar4 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar17 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar4;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = __this_00;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar17;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)(puVar11 + -7),__this_04,rct2,pvVar4);
              unaff_r8 = (UISpriteSet *)((int)&unaff_r8->klass + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar8 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar1 = puVar11 + -3;
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar1);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar1);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar25 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar1);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar1);
          pfVar7 = *(float **)(puVar11 + -8);
          uVar26 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar25,2);
          uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar26,2);
          *pfVar7 = (float)uVar25;
          pfVar7[1] = (float)uVar26;
          return (float)uVar25;
        }
      }
    }
  }
LAB_000fd538:
  iVar8 = func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(System_Collections_ArrayList ***)(puVar11 + -0xf) = ppSVar18 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = __this_00;
  *(UISpriteSet **)(puVar11 + -0x10) = pUVar15;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(UISpriteSet **)(puVar11 + -0x11) = unaff_r8;
  iVar6 = *(int *)(iVar8 + 0x34);
  fVar19 = extraout_s0_00;
  if (iVar6 != 0) {
    iVar5 = 4;
    pvVar4 = extraout_r1;
    do {
      uVar12 = iVar5 - 4;
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar12) {
        return fVar19;
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar12) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        pvVar4 = extraout_r1_00;
      }
      if (*(int *)(iVar6 + iVar5 * 4) != 0) {
        iVar6 = *(int *)(iVar8 + 0x34);
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar12) {
          func_0x00e89b48();
          fVar19 = (float)func_0x00e89944();
          pvVar4 = extraout_r1_01;
        }
        pUVar15 = *(UISpriteSet **)(iVar6 + iVar5 * 4);
        if (pUVar15 == (UISpriteSet *)0x0) break;
        Destory(pUVar15,pvVar4);
        pvVar4 = extraout_r1_02;
      }
      iVar6 = *(int *)(iVar8 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar6 != 0);
    fVar19 = (float)func_0x00e899f0();
  }
  return fVar19;
}



// void UISpriteSet__FreeSprites (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf91d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::FreeSprites(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 *__this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_01;
  void *pvVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint extraout_r2;
  uint uVar6;
  int iVar7;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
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
  undefined4 uVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar14 = func_0x00e899f0();
  iVar7 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0x34);
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)(iVar7 + extraout_r2 * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      GetCenter((UISpriteSet *)uVar14,pvVar5);
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  __this_00 = (undefined4 *)uVar14;
  if (cRam0141ce9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce9c = '\x01';
  }
  uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uStack_94 << 0x20;
  uStack_80 = CONCAT44(uStack_8c,uStack_90);
  uStack_98 = 0;
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_78,0x17);
    iVar3 = (*(code *)*puStack_74)(uStack_78);
    if (iVar3 < 1) {
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return;
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c(&uStack_78,0x15);
      uVar2 = (*(code *)*puStack_74)(uStack_78,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) != 0)) {
        uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar11 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_78,0x15);
        uVar2 = (*(code *)*puStack_74)(uStack_78,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          auVar8._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar8._4_12_ = extraout_var;
          auVar9._12_4_ = extraout_var._8_4_;
          auVar9._0_8_ = auVar8._0_8_;
          auVar9._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          uVar13 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11),
                                   0x3f0000003f000000,2,0x20);
          __this_02._0_8_ = FloatVectorSub(auVar9._0_8_,uVar13,2,0x20);
          __this_02._8_8_ = FloatVectorSub(auVar9._8_8_,uVar12,2,0x20);
          UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&lStack_88);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_98 = 0;
          }
          else {
            _memset(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar7 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_78,0x17);
              iVar4 = (*(code *)*puStack_74)(uStack_78);
              __this_03.m_YMin = (float)extraout_var_00._0_4_;
              __this_03.m_Width = (float)extraout_var_00._4_4_;
              __this_03.m_Height = (float)extraout_var_00._8_4_;
              __this_03.m_XMin = extraout_s0;
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)(iVar7 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_78,0x15);
              uVar2 = (*(code *)*puStack_74)(uStack_78,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_78,0x15);
              uVar2 = (*(code *)*puStack_74)(uStack_78,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar10._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar10._4_12_ = extraout_var_01;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              __this_04._8_8_ = extraout_var_01._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar10._0_8_,uVar12,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value,&uStack_98);
              uVar12 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(unaff_d11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_00,&uStack_98);
              UnityEngine.Rect::set_width(__this_05,value_01,&uStack_98);
              UnityEngine.Rect::set_height(__this_05,value_02,&uStack_98);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)auStack_a8,__this_05,rct2,uStack_80._4_4_);
              iVar3 = iVar3 + 1;
              lStack_88 = auStack_a8._0_8_;
              uStack_80 = auStack_a8._8_8_;
            } while (*(int *)(iVar7 + 8) != 0);
          }
          __this_03.m_XMin = (float)func_0x00e899f0();
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          __this_06.m_XMin = UnityEngine.Rect::get_x(__this_03,&lStack_88);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_88);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&lStack_88);
          __this_08.m_YMin = (float)extraout_var_05._0_4_;
          __this_08.m_Width = (float)extraout_var_05._4_4_;
          __this_08.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_08,&lStack_88);
          uVar12 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar14,2);
          uVar12 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar12,2);
          *__this_00 = (int)uVar14;
          __this_00[1] = (int)uVar12;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar14 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  iVar3 = *(int *)(iVar7 + 0x34);
  if (iVar3 != 0) {
    iVar4 = 4;
    do {
      uVar6 = iVar4 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar5 = extraout_r1;
      }
      if (*(int *)(iVar3 + iVar4 * 4) != 0) {
        iVar3 = *(int *)(iVar7 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar5 = extraout_r1_00;
        }
        __this_01 = *(UISpriteSet **)(iVar3 + iVar4 * 4);
        if (__this_01 == (UISpriteSet *)0x0) break;
        Destory(__this_01,pvVar5);
        pvVar5 = extraout_r1_01;
      }
      iVar3 = *(int *)(iVar7 + 0x34);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    func_0x00e899f0();
  }
  return;
}



// UnityEngine_Vector2_o UISpriteSet__GetCenter (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetCenter(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  uint uVar5;
  int iVar6;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar12 [16];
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
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong lStack_68;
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
  lStack_68 = (ulonglong)uStack_74 << 0x20;
  uStack_60 = CONCAT44(uStack_6c,uStack_70);
  uStack_78 = 0;
  if (*(int *)((int)method + 8) != 0) {
    func_0x00e97d5c(&uStack_58,0x17);
    iVar3 = (*(code *)*puStack_54)(uStack_58);
    if (iVar3 < 1) {
      UVar7 = UnityEngine.Vector2::get_zero(__this,(void *)0x0);
      return UVar7;
    }
    if (*(int *)((int)method + 8) != 0) {
      func_0x00e97d5c(&uStack_58,0x15);
      uVar2 = (*(code *)*puStack_54)(uStack_58,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)((int)method + 8) != 0)) {
        uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar13 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_58,0x15);
        uVar2 = (*(code *)*puStack_54)(uStack_58,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          auVar8._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar8._4_12_ = extraout_var;
          auVar9._12_4_ = extraout_var._8_4_;
          auVar9._0_8_ = auVar8._0_8_;
          auVar9._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          uVar16 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
          uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar9._0_8_,uVar16,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar9._8_8_,uVar15,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&lStack_68);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_78 = 0;
          }
          else {
            _memset(&uStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)((int)method + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_58,0x17);
              iVar4 = (*(code *)*puStack_54)(uStack_58);
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)((int)method + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_58,0x15);
              uVar2 = (*(code *)*puStack_54)(uStack_58,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1),
                 *(int *)((int)method + 8) == 0)) goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_58,0x15);
              uVar2 = (*(code *)*puStack_54)(uStack_58,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar15 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar10._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar10._4_12_ = extraout_var_01;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar10._0_8_,uVar15,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,&uStack_78);
              uVar15 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar15,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,&uStack_78);
              UnityEngine.Rect::set_width(__this_04,value_01,&uStack_78);
              UnityEngine.Rect::set_height(__this_04,value_02,&uStack_78);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)auStack_88,__this_04,rct2,uStack_60._4_4_);
              iVar3 = iVar3 + 1;
              lStack_68 = auStack_88._0_8_;
              uStack_60 = auStack_88._8_8_;
            } while (*(int *)((int)method + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,&lStack_68);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_68);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&lStack_68);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,&lStack_68);
          uVar15 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          UVar7 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar14,2);
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar15,2);
          __this->klass = (void *)UVar7.x;
          __this->monitor = (void *)uVar14;
          return UVar7;
        }
      }
    }
  }
LAB_000fd538:
  iVar3 = func_0x00e899f0();
  auVar11._4_12_ = extraout_var_06;
  auVar11._0_4_ = extraout_s0_00;
  UVar7 = auVar11._0_8_;
  iVar4 = *(int *)(iVar3 + 0x34);
  if (iVar4 != 0) {
    iVar6 = 4;
    method_00 = extraout_r1;
    do {
      uVar5 = iVar6 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
        return auVar11._0_8_;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        auVar11._0_4_ = func_0x00e89944();
        auVar11._4_12_ = extraout_var_07;
        method_00 = extraout_r1_00;
      }
      if (*(int *)(iVar4 + iVar6 * 4) != 0) {
        iVar4 = *(int *)(iVar3 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          auVar11._0_4_ = func_0x00e89944();
          auVar11._4_12_ = extraout_var_08;
          method_00 = extraout_r1_01;
        }
        __this_00 = *(UISpriteSet **)(iVar4 + iVar6 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        Destory(__this_00,method_00);
        method_00 = extraout_r1_02;
      }
      iVar4 = *(int *)(iVar3 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar4 != 0);
    auVar12._0_4_ = func_0x00e899f0();
    auVar12._4_12_ = extraout_var_09;
    UVar7 = auVar12._0_8_;
  }
  return UVar7;
}



// void UISpriteSet__Destory (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::Destory(UISpriteSet *__this,void *method)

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
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      iVar3 = (*(code *)*puStack_24)(uStack_28,iVar4);
      if (iVar3 != 0) {
        if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 == 0) break;
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      iVar4 = iVar4 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void UISpriteSet__SetClipOffs (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf96b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClipOffs
               (UISpriteSet *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  UnityEngine_Vector2 clip_offs_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect clip_rect;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteX *__this_05;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  int iVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_06;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar8;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float width;
  float height;
  float fVar9;
  undefined8 uVar10;
  double dVar11;
  undefined8 unaff_d9;
  float fVar12;
  undefined4 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  void *apvStack_b0 [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cebc == '\0') {
    uVar2 = func_0x00e8e7f8(clip_offs.x,0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cebc = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar6) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fd75e:
        uVar19 = func_0x00e899f0();
        apvStack_b0[0] = (void *)((ulonglong)uVar19 >> 0x20);
        iVar6 = (int)uVar19;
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
        uVar7 = 0;
        fVar12 = *(float *)(*(int *)(iVar3 + 0x50) + 8);
        fVar9 = *(float *)(*(int *)(iVar3 + 0x50) + 0xc);
        iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        __this_00.m_YMin = (float)extraout_s1_00;
        __this_00.m_XMin = (float)extraout_s0_00;
        __this_00.m_Width = (float)extraout_s2;
        __this_00.m_Height = extraout_s3;
        UnityEngine.Rect::get_xMin(__this_00,apvStack_b0);
        puVar1 = PTR_DAT_0127ccd8;
        uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar2 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
        iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        __this_01.m_YMin = (float)extraout_s1_01;
        __this_01.m_XMin = (float)extraout_s0_01;
        __this_01.m_Width = (float)extraout_s2_00;
        __this_01.m_Height = extraout_s3_00;
        UnityEngine.Rect::get_xMax(__this_01,apvStack_b0);
        uVar10 = FixedToFP(CONCAT44(extraout_s1_02,(int)(longlong)(fVar9 * 0.5)),0,0,0,0x20);
        uVar13 = **(undefined4 **)(*(int *)puVar1 + 0x50);
        uVar15 = FixedToFP(CONCAT44(extraout_s3_01,(int)(longlong)(fVar12 * 0.5)),0,0,0,0x20);
        iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar19 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar15,2,0x20);
        __this_02.m_YMin = (float)extraout_s1_03;
        __this_02.m_XMin = (float)extraout_s0_02;
        __this_02.m_Width = (float)extraout_s2_01;
        __this_02.m_Height = extraout_s3_02;
        UnityEngine.Rect::get_yMin(__this_02,apvStack_b0);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar15,2,0x20);
        dVar17 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar10,2,0x20);
        dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar13),2,0x20)
        ;
        uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar8,uVar2),2,0x20);
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar14 = FloatVectorMult(uVar14,CONCAT44(uVar8,uVar2),2,0x20);
        dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        __this_03.m_YMin = (float)iVar3;
        __this_03.m_XMin = (float)iVar3;
        __this_03.m_Width = (float)extraout_s2_02;
        __this_03.m_Height = extraout_s3_03;
        UnityEngine.Rect::get_yMax(__this_03,apvStack_b0);
        uVar10 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar10,2,0x20);
        dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = (int)(longlong)(dVar16 * 0.5 + (double)(float)uVar15);
        uVar15 = FloatVectorMult(uVar10,CONCAT44(iVar5,*(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                                 0x20);
        iVar4 = (int)(longlong)(dVar18 * 0.5 + (double)(float)uVar14);
        iVar5 = (int)(longlong)(dVar17 * 0.5 + (double)(float)uVar19) - iVar3;
        uVar10 = FixedToFP(CONCAT44(extraout_s3_04,iVar3),0,0,0,0x20);
        FixedToFP(CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar4),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        iVar4 = (int)(longlong)(dVar11 * 0.5 + (double)(float)uVar15) - iVar4;
        uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        __this_04.m_Width = (float)(int)uVar10;
        __this_04.m_XMin = (float)(int)uVar19;
        __this_04.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
        __this_04.m_Height = (float)((ulonglong)uVar10 >> 0x20);
        UnityEngine.Rect::_ctor
                  (__this_04,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),width,height,
                   &uStack_c0);
        *(undefined1 *)(iVar6 + 0x22) = 1;
        *(undefined4 *)(iVar6 + 0x24) = uStack_c0;
        *(undefined4 *)(iVar6 + 0x28) = uStack_bc;
        *(undefined4 *)(iVar6 + 0x2c) = uStack_b8;
        *(undefined4 *)(iVar6 + 0x30) = uStack_b4;
        iVar3 = *(int *)(iVar6 + 0x34);
        uVar2 = extraout_s0_03;
        uVar8 = extraout_s1_04;
        uVar13 = extraout_s2_03;
        fVar9 = extraout_s3_05;
        if (iVar3 == 0) {
          return;
        }
        goto LAB_000fd9a4;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar6);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fd75e;
      __this_05 = (UISpriteX *)func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      clip_offs_00.y = extraout_s1;
      clip_offs_00.x = extraout_s0;
      UISpriteX::SetClipOffs(__this_05,index,clip_offs_00,method);
      iVar6 = iVar6 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    clip_rect.m_YMin = (float)uVar8;
    clip_rect.m_XMin = (float)uVar2;
    clip_rect.m_Width = (float)uVar13;
    clip_rect.m_Height = fVar9;
    SetClip(__this_06,clip_rect,apvStack_b0[0]);
    iVar3 = *(int *)(iVar6 + 0x34);
    uVar7 = uVar7 + 1;
    uVar2 = extraout_s0_05;
    uVar8 = extraout_s1_06;
    uVar13 = extraout_s2_05;
    fVar9 = extraout_s3_07;
    if (iVar3 == 0) break;
LAB_000fd9a4:
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar7) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = extraout_s0_04;
      uVar8 = extraout_s1_05;
      uVar13 = extraout_s2_04;
      fVar9 = extraout_s3_06;
    }
    __this_06 = *(UISpriteSet **)(iVar3 + uVar7 * 4 + 0x10);
    if (__this_06 == (UISpriteSet *)0x0) break;
  }
  func_0x00e899f0();
  return;
}



// void UISpriteSet__SetClip (UISpriteSet_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf99ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClip(UISpriteSet *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteX *__this_00;
  UISpriteSet *__this_01;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar4;
  uint uVar5;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect_00;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ceb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fda9e:
        uVar6 = func_0x00e899f0();
        method_00 = (void *)((ulonglong)uVar6 >> 0x20);
        iVar4 = (int)uVar6;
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
      __this_00 = (UISpriteX *)func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      clip_rect_00.m_YMin = (float)extraout_var._0_4_;
      clip_rect_00.m_Width = (float)extraout_var._4_4_;
      clip_rect_00.m_Height = (float)extraout_var._8_4_;
      clip_rect_00.m_XMin = extraout_s0;
      UISpriteX::SetClip(__this_00,clip_rect_00,method);
      iVar4 = iVar4 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    ClearClip(__this_01,method_00);
    iVar3 = *(int *)(iVar4 + 0x34);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r1_00;
    if (iVar3 == 0) break;
LAB_000fdab8:
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1;
    }
    __this_01 = *(UISpriteSet **)(iVar3 + uVar5 * 4 + 0x10);
    if (__this_01 == (UISpriteSet *)0x0) break;
  }
  func_0x00e899f0();
  return;
}



// void UISpriteSet__ClearClip (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::ClearClip(UISpriteSet *__this,void *method)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  UISpriteSet *__this_00;
  bool bInt;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar2 = (uint)bRam0141cec0;
  if (uVar2 == 0) {
    uVar3 = func_0x00e8e7f8(0x14f);
    method = PTR_DAT_0127d8b4;
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar2 = 1;
    bRam0141cec0 = 1;
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar5) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fdb94:
        iVar5 = func_0x00e899f0();
        iVar4 = *(int *)(iVar5 + 0x34);
        if (iVar4 == 0) {
          return;
        }
        uVar2 = 0;
        method_00 = extraout_r2;
        goto LAB_000fdbaa;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar5);
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
      if (iVar4 == 0) goto LAB_000fdb94;
      uVar2 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
      method = (undefined *)0x0;
      iVar5 = iVar5 + 1;
      *(undefined1 *)(uVar2 + 0x6d) = 0;
      *(undefined1 *)(uVar2 + 100) = 1;
      *(undefined1 *)(uVar2 + 0x6c) = 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0(uVar2,method);
  return;
  while( true ) {
    SetScaleWithInt(__this_00,bInt,method_00);
    iVar4 = *(int *)(iVar5 + 0x34);
    uVar2 = uVar2 + 1;
    method_00 = extraout_r2_01;
    if (iVar4 == 0) break;
LAB_000fdbaa:
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar2) {
      return;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_00;
    }
    __this_00 = *(UISpriteSet **)(iVar4 + uVar2 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) break;
  }
  func_0x00e899f0();
  return;
}



// void UISpriteSet__SetScaleWithInt (UISpriteSet_o* __this, bool bInt, const MethodInfo* method);
// RVA 0xf9bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetScaleWithInt(UISpriteSet *__this,bool bInt,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UIControlVisible *__this_00;
  void *method_00;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cec4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cec4 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fdc80:
        uVar5 = func_0x00e899f0();
        __this_00 = (UIControlVisible *)uVar5;
        UIControl::_ctor((UIControl *)__this_00,(void *)((ulonglong)uVar5 >> 0x20));
        __this_00->m_SpriteSet = (void *)0x0;
        UIControlVisible::CreateSprite(__this_00,3,method_00);
        __this_00[1].klass = (void *)0x0;
        return;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fdc80;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      *(bool *)(iVar3 + 0x24) = bInt;
      iVar4 = iVar4 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_Rect_o UISpriteSet__UnionRect (UISpriteSet_o* __this, UnityEngine_Rect_o rct1, UnityEngine_Rect_o rct2, const MethodInfo* method);
// RVA 0xfe810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISpriteSet::UnionRect(UISpriteSet *__this,UnityEngine_Rect rct1,UnityEngine_Rect rct2,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  undefined8 uVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar4;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float fVar5;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  float b;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float b_00;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  float fVar6;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float fVar7;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float value;
  float value_00;
  float value_01;
  float value_02;
  void *pvStack_64;
  void *pvStack_60;
  System_Collections_ArrayList *pSStack_5c;
  void *pvStack_58;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [16];
  
  fVar4 = rct1.m_XMin;
  fVar5 = rct1.m_YMin;
  fVar6 = rct1.m_Width;
  fVar7 = rct1.m_Height;
  if (cRam0141cecc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar3;
    cRam0141cecc = '\x01';
    fVar4 = extraout_s0;
    fVar5 = extraout_s1;
    fVar6 = extraout_s2;
    fVar7 = extraout_s3;
  }
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pSStack_5c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_64 = (void *)0x0;
  if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
    pvStack_64 = (void *)0x0;
  }
  else {
    _memset(&pvStack_64,0,*(int *)(iVar3 + 0x78) + -8);
    fVar4 = extraout_s0_00;
    fVar5 = extraout_s1_00;
    fVar6 = extraout_s2_00;
    fVar7 = extraout_s3_00;
  }
  __this_00.m_YMin = fVar5;
  __this_00.m_XMin = fVar4;
  __this_00.m_Width = fVar6;
  __this_00.m_Height = fVar7;
  fVar4 = UnityEngine.Rect::get_x(__this_00,auStack_44);
  __this_01.m_YMin = (float)extraout_s1_01;
  __this_01.m_XMin = fVar4;
  __this_01.m_Width = (float)extraout_s2_01;
  __this_01.m_Height = extraout_s3_01;
  fVar4 = UnityEngine.Rect::get_x(__this_01,auStack_54);
  fVar4 = UnityEngine.Mathf::Min((void *)0x0,fVar4,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_02;
  __this_02.m_XMin = fVar4;
  __this_02.m_Width = (float)extraout_s2_02;
  __this_02.m_Height = extraout_s3_02;
  UnityEngine.Rect::set_x(__this_02,value,&pvStack_64);
  __this_03.m_YMin = (float)extraout_s1_03;
  __this_03.m_XMin = (float)extraout_s0_01;
  __this_03.m_Width = (float)extraout_s2_03;
  __this_03.m_Height = extraout_s3_03;
  fVar4 = UnityEngine.Rect::get_y(__this_03,auStack_44);
  __this_04.m_YMin = (float)extraout_s1_04;
  __this_04.m_XMin = fVar4;
  __this_04.m_Width = (float)extraout_s2_04;
  __this_04.m_Height = extraout_s3_04;
  fVar4 = UnityEngine.Rect::get_y(__this_04,auStack_54);
  fVar4 = UnityEngine.Mathf::Min((void *)0x0,fVar4,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_05;
  __this_05.m_XMin = fVar4;
  __this_05.m_Width = (float)extraout_s2_05;
  __this_05.m_Height = extraout_s3_05;
  UnityEngine.Rect::set_y(__this_05,value_00,&pvStack_64);
  __this_06.m_YMin = (float)extraout_s1_06;
  __this_06.m_XMin = (float)extraout_s0_02;
  __this_06.m_Width = (float)extraout_s2_06;
  __this_06.m_Height = extraout_s3_06;
  fVar4 = UnityEngine.Rect::get_x(__this_06,auStack_44);
  __this_07.m_YMin = (float)extraout_s1_07;
  __this_07.m_XMin = fVar4;
  __this_07.m_Width = (float)extraout_s2_07;
  __this_07.m_Height = extraout_s3_07;
  fVar4 = UnityEngine.Rect::get_width(__this_07,auStack_44);
  __this_08.m_YMin = (float)extraout_s1_08;
  __this_08.m_XMin = fVar4;
  __this_08.m_Width = (float)extraout_s2_08;
  __this_08.m_Height = extraout_s3_08;
  fVar4 = UnityEngine.Rect::get_x(__this_08,auStack_54);
  __this_09.m_YMin = (float)extraout_s1_09;
  __this_09.m_XMin = fVar4;
  __this_09.m_Width = (float)extraout_s2_09;
  __this_09.m_Height = extraout_s3_09;
  UnityEngine.Rect::get_width(__this_09,auStack_54);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                        );
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar4 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),(void *)(float)uVar2
                    );
  __this_10.m_YMin = (float)extraout_s1_10;
  __this_10.m_XMin = fVar4;
  __this_10.m_Width = (float)extraout_s2_10;
  __this_10.m_Height = extraout_s3_10;
  UnityEngine.Rect::get_x(__this_10,&pvStack_64);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                         CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_11;
  __this_11.m_XMin = (float)(int)uVar2;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  __this_11.m_Height = extraout_s3_11;
  UnityEngine.Rect::set_width(__this_11,value_01,&pvStack_64);
  __this_12.m_YMin = (float)extraout_s1_11;
  __this_12.m_XMin = (float)extraout_s0_03;
  __this_12.m_Width = (float)extraout_s2_12;
  __this_12.m_Height = extraout_s3_12;
  fVar4 = UnityEngine.Rect::get_y(__this_12,auStack_44);
  __this_13.m_YMin = (float)extraout_s1_12;
  __this_13.m_XMin = fVar4;
  __this_13.m_Width = (float)extraout_s2_13;
  __this_13.m_Height = extraout_s3_13;
  fVar4 = UnityEngine.Rect::get_height(__this_13,auStack_44);
  __this_14.m_YMin = (float)extraout_s1_13;
  __this_14.m_XMin = fVar4;
  __this_14.m_Width = (float)extraout_s2_14;
  __this_14.m_Height = extraout_s3_14;
  fVar4 = UnityEngine.Rect::get_y(__this_14,auStack_54);
  __this_15.m_YMin = (float)extraout_s1_14;
  __this_15.m_XMin = fVar4;
  __this_15.m_Width = (float)extraout_s2_15;
  __this_15.m_Height = extraout_s3_15;
  UnityEngine.Rect::get_height(__this_15,auStack_54);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                         CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar4 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),(void *)(float)uVar2
                    );
  __this_16.m_YMin = (float)extraout_s1_15;
  __this_16.m_XMin = fVar4;
  __this_16.m_Width = (float)extraout_s2_16;
  __this_16.m_Height = extraout_s3_16;
  UnityEngine.Rect::get_y(__this_16,&pvStack_64);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                         CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_17;
  __this_17.m_XMin = (float)(int)uVar2;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  __this_17.m_Height = extraout_s3_17;
  UnityEngine.Rect::set_height(__this_17,value_02,&pvStack_64);
  __this->klass = pvStack_64;
  __this->monitor = pvStack_60;
  __this->m_Sprite = pSStack_5c;
  __this[1].klass = pvStack_58;
  UVar1.m_YMin = (float)extraout_s1_16;
  UVar1.m_XMin = (float)extraout_s0_04;
  UVar1.m_Width = (float)extraout_s2_18;
  UVar1.m_Height = extraout_s3_18;
  return UVar1;
}



// UnityEngine_Rect_o UISpriteSet__GetSpriteInitialRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xfe9ec

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpriteInitialRect(UISpriteSet *__this,void *method)

{
  void **ppvVar1;
  UnityEngine_Rect rct2;
  UnitUI *pUVar2;
  UnitUI *pUVar3;
  UnitUI *pUVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *method_00;
  undefined *puVar7;
  undefined *puVar8;
  int aIndex;
  int *piVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  int fIndex;
  undefined4 extraout_r3;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar10;
  int iVar11;
  UnitUI *__this_00;
  int mIndex;
  Frame *unaff_r6;
  void *pvVar12;
  void *pvVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar15 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar16 [16];
  undefined8 extraout_d1_01;
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_01;
  undefined8 extraout_d1_02;
  UnityEngine_Rect UVar20;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float left;
  float extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float top;
  float extraout_s5_03;
  undefined4 extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float width;
  float extraout_s6_03;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float height;
  float extraout_s7_03;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auStackY_108 [16];
  undefined1 auStackY_f8 [8];
  void *pvStackY_f0;
  void *pvStackY_ec;
  void *pvStackY_e8;
  void *pvStackY_e4;
  System_Collections_ArrayList *in_stack_ffffff64;
  System_Collections_ArrayList *pSStack_60;
  undefined1 auStack_58 [20];
  void *pvStack_44;
  UnitUI UStack_38;
  
  if (cRam0141ce98 == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    cRam0141ce98 = '\x01';
  }
  if (*(int *)((int)method + 8) != 0) {
    func_0x00e97d5c(&UStack_38.vModule,0x15);
    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,0);
    puVar8 = PTR_DAT_0127d8b4;
    iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar6 != 0) {
      iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
      if (*(int *)((int)method + 8) != 0) {
        pvVar12 = *(void **)(iVar6 + 8);
        func_0x00e97d5c(&UStack_38.vModule,0x15);
        uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,0);
        iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
          if (*(int *)((int)method + 8) != 0) {
            iVar11 = *(int *)(iVar6 + 0xc);
            func_0x00e97d5c(&UStack_38.vModule,0x15);
            uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,0);
            iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
            if (iVar6 != 0) {
              iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
              if (pvVar12 != (void *)0x0) {
                __this_00 = &UStack_38;
                in_stack_ffffff64 = *(System_Collections_ArrayList **)(iVar6 + 0x10);
                UnitUI::GetModulePositionRect(__this_00,(int)pvVar12,0,iVar11,in_stack_ffffff64);
                if (*(int *)((int)method + 8) != 0) {
                  ppvVar1 = &UStack_38.vModule;
                  pvVar12 = (void *)0x1;
                  pUVar2 = &UStack_38;
                  pUVar3 = &UStack_38;
                  pUVar4 = &UStack_38;
                  do {
                    pSStack_60 = (System_Collections_ArrayList *)pUVar3->vAnim;
                    unaff_r6 = pUVar2->vFrame;
                    __this_00 = __this_00->klass;
                    pvVar13 = pUVar4->monitor;
                    func_0x00e97d5c(ppvVar1,0x17);
                    iVar6 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule);
                    UVar14.m_YMin = (float)extraout_var._0_4_;
                    UVar14.m_Width = (float)extraout_var._4_4_;
                    UVar14.m_Height = (float)extraout_var._8_4_;
                    UVar14.m_XMin = extraout_s0;
                    if (iVar6 <= (int)pvVar12) goto LAB_00102c32;
                    if (*(int *)((int)method + 8) == 0) goto LAB_00102c46;
                    func_0x00e97d5c(ppvVar1,0x15);
                    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,pvVar12);
                    iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar6 == 0) goto LAB_00102c46;
                    iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (*(int *)((int)method + 8) == 0) goto LAB_00102c46;
                    iVar6 = *(int *)(iVar6 + 8);
                    func_0x00e97d5c(ppvVar1,0x15);
                    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,pvVar12);
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar11 == 0) goto LAB_00102c46;
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (*(int *)((int)method + 8) == 0) goto LAB_00102c46;
                    mIndex = *(int *)(iVar11 + 0xc);
                    func_0x00e97d5c(ppvVar1,0x15);
                    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,pvVar12);
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar11 == 0) goto LAB_00102c46;
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar6 == 0) goto LAB_00102c46;
                    UVar14 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_58 + 0x10),iVar6,0,mIndex,
                                        *(void **)(iVar11 + 0x10));
                    __this_00 = (UnitUI *)auStack_58;
                    rct2.m_YMin = (float)extraout_s5;
                    rct2.m_XMin = (float)extraout_s4;
                    rct2.m_Width = (float)extraout_s6;
                    rct2.m_Height = extraout_s7;
                    in_stack_ffffff64 = pSStack_60;
                    UnionRect((UISpriteSet *)__this_00,UVar14,rct2,pvStack_44);
                    pvVar12 = (void *)((int)pvVar12 + 1);
                    pUVar2 = (UnitUI *)auStack_58;
                    pUVar3 = (UnitUI *)auStack_58;
                    pUVar4 = (UnitUI *)auStack_58;
                  } while (*(int *)((int)method + 8) != 0);
                }
                UVar14.m_XMin = (float)func_0x00e899f0();
                UVar14.m_YMin = (float)extraout_var_00._0_4_;
                UVar14.m_Width = (float)extraout_var_00._4_4_;
                UVar14.m_Height = (float)extraout_var_00._8_4_;
                pvVar13 = pvVar12;
LAB_00102c32:
                __this->klass = __this_00;
                __this->monitor = pvVar13;
                __this->m_Sprite = pSStack_60;
                __this[1].klass = unaff_r6;
                return UVar14;
              }
            }
          }
        }
      }
    }
  }
LAB_00102c46:
  uVar25 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar25 >> 0x20);
  method_00 = (undefined4 *)uVar25;
  puVar8 = puVar7;
  pvVar12 = extraout_r2;
  if (cRam0141cf24 == '\0') {
    uVar5 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    puVar8 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141cf24 = '\x01';
    pvVar12 = extraout_r2_00;
  }
  if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
    iVar6 = Anim::GetLength(*(Anim **)(puVar7 + 8),(int)puVar8,pvVar12);
    pvVar12 = (void *)___modsi3(extraout_r3,iVar6);
    if (*(int *)(puVar7 + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStackY_e8,*(int *)(puVar7 + 8),fIndex,pvVar12);
      if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
        iVar6 = Anim::GetIndex(*(Anim **)(puVar7 + 8),aIndex,(int)pvVar12,method_01);
        if (*(int *)(puVar7 + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStackY_f0,*(int *)(puVar7 + 0xc),iVar6,in_stack_ffffff64);
          if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
            pvVar12 = (void *)Frame::GetIndex(*(Frame **)(puVar7 + 0xc),iVar6,(int)in_stack_ffffff64
                                              ,method_02);
            if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
              iVar6 = Frame::GetType(*(Frame **)(puVar7 + 0xc),iVar6,(int)in_stack_ffffff64,
                                     method_03);
              auVar15._0_8_ = UnityEngine.Vector2::get_zero(auStackY_f8,(void *)0x0);
              auVar15._8_8_ = extraout_d1;
              auVar21 = auVar15._4_12_;
              if (iVar6 == 1) {
                iVar6 = *(int *)(puVar7 + 0x10);
                if (iVar6 != 0) {
                  if (*(uint *)(iVar6 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar9 = *(int **)(iVar6 + 0x14);
                  if (piVar9 != (int *)0x0) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e0 + 0xa8);
                    if (uVar10 <= *(byte *)(*piVar9 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7e0) {
                        if (piVar9 != (int *)0x0) {
                          auVar16._0_8_ = MRect::GetSize((MRect *)auStackY_108,(int)piVar9,pvVar12);
                          auVar16._8_8_ = extraout_d1_00;
                          auVar21 = auVar16._4_12_;
                          left = extraout_s4_01;
                          top = extraout_s5_01;
                          width = extraout_s6_01;
                          height = extraout_s7_01;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
              else {
                left = extraout_s4_00;
                top = extraout_s5_00;
                width = extraout_s6_00;
                height = extraout_s7_00;
                if (iVar6 != 0) {
LAB_00102dfe:
                  puVar8 = PTR_DAT_0127ccd8;
                  iVar6 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar8;
                    left = extraout_s4_03;
                    top = extraout_s5_03;
                    width = extraout_s6_03;
                    height = extraout_s7_03;
                    auVar21 = extraout_var_01;
                  }
                  uVar22 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStackY_e8),
                                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStackY_f0),
                                          2);
                  uVar24 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStackY_e4),
                                          CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStackY_ec),
                                          2);
                  auVar18._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
                  auVar18._4_12_ = auVar21;
                  auVar19._12_4_ = auVar21._8_4_;
                  auVar19._0_8_ = auVar18._0_8_;
                  auVar19._8_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
                  uVar23 = FloatVectorMult(auVar19._0_8_,0x3f0000003f000000,2,0x20);
                  uVar25 = FloatVectorMult(auVar19._8_8_,0x3f0000003f000000,2,0x20);
                  __this_01._0_8_ = FloatVectorAdd(uVar22,uVar23,2);
                  __this_01._8_8_ = FloatVectorSub(uVar25,uVar24,2,0x20);
                  *method_00 = 0;
                  method_00[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  method_00[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  method_00[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,method_00);
                  return __this_01;
                }
                iVar6 = *(int *)(puVar7 + 0x10);
                if (iVar6 != 0) {
                  if (*(int *)(iVar6 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar9 = *(int **)(iVar6 + 0x10);
                  if (piVar9 != (int *)0x0) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                    if (uVar10 <= *(byte *)(*piVar9 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7d8) {
                        if (piVar9 != (int *)0x0) {
                          auVar17._0_8_ =
                               MImage::GetSize((MImage *)(auStackY_108 + 8),(int)piVar9,pvVar12);
                          auVar17._8_8_ = extraout_d1_01;
                          auVar21 = auVar17._4_12_;
                          left = extraout_s4_02;
                          top = extraout_s5_02;
                          width = extraout_s6_02;
                          height = extraout_s7_02;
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
  uVar25 = func_0x00e899f0();
  UVar20._0_8_ = GetCenter((UISpriteSet *)uVar25,(void *)((ulonglong)uVar25 >> 0x20));
  UVar20.m_Width = (float)(int)extraout_d1_02;
  UVar20.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
  return UVar20;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpritePosition (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xfee88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpritePosition(UISpriteSet *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = GetCenter(__this,method);
  return UVar1;
}



