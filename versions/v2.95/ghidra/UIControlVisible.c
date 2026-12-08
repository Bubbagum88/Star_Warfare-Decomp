// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIControlVisible___ctor (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xec1dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::_ctor(UIControlVisible *__this,void *method)

{
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  return;
}



// void UIControlVisible__CreateSprite (UIControlVisible_o* __this, int32_t count, const MethodInfo* method);
// RVA 0xf81e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::CreateSprite(UIControlVisible *__this,int count,void *method)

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
  int iStack_58;
  undefined *puStack_54;
  int iStack_50;
  uint uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  void *in_stack_ffffffc4;
  int *piStack_28;
  int iStack_24;
  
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
  piVar4 = (int *)func_0x00e860a0(uVar3,count);
  __this->m_SpriteSet = piVar4;
  puVar2 = PTR_DAT_0127d8b0;
  if (count < 1) {
    return;
  }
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
    if (count <= (int)(uVar7 + 1)) {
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
  iStack_24 = 0xfc2b5;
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
  iStack_58 = count;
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



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf82b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,int module,void *method)

{
  UISpriteSet *pUVar1;
  undefined4 uVar2;
  UISpriteX *__this_00;
  int iVar3;
  UnitUI *__this_01;
  uint uVar4;
  int fIndex;
  UnitUI *ui_00;
  int frame_00;
  void *method_00;
  int frame_01;
  int extraout_r3;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *in_stack_ffffff54;
  void *in_stack_ffffff74;
  void *in_stack_ffffff94;
  int iStack_68;
  undefined1 auStack_64 [12];
  Frame *pFStack_58;
  UnitUI UStack_54;
  int iStack_3c;
  void *in_stack_ffffffe4;
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UISpriteSet **)((int)pvVar5 + index * 4 + 0x10);
    if (pUVar1 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar1,ui,frame,module,in_stack_ffffffe4);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  __this_01 = (UnitUI *)((ulonglong)uVar6 >> 0x20);
  iStack_3c = frame;
  if (cRam0141ce8c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ce8c = '\x01';
  }
  uVar7 = func_0x00e919f4(uVar2);
  __this_00 = (UISpriteX *)uVar7;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar7 >> 0x20));
  if (__this_00 != (UISpriteX *)0x0) {
    __this_00->m_ui = __this_01;
    __this_00->m_frameIdx = fIndex;
    __this_00->m_moduleIdx = (int)method_00;
  }
  if (__this_00 == (UISpriteX *)0x0 || __this_01 == (UnitUI *)0x0) goto LAB_000fc422;
  iVar3 = UnitUI::GetMaterialIndex(__this_01,0,fIndex,(int)method_00,in_stack_ffffff94);
  __this_00->m_MaterialId = iVar3;
  __this_00->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_54,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_TextureRect).m_XMin = (float)UStack_54.klass;
  (__this_00->m_TextureRect).m_YMin = (float)UStack_54.monitor;
  (__this_00->m_TextureRect).m_Width = (float)UStack_54.vAnim;
  (__this_00->m_TextureRect).m_Height = (float)UStack_54.vFrame;
  __this_00->m_UpdateUV = true;
  pvVar5 = method_00;
  UnitUI::GetModuleSize((UnitUI *)(auStack_64 + 8),(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Size).x = (float)auStack_64._8_4_;
  (__this_00->m_Size).y = (float)pFStack_58;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  iVar3 = UnitUI::GetModuleRotation(__this_01,0,fIndex,(int)method_00,pvVar5);
  if (iVar3 == 5) {
    __this_00->m_FlipY = true;
LAB_000fc3d6:
    __this_00->m_UpdateUV = true;
  }
  else if (iVar3 == 4) {
    __this_00->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  in_stack_ffffff94 = method_00;
  UnitUI::GetModulePosition((UnitUI *)auStack_64,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Position).x = (float)auStack_64._0_4_;
  (__this_00->m_Position).y = (float)auStack_64._4_4_;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (*(int *)((int)uVar6 + 8) != 0) {
    func_0x00e97d5c(&UStack_54.vModule,0x1e);
    (**(code **)UStack_54.sDibInfo)(UStack_54.vModule,__this_00);
    return;
  }
LAB_000fc422:
  uVar6 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar3 = *(int *)((int)uVar6 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UISpriteSet **)(iVar3 + uVar4 * 4 + 0x10);
    if (pUVar1 != (UISpriteSet *)0x0) {
      if (iStack_68 != 0) {
        iVar3 = iStack_68 + (int)in_stack_ffffff94;
        do {
          UISpriteSet::AddSprites(pUVar1,ui_00,frame_01,(int)in_stack_ffffff94,in_stack_ffffff74);
          in_stack_ffffff94 = (void *)((int)in_stack_ffffff94 + 1);
        } while ((int)in_stack_ffffff94 < iVar3);
      }
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  if (in_stack_ffffff74 != (void *)0x0) {
    iVar3 = extraout_r3;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar6,(UnitUI *)((ulonglong)uVar6 >> 0x20),frame_00,iVar3,
                 in_stack_ffffff54);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_stack_ffffff74 + extraout_r3);
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf8428

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  int frame_00;
  int extraout_r3;
  void *pvVar1;
  int module;
  UISpriteSet *__this_00;
  undefined8 uVar2;
  undefined3 in_stack_00000001;
  undefined3 in_stack_00000005;
  void *in_stack_ffffffc0;
  void *in_stack_ffffffe0;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UISpriteSet **)((int)pvVar1 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      if (_moduleCount != 0) {
        _moduleCount = _moduleCount + _moduleBegin;
        do {
          UISpriteSet::AddSprites(__this_00,ui,frame,_moduleBegin,in_stack_ffffffe0);
          _moduleBegin = _moduleBegin + 1;
        } while (_moduleBegin < _moduleCount);
      }
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  if (in_stack_ffffffe0 != (void *)0x0) {
    module = extraout_r3;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar2,(UnitUI *)((ulonglong)uVar2 >> 0x20),frame_00,module,
                 in_stack_ffffffc0);
      module = module + 1;
    } while (module < (int)in_stack_ffffffe0 + extraout_r3);
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf84ac

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  UISpriteSet *pUVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  UnitUI *pUVar7;
  UnitUI *__this_00;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  void *extraout_r1_00;
  void *pvVar9;
  void *frame_00;
  UnitUI *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r2_01;
  UnitUI *ui_00;
  int frame_01;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  int frame_02;
  int module_00;
  void *pvVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  UnitUI *pUVar14;
  undefined4 *puVar15;
  UISpriteSet *__this_01;
  undefined4 *****pppppuVar16;
  undefined4 uVar17;
  void **ppvVar18;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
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
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *pvStackY_58;
  int iStackY_54;
  UnitUI *pUStackY_50;
  uint uStackY_4c;
  undefined4 *****pppppuStackY_48;
  undefined4 uStackY_44;
  void *in_stack_ffffffc0;
  undefined4 ****ppppuStack_24;
  undefined4 ***pppuStack_20;
  void *in_stack_ffffffe4;
  
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    if (pUVar1 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar1,ui,frame,module,in_stack_ffffffe4);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  pppuStack_20 = (undefined4 ***)0xfc4ed;
  ppppuStack_24 = (undefined4 ****)((int)register0x00000054 + -8);
  if (extraout_r3 != 0) {
    for (uVar13 = 0; (int)uVar13 < (int)*(uint *)(extraout_r3 + 0xc); uVar13 = uVar13 + 1) {
      if (*(uint *)(extraout_r3 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar23,pUVar7,(int)frame_00,
                 (uint)*(byte *)(extraout_r3 + 0x10 + uVar13),in_stack_ffffffc0);
    }
    return;
  }
  uVar24 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
  uStackY_44 = 0xfc535;
  pppppuVar16 = &pppppuStackY_48;
  iVar11 = *(int *)((int)uVar24 + 0x34);
  pUStackY_50 = ui;
  uStackY_4c = index;
  pppppuStackY_48 = &ppppuStack_24;
  if (iVar11 != 0) {
    pvVar10 = extraout_r3_00;
    pvStackY_58 = frame_00;
    iStackY_54 = extraout_r3;
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = extraout_r3_01;
    }
    iVar2 = *(int *)(iVar11 + uVar13 * 4 + 0x10);
    uVar24 = CONCAT44(extraout_r2,iVar2);
    if (iVar2 != 0) {
      ppvVar18 = (void **)((int)register0x00000054 + -0x40);
      pvVar9 = extraout_r3_00;
      iVar11 = iStackY_54;
      pUVar14 = pUStackY_50;
      uVar13 = uStackY_4c;
      pppppuVar16 = pppppuStackY_48;
      uVar4 = uStackY_44;
      goto code_r0x000fc574;
    }
  }
  ppvVar18 = &pvStackY_58;
  uVar4 = 0xfc575;
  uVar24 = func_0x00e899f0();
  pvVar9 = extraout_r2_00;
  pvVar10 = extraout_r3_02;
  pUVar14 = extraout_r2;
  pvStackY_58 = extraout_r3_00;
code_r0x000fc574:
  __this_00 = (UnitUI *)((ulonglong)uVar24 >> 0x20);
  pUVar1 = (UISpriteSet *)uVar24;
  *(undefined4 *)((int)ppvVar18 + -4) = uVar4;
  *(undefined4 ******)((int)ppvVar18 + -8) = pppppuVar16;
  *(uint *)((int)ppvVar18 + -0xc) = uVar13;
  *(UnitUI **)((int)ppvVar18 + -0x10) = pUVar14;
  *(int *)((int)ppvVar18 + -0x14) = iVar11;
  *(UnitUI **)((int)ppvVar18 + -0x18) = pUVar7;
  *(void **)((int)ppvVar18 + -0x1c) = pvStackY_58;
  if (__this_00 != (UnitUI *)0x0) {
    iVar2 = 0;
    iVar11 = UnitUI::GetModuleCount(__this_00,0,(int)pvVar9,pvVar10);
    if (0 < iVar11) {
      do {
        UISpriteSet::AddSprites
                  (pUVar1,__this_00,(int)pvVar9,iVar2,*(void **)((int)ppvVar18 + -0x20));
        iVar2 = iVar2 + 1;
      } while (iVar11 != iVar2);
    }
    return;
  }
  uVar24 = func_0x00e899f0();
  *(undefined4 *)((int)ppvVar18 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)ppvVar18 + -0x28) = (undefined1 *)((int)ppvVar18 + -8);
  *(uint *)((int)ppvVar18 + -0x2c) = uVar13;
  *(undefined4 *)((int)ppvVar18 + -0x30) = 0;
  *(int *)((int)ppvVar18 + -0x34) = iVar11;
  iVar11 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (iVar11 != 0) {
    if (*(undefined4 **)(iVar11 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar11 + (int)extraout_r2_01 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetSpritesRect((UISpriteSet *)uVar24,pvVar10);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)ppvVar18 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)ppvVar18 + -0x3c) = (undefined1 *)((int)ppvVar18 + -0x28);
  *(int *)((int)ppvVar18 + -0x40) = iVar11;
  *(undefined4 **)((int)ppvVar18 + -0x44) = extraout_r2_01;
  *(UISpriteSet **)((int)ppvVar18 + -0x48) = (UISpriteSet *)uVar24;
  *(UISpriteSet **)((int)ppvVar18 + -0x4c) = (UISpriteSet *)uVar23;
  *(void **)((int)ppvVar18 + -0x50) = pvVar9;
  *(UISpriteSet **)((int)ppvVar18 + -0x54) = pUVar1;
  puVar12 = (undefined8 *)((uint)((int)ppvVar18 + -0x74) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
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
  puVar5 = puVar12 + -3;
  *(undefined4 *)(puVar12 + -5) = 0;
  *(undefined4 *)((int)puVar12 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -0xe) = 0;
  *(undefined4 *)((int)puVar12 - 0x6c) = 0;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar12 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar5);
  puVar15 = extraout_r2_01;
  puVar6 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar11 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar11 < 1) {
      uVar4 = *(undefined4 *)((int)puVar12 - 0x14);
      uVar8 = *(undefined4 *)(puVar12 + -2);
      uVar17 = *(undefined4 *)((int)puVar12 - 0xc);
      *puVar3 = *(undefined4 *)puVar5;
      puVar3[1] = uVar4;
      puVar3[2] = uVar8;
      puVar3[3] = uVar17;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      puVar5 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      puVar15 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar11 = func_0x000ee34c(puVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar11 != 0) && (iVar11 = func_0x000ee34c(puVar5,*puVar15), extraout_r1[2] != 0)) {
        uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar11 + 0x14));
        uVar4 = *(undefined4 *)(iVar11 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        puVar5 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar11 = func_0x000ee34c(puVar5,*puVar15);
        if (iVar11 != 0) {
          uVar8 = *puVar15;
          *(undefined4 **)((int)puVar12 - 0x3c) = puVar15;
          iVar11 = func_0x000ee34c(puVar5,uVar8);
          uVar24 = 0x3f0000003f000000;
          auVar19._0_4_ = *(undefined4 *)(iVar11 + 0x1c);
          auVar19._4_12_ = extraout_var_01;
          puVar5 = puVar12 + -3;
          uVar21 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar11 + 0x20));
          uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar19._0_8_,uVar22,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar5);
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar5);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar5);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar5);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar11 = extraout_r1[2];
          *(undefined4 **)(puVar12 + -8) = puVar3;
          if (iVar11 != 0) {
            puVar5 = puVar12 + -1;
            pUVar1 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar5,0x17);
              iVar11 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1))
              ;
              if (iVar11 <= (int)pUVar1) goto LAB_000fc89e;
              puVar6 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar5,0x15);
              puVar3 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),pUVar1);
              puVar15 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar11 = func_0x000ee34c(puVar3,*puVar15);
              if ((iVar11 == 0) ||
                 (iVar11 = func_0x000ee34c(puVar3,*puVar15), puVar3 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar11 + 0x14));
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar11 + 0x18));
              func_0x00e97d5c(puVar5,0x15);
              puVar6 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),pUVar1);
              iVar11 = func_0x000ee34c(puVar6,*puVar15);
              if (iVar11 == 0) goto LAB_000fc8bc;
              iVar11 = func_0x000ee34c(puVar6,*puVar15);
              uVar22 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              auVar20._0_4_ = *(undefined4 *)(iVar11 + 0x1c);
              auVar20._4_12_ = extraout_var_02;
              method_00 = puVar12 + -5;
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)(iVar11 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar20._0_8_,uVar22,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar15 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar4 = *(undefined4 *)(puVar12 + -4);
              pvVar10 = *(void **)((int)puVar12 - 0xc);
              uVar8 = *(undefined4 *)(puVar12 + -5);
              uVar17 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar12 + -0xd) = uVar8;
              *(undefined4 **)((int)puVar12 - 100) = puVar15;
              *(undefined4 *)(puVar12 + -0xc) = uVar4;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar17;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_06,rct2,pvVar10);
              pUVar1 = (UISpriteSet *)((int)&pUVar1->klass + 1);
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar4 = *(undefined4 *)((int)puVar12 - 0x14);
          uVar8 = *(undefined4 *)(puVar12 + -2);
          uVar17 = *(undefined4 *)((int)puVar12 - 0xc);
          puVar3 = *(undefined4 **)(puVar12 + -8);
          *puVar3 = *(undefined4 *)(puVar12 + -3);
          puVar3[1] = uVar4;
          puVar3[2] = uVar8;
          puVar3[3] = uVar17;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar23 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar12 + -0xf) = (undefined1 *)((int)ppvVar18 + -0x3c);
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar6;
  *(undefined4 **)(puVar12 + -0x10) = puVar15;
  *(undefined8 **)((int)puVar12 - 0x84) = puVar5;
  *(undefined4 **)(puVar12 + -0x11) = puVar3;
  *(UISpriteSet **)((int)puVar12 - 0x8c) = pUVar1;
  iVar11 = *(int *)((int)uVar23 + 0x34);
  if (iVar11 != 0) {
    pvVar9 = pvVar10;
    if (*(void **)(iVar11 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r1_00;
    }
    __this_01 = *(UISpriteSet **)(iVar11 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_01 != (UISpriteSet *)0x0) {
      iVar11 = *(int *)(puVar12 + -0xe);
      UISpriteSet::FreeSprites(__this_01,pvVar9);
      UISpriteSet::AddSprites(__this_01,ui_00,frame_02,iVar11,*(void **)(puVar12 + -0x12));
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar12 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar12 + -0x13) = puVar12 + -0xf;
  *(void **)((int)puVar12 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar12 + -0x14) = ui_00;
  *(int *)((int)puVar12 - 0xa4) = iVar11;
  *(UISpriteSet **)(puVar12 + -0x15) = pUVar1;
  UISpriteSet::FreeSprites((UISpriteSet *)uVar23,pUVar7);
  UISpriteSet::AddSprites
            ((UISpriteSet *)uVar23,pUVar7,frame_01,module_00,*(void **)((int)puVar12 - 0xac));
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf8534

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  UISpriteSet *__this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  UnitUI *pUVar7;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  void *extraout_r1_00;
  void *pvVar9;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  UnitUI *ui_00;
  int frame_00;
  void *extraout_r3;
  void *extraout_r3_00;
  int frame_01;
  int module;
  void *unaff_r4;
  void *pvVar10;
  undefined8 *puVar11;
  UnitUI *unaff_r5;
  undefined4 *puVar12;
  int unaff_r6;
  int module_00;
  UISpriteSet *__this_01;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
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
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_98 [128];
  
  puVar13 = auStack_98 + 0x90;
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    pvVar9 = (void *)frame;
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r3;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      pUVar7 = ui;
      iVar4 = frame;
      pvVar10 = unaff_r4;
      ui = unaff_r5;
      index = unaff_r6;
      puVar13 = unaff_r7;
      frame = unaff_r8;
      goto code_r0x000fc574;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfc575;
  uVar20 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar20 >> 0x20);
  __this_00 = (UISpriteSet *)uVar20;
  iVar4 = extraout_r2;
  pvVar9 = extraout_r3_00;
code_r0x000fc574:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar13;
  *(int *)((int)register0x00000054 + -0xc) = index;
  *(UnitUI **)((int)register0x00000054 + -0x10) = ui;
  *(void **)((int)register0x00000054 + -0x14) = pvVar10;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x1c) = frame;
  if (pUVar7 != (UnitUI *)0x0) {
    module_00 = 0;
    iVar1 = UnitUI::GetModuleCount(pUVar7,0,iVar4,pvVar9);
    if (0 < iVar1) {
      do {
        UISpriteSet::AddSprites
                  (__this_00,pUVar7,iVar4,module_00,*(void **)((int)register0x00000054 + -0x20));
        module_00 = module_00 + 1;
      } while (iVar1 != module_00);
    }
    return;
  }
  uVar20 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x2c) = index;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(void **)((int)register0x00000054 + -0x34) = pvVar10;
  iVar1 = *(int *)((int)((ulonglong)uVar20 >> 0x20) + 0x34);
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar1 + (int)extraout_r2_00 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetSpritesRect((UISpriteSet *)uVar20,pvVar10);
      return;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x40) = iVar1;
  *(undefined4 **)((int)register0x00000054 + -0x44) = extraout_r2_00;
  *(UISpriteSet **)((int)register0x00000054 + -0x48) = (UISpriteSet *)uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x50) = iVar4;
  *(UISpriteSet **)((int)register0x00000054 + -0x54) = __this_00;
  puVar11 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    __this_02.m_YMin = (float)extraout_var_00._0_4_;
    __this_02.m_Width = (float)extraout_var_00._4_4_;
    __this_02.m_Height = (float)extraout_var_00._8_4_;
    __this_02.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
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
  puVar12 = extraout_r2_00;
  puVar6 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar4 < 1) {
      uVar3 = *(undefined4 *)((int)puVar11 - 0x14);
      uVar8 = *(undefined4 *)(puVar11 + -2);
      uVar14 = *(undefined4 *)((int)puVar11 - 0xc);
      *puVar2 = *(undefined4 *)puVar5;
      puVar2[1] = uVar3;
      puVar2[2] = uVar8;
      puVar2[3] = uVar14;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      puVar5 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar12 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(puVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar4 != 0) && (iVar4 = func_0x000ee34c(puVar5,*puVar12), extraout_r1[2] != 0)) {
        uVar20 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
        uVar3 = *(undefined4 *)(iVar4 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        puVar5 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar4 = func_0x000ee34c(puVar5,*puVar12);
        if (iVar4 != 0) {
          uVar8 = *puVar12;
          *(undefined4 **)((int)puVar11 - 0x3c) = puVar12;
          iVar4 = func_0x000ee34c(puVar5,uVar8);
          uVar17 = 0x3f0000003f000000;
          auVar15._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
          auVar15._4_12_ = extraout_var_01;
          puVar5 = puVar11 + -3;
          uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
          uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar15._0_8_,uVar19,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar5);
          uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar5);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar5);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar5);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar4 = extraout_r1[2];
          *(undefined4 **)(puVar11 + -8) = puVar2;
          if (iVar4 != 0) {
            puVar5 = puVar11 + -1;
            __this_00 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar5,0x17);
              iVar4 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar4 <= (int)__this_00) goto LAB_000fc89e;
              puVar6 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar5,0x15);
              puVar2 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_00);
              puVar12 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar4 = func_0x000ee34c(puVar2,*puVar12);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(puVar2,*puVar12), puVar2 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(puVar5,0x15);
              puVar6 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_00);
              iVar4 = func_0x000ee34c(puVar6,*puVar12);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(puVar6,*puVar12);
              uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              auVar16._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar16._4_12_ = extraout_var_02;
              method_00 = puVar11 + -5;
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar16._0_8_,uVar19,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar12 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar10 = *(void **)((int)puVar11 - 0xc);
              uVar8 = *(undefined4 *)(puVar11 + -5);
              uVar14 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar11 + -0xd) = uVar8;
              *(undefined4 **)((int)puVar11 - 100) = puVar12;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar14;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar11 + -7),__this_06,rct2,pvVar10);
              __this_00 = (UISpriteSet *)((int)&__this_00->klass + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar11 - 0x14);
          uVar8 = *(undefined4 *)(puVar11 + -2);
          uVar14 = *(undefined4 *)((int)puVar11 - 0xc);
          puVar2 = *(undefined4 **)(puVar11 + -8);
          *puVar2 = *(undefined4 *)(puVar11 + -3);
          puVar2[1] = uVar3;
          puVar2[2] = uVar8;
          puVar2[3] = uVar14;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar20 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar20 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar11 + -0xf) = (undefined1 *)((int)register0x00000054 + -0x3c);
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar6;
  *(undefined4 **)(puVar11 + -0x10) = puVar12;
  *(undefined8 **)((int)puVar11 - 0x84) = puVar5;
  *(undefined4 **)(puVar11 + -0x11) = puVar2;
  *(UISpriteSet **)((int)puVar11 - 0x8c) = __this_00;
  iVar4 = *(int *)((int)uVar20 + 0x34);
  if (iVar4 != 0) {
    pvVar9 = pvVar10;
    if (*(void **)(iVar4 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r1_00;
    }
    __this_01 = *(UISpriteSet **)(iVar4 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_01 != (UISpriteSet *)0x0) {
      iVar4 = *(int *)(puVar11 + -0xe);
      UISpriteSet::FreeSprites(__this_01,pvVar9);
      UISpriteSet::AddSprites(__this_01,ui_00,frame_01,iVar4,*(void **)(puVar11 + -0x12));
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar20 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar11 + -0x13) = puVar11 + -0xf;
  *(void **)((int)puVar11 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar11 + -0x14) = ui_00;
  *(int *)((int)puVar11 - 0xa4) = iVar4;
  *(UISpriteSet **)(puVar11 + -0x15) = __this_00;
  UISpriteSet::FreeSprites((UISpriteSet *)uVar20,pUVar7);
  UISpriteSet::AddSprites
            ((UISpriteSet *)uVar20,pUVar7,frame_00,module,*(void **)((int)puVar11 - 0xac));
  return;
}



// UnityEngine_Rect_o UIControlVisible__GetSpritesRect (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf85b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIControlVisible::GetSpritesRect(UIControlVisible *__this,int index,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnitUI *ui;
  UnitUI *ui_00;
  int frame;
  int frame_00;
  int module;
  int iVar6;
  UISpriteSet *pUVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar9;
  undefined1 extraout_var_02 [12];
  undefined1 auVar10 [16];
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar11;
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar13;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect UVar14;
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
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  void *in_stack_fffffef4;
  void *in_stack_ffffff10;
  int iStack_d0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar6 = *(int *)(index + 0x34);
  if (iVar6 != 0) {
    if (*(void **)(iVar6 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)(iVar6 + (int)method * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      UVar8 = UISpriteSet::GetSpritesRect((UISpriteSet *)__this,pvVar5);
      return UVar8;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  UVar8.m_YMin = (float)extraout_var._0_4_;
  UVar8.m_Width = (float)extraout_var._4_4_;
  UVar8.m_Height = (float)extraout_var._8_4_;
  UVar8.m_XMin = extraout_s0;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    UVar8.m_YMin = (float)extraout_var_00._0_4_;
    UVar8.m_Width = (float)extraout_var_00._4_4_;
    UVar8.m_Height = (float)extraout_var_00._8_4_;
    UVar8.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  iStack_d0 = 0;
  uStack_78 = (ulonglong)uStack_84 << 0x20;
  uStack_70 = CONCAT44(uStack_7c,uStack_80);
  UnityEngine.Rect::_ctor(UVar8,left,top,width,height,&uStack_78);
  if (*(int *)(extraout_r1 + 8) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    iVar6 = (*(code *)*puStack_64)(uStack_68);
    UVar9.m_YMin = (float)extraout_var_01._0_4_;
    UVar9.m_Width = (float)extraout_var_01._4_4_;
    UVar9.m_Height = (float)extraout_var_01._8_4_;
    UVar9.m_XMin = extraout_s0_01;
    if (iVar6 < 1) {
      *puVar2 = (undefined4)uStack_78;
      puVar2[1] = uStack_78._4_4_;
      puVar2[2] = (int)uStack_70;
      puVar2[3] = uStack_70._4_4_;
      return UVar9;
    }
    if (*(int *)(extraout_r1 + 8) != 0) {
      func_0x00e97d5c(&uStack_68,0x15);
      uVar3 = (*(code *)*puStack_64)(uStack_68,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1), *(int *)(extraout_r1 + 8) != 0)) {
        uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
        uVar15 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(&uStack_68,0x15);
        uVar3 = (*(code *)*puStack_64)(uStack_68,0);
        iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
        if (iVar6 != 0) {
          iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
          uVar17 = 0x3f0000003f000000;
          auVar10._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
          auVar10._4_12_ = extraout_var_02;
          uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
          uVar19 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          __this_00._8_8_ = extraout_var_02._4_8_;
          __this_00._0_8_ = FloatVectorSub(auVar10._0_8_,uVar19,2,0x20);
          UnityEngine.Rect::set_x(__this_00,value,&uStack_78);
          uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15),
                                   0x3f0000003f000000,2,0x20);
          __this_01._8_8_ = __this_00._8_8_;
          __this_01._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
          UnityEngine.Rect::set_y(__this_01,value_00,&uStack_78);
          UnityEngine.Rect::set_width(__this_01,value_01,&uStack_78);
          UnityEngine.Rect::set_height(__this_01,value_02,&uStack_78);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_88 = 0;
          }
          else {
            _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(extraout_r1 + 8) != 0) {
            iVar6 = 1;
            do {
              func_0x00e97d5c(&uStack_68,0x17);
              iVar4 = (*(code *)*puStack_64)(uStack_68);
              UVar11.m_YMin = (float)extraout_var_03._0_4_;
              UVar11.m_Width = (float)extraout_var_03._4_4_;
              UVar11.m_Height = (float)extraout_var_03._8_4_;
              UVar11.m_XMin = extraout_s0_02;
              if (iVar4 <= iVar6) goto LAB_000fc89e;
              if (*(int *)(extraout_r1 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_68,0x15);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar6);
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1),
                 *(int *)(extraout_r1 + 8) == 0)) goto LAB_000fc8bc;
              uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_68,0x15);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar6);
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              auVar12._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar12._4_12_ = extraout_var_04;
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              __this_02._8_8_ = extraout_var_04._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar12._0_8_,uVar19,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value_03,&uStack_88);
              uVar19 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_04,&uStack_88);
              UnityEngine.Rect::set_width(__this_03,value_05,&uStack_88);
              UnityEngine.Rect::set_height(__this_03,value_06,&uStack_88);
              iStack_d0 = (int)uStack_70;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)auStack_98,__this_03,rct2,uStack_70._4_4_);
              iVar6 = iVar6 + 1;
              uStack_78 = auStack_98._0_8_;
              uStack_70 = auStack_98._8_8_;
            } while (*(int *)(extraout_r1 + 8) != 0);
          }
          UVar11.m_XMin = (float)func_0x00e899f0();
          UVar11.m_YMin = (float)extraout_var_05._0_4_;
          UVar11.m_Width = (float)extraout_var_05._4_4_;
          UVar11.m_Height = (float)extraout_var_05._8_4_;
LAB_000fc89e:
          *puVar2 = (undefined4)uStack_78;
          puVar2[1] = uStack_78._4_4_;
          puVar2[2] = (int)uStack_70;
          puVar2[3] = uStack_70._4_4_;
          return UVar11;
        }
      }
    }
  }
LAB_000fc8bc:
  iVar6 = func_0x00e899f0();
  UVar13.m_YMin = (float)extraout_var_06._0_4_;
  UVar13.m_Width = (float)extraout_var_06._4_4_;
  UVar13.m_Height = (float)extraout_var_06._8_4_;
  UVar13.m_XMin = extraout_s0_03;
  iVar6 = *(int *)(iVar6 + 0x34);
  if (iVar6 != 0) {
    pvVar5 = extraout_r1_00;
    if (*(void **)(iVar6 + 0xc) <= extraout_r1_00) {
      func_0x00e89b48();
      UVar13.m_XMin = (float)func_0x00e89944();
      UVar13.m_YMin = (float)extraout_var_07._0_4_;
      UVar13.m_Width = (float)extraout_var_07._4_4_;
      UVar13.m_Height = (float)extraout_var_07._8_4_;
      pvVar5 = extraout_r1_01;
    }
    pUVar7 = *(UISpriteSet **)(iVar6 + (int)extraout_r1_00 * 4 + 0x10);
    if (pUVar7 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(pUVar7,pvVar5);
      UISpriteSet::AddSprites(pUVar7,ui_00,frame_00,iStack_d0,in_stack_ffffff10);
      return UVar13;
    }
  }
  pUVar7 = (UISpriteSet *)func_0x00e899f0();
  UVar14.m_YMin = (float)extraout_var_08._0_4_;
  UVar14.m_Width = (float)extraout_var_08._4_4_;
  UVar14.m_Height = (float)extraout_var_08._8_4_;
  UVar14.m_XMin = extraout_s0_04;
  UISpriteSet::FreeSprites(pUVar7,ui);
  UISpriteSet::AddSprites(pUVar7,ui,frame,module,in_stack_fffffef4);
  return UVar14;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf88c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,int module,void *method)

{
  void *extraout_r1;
  void *method_00;
  UnitUI *ui_00;
  int frame_00;
  int module_00;
  void *pvVar1;
  UISpriteSet *__this_00;
  undefined8 uVar2;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffe0;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    method_00 = (void *)index;
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar1 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(__this_00,method_00);
      UISpriteSet::AddSprites(__this_00,ui,frame,module,in_stack_ffffffe0);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar2 >> 0x20);
  UISpriteSet::FreeSprites((UISpriteSet *)uVar2,ui_00);
  UISpriteSet::AddSprites((UISpriteSet *)uVar2,ui_00,frame_00,module_00,in_stack_ffffffc4);
  return;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf8938

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  void *extraout_r1;
  void *method_00;
  UnitUI *ui_00;
  int frame_00;
  void *module_00;
  void *pvVar1;
  UISpriteSet *__this_00;
  undefined8 uVar2;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffe0;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    method_00 = (void *)index;
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar1 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(__this_00,method_00);
      UISpriteSet::AddSprites(__this_00,ui,frame,module,in_stack_ffffffe0);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar2 >> 0x20);
  UISpriteSet::FreeSprites((UISpriteSet *)uVar2,ui_00);
  UISpriteSet::AddSprites((UISpriteSet *)uVar2,ui_00,frame_00,module_00,in_stack_ffffffc4);
  return;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf89b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  UnitUI *pUVar6;
  undefined4 *extraout_r1;
  undefined4 uVar7;
  void *extraout_r1_00;
  void *pvVar8;
  void *extraout_r1_01;
  int fIndex;
  undefined4 *extraout_r2;
  UnitUI *ui_00;
  int frame_00;
  int extraout_r2_00;
  int frame_01;
  int module;
  void *extraout_r3;
  void *extraout_r3_00;
  undefined8 *puVar9;
  void *unaff_r4;
  void *pvVar10;
  undefined4 *puVar11;
  UnitUI *unaff_r5;
  int module_00;
  UISpriteSet *__this_00;
  int unaff_r6;
  UISpriteSet *__this_01;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar12;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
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
  undefined8 uVar15;
  undefined8 unaff_d10;
  undefined8 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_1c;
  
  iVar1 = (int)register0x00000054 + -8;
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    pvVar8 = (void *)index;
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r1_01;
    }
    __this_01 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    index = 0;
    if (__this_01 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(__this_01,pvVar8);
      pUVar6 = ui;
      fIndex = frame;
      pvVar8 = extraout_r3;
      pvVar10 = unaff_r4;
      ui = unaff_r5;
      iVar1 = unaff_r7;
      frame = unaff_r8;
      goto UISpriteSet_AddSprites;
    }
  }
  unaff_r6 = index;
  uVar18 = func_0x00e899f0();
  pUVar6 = (UnitUI *)((ulonglong)uVar18 >> 0x20);
  __this_01 = (UISpriteSet *)uVar18;
  uStack_1c = 0xfc9f5;
  UISpriteSet::FreeSprites(__this_01,pUVar6);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  fIndex = extraout_r2_00;
  pvVar8 = extraout_r3_00;
  unaff_lr = uStack_1c;
UISpriteSet_AddSprites:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar1;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UnitUI **)((int)register0x00000054 + -0x10) = ui;
  *(void **)((int)register0x00000054 + -0x14) = pvVar10;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x1c) = frame;
  if (pUVar6 != (UnitUI *)0x0) {
    module_00 = 0;
    iVar1 = UnitUI::GetModuleCount(pUVar6,0,fIndex,pvVar8);
    if (0 < iVar1) {
      do {
        UISpriteSet::AddSprites
                  (__this_01,pUVar6,fIndex,module_00,*(void **)((int)register0x00000054 + -0x20));
        module_00 = module_00 + 1;
      } while (iVar1 != module_00);
    }
    return;
  }
  uVar18 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(void **)((int)register0x00000054 + -0x34) = pvVar10;
  iVar1 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0x34);
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar1 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetSpritesRect((UISpriteSet *)uVar18,pvVar10);
      return;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x40) = iVar1;
  *(undefined4 **)((int)register0x00000054 + -0x44) = extraout_r2;
  *(UISpriteSet **)((int)register0x00000054 + -0x48) = (UISpriteSet *)uVar18;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x50) = fIndex;
  *(UISpriteSet **)((int)register0x00000054 + -0x54) = __this_01;
  puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    __this_02.m_YMin = (float)extraout_var_00._0_4_;
    __this_02.m_Width = (float)extraout_var_00._4_4_;
    __this_02.m_Height = (float)extraout_var_00._8_4_;
    __this_02.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  puVar4 = puVar9 + -3;
  *(undefined4 *)(puVar9 + -5) = 0;
  *(undefined4 *)((int)puVar9 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -0xe) = 0;
  *(undefined4 *)((int)puVar9 - 0x6c) = 0;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar9 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar4);
  puVar11 = extraout_r2;
  puVar5 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar9 + -1,0x17);
    iVar1 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
    if (iVar1 < 1) {
      uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
      uVar7 = *(undefined4 *)(puVar9 + -2);
      uVar12 = *(undefined4 *)((int)puVar9 - 0xc);
      *puVar2 = *(undefined4 *)puVar4;
      puVar2[1] = uVar3;
      puVar2[2] = uVar7;
      puVar2[3] = uVar12;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar9 + -1,0x15);
      puVar4 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
      puVar11 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar1 = func_0x000ee34c(puVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar1 != 0) && (iVar1 = func_0x000ee34c(puVar4,*puVar11), extraout_r1[2] != 0)) {
        uVar18 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar1 + 0x14));
        uVar3 = *(undefined4 *)(iVar1 + 0x18);
        func_0x00e97d5c(puVar9 + -1,0x15);
        puVar4 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
        iVar1 = func_0x000ee34c(puVar4,*puVar11);
        if (iVar1 != 0) {
          uVar7 = *puVar11;
          *(undefined4 **)((int)puVar9 - 0x3c) = puVar11;
          iVar1 = func_0x000ee34c(puVar4,uVar7);
          uVar15 = 0x3f0000003f000000;
          auVar13._0_4_ = *(undefined4 *)(iVar1 + 0x1c);
          auVar13._4_12_ = extraout_var_01;
          puVar4 = puVar9 + -3;
          uVar16 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x20));
          uVar17 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar13._0_8_,uVar17,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar4);
          uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar16,uVar17,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar4);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar4);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar4);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar9 + -5) = 0;
          }
          else {
            _memset(puVar9 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar1 = extraout_r1[2];
          *(undefined4 **)(puVar9 + -8) = puVar2;
          if (iVar1 != 0) {
            puVar4 = puVar9 + -1;
            __this_01 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar4,0x17);
              iVar1 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
              if (iVar1 <= (int)__this_01) goto LAB_000fc89e;
              puVar5 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar4,0x15);
              puVar2 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                 (*(undefined4 *)(puVar9 + -1),__this_01);
              puVar11 = *(undefined4 **)((int)puVar9 - 0x3c);
              iVar1 = func_0x000ee34c(puVar2,*puVar11);
              if ((iVar1 == 0) ||
                 (iVar1 = func_0x000ee34c(puVar2,*puVar11), puVar2 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar1 + 0x14));
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar1 + 0x18));
              func_0x00e97d5c(puVar4,0x15);
              puVar5 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                 (*(undefined4 *)(puVar9 + -1),__this_01);
              iVar1 = func_0x000ee34c(puVar5,*puVar11);
              if (iVar1 == 0) goto LAB_000fc8bc;
              iVar1 = func_0x000ee34c(puVar5,*puVar11);
              uVar17 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
              auVar14._0_4_ = *(undefined4 *)(iVar1 + 0x1c);
              auVar14._4_12_ = extraout_var_02;
              method_00 = puVar9 + -5;
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar1 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar14._0_8_,uVar17,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar17 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar16,uVar17,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar11 = *(undefined4 **)((int)puVar9 - 0x24);
              uVar3 = *(undefined4 *)(puVar9 + -4);
              pvVar10 = *(void **)((int)puVar9 - 0xc);
              uVar7 = *(undefined4 *)(puVar9 + -5);
              uVar12 = *(undefined4 *)((int)puVar9 - 0x1c);
              *(undefined4 *)(puVar9 + -0xe) = *(undefined4 *)(puVar9 + -2);
              *(void **)((int)puVar9 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar9 + -0xd) = uVar7;
              *(undefined4 **)((int)puVar9 - 100) = puVar11;
              *(undefined4 *)(puVar9 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar9 - 0x5c) = uVar12;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar9 + -7),__this_06,rct2,pvVar10);
              __this_01 = (UISpriteSet *)((int)&__this_01->klass + 1);
              puVar9[-3] = puVar9[-7];
              puVar9[-2] = puVar9[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
          uVar7 = *(undefined4 *)(puVar9 + -2);
          uVar12 = *(undefined4 *)((int)puVar9 - 0xc);
          puVar2 = *(undefined4 **)(puVar9 + -8);
          *puVar2 = *(undefined4 *)(puVar9 + -3);
          puVar2[1] = uVar3;
          puVar2[2] = uVar7;
          puVar2[3] = uVar12;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar18 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar18 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar9 + -0xf) = (undefined1 *)((int)register0x00000054 + -0x3c);
  *(undefined4 **)((int)puVar9 - 0x7c) = puVar5;
  *(undefined4 **)(puVar9 + -0x10) = puVar11;
  *(undefined8 **)((int)puVar9 - 0x84) = puVar4;
  *(undefined4 **)(puVar9 + -0x11) = puVar2;
  *(UISpriteSet **)((int)puVar9 - 0x8c) = __this_01;
  iVar1 = *(int *)((int)uVar18 + 0x34);
  if (iVar1 != 0) {
    pvVar8 = pvVar10;
    if (*(void **)(iVar1 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar1 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_00 != (UISpriteSet *)0x0) {
      iVar1 = *(int *)(puVar9 + -0xe);
      UISpriteSet::FreeSprites(__this_00,pvVar8);
      UISpriteSet::AddSprites(__this_00,ui_00,frame_01,iVar1,*(void **)(puVar9 + -0x12));
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  pUVar6 = (UnitUI *)((ulonglong)uVar18 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar9 + -0x13) = puVar9 + -0xf;
  *(void **)((int)puVar9 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar9 + -0x14) = ui_00;
  *(int *)((int)puVar9 - 0xa4) = iVar1;
  *(UISpriteSet **)(puVar9 + -0x15) = __this_01;
  UISpriteSet::FreeSprites((UISpriteSet *)uVar18,pUVar6);
  UISpriteSet::AddSprites
            ((UISpriteSet *)uVar18,pUVar6,frame_00,module,*(void **)((int)puVar9 - 0xac));
  return;
}



// void UIControlVisible__SetSpriteSize (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf8a10

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteSize
               (UIControlVisible *__this,int index,UnityEngine_Vector2 size,void *method)

{
  UISpriteSet *__this_00;
  undefined8 *puVar1;
  undefined *puVar2;
  void *method_00;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  float fVar5;
  undefined8 *puVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar7;
  undefined8 *extraout_r2;
  undefined8 *puVar8;
  uint extraout_r2_00;
  undefined8 *in_r3;
  void *unaff_r4;
  void *pvVar9;
  undefined8 *puVar10;
  void *unaff_r5;
  int iVar11;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  undefined8 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_98 [128];
  
  puVar12 = auStack_98 + 0x90;
  pvVar9 = __this->m_SpriteSet;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = *(void **)((int)pvVar9 + index * 4 + 0x10);
    if (method_00 != (void *)0x0) {
      pvVar7 = method;
      puVar8 = in_r3;
      pvVar9 = unaff_r4;
      method = unaff_r5;
      index = unaff_r6;
      puVar12 = unaff_r7;
      in_r3 = unaff_r8;
      goto code_r0x000fca50;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfca51;
  uVar21 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar21 >> 0x20);
  method_00 = (void *)uVar21;
  puVar8 = extraout_r2;
code_r0x000fca50:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar12;
  *(int *)((int)register0x00000054 + -0xc) = index;
  *(void **)((int)register0x00000054 + -0x10) = method;
  *(void **)((int)register0x00000054 + -0x14) = pvVar9;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined8 **)((int)register0x00000054 + -0x20) = in_r3;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x40) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  if (cRam0141cea0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea0 = '\x01';
  }
  __this_00 = (UISpriteSet *)(puVar10 + -3);
  __this_00->klass = (void *)0x0;
  __this_00->monitor = (void *)0x0;
  puVar10[-2] = 0;
  UVar13 = UISpriteSet::GetSpritesRect(__this_00,method_00);
  UVar13.m_XMin = UnityEngine.Rect::get_width(UVar13,__this_00);
  UVar13.m_YMin = (float)extraout_var._0_4_;
  UVar13.m_Width = (float)extraout_var._4_4_;
  UVar13.m_Height = (float)extraout_var._8_4_;
  UnityEngine.Rect::get_height(UVar13,__this_00);
  UISpriteSet::GetCenter((UISpriteSet *)(puVar10 + -4),method_00);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)((int)method_00 + 8) != 0) {
    uVar17 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(puVar10 + -4));
    uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)((int)puVar10 - 0x1c));
    uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)pvVar7 / extraout_r0);
    puVar1 = puVar10 + -1;
    iVar11 = 0;
    uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(float)puVar8 / extraout_r0_00);
    fVar5 = extraout_r0_00;
    do {
      func_0x00e97d5c(puVar1,0x17);
      iVar4 = (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1));
      if (iVar4 <= iVar11) {
        return;
      }
      puVar6 = puVar1;
      if (*(int *)((int)method_00 + 8) == 0) {
LAB_000fcbf8:
        uVar21 = func_0x00e899f0();
        *(undefined4 *)((int)puVar10 - 0x24) = 0xfcbfd;
        *(undefined1 **)(puVar10 + -5) = (undefined1 *)((int)register0x00000054 + -8);
        *(float *)((int)puVar10 - 0x2c) = fVar5;
        *(int *)(puVar10 + -6) = iVar11;
        *(undefined8 **)((int)puVar10 - 0x34) = puVar6;
        iVar11 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x34);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) <= extraout_r2_00) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar9 = *(void **)(iVar11 + extraout_r2_00 * 4 + 0x10);
          if (pvVar9 != (void *)0x0) {
            UISpriteSet::GetSpriteSize((UISpriteSet *)uVar21,pvVar9);
            return;
          }
        }
        uVar22 = func_0x00e899f0();
        *(undefined4 *)(puVar10 + -7) = 0xfcc2b;
        *(undefined8 **)((int)puVar10 - 0x3c) = puVar10 + -5;
        *(uint *)(puVar10 + -8) = extraout_r2_00;
        *(UISpriteSet **)((int)puVar10 - 0x44) = (UISpriteSet *)uVar21;
        *(undefined8 **)(puVar10 + -9) = puVar8;
        *(undefined4 *)(puVar10 + -0xb) = 0;
        *(undefined4 *)((int)puVar10 - 0x54) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar10 + -10) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar10 - 0x4c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        UVar13 = UISpriteSet::GetSpritesRect
                           ((UISpriteSet *)(puVar10 + -0xb),(void *)((ulonglong)uVar22 >> 0x20));
        __this_01.m_XMin = UnityEngine.Rect::get_width(UVar13,puVar10 + -0xb);
        __this_01.m_YMin = (float)extraout_var_00._0_4_;
        __this_01.m_Width = (float)extraout_var_00._4_4_;
        __this_01.m_Height = (float)extraout_var_00._8_4_;
        UnityEngine.Rect::get_height(__this_01,puVar10 + -0xb);
        *(undefined4 *)uVar22 = extraout_r0_01;
        ((undefined4 *)uVar22)[1] = extraout_r0_02;
        return;
      }
      func_0x00e97d5c(puVar1,0x15);
      uVar3 = (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1),iVar11);
      fVar5 = (float)func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (*(int *)((int)method_00 + 8) == 0) goto LAB_000fcbf8;
      func_0x00e97d5c(puVar1,0x15);
      puVar6 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1),iVar11);
      iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2);
      puVar8 = puVar1;
      if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2), fVar5 == 0.0))
      goto LAB_000fcbf8;
      iVar11 = iVar11 + 1;
      auVar14._8_8_ =
           FloatVectorMult(uVar22,CONCAT44(*(undefined4 *)(iVar4 + 0x18),
                                           *(undefined4 *)(iVar4 + 0x18)),2,0x20);
      auVar14._0_8_ =
           FloatVectorMult(uVar21,CONCAT44(*(undefined4 *)(iVar4 + 0x14),
                                           *(undefined4 *)(iVar4 + 0x14)),2,0x20);
      *(int *)((int)fVar5 + 0x14) = (int)auVar14._0_8_;
      *(int *)((int)fVar5 + 0x18) = (int)auVar14._8_8_;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = *(undefined4 *)((int)fVar5 + 0x1c);
      auVar16._12_4_ = (undefined4)((ulonglong)auVar14._8_8_ >> 0x20);
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = *(undefined4 *)((int)fVar5 + 0x20);
      uVar19 = FloatVectorSub(auVar16._0_8_,uVar17,2,0x20);
      uVar20 = FloatVectorSub(auVar16._8_8_,uVar18,2,0x20);
      uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
      uVar20 = FloatVectorMult(uVar22,uVar20,2,0x20);
      uVar19 = FloatVectorAdd(uVar17,uVar19,2);
      uVar20 = FloatVectorAdd(uVar18,uVar20,2);
      *(int *)((int)fVar5 + 0x1c) = (int)uVar19;
      *(int *)((int)fVar5 + 0x20) = (int)uVar20;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
    } while (*(int *)((int)method_00 + 8) != 0);
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf8bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  int iVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  UISpriteSet UStack_38;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(index + 0x34);
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = *(void **)(iVar1 + (int)method * 4 + 0x10);
    if (method_00 != (void *)0x0) {
      UVar2 = UISpriteSet::GetSpriteSize((UISpriteSet *)__this,method_00);
      return UVar2;
    }
  }
  uVar5 = func_0x00e899f0();
  UStack_38.monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_38.m_Sprite =
       *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_38.klass = (void *)0x0;
  UVar3 = UISpriteSet::GetSpritesRect(&UStack_38,(void *)((ulonglong)uVar5 >> 0x20));
  UVar3.m_XMin = UnityEngine.Rect::get_width(UVar3,&UStack_38);
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  auVar4._0_4_ = UnityEngine.Rect::get_height(UVar3,&UStack_38);
  auVar4._4_12_ = extraout_var_00;
  *(undefined4 *)uVar5 = extraout_r0;
  ((undefined4 *)uVar5)[1] = extraout_r0_00;
  return auVar4._0_8_;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, int32_t subIndex, const MethodInfo* method);
// RVA 0xf8c68

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,int subIndex,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  undefined4 uVar3;
  UISpriteSet *pUVar4;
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
  float *pfVar11;
  int iVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  void *pvVar13;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  undefined4 extraout_r2;
  void *method_00;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int index_00;
  uint extraout_r2_03;
  int extraout_r2_04;
  undefined8 *extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  uint extraout_r3_02;
  int iVar14;
  undefined8 *puVar15;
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
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_50;
  char *pcStack_4c;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  void *pvStack_30;
  int iStack_2c;
  UIControlVisible *pUStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  
  iVar14 = *(int *)(index + 0x34);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= (uint)subIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar14 + subIndex * 4 + 0x10);
    if (iVar12 != 0) {
      UVar30 = UISpriteSet::GetSpriteSize((UISpriteSet *)__this,iVar12,method);
      return UVar30;
    }
  }
  uVar53 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar53 >> 0x20);
  puVar19 = (undefined4 *)uVar53;
  iStack_1c = 0xfcca3;
  pvStack_30 = method;
  iStack_2c = iVar14;
  pUStack_28 = __this;
  iStack_24 = subIndex;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce90 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce90 = '\x01';
  }
  if (*(int *)(iVar12 + 8) != 0) {
    func_0x00e97d5c(&uStack_38,0x15);
    uVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2);
    iVar14 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    auVar31._4_12_ = extraout_var;
    auVar31._0_4_ = extraout_s0;
    if (iVar14 != 0) {
      uVar3 = *(undefined4 *)(iVar14 + 0x18);
      *puVar19 = *(undefined4 *)(iVar14 + 0x14);
      puVar19[1] = uVar3;
      return auVar31._0_8_;
    }
  }
  iVar14 = func_0x00e899f0();
  color.g = (float)extraout_var_00._0_4_;
  color.b = (float)extraout_var_00._4_4_;
  color.a = (float)extraout_var_00._8_4_;
  color.r = extraout_s0_00;
  uStack_3c = 0xfcd1f;
  pcStack_4c = &cRam0141ce90;
  iVar14 = *(int *)(iVar14 + 0x34);
  ppiStack_40 = &piStack_20;
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= extraout_r1) {
      puStack_50 = puVar19;
      iStack_44 = iVar12;
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      uVar53 = CONCAT44(iStack_44,puStack_50);
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
    }
    iStack_44 = (int)((ulonglong)uVar53 >> 0x20);
    puStack_50 = (undefined4 *)uVar53;
    pUVar4 = *(UISpriteSet **)(iVar14 + extraout_r1 * 4 + 0x10);
    if (pUVar4 != (UISpriteSet *)0x0) {
      puStack_58 = puStack_34;
      UISpriteSet::SetSpriteColor(pUVar4,color,method_00);
      return color._0_8_;
    }
  }
  iStack_44 = (int)((ulonglong)uVar53 >> 0x20);
  puStack_50 = (undefined4 *)uVar53;
  uVar53 = func_0x00e899f0();
  uVar24 = (uint)((ulonglong)uVar53 >> 0x20);
  iVar14 = (int)uVar53;
  uStack_5c = 0xfcd65;
  uStack_88 = extraout_r2_00;
  uStack_84 = extraout_r3_00;
  pppiStack_60 = &ppiStack_40;
  if (cRam0141ceac == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar14 + 8) != 0) {
    iVar12 = 0;
    uVar3 = extraout_r3;
    do {
      func_0x00e97d5c(&uStack_80,0x17);
      iVar5 = (*(code *)*puStack_7c)(uStack_80);
      auVar32._4_12_ = extraout_var_02;
      auVar32._0_4_ = extraout_s0_01;
      if (iVar5 <= iVar12) {
        return auVar32._0_8_;
      }
      if (*(int *)(iVar14 + 8) == 0) {
LAB_000fce18:
        uVar53 = func_0x00e899f0();
        puVar19 = (undefined4 *)((ulonglong)uVar53 >> 0x20);
        uStack_8c = 0xfce1d;
        ppppuVar20 = &ppppuStack_90;
        iVar5 = *(int *)((int)uVar53 + 0x34);
        uStack_a0 = uVar3;
        iStack_9c = iVar14;
        iStack_98 = iVar12;
        puStack_94 = &uStack_80;
        ppppuStack_90 = &pppiStack_60;
        if (iVar5 == 0) {
LAB_000fce58:
          puVar25 = &uStack_a0;
          uVar7 = 0xfce5d;
          uVar53 = func_0x00e899f0();
          uVar3 = extraout_r2_02;
          iVar14 = extraout_r2_01;
          uVar6 = extraout_r3_01;
        }
        else {
          if (*(undefined4 **)(iVar5 + 0xc) <= puVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(iVar5 + (int)puVar19 * 4 + 0x10);
          uVar53 = CONCAT44(extraout_r2_01,iVar14);
          if (iVar14 == 0) goto LAB_000fce58;
          puVar25 = &uStack_88;
          uVar3 = extraout_r3_01;
          iVar5 = iStack_9c;
          iVar14 = iStack_98;
          puVar19 = puStack_94;
          ppppuVar20 = ppppuStack_90;
          uVar6 = uStack_a0;
          uVar7 = uStack_8c;
        }
        uVar8 = (undefined4)((ulonglong)uVar53 >> 0x20);
        pvVar13 = (void *)uVar53;
        puVar25[-1] = uVar7;
        puVar25[-2] = ppppuVar20;
        puVar25[-3] = puVar19;
        puVar25[-4] = iVar14;
        puVar25[-5] = iVar5;
        puVar25[-6] = puVar2;
        puVar25[-7] = uVar6;
        *(undefined8 *)(puVar25 + -9) = unaff_d12;
        puVar15 = (undefined8 *)((uint)(puVar25 + -0xf) & 0xfffffff0);
        *puVar15 = unaff_d8;
        puVar15[1] = unaff_d9;
        puVar15[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          cRam0141cea4 = '\x01';
        }
        UISpriteSet::GetCenter((UISpriteSet *)(puVar15 + -2),pvVar13);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar13 + 8) == 0) goto LAB_000fcf50;
        uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar53 = CONCAT44(uVar6,*(undefined4 *)(puVar15 + -2));
        uVar48 = CONCAT44(uVar3,uVar3);
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar51 = CONCAT44(uVar3,*(undefined4 *)((int)puVar15 - 0xc));
        uVar49 = CONCAT44(uVar8,uVar8);
        puVar21 = puVar15 + -1;
        iVar14 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_80,0x15);
      uVar3 = (*(code *)*puStack_7c)(uStack_80,iVar12);
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar12 = iVar12 + 1;
      *(uint *)(iVar5 + 0x50) = uVar24;
      *(undefined4 *)(iVar5 + 0x54) = uStack_88;
      *(undefined4 *)(iVar5 + 0x58) = uStack_84;
      *(undefined4 **)(iVar5 + 0x5c) = puStack_58;
    } while (*(int *)(iVar14 + 8) != 0);
  }
  auVar33._0_4_ = func_0x00e899f0();
  auVar33._4_12_ = extraout_var_03;
  return auVar33._0_8_;
LAB_000fcee2:
  func_0x00e97d5c(puVar21,0x17);
  iVar12 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
  auVar34._4_12_ = extraout_var_04;
  auVar34._0_4_ = extraout_s0_02;
  if (iVar12 <= iVar14) {
    return auVar34._0_8_;
  }
  if (*(int *)((int)pvVar13 + 8) == 0) {
LAB_000fcf6e:
    iVar12 = func_0x00e899f0();
    auVar38._4_12_ = extraout_var_07;
    auVar38._0_4_ = extraout_s0_03;
    *(undefined4 *)((int)puVar15 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar15 + -3) = puVar25 + -2;
    *(undefined **)((int)puVar15 - 0x1c) = puVar2;
    *(int *)(puVar15 + -4) = iVar14;
    *(void **)((int)puVar15 - 0x24) = pvVar13;
    *(undefined8 **)(puVar15 + -5) = puVar21;
    iVar14 = *(int *)(iVar12 + 0x34);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= extraout_r1_00) {
        func_0x00e89b48();
        auVar38._0_4_ = func_0x00e89944();
        auVar38._4_12_ = extraout_var_08;
      }
      pUVar4 = *(UISpriteSet **)(iVar14 + extraout_r1_00 * 4 + 0x10);
      if (pUVar4 != (UISpriteSet *)0x0) {
        UISpriteSet::SetSpritePosition(pUVar4,index_00,auVar38._0_8_,method_01);
        return auVar38._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar50 >> 0x20);
    *(undefined4 *)(puVar15 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar15 - 0x34) = puVar15 + -3;
    *(uint *)(puVar15 + -7) = extraout_r1_00;
    *(int *)((int)puVar15 - 0x3c) = index_00;
    *(int *)(puVar15 + -8) = iVar14;
    *(undefined4 *)((int)puVar15 - 0x44) = 1;
    *(void **)(puVar15 + -9) = method_01;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar50 + 8) != 0) {
      func_0x00e97d5c(puVar15 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar15 - 0x4c))
                        (*(undefined4 *)(puVar15 + -10),uVar7);
      iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      auVar39._4_12_ = extraout_var_09;
      auVar39._0_4_ = extraout_s0_04;
      if (iVar14 != 0) {
        *(uint *)(iVar14 + 0x1c) = extraout_r2_03;
        *(uint *)(iVar14 + 0x20) = extraout_r3_02;
        *(undefined1 *)(iVar14 + 100) = 1;
        if (*(char *)(iVar14 + 0x6d) != '\0') {
          *(undefined1 *)(iVar14 + 0x6c) = 1;
        }
        return auVar39._0_8_;
      }
    }
    uVar52 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar52 >> 0x20);
    *(undefined4 *)((int)puVar15 - 0x54) = 0xfd03f;
    *(uint *)(puVar15 + -0xb) = (int)puVar15 - 0x34;
    *(undefined4 *)((int)puVar15 - 0x5c) = uVar7;
    *(char **)(puVar15 + -0xc) = &cRam0141cea8;
    piVar29 = (int *)((int)puVar15 - 100);
    *piVar29 = (int)uVar50;
    puVar21 = puVar15 + -0xb;
    iVar14 = *(int *)((int)uVar52 + 0x34);
    if (iVar14 == 0) {
LAB_000fd06e:
      iVar5 = 0xfd073;
      uVar50 = func_0x00e899f0();
      iVar12 = extraout_r2_04;
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar14 + uVar16 * 4 + 0x10);
      uVar50 = CONCAT44(extraout_r2_04,iVar12);
      if (iVar12 == 0) goto LAB_000fd06e;
      iVar12 = *piVar29;
      uVar16 = *(uint *)(puVar15 + -0xc);
      iVar14 = *(int *)((int)puVar15 - 0x5c);
      puVar21 = *(undefined8 **)(puVar15 + -0xb);
      iVar5 = *(int *)((int)puVar15 - 0x54);
      piVar29 = (int *)(puVar15 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar50 >> 0x20);
    uVar9 = (uint)uVar50;
    piVar29[-1] = iVar5;
    piVar29[-2] = (int)puVar21;
    piVar29[-3] = iVar14;
    piVar29[-4] = uVar16;
    piVar29[-5] = iVar12;
    *(undefined8 *)(piVar29 + -7) = uVar53;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar29 + -9,0x15);
      uVar9 = (**(code **)piVar29[-8])(piVar29[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        iVar14 = func_0x000ee34c(uVar9,*(undefined4 *)pcVar18);
        auVar40._4_12_ = extraout_var_10;
        auVar40._0_4_ = extraout_s0_05;
        *(uint *)(iVar14 + 0x28) = uVar10;
        *(undefined1 *)(iVar14 + 100) = 1;
        return auVar40._0_8_;
      }
    }
    uVar50 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar50 >> 0x20);
    piVar29[-10] = 0xfd0ff;
    piVar29[-0xb] = (int)(piVar29 + -2);
    piVar29[-0xc] = uVar9;
    puVar26 = (uint *)(piVar29 + -0xd);
    *puVar26 = uVar10;
    piVar22 = piVar29 + -0xb;
    uVar9 = *(uint *)((int)uVar50 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar28 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar16 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar16 = *puVar26;
      uVar9 = piVar29[-0xc];
      piVar22 = (int *)piVar29[-0xb];
      uVar28 = piVar29[-10];
      puVar26 = (uint *)(piVar29 + -9);
    }
    puVar26[-1] = uVar28;
    puVar26[-2] = (uint)piVar22;
    puVar26[-3] = uVar9;
    puVar26[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -6,0x15);
      uVar10 = (**(code **)puVar26[-5])(puVar26[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar14 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar14 != 0) {
        auVar41._0_4_ = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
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
    *puVar27 = uVar10;
    puVar23 = puVar26 + -8;
    uVar9 = *(uint *)((int)uVar50 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar14 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(uVar9 + uVar16 * 4 + 0x10);
      if (iVar14 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar27;
      uVar9 = puVar26[-9];
      puVar23 = (uint *)puVar26[-8];
      uVar10 = puVar26[-7];
      puVar27 = puVar26 + -6;
    }
    puVar27[-1] = uVar10;
    puVar27[-2] = (uint)puVar23;
    if (*(int *)(iVar14 + 8) != 0) {
      func_0x00e97d5c(puVar27 + -4,0x1f);
      auVar42._0_4_ = (**(code **)puVar27[-3])(puVar27[-4]);
      auVar42._4_12_ = extraout_var_12;
      return auVar42._0_8_;
    }
    uVar50 = func_0x00e899f0();
    puVar27[-5] = 0xfd1f3;
    puVar27[-6] = (uint)(puVar27 + -2);
    puVar27[-7] = (uint)pcVar18;
    puVar27[-8] = uVar9;
    puVar27[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar50 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_05) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar13 = *(void **)(uVar16 + (int)extraout_r2_05 * 4 + 0x10);
      if (pvVar13 != (void *)0x0) {
        UVar30 = UISpriteSet::GetCenter((UISpriteSet *)uVar50,pvVar13);
        return UVar30;
      }
    }
    uVar52 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar52 >> 0x20);
    puVar19 = (undefined4 *)uVar52;
    puVar27[-10] = 0xfd223;
    puVar27[-0xb] = (uint)(puVar27 + -6);
    puVar27[-0xc] = uVar16;
    puVar27[-0xd] = (uint)extraout_r2_05;
    puVar27[-0xe] = (uint)(UISpriteSet *)uVar50;
    puVar27[-0xf] = uVar24;
    puVar27[-0x10] = extraout_r2_03;
    puVar27[-0x11] = extraout_r3_02;
    puVar15 = (undefined8 *)((uint)(puVar27 + -0x1b) & 0xfffffff0);
    *puVar15 = uVar53;
    puVar15[1] = uVar51;
    puVar15[2] = uVar48;
    puVar15[3] = unaff_d11;
    puVar15[4] = uVar49;
    if (cRam0141ce9c == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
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
    pcVar17 = &cRam0141ce9c;
    puVar21 = extraout_r2_05;
    uVar24 = extraout_r3_02;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar15 + -1,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
    if (iVar14 < 1) {
      UVar30 = UnityEngine.Vector2::get_zero(puVar19,(void *)0x0);
      return UVar30;
    }
    puVar21 = extraout_r2_05;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar15 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar15 - 4))
                                (*(undefined4 *)(puVar15 + -1),0);
    puVar21 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar14 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar14 == 0) ||
       (iVar14 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar21), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar53 = CONCAT44(uVar3,*(undefined4 *)(iVar14 + 0x14));
    uVar3 = *(undefined4 *)(iVar14 + 0x18);
    func_0x00e97d5c(puVar15 + -1,0x15);
    uVar24 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar15 - 4))
                                (*(undefined4 *)(puVar15 + -1),0);
    iVar14 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar21);
    if (iVar14 == 0) goto LAB_000fd538;
    uVar7 = *(undefined4 *)puVar21;
    *(undefined8 **)((int)puVar15 - 0x3c) = puVar21;
    iVar14 = func_0x000ee34c(pcVar17,uVar7);
    auVar43._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar43._4_12_ = extraout_var_13;
    auVar44._12_4_ = extraout_var_13._8_4_;
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._8_4_ = *(undefined4 *)(iVar14 + 0x20);
    *(undefined4 *)((int)puVar15 - 0x6c) = 0;
    uVar49 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar15 + -0xe) = uVar3;
    uVar51 = FloatVectorMult(CONCAT44(uVar6,uVar3),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar44._0_8_,uVar49,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar44._8_8_,uVar51,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar15 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar15 + -5) = 0;
    }
    else {
      _memset(puVar15 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar14 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar15 + -8) = puVar19;
    if (iVar14 == 0) goto LAB_000fd4c8;
    puVar1 = puVar15 + -1;
    uVar24 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar21,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),iVar14);
  iVar12 = func_0x000ee34c(uVar7,*(undefined4 *)puVar2);
  if (iVar12 == 0) goto LAB_000fcf6e;
  auVar35._0_4_ = *(undefined4 *)(iVar12 + 0x1c);
  auVar35._4_12_ = extraout_var_05;
  iVar14 = iVar14 + 1;
  auVar36._12_4_ = extraout_var_05._8_4_;
  auVar36._0_8_ = auVar35._0_8_;
  auVar36._8_4_ = *(undefined4 *)(iVar12 + 0x20);
  uVar50 = FloatVectorSub(auVar36._0_8_,uVar53,2,0x20);
  uVar52 = FloatVectorSub(auVar36._8_8_,uVar51,2,0x20);
  uVar50 = FloatVectorAdd(uVar49,uVar50,2);
  uVar52 = FloatVectorAdd(uVar48,uVar52,2);
  *(int *)(iVar12 + 0x1c) = (int)uVar50;
  *(int *)(iVar12 + 0x20) = (int)uVar52;
  *(undefined1 *)(iVar12 + 100) = 1;
  if (*(char *)(iVar12 + 0x6d) != '\0') {
    *(undefined1 *)(iVar12 + 0x6c) = 1;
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
    uVar3 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),uVar24);
    puVar19 = *(undefined4 **)((int)puVar15 - 0x3c);
    iVar14 = func_0x000ee34c(uVar3,*puVar19);
    if ((iVar14 == 0) || (iVar14 = func_0x000ee34c(uVar3,*puVar19), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar48 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),*(undefined4 *)(iVar14 + 0x14));
    uVar53 = CONCAT44((int)((ulonglong)uVar53 >> 0x20),*(undefined4 *)(iVar14 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar21 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1),uVar24);
    iVar14 = func_0x000ee34c(puVar21,*puVar19);
    if (iVar14 == 0) goto LAB_000fd538;
    iVar14 = func_0x000ee34c(puVar21,*puVar19);
    uVar51 = FloatVectorMult(uVar48,0x3f0000003f000000,2,0x20);
    auVar45._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
    auVar45._4_12_ = extraout_var_15;
    puVar21 = puVar15 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar14 + 0x20));
    __this_02._8_8_ = extraout_var_15._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar45._0_8_,uVar51,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar21);
    uVar51 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar51,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar21);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar21);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar21);
    uVar3 = *(undefined4 *)(puVar15 + -4);
    pvVar13 = *(void **)((int)puVar15 - 0xc);
    uVar6 = *(undefined4 *)(puVar15 + -5);
    puVar19 = *(undefined4 **)((int)puVar15 - 0x24);
    uVar7 = *(undefined4 *)((int)puVar15 - 0x1c);
    *(undefined4 *)(puVar15 + -0xe) = *(undefined4 *)(puVar15 + -2);
    *(void **)((int)puVar15 - 0x6c) = pvVar13;
    *(undefined4 *)(puVar15 + -0xd) = uVar6;
    *(undefined4 **)((int)puVar15 - 100) = puVar19;
    *(undefined4 *)(puVar15 + -0xc) = uVar3;
    *(undefined4 *)((int)puVar15 - 0x5c) = uVar7;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UISpriteSet::UnionRect((UISpriteSet *)(puVar15 + -7),__this_03,rct2,pvVar13);
    uVar24 = uVar24 + 1;
    puVar15[-3] = puVar15[-7];
    puVar15[-2] = puVar15[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar14 = (*(code *)**(undefined4 **)((int)puVar15 - 4))(*(undefined4 *)(puVar15 + -1));
    __this_01.m_YMin = (float)extraout_var_14._0_4_;
    __this_01.m_Width = (float)extraout_var_14._4_4_;
    __this_01.m_Height = (float)extraout_var_14._8_4_;
    __this_01.m_XMin = extraout_s0_06;
    if (iVar14 <= (int)uVar24) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_16._0_4_;
  __this_01.m_Width = (float)extraout_var_16._4_4_;
  __this_01.m_Height = (float)extraout_var_16._8_4_;
LAB_000fd4cc:
  puVar21 = puVar15 + -3;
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
  pfVar11 = *(float **)(puVar15 + -8);
  uVar51 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar30 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar53,2);
  uVar53 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar51,2);
  *pfVar11 = UVar30.x;
  pfVar11[1] = (float)uVar53;
  return UVar30;
LAB_000fd538:
  iVar14 = func_0x00e899f0();
  auVar46._4_12_ = extraout_var_20;
  auVar46._0_4_ = extraout_s0_07;
  UVar30 = auVar46._0_8_;
  *(undefined4 *)((int)puVar15 - 0x74) = 0xfd53d;
  *(uint **)(puVar15 + -0xf) = puVar27 + -0xb;
  *(undefined4 **)((int)puVar15 - 0x7c) = puVar19;
  *(undefined8 **)(puVar15 + -0x10) = puVar21;
  *(char **)((int)puVar15 - 0x84) = pcVar17;
  *(uint *)(puVar15 + -0x11) = uVar24;
  iVar12 = *(int *)(iVar14 + 0x34);
  if (iVar12 != 0) {
    iVar5 = 4;
    pvVar13 = extraout_r1_01;
    do {
      uVar24 = iVar5 - 4;
      if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar24) {
        return auVar46._0_8_;
      }
      if (*(uint *)(iVar12 + 0xc) <= uVar24) {
        func_0x00e89b48();
        auVar46._0_4_ = func_0x00e89944();
        auVar46._4_12_ = extraout_var_21;
        pvVar13 = extraout_r1_02;
      }
      if (*(int *)(iVar12 + iVar5 * 4) != 0) {
        iVar12 = *(int *)(iVar14 + 0x34);
        if (iVar12 == 0) break;
        if (*(uint *)(iVar12 + 0xc) <= uVar24) {
          func_0x00e89b48();
          auVar46._0_4_ = func_0x00e89944();
          auVar46._4_12_ = extraout_var_22;
          pvVar13 = extraout_r1_03;
        }
        pUVar4 = *(UISpriteSet **)(iVar12 + iVar5 * 4);
        if (pUVar4 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar4,pvVar13);
        pvVar13 = extraout_r1_04;
      }
      iVar12 = *(int *)(iVar14 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar12 != 0);
    auVar47._0_4_ = func_0x00e899f0();
    auVar47._4_12_ = extraout_var_23;
    UVar30 = auVar47._0_8_;
  }
  return UVar30;
}



// void UIControlVisible__SetSpriteColor (UIControlVisible_o* __this, int32_t index, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf8d20

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteColor
               (UIControlVisible *__this,int index,UnityEngine_Color color,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  UISpriteSet *pUVar3;
  undefined4 uVar4;
  int iVar5;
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
  uint extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int index_00;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined8 *extraout_r2_04;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_00;
  uint extraout_r3_01;
  void *pvVar12;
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
  uint uVar23;
  undefined4 *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 position;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_05 [12];
  undefined1 auVar35 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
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
  undefined8 uVar36;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  pvVar12 = __this->m_SpriteSet;
  if (pvVar12 != (void *)0x0) {
    if (*(uint *)((int)pvVar12 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var._0_4_;
      color.b = (float)extraout_var._4_4_;
      color.a = (float)extraout_var._8_4_;
    }
    pUVar3 = *(UISpriteSet **)((int)pvVar12 + index * 4 + 0x10);
    if (pUVar3 != (UISpriteSet *)0x0) {
      UISpriteSet::SetSpriteColor(pUVar3,color,method);
      return;
    }
  }
  uVar41 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar41 >> 0x20);
  iVar6 = (int)uVar41;
  uStack_24 = 0xfcd65;
  uStack_50 = extraout_r2;
  uStack_4c = extraout_r3;
  pppuStack_28 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar14 = 0;
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      iVar5 = (*(code *)*puStack_44)(uStack_48);
      if (iVar5 <= iVar14) {
        return;
      }
      if (*(int *)(iVar6 + 8) == 0) {
LAB_000fce18:
        uVar41 = func_0x00e899f0();
        puVar18 = (undefined4 *)((ulonglong)uVar41 >> 0x20);
        uStack_54 = 0xfce1d;
        ppppuVar19 = &ppppuStack_58;
        iVar5 = *(int *)((int)uVar41 + 0x34);
        uStack_68 = in_r3;
        iStack_64 = iVar6;
        iStack_60 = iVar14;
        puStack_5c = &uStack_48;
        ppppuStack_58 = &pppuStack_28;
        if (iVar5 == 0) {
LAB_000fce58:
          puVar24 = &uStack_68;
          uVar8 = 0xfce5d;
          uVar41 = func_0x00e899f0();
          uVar4 = extraout_r2_01;
          iVar6 = extraout_r2_00;
          uVar7 = extraout_r3_00;
        }
        else {
          if (*(undefined4 **)(iVar5 + 0xc) <= puVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(iVar5 + (int)puVar18 * 4 + 0x10);
          uVar41 = CONCAT44(extraout_r2_00,iVar6);
          if (iVar6 == 0) goto LAB_000fce58;
          puVar24 = &uStack_50;
          uVar4 = extraout_r3_00;
          iVar5 = iStack_64;
          iVar6 = iStack_60;
          puVar18 = puStack_5c;
          ppppuVar19 = ppppuStack_58;
          uVar7 = uStack_68;
          uVar8 = uStack_54;
        }
        uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
        pvVar12 = (void *)uVar41;
        puVar24[-1] = uVar8;
        puVar24[-2] = ppppuVar19;
        puVar24[-3] = puVar18;
        puVar24[-4] = iVar6;
        puVar24[-5] = iVar5;
        puVar24[-6] = puVar2;
        puVar24[-7] = uVar7;
        *(undefined8 *)(puVar24 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar24 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea4 = '\x01';
        }
        UISpriteSet::GetCenter((UISpriteSet *)(puVar13 + -2),pvVar12);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)((int)pvVar12 + 8) == 0) goto LAB_000fcf50;
        uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar41 = CONCAT44(uVar7,*(undefined4 *)(puVar13 + -2));
        uVar36 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar39 = CONCAT44(uVar4,*(undefined4 *)((int)puVar13 - 0xc));
        uVar37 = CONCAT44(uVar9,uVar9);
        puVar20 = puVar13 + -1;
        iVar6 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      in_r3 = (*(code *)*puStack_44)(uStack_48,iVar14);
      iVar5 = func_0x000ee34c(in_r3,*(undefined4 *)puVar2);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(in_r3,*(undefined4 *)puVar2);
      iVar14 = iVar14 + 1;
      *(uint *)(iVar5 + 0x50) = uVar23;
      *(undefined4 *)(iVar5 + 0x54) = uStack_50;
      *(undefined4 *)(iVar5 + 0x58) = uStack_4c;
      *(undefined4 *)(iVar5 + 0x5c) = uStack_20;
    } while (*(int *)(iVar6 + 8) != 0);
  }
  func_0x00e899f0();
  return;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  iVar14 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if (iVar14 <= iVar6) {
    return;
  }
  if (*(int *)((int)pvVar12 + 8) == 0) {
LAB_000fcf6e:
    iVar14 = func_0x00e899f0();
    auVar31._4_12_ = extraout_var_01;
    auVar31._0_4_ = extraout_s0;
    position = auVar31._0_8_;
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar24 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar2;
    *(int *)(puVar13 + -4) = iVar6;
    *(void **)((int)puVar13 - 0x24) = pvVar12;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar6 = *(int *)(iVar14 + 0x34);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_02;
        position = auVar32._0_8_;
      }
      pUVar3 = *(UISpriteSet **)(iVar6 + extraout_r1 * 4 + 0x10);
      if (pUVar3 != (UISpriteSet *)0x0) {
        UISpriteSet::SetSpritePosition(pUVar3,index_00,position,method_00);
        return;
      }
    }
    uVar38 = func_0x00e899f0();
    uVar8 = (undefined4)((ulonglong)uVar38 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = extraout_r1;
    *(int *)((int)puVar13 - 0x3c) = index_00;
    *(int *)(puVar13 + -8) = iVar6;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(void **)(puVar13 + -9) = method_00;
    if (cRam0141cea8 == '\0') {
      uVar9 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar9;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar38 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar9 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar8);
      iVar6 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar6 != 0) {
        *(uint *)(iVar6 + 0x1c) = extraout_r2_02;
        *(uint *)(iVar6 + 0x20) = extraout_r3_01;
        *(undefined1 *)(iVar6 + 100) = 1;
        if (*(char *)(iVar6 + 0x6d) != '\0') {
          *(undefined1 *)(iVar6 + 0x6c) = 1;
        }
        return;
      }
    }
    uVar40 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar40 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar8;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar38;
    puVar20 = puVar13 + -0xb;
    iVar6 = *(int *)((int)uVar40 + 0x34);
    if (iVar6 == 0) {
LAB_000fd06e:
      iVar5 = 0xfd073;
      uVar38 = func_0x00e899f0();
      iVar14 = extraout_r2_03;
    }
    else {
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      uVar38 = CONCAT44(extraout_r2_03,iVar14);
      if (iVar14 == 0) goto LAB_000fd06e;
      iVar14 = *piVar28;
      uVar15 = *(uint *)(puVar13 + -0xc);
      iVar6 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar5 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar11 = (uint)((ulonglong)uVar38 >> 0x20);
    uVar10 = (uint)uVar38;
    piVar28[-1] = iVar5;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar6;
    piVar28[-4] = uVar15;
    piVar28[-5] = iVar14;
    *(undefined8 *)(piVar28 + -7) = uVar41;
    pcVar17 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar10 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar6 != 0) {
        iVar6 = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
        *(uint *)(iVar6 + 0x28) = uVar11;
        *(undefined1 *)(iVar6 + 100) = 1;
        return;
      }
    }
    uVar38 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar38 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar10;
    puVar25 = (uint *)(piVar28 + -0xd);
    *puVar25 = uVar11;
    piVar21 = piVar28 + -0xb;
    uVar10 = *(uint *)((int)uVar38 + 0x34);
    if (uVar10 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar11 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar10 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar11 = *(uint *)(uVar10 + uVar15 * 4 + 0x10);
      if (uVar11 == 0) goto LAB_000fd12a;
      uVar15 = *puVar25;
      uVar10 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar25 = (uint *)(piVar28 + -9);
    }
    puVar25[-1] = uVar27;
    puVar25[-2] = (uint)piVar21;
    puVar25[-3] = uVar10;
    puVar25[-4] = uVar15;
    pcVar16 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar11 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -6,0x15);
      uVar11 = (**(code **)puVar25[-5])(puVar25[-6],0);
      pcVar16 = PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(uVar11,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar6 != 0) {
        func_0x000ee34c(uVar11,*(undefined4 *)pcVar16);
        return;
      }
    }
    uVar38 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar38 >> 0x20);
    puVar25[-7] = 0xfd1a1;
    puVar25[-8] = (uint)(puVar25 + -2);
    puVar25[-9] = (uint)pcVar16;
    puVar26 = puVar25 + -10;
    *puVar26 = uVar11;
    puVar22 = puVar25 + -8;
    uVar10 = *(uint *)((int)uVar38 + 0x34);
    if (uVar10 == 0) {
LAB_000fd1ca:
      uVar11 = 0xfd1cf;
      iVar6 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar10 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(uVar10 + uVar15 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_000fd1ca;
      uVar15 = *puVar26;
      uVar10 = puVar25[-9];
      puVar22 = (uint *)puVar25[-8];
      uVar11 = puVar25[-7];
      puVar26 = puVar25 + -6;
    }
    puVar26[-1] = uVar11;
    puVar26[-2] = (uint)puVar22;
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -4,0x1f);
      (**(code **)puVar26[-3])(puVar26[-4]);
      return;
    }
    uVar38 = func_0x00e899f0();
    puVar26[-5] = 0xfd1f3;
    puVar26[-6] = (uint)(puVar26 + -2);
    puVar26[-7] = (uint)pcVar17;
    puVar26[-8] = uVar10;
    puVar26[-9] = uVar15;
    uVar15 = *(uint *)((int)((ulonglong)uVar38 >> 0x20) + 0x34);
    if (uVar15 != 0) {
      if (*(undefined8 **)(uVar15 + 0xc) <= extraout_r2_04) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar12 = *(void **)(uVar15 + (int)extraout_r2_04 * 4 + 0x10);
      if (pvVar12 != (void *)0x0) {
        UISpriteSet::GetCenter((UISpriteSet *)uVar38,pvVar12);
        return;
      }
    }
    uVar40 = func_0x00e899f0();
    pcVar17 = (char *)((ulonglong)uVar40 >> 0x20);
    puVar18 = (undefined4 *)uVar40;
    puVar26[-10] = 0xfd223;
    puVar26[-0xb] = (uint)(puVar26 + -6);
    puVar26[-0xc] = uVar15;
    puVar26[-0xd] = (uint)extraout_r2_04;
    puVar26[-0xe] = (uint)(UISpriteSet *)uVar38;
    puVar26[-0xf] = uVar23;
    puVar26[-0x10] = extraout_r2_02;
    puVar26[-0x11] = extraout_r3_01;
    puVar13 = (undefined8 *)((uint)(puVar26 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar41;
    puVar13[1] = uVar39;
    puVar13[2] = uVar36;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar37;
    if (cRam0141ce9c == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar8;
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
    puVar20 = extraout_r2_04;
    uVar23 = extraout_r3_01;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar6 < 1) {
      UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
      return;
    }
    puVar20 = extraout_r2_04;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar6 = func_0x000ee34c(pcVar16,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar6 == 0) ||
       (iVar6 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar41 = CONCAT44(uVar4,*(undefined4 *)(iVar6 + 0x14));
    uVar4 = *(undefined4 *)(iVar6 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar23 = 0;
    pcVar16 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar6 = func_0x000ee34c(pcVar16,*(undefined4 *)puVar20);
    if (iVar6 == 0) goto LAB_000fd538;
    uVar8 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar6 = func_0x000ee34c(pcVar16,uVar8);
    auVar33._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
    auVar33._4_12_ = extraout_var_03;
    auVar34._12_4_ = extraout_var_03._8_4_;
    auVar34._0_8_ = auVar33._0_8_;
    auVar34._8_4_ = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar37 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar4;
    uVar39 = FloatVectorMult(CONCAT44(uVar7,uVar4),0x3f0000003f000000,2,0x20);
    __this_00._0_8_ = FloatVectorSub(auVar34._0_8_,uVar37,2,0x20);
    __this_00._8_8_ = FloatVectorSub(auVar34._8_8_,uVar39,2,0x20);
    UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar13 + -3);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar6 = *(int *)(pcVar17 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar18;
    if (iVar6 == 0) goto LAB_000fd4c8;
    puVar1 = puVar13 + -1;
    uVar23 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar8 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar6);
  iVar14 = func_0x000ee34c(uVar8,*(undefined4 *)puVar2);
  if (iVar14 == 0) goto LAB_000fcf6e;
  auVar29._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
  auVar29._4_12_ = extraout_var_00;
  iVar6 = iVar6 + 1;
  auVar30._12_4_ = extraout_var_00._8_4_;
  auVar30._0_8_ = auVar29._0_8_;
  auVar30._8_4_ = *(undefined4 *)(iVar14 + 0x20);
  uVar38 = FloatVectorSub(auVar30._0_8_,uVar41,2,0x20);
  uVar40 = FloatVectorSub(auVar30._8_8_,uVar39,2,0x20);
  uVar38 = FloatVectorAdd(uVar37,uVar38,2);
  uVar40 = FloatVectorAdd(uVar36,uVar40,2);
  *(int *)(iVar14 + 0x1c) = (int)uVar38;
  *(int *)(iVar14 + 0x20) = (int)uVar40;
  *(undefined1 *)(iVar14 + 100) = 1;
  if (*(char *)(iVar14 + 0x6d) != '\0') {
    *(undefined1 *)(iVar14 + 0x6c) = 1;
  }
  if (*(int *)((int)pvVar12 + 8) == 0) {
LAB_000fcf50:
    func_0x00e899f0();
    return;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar16 = pcVar17;
    puVar20 = puVar1;
    if (*(int *)(pcVar17 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar6 = func_0x000ee34c(uVar4,*puVar18);
    if ((iVar6 == 0) || (iVar6 = func_0x000ee34c(uVar4,*puVar18), *(int *)(pcVar17 + 8) == 0))
    goto LAB_000fd538;
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    iVar6 = func_0x000ee34c(puVar20,*puVar18);
    if (iVar6 == 0) goto LAB_000fd538;
    iVar6 = func_0x000ee34c(puVar20,*puVar18);
    uVar39 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
    auVar35._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
    auVar35._4_12_ = extraout_var_05;
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
    __this_02._8_8_ = extraout_var_05._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar35._0_8_,uVar39,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar20);
    uVar39 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar39,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar20);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar20);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar20);
    uVar4 = *(undefined4 *)(puVar13 + -4);
    pvVar12 = *(void **)((int)puVar13 - 0xc);
    uVar7 = *(undefined4 *)(puVar13 + -5);
    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar8 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(void **)((int)puVar13 - 0x6c) = pvVar12;
    *(undefined4 *)(puVar13 + -0xd) = uVar7;
    *(undefined4 **)((int)puVar13 - 100) = puVar18;
    *(undefined4 *)(puVar13 + -0xc) = uVar4;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar8;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UISpriteSet::UnionRect((UISpriteSet *)(puVar13 + -7),__this_03,rct2,pvVar12);
    uVar23 = uVar23 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar17 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    __this_01.m_YMin = (float)extraout_var_04._0_4_;
    __this_01.m_Width = (float)extraout_var_04._4_4_;
    __this_01.m_Height = (float)extraout_var_04._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    if (iVar6 <= (int)uVar23) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_06._0_4_;
  __this_01.m_Width = (float)extraout_var_06._4_4_;
  __this_01.m_Height = (float)extraout_var_06._8_4_;
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar20);
  __this_04.m_YMin = (float)extraout_var_07._0_4_;
  __this_04.m_Width = (float)extraout_var_07._4_4_;
  __this_04.m_Height = (float)extraout_var_07._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar20);
  __this_05.m_YMin = (float)extraout_var_08._0_4_;
  __this_05.m_Width = (float)extraout_var_08._4_4_;
  __this_05.m_Height = (float)extraout_var_08._8_4_;
  uVar41 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar20);
  __this_06.m_YMin = (float)extraout_var_09._0_4_;
  __this_06.m_Width = (float)extraout_var_09._4_4_;
  __this_06.m_Height = (float)extraout_var_09._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar20);
  puVar18 = *(undefined4 **)(puVar13 + -8);
  uVar39 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar41,2);
  uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar39,2);
  *puVar18 = (int)uVar41;
  puVar18[1] = (int)uVar39;
  return;
LAB_000fd538:
  uVar41 = func_0x00e899f0();
  pvVar12 = (void *)((ulonglong)uVar41 >> 0x20);
  iVar6 = (int)uVar41;
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar26 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar16;
  *(uint *)(puVar13 + -0x11) = uVar23;
  iVar14 = *(int *)(iVar6 + 0x34);
  if (iVar14 != 0) {
    iVar5 = 4;
    do {
      uVar23 = iVar5 - 4;
      if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar23) {
        return;
      }
      if (*(uint *)(iVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar12 = extraout_r1_00;
      }
      if (*(int *)(iVar14 + iVar5 * 4) != 0) {
        iVar14 = *(int *)(iVar6 + 0x34);
        if (iVar14 == 0) break;
        if (*(uint *)(iVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = extraout_r1_01;
        }
        pUVar3 = *(UISpriteSet **)(iVar14 + iVar5 * 4);
        if (pUVar3 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar3,pvVar12);
        pvVar12 = extraout_r1_02;
      }
      iVar14 = *(int *)(iVar6 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar14 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8e1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,UnityEngine_Vector2 position,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined *puVar2;
  void *method_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  UISpriteSet *pUVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar10;
  uint extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 extraout_r2;
  int index_00;
  uint extraout_r2_00;
  int extraout_r2_01;
  undefined8 *extraout_r2_02;
  undefined4 in_r3;
  void *method_01;
  uint extraout_r3;
  void *unaff_r4;
  void *pvVar11;
  undefined8 *puVar12;
  void *unaff_r5;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int unaff_r6;
  char *pcVar16;
  undefined4 *puVar17;
  undefined1 *unaff_r7;
  undefined1 *puVar18;
  undefined8 *puVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  uint unaff_r11;
  uint *puVar22;
  uint *puVar23;
  undefined4 unaff_lr;
  int iVar24;
  uint uVar25;
  int *piVar26;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Vector2 position_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar33 [16];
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
  undefined4 uVar34;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar35;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auStack_98 [128];
  
  puVar18 = auStack_98 + 0x90;
  pvVar11 = __this->m_SpriteSet;
  if (pvVar11 != (void *)0x0) {
    if (*(uint *)((int)pvVar11 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = *(void **)((int)pvVar11 + index * 4 + 0x10);
    if (method_00 != (void *)0x0) {
      pvVar10 = method;
      uVar34 = in_r3;
      pvVar11 = unaff_r4;
      method = unaff_r5;
      index = unaff_r6;
      puVar18 = unaff_r7;
      in_r3 = unaff_r8;
      goto code_r0x000fce5c;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfce5d;
  uVar36 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar36 >> 0x20);
  method_00 = (void *)uVar36;
  uVar34 = extraout_r2;
code_r0x000fce5c:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar18;
  *(int *)((int)register0x00000054 + -0xc) = index;
  *(void **)((int)register0x00000054 + -0x10) = method;
  *(void **)((int)register0x00000054 + -0x14) = pvVar11;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r3;
  *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d12;
  puVar12 = (undefined8 *)((uint)((int)register0x00000054 + -0x3c) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  if (cRam0141cea4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea4 = '\x01';
  }
  UISpriteSet::GetCenter((UISpriteSet *)(puVar12 + -2),method_00);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)((int)method_00 + 8) != 0) {
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar36 = CONCAT44(uVar3,*(undefined4 *)(puVar12 + -2));
    uVar35 = CONCAT44(uVar34,uVar34);
    uVar34 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar38 = CONCAT44(uVar34,*(undefined4 *)((int)puVar12 - 0xc));
    puVar19 = puVar12 + -1;
    iVar13 = 0;
    do {
      func_0x00e97d5c(puVar19,0x17);
      iVar4 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
      if (iVar4 <= iVar13) {
        return;
      }
      if (*(int *)((int)method_00 + 8) == 0) {
LAB_000fcf6e:
        iVar4 = func_0x00e899f0();
        auVar29._4_12_ = extraout_var_00;
        auVar29._0_4_ = extraout_s0;
        position_00 = auVar29._0_8_;
        *(undefined4 *)((int)puVar12 - 0x14) = 0xfcf73;
        *(undefined1 **)(puVar12 + -3) = (undefined1 *)((int)register0x00000054 + -8);
        *(undefined **)((int)puVar12 - 0x1c) = puVar2;
        *(int *)(puVar12 + -4) = iVar13;
        *(void **)((int)puVar12 - 0x24) = method_00;
        *(undefined8 **)(puVar12 + -5) = puVar19;
        iVar13 = *(int *)(iVar4 + 0x34);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= extraout_r1) {
            func_0x00e89b48();
            auVar30._0_4_ = func_0x00e89944();
            auVar30._4_12_ = extraout_var_01;
            position_00 = auVar30._0_8_;
          }
          pUVar6 = *(UISpriteSet **)(iVar13 + extraout_r1 * 4 + 0x10);
          if (pUVar6 != (UISpriteSet *)0x0) {
            UISpriteSet::SetSpritePosition(pUVar6,index_00,position_00,method_01);
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar5 = (undefined4)((ulonglong)uVar37 >> 0x20);
        *(undefined4 *)(puVar12 + -6) = 0xfcfb5;
        *(undefined8 **)((int)puVar12 - 0x34) = puVar12 + -3;
        *(uint *)(puVar12 + -7) = extraout_r1;
        *(int *)((int)puVar12 - 0x3c) = index_00;
        *(int *)(puVar12 + -8) = iVar13;
        *(undefined4 *)((int)puVar12 - 0x44) = 1;
        *(void **)(puVar12 + -9) = method_01;
        if (cRam0141cea8 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea8 = '\x01';
        }
        if (*(int *)((int)uVar37 + 8) != 0) {
          func_0x00e97d5c(puVar12 + -10,0x15);
          uVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 0x4c))
                            (*(undefined4 *)(puVar12 + -10),uVar5);
          iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            *(uint *)(iVar13 + 0x1c) = extraout_r2_00;
            *(uint *)(iVar13 + 0x20) = extraout_r3;
            *(undefined1 *)(iVar13 + 100) = 1;
            if (*(char *)(iVar13 + 0x6d) != '\0') {
              *(undefined1 *)(iVar13 + 0x6c) = 1;
            }
            return;
          }
        }
        uVar39 = func_0x00e899f0();
        uVar14 = (uint)((ulonglong)uVar39 >> 0x20);
        *(undefined4 *)((int)puVar12 - 0x54) = 0xfd03f;
        *(uint *)(puVar12 + -0xb) = (int)puVar12 - 0x34;
        *(undefined4 *)((int)puVar12 - 0x5c) = uVar5;
        *(char **)(puVar12 + -0xc) = &cRam0141cea8;
        piVar26 = (int *)((int)puVar12 - 100);
        *piVar26 = (int)uVar37;
        puVar19 = puVar12 + -0xb;
        iVar13 = *(int *)((int)uVar39 + 0x34);
        if (iVar13 == 0) {
LAB_000fd06e:
          iVar24 = 0xfd073;
          uVar37 = func_0x00e899f0();
          iVar4 = extraout_r2_01;
        }
        else {
          if (*(uint *)(iVar13 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar13 + uVar14 * 4 + 0x10);
          uVar37 = CONCAT44(extraout_r2_01,iVar4);
          if (iVar4 == 0) goto LAB_000fd06e;
          iVar4 = *piVar26;
          uVar14 = *(uint *)(puVar12 + -0xc);
          iVar13 = *(int *)((int)puVar12 - 0x5c);
          puVar19 = *(undefined8 **)(puVar12 + -0xb);
          iVar24 = *(int *)((int)puVar12 - 0x54);
          piVar26 = (int *)(puVar12 + -10);
        }
        uVar9 = (uint)((ulonglong)uVar37 >> 0x20);
        uVar8 = (uint)uVar37;
        piVar26[-1] = iVar24;
        piVar26[-2] = (int)puVar19;
        piVar26[-3] = iVar13;
        piVar26[-4] = uVar14;
        piVar26[-5] = iVar4;
        *(undefined8 *)(piVar26 + -7) = uVar36;
        pcVar16 = &cRam0141ceb0;
        if (cRam0141ceb0 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb0 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(piVar26 + -9,0x15);
          uVar8 = (**(code **)piVar26[-8])(piVar26[-9],0);
          pcVar16 = PTR_DAT_0127d8b4;
          iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)pcVar16);
            *(uint *)(iVar13 + 0x28) = uVar9;
            *(undefined1 *)(iVar13 + 100) = 1;
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar14 = (uint)((ulonglong)uVar37 >> 0x20);
        piVar26[-10] = 0xfd0ff;
        piVar26[-0xb] = (int)(piVar26 + -2);
        piVar26[-0xc] = uVar8;
        puVar22 = (uint *)(piVar26 + -0xd);
        *puVar22 = uVar9;
        piVar20 = piVar26 + -0xb;
        uVar8 = *(uint *)((int)uVar37 + 0x34);
        if (uVar8 == 0) {
LAB_000fd12a:
          uVar25 = 0xfd12f;
          uVar9 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar8 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = *(uint *)(uVar8 + uVar14 * 4 + 0x10);
          if (uVar9 == 0) goto LAB_000fd12a;
          uVar14 = *puVar22;
          uVar8 = piVar26[-0xc];
          piVar20 = (int *)piVar26[-0xb];
          uVar25 = piVar26[-10];
          puVar22 = (uint *)(piVar26 + -9);
        }
        puVar22[-1] = uVar25;
        puVar22[-2] = (uint)piVar20;
        puVar22[-3] = uVar8;
        puVar22[-4] = uVar14;
        pcVar15 = &cRam0141ceb4;
        if (cRam0141ceb4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          cRam0141ceb4 = '\x01';
        }
        if (*(int *)(uVar9 + 8) != 0) {
          func_0x00e97d5c(puVar22 + -6,0x15);
          uVar9 = (**(code **)puVar22[-5])(puVar22[-6],0);
          pcVar15 = PTR_DAT_0127d8b4;
          iVar13 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            func_0x000ee34c(uVar9,*(undefined4 *)pcVar15);
            return;
          }
        }
        uVar37 = func_0x00e899f0();
        uVar14 = (uint)((ulonglong)uVar37 >> 0x20);
        puVar22[-7] = 0xfd1a1;
        puVar22[-8] = (uint)(puVar22 + -2);
        puVar22[-9] = (uint)pcVar15;
        puVar23 = puVar22 + -10;
        *puVar23 = uVar9;
        puVar21 = puVar22 + -8;
        uVar8 = *(uint *)((int)uVar37 + 0x34);
        if (uVar8 == 0) {
LAB_000fd1ca:
          uVar9 = 0xfd1cf;
          iVar13 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar8 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(uVar8 + uVar14 * 4 + 0x10);
          if (iVar13 == 0) goto LAB_000fd1ca;
          uVar14 = *puVar23;
          uVar8 = puVar22[-9];
          puVar21 = (uint *)puVar22[-8];
          uVar9 = puVar22[-7];
          puVar23 = puVar22 + -6;
        }
        puVar23[-1] = uVar9;
        puVar23[-2] = (uint)puVar21;
        if (*(int *)(iVar13 + 8) != 0) {
          func_0x00e97d5c(puVar23 + -4,0x1f);
          (**(code **)puVar23[-3])(puVar23[-4]);
          return;
        }
        uVar37 = func_0x00e899f0();
        puVar23[-5] = 0xfd1f3;
        puVar23[-6] = (uint)(puVar23 + -2);
        puVar23[-7] = (uint)pcVar16;
        puVar23[-8] = uVar8;
        puVar23[-9] = uVar14;
        uVar14 = *(uint *)((int)((ulonglong)uVar37 >> 0x20) + 0x34);
        if (uVar14 != 0) {
          if (*(undefined8 **)(uVar14 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar11 = *(void **)(uVar14 + (int)extraout_r2_02 * 4 + 0x10);
          if (pvVar11 != (void *)0x0) {
            UISpriteSet::GetCenter((UISpriteSet *)uVar37,pvVar11);
            return;
          }
        }
        uVar39 = func_0x00e899f0();
        pcVar16 = (char *)((ulonglong)uVar39 >> 0x20);
        puVar17 = (undefined4 *)uVar39;
        puVar23[-10] = 0xfd223;
        puVar23[-0xb] = (uint)(puVar23 + -6);
        puVar23[-0xc] = uVar14;
        puVar23[-0xd] = (uint)extraout_r2_02;
        puVar23[-0xe] = (uint)(UISpriteSet *)uVar37;
        puVar23[-0xf] = unaff_r11;
        puVar23[-0x10] = extraout_r2_00;
        puVar23[-0x11] = extraout_r3;
        puVar12 = (undefined8 *)((uint)(puVar23 + -0x1b) & 0xfffffff0);
        *puVar12 = uVar36;
        puVar12[1] = uVar38;
        puVar12[2] = uVar35;
        puVar12[3] = unaff_d11;
        puVar12[4] = CONCAT44(pvVar10,pvVar10);
        if (cRam0141ce9c == '\0') {
          uVar5 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
          uVar5 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar5;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar12 + -3) = 0;
        *(undefined4 *)((int)puVar12 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar12 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar12 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar12 + -5) = 0;
        *(undefined4 *)((int)puVar12 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar12 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar12 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar15 = &cRam0141ce9c;
        puVar19 = extraout_r2_02;
        uVar14 = extraout_r3;
        if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar12 + -1,0x17);
        iVar13 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
        if (iVar13 < 1) {
          UnityEngine.Vector2::get_zero(puVar17,(void *)0x0);
          return;
        }
        puVar19 = extraout_r2_02;
        if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar12 + -1,0x15);
        pcVar15 = (char *)(*(code *)**(undefined4 **)((int)puVar12 - 4))
                                    (*(undefined4 *)(puVar12 + -1),0);
        puVar19 = (undefined8 *)PTR_DAT_0127d8b4;
        iVar13 = func_0x000ee34c(pcVar15,*(undefined4 *)PTR_DAT_0127d8b4);
        if ((iVar13 == 0) ||
           (iVar13 = func_0x000ee34c(pcVar15,*(undefined4 *)puVar19), *(int *)(pcVar16 + 8) == 0))
        goto LAB_000fd538;
        uVar36 = CONCAT44(uVar34,*(undefined4 *)(iVar13 + 0x14));
        uVar34 = *(undefined4 *)(iVar13 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        uVar14 = 0;
        pcVar15 = (char *)(*(code *)**(undefined4 **)((int)puVar12 - 4))
                                    (*(undefined4 *)(puVar12 + -1),0);
        iVar13 = func_0x000ee34c(pcVar15,*(undefined4 *)puVar19);
        if (iVar13 == 0) goto LAB_000fd538;
        uVar5 = *(undefined4 *)puVar19;
        *(undefined8 **)((int)puVar12 - 0x3c) = puVar19;
        iVar13 = func_0x000ee34c(pcVar15,uVar5);
        auVar31._0_4_ = *(undefined4 *)(iVar13 + 0x1c);
        auVar31._4_12_ = extraout_var_02;
        auVar32._12_4_ = extraout_var_02._8_4_;
        auVar32._0_8_ = auVar31._0_8_;
        auVar32._8_4_ = *(undefined4 *)(iVar13 + 0x20);
        *(undefined4 *)((int)puVar12 - 0x6c) = 0;
        uVar37 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
        *(undefined4 *)(puVar12 + -0xe) = uVar34;
        uVar38 = FloatVectorMult(CONCAT44(uVar3,uVar34),0x3f0000003f000000,2,0x20);
        __this_00._0_8_ = FloatVectorSub(auVar32._0_8_,uVar37,2,0x20);
        __this_00._8_8_ = FloatVectorSub(auVar32._8_8_,uVar38,2,0x20);
        UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar12 + -3);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
          *(undefined4 *)(puVar12 + -5) = 0;
        }
        else {
          _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
        }
        iVar13 = *(int *)(pcVar16 + 8);
        *(undefined4 **)(puVar12 + -8) = puVar17;
        if (iVar13 == 0) goto LAB_000fd4c8;
        puVar1 = puVar12 + -1;
        uVar14 = 1;
        goto LAB_000fd3b6;
      }
      func_0x00e97d5c(puVar19,0x15);
      uVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),iVar13);
      iVar4 = func_0x000ee34c(uVar5,*(undefined4 *)puVar2);
      if (iVar4 == 0) goto LAB_000fcf6e;
      auVar27._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
      auVar27._4_12_ = extraout_var;
      iVar13 = iVar13 + 1;
      auVar28._12_4_ = extraout_var._8_4_;
      auVar28._0_8_ = auVar27._0_8_;
      auVar28._8_4_ = *(undefined4 *)(iVar4 + 0x20);
      uVar37 = FloatVectorSub(auVar28._0_8_,uVar36,2,0x20);
      uVar39 = FloatVectorSub(auVar28._8_8_,uVar38,2,0x20);
      uVar37 = FloatVectorAdd(CONCAT44(pvVar10,pvVar10),uVar37,2);
      uVar39 = FloatVectorAdd(uVar35,uVar39,2);
      *(int *)(iVar4 + 0x1c) = (int)uVar37;
      *(int *)(iVar4 + 0x20) = (int)uVar39;
      *(undefined1 *)(iVar4 + 100) = 1;
      if (*(char *)(iVar4 + 0x6d) != '\0') {
        *(undefined1 *)(iVar4 + 0x6c) = 1;
      }
    } while (*(int *)((int)method_00 + 8) != 0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    pcVar15 = pcVar16;
    puVar19 = puVar1;
    if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar34 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),uVar14);
    puVar17 = *(undefined4 **)((int)puVar12 - 0x3c);
    iVar13 = func_0x000ee34c(uVar34,*puVar17);
    if ((iVar13 == 0) || (iVar13 = func_0x000ee34c(uVar34,*puVar17), *(int *)(pcVar16 + 8) == 0))
    goto LAB_000fd538;
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),*(undefined4 *)(iVar13 + 0x14));
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)(iVar13 + 0x18));
    func_0x00e97d5c(puVar1,0x15);
    puVar19 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),uVar14);
    iVar13 = func_0x000ee34c(puVar19,*puVar17);
    if (iVar13 == 0) goto LAB_000fd538;
    iVar13 = func_0x000ee34c(puVar19,*puVar17);
    uVar38 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    auVar33._0_4_ = *(undefined4 *)(iVar13 + 0x1c);
    auVar33._4_12_ = extraout_var_04;
    puVar19 = puVar12 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar13 + 0x20));
    __this_02._8_8_ = extraout_var_04._4_8_;
    __this_02._0_8_ = FloatVectorSub(auVar33._0_8_,uVar38,2,0x20);
    UnityEngine.Rect::set_x(__this_02,value,puVar19);
    uVar38 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
    __this_03._8_8_ = __this_02._8_8_;
    __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar38,2,0x20);
    UnityEngine.Rect::set_y(__this_03,value_00,puVar19);
    UnityEngine.Rect::set_width(__this_03,value_01,puVar19);
    UnityEngine.Rect::set_height(__this_03,value_02,puVar19);
    uVar34 = *(undefined4 *)(puVar12 + -4);
    pvVar11 = *(void **)((int)puVar12 - 0xc);
    uVar3 = *(undefined4 *)(puVar12 + -5);
    puVar17 = *(undefined4 **)((int)puVar12 - 0x24);
    uVar5 = *(undefined4 *)((int)puVar12 - 0x1c);
    *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
    *(void **)((int)puVar12 - 0x6c) = pvVar11;
    *(undefined4 *)(puVar12 + -0xd) = uVar3;
    *(undefined4 **)((int)puVar12 - 100) = puVar17;
    *(undefined4 *)(puVar12 + -0xc) = uVar34;
    *(undefined4 *)((int)puVar12 - 0x5c) = uVar5;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_03,rct2,pvVar11);
    uVar14 = uVar14 + 1;
    puVar12[-3] = puVar12[-7];
    puVar12[-2] = puVar12[-6];
    if (*(int *)(pcVar16 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar13 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    __this_01.m_YMin = (float)extraout_var_03._0_4_;
    __this_01.m_Width = (float)extraout_var_03._4_4_;
    __this_01.m_Height = (float)extraout_var_03._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    if (iVar13 <= (int)uVar14) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  __this_01.m_XMin = (float)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var_05._0_4_;
  __this_01.m_Width = (float)extraout_var_05._4_4_;
  __this_01.m_Height = (float)extraout_var_05._8_4_;
LAB_000fd4cc:
  puVar19 = puVar12 + -3;
  __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar19);
  __this_04.m_YMin = (float)extraout_var_06._0_4_;
  __this_04.m_Width = (float)extraout_var_06._4_4_;
  __this_04.m_Height = (float)extraout_var_06._8_4_;
  __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar19);
  __this_05.m_YMin = (float)extraout_var_07._0_4_;
  __this_05.m_Width = (float)extraout_var_07._4_4_;
  __this_05.m_Height = (float)extraout_var_07._8_4_;
  uVar36 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar19);
  __this_06.m_YMin = (float)extraout_var_08._0_4_;
  __this_06.m_Width = (float)extraout_var_08._4_4_;
  __this_06.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_06,puVar19);
  puVar17 = *(undefined4 **)(puVar12 + -8);
  uVar38 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar36,2);
  uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar38,2);
  *puVar17 = (int)uVar36;
  puVar17[1] = (int)uVar38;
  return;
LAB_000fd538:
  uVar36 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
  iVar13 = (int)uVar36;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(uint **)(puVar12 + -0xf) = puVar23 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar17;
  *(undefined8 **)(puVar12 + -0x10) = puVar19;
  *(char **)((int)puVar12 - 0x84) = pcVar15;
  *(uint *)(puVar12 + -0x11) = uVar14;
  iVar4 = *(int *)(iVar13 + 0x34);
  if (iVar4 != 0) {
    iVar24 = 4;
    do {
      uVar14 = iVar24 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar14) {
        return;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r1_00;
      }
      if (*(int *)(iVar4 + iVar24 * 4) != 0) {
        iVar4 = *(int *)(iVar13 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r1_01;
        }
        pUVar6 = *(UISpriteSet **)(iVar4 + iVar24 * 4);
        if (pUVar6 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar6,pvVar11);
        pvVar11 = extraout_r1_02;
      }
      iVar4 = *(int *)(iVar13 + 0x34);
      iVar24 = iVar24 + 1;
    } while (iVar4 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, int32_t subIndex, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,int subIndex,UnityEngine_Vector2 position,
               void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  UISpriteSet *pUVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *extraout_r2_01;
  uint extraout_r3;
  void *pvVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  undefined4 ****ppppuVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  uint unaff_r11;
  uint *puVar21;
  uint uVar22;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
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
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 ****ppppuStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  void *pvStack_38;
  undefined4 ***pppuStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      auVar23._0_4_ = func_0x00e89944();
      auVar23._4_12_ = extraout_var;
      position = auVar23._0_8_;
    }
    pUVar2 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    if (pUVar2 != (UISpriteSet *)0x0) {
      UISpriteSet::SetSpritePosition(pUVar2,subIndex,position,method);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_20 = 0xfcfb5;
  pvStack_38 = method;
  pppuStack_24 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141cea8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea8 = '\x01';
  }
  if (*(int *)((uint)uVar28 + 8) != 0) {
    func_0x00e97d5c(&uStack_40,0x15);
    uVar3 = (*(code *)*puStack_3c)(uStack_40,uVar5);
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 0x1c) = extraout_r2;
      *(uint *)(iVar4 + 0x20) = extraout_r3;
      *(undefined1 *)(iVar4 + 100) = 1;
      if (*(char *)(iVar4 + 0x6d) != '\0') {
        *(undefined1 *)(iVar4 + 0x6c) = 1;
      }
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar29 >> 0x20);
  uStack_44 = 0xfd03f;
  uStack_50 = 0x141cea8;
  puVar19 = &uStack_54;
  ppppuVar17 = &ppppuStack_48;
  iVar4 = *(int *)((int)uVar29 + 0x34);
  uVar29 = CONCAT44(iVar4,extraout_r2_00);
  ppppuStack_48 = &pppuStack_24;
  if (iVar4 == 0) {
LAB_000fd06e:
    uStack_4c = (undefined4)((ulonglong)uVar28 >> 0x20);
    uStack_54 = (uint)uVar28;
    uVar13 = 0xfd073;
    uVar27 = func_0x00e899f0();
    uVar28 = CONCAT44(uStack_4c,uStack_54);
  }
  else {
    if (*(uint *)(iVar4 + 0xc) <= uVar11) {
      uStack_54 = (uint)uVar28;
      uStack_4c = uVar5;
      func_0x00e89b48();
      func_0x00e89944();
      uVar28 = CONCAT44(uStack_4c,uStack_54);
    }
    iVar4 = *(int *)(iVar4 + uVar11 * 4 + 0x10);
    uVar27 = CONCAT44(extraout_r2_00,iVar4);
    if (iVar4 == 0) goto LAB_000fd06e;
    puVar19 = &uStack_40;
    uVar11 = uStack_50;
    ppppuVar17 = ppppuStack_48;
    uVar13 = uStack_44;
    uVar29 = uVar28;
  }
  uStack_4c = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_54 = (uint)uVar28;
  uVar22 = (uint)((ulonglong)uVar27 >> 0x20);
  uVar6 = (uint)uVar27;
  puVar19[-1] = uVar13;
  puVar19[-2] = (uint)ppppuVar17;
  puVar19[-3] = (uint)((ulonglong)uVar29 >> 0x20);
  puVar19[-4] = uVar11;
  puVar19[-5] = (uint)uVar29;
  *(undefined8 *)(puVar19 + -7) = unaff_d8;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar6 + 8) != 0) {
    func_0x00e97d5c(puVar19 + -9,0x15);
    uVar6 = (**(code **)puVar19[-8])(puVar19[-9],0);
    puVar15 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)puVar15);
      *(uint *)(iVar4 + 0x28) = uVar22;
      *(undefined1 *)(iVar4 + 100) = 1;
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar28 >> 0x20);
  puVar19[-10] = 0xfd0ff;
  puVar19[-0xb] = (uint)(puVar19 + -2);
  puVar19[-0xc] = uVar6;
  puVar21 = puVar19 + -0xd;
  *puVar21 = uVar22;
  puVar18 = puVar19 + -0xb;
  uVar13 = *(uint *)((int)uVar28 + 0x34);
  if (uVar13 == 0) {
LAB_000fd12a:
    uVar22 = 0xfd12f;
    uVar6 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar13 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar6 = *(uint *)(uVar13 + uVar11 * 4 + 0x10);
    if (uVar6 == 0) goto LAB_000fd12a;
    uVar11 = *puVar21;
    uVar13 = puVar19[-0xc];
    puVar18 = (uint *)puVar19[-0xb];
    uVar22 = puVar19[-10];
    puVar21 = puVar19 + -9;
  }
  puVar21[-1] = uVar22;
  puVar21[-2] = (uint)puVar18;
  puVar21[-3] = uVar13;
  puVar21[-4] = uVar11;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar6 + 8) != 0) {
    func_0x00e97d5c(puVar21 + -6,0x15);
    uVar6 = (**(code **)puVar21[-5])(puVar21[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar6,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      func_0x000ee34c(uVar6,*(undefined4 *)puVar14);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar28 >> 0x20);
  puVar21[-7] = 0xfd1a1;
  puVar21[-8] = (uint)(puVar21 + -2);
  puVar21[-9] = (uint)puVar14;
  puVar18 = puVar21 + -10;
  *puVar18 = uVar6;
  puVar19 = puVar21 + -8;
  uVar13 = *(uint *)((int)uVar28 + 0x34);
  if (uVar13 != 0) {
    if (*(uint *)(uVar13 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar13 + uVar11 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar11 = *puVar18;
      uVar13 = puVar21[-9];
      puVar19 = (uint *)puVar21[-8];
      uVar6 = puVar21[-7];
      puVar18 = puVar21 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar6 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar18[-1] = uVar6;
  puVar18[-2] = (uint)puVar19;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar18 + -4,0x1f);
    (**(code **)puVar18[-3])(puVar18[-4]);
    return;
  }
  uVar28 = func_0x00e899f0();
  puVar18[-5] = 0xfd1f3;
  puVar18[-6] = (uint)(puVar18 + -2);
  puVar18[-7] = (uint)puVar15;
  puVar18[-8] = uVar13;
  puVar18[-9] = uVar11;
  uVar11 = *(uint *)((int)((ulonglong)uVar28 >> 0x20) + 0x34);
  if (uVar11 != 0) {
    if (*(undefined8 **)(uVar11 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(uVar11 + (int)extraout_r2_01 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar28,pvVar10);
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar29 >> 0x20);
  puVar16 = (undefined4 *)uVar29;
  puVar18[-10] = 0xfd223;
  puVar18[-0xb] = (uint)(puVar18 + -6);
  puVar18[-0xc] = uVar11;
  puVar18[-0xd] = (uint)extraout_r2_01;
  puVar18[-0xe] = (uint)(UISpriteSet *)uVar28;
  puVar18[-0xf] = unaff_r11;
  puVar18[-0x10] = extraout_r2;
  puVar18[-0x11] = extraout_r3;
  puVar12 = (undefined8 *)((uint)(puVar18 + -0x1b) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar5;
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
  puVar9 = extraout_r2_01;
  uVar11 = extraout_r3;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar7 < 1) {
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    puVar9 = extraout_r2_01;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      puVar9 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) &&
         (iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)puVar9), *(int *)(iVar4 + 8) != 0)) {
        uVar28 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x14));
        uVar5 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        uVar11 = 0;
        iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)puVar9);
        if (iVar7 != 0) {
          uVar3 = *(undefined4 *)puVar9;
          *(undefined8 **)((int)puVar12 - 0x3c) = puVar9;
          iVar8 = func_0x000ee34c(iVar8,uVar3);
          auVar24._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
          auVar24._4_12_ = extraout_var_00;
          auVar25._12_4_ = extraout_var_00._8_4_;
          auVar25._0_8_ = auVar24._0_8_;
          auVar25._8_4_ = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar27 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar5;
          uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),
                                   0x3f0000003f000000,2,0x20);
          __this_00._0_8_ = FloatVectorSub(auVar25._0_8_,uVar27,2,0x20);
          __this_00._8_8_ = FloatVectorSub(auVar25._8_8_,uVar29,2,0x20);
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar12 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar12 + -8) = puVar16;
          if (iVar8 != 0) {
            puVar1 = puVar12 + -1;
            uVar11 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              __this_01.m_YMin = (float)extraout_var_01._0_4_;
              __this_01.m_Width = (float)extraout_var_01._4_4_;
              __this_01.m_Height = (float)extraout_var_01._8_4_;
              __this_01.m_XMin = extraout_s0;
              if (iVar8 <= (int)uVar11) goto LAB_000fd4cc;
              iVar8 = iVar4;
              puVar9 = puVar1;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar5 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),uVar11);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar7 = func_0x000ee34c(uVar5,*puVar16);
              if ((iVar7 == 0) ||
                 (iVar7 = func_0x000ee34c(uVar5,*puVar16), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar7 + 0x14)
                                  );
              uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),*(undefined4 *)(iVar7 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar9 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),uVar11);
              iVar7 = func_0x000ee34c(puVar9,*puVar16);
              if (iVar7 == 0) goto LAB_000fd538;
              iVar8 = func_0x000ee34c(puVar9,*puVar16);
              uVar29 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar26._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
              auVar26._4_12_ = extraout_var_02;
              puVar9 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20)
                                  );
              __this_02._8_8_ = extraout_var_02._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar26._0_8_,uVar29,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value,puVar9);
              uVar29 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar29,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_00,puVar9);
              UnityEngine.Rect::set_width(__this_03,value_01,puVar9);
              UnityEngine.Rect::set_height(__this_03,value_02,puVar9);
              uVar5 = *(undefined4 *)(puVar12 + -4);
              pvVar10 = *(void **)((int)puVar12 - 0xc);
              uVar3 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar20 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar12 + -0xd) = uVar3;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar5;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar20;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_03,rct2,pvVar10);
              uVar11 = uVar11 + 1;
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_01.m_XMin = (float)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var_03._0_4_;
          __this_01.m_Width = (float)extraout_var_03._4_4_;
          __this_01.m_Height = (float)extraout_var_03._8_4_;
LAB_000fd4cc:
          puVar9 = puVar12 + -3;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar9);
          __this_04.m_YMin = (float)extraout_var_04._0_4_;
          __this_04.m_Width = (float)extraout_var_04._4_4_;
          __this_04.m_Height = (float)extraout_var_04._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar9);
          __this_05.m_YMin = (float)extraout_var_05._0_4_;
          __this_05.m_Width = (float)extraout_var_05._4_4_;
          __this_05.m_Height = (float)extraout_var_05._8_4_;
          uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar9);
          __this_06.m_YMin = (float)extraout_var_06._0_4_;
          __this_06.m_Width = (float)extraout_var_06._4_4_;
          __this_06.m_Height = (float)extraout_var_06._8_4_;
          UnityEngine.Rect::get_height(__this_06,puVar9);
          puVar16 = *(undefined4 **)(puVar12 + -8);
          uVar29 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar28 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar28,2);
          uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar29,2);
          *puVar16 = (int)uVar28;
          puVar16[1] = (int)uVar29;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar28 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar28 >> 0x20);
  iVar4 = (int)uVar28;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(uint **)(puVar12 + -0xf) = puVar18 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar16;
  *(undefined8 **)(puVar12 + -0x10) = puVar9;
  *(int *)((int)puVar12 - 0x84) = iVar8;
  *(uint *)(puVar12 + -0x11) = uVar11;
  iVar8 = *(int *)(iVar4 + 0x34);
  if (iVar8 != 0) {
    iVar7 = 4;
    do {
      uVar11 = iVar7 - 4;
      if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar11) {
        return;
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar10 = extraout_r1;
      }
      if (*(int *)(iVar8 + iVar7 * 4) != 0) {
        iVar8 = *(int *)(iVar4 + 0x34);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1_00;
        }
        pUVar2 = *(UISpriteSet **)(iVar8 + iVar7 * 4);
        if (pUVar2 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar2,pvVar10);
        pvVar10 = extraout_r1_01;
      }
      iVar8 = *(int *)(iVar4 + 0x34);
      iVar7 = iVar7 + 1;
    } while (iVar8 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetSpriteRotation (UIControlVisible_o* __this, int32_t index, float rotation, const MethodInfo* method);
// RVA 0xf9040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteRotation
               (UIControlVisible *__this,int index,float rotation,void *method)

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
  int unaff_r5;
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
    unaff_r5 = index;
    unaff_r6 = pvVar14;
    unaff_r7 = auStack_94 + 0x8c;
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  else {
    if (*(uint *)((int)pvVar14 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar14 + index * 4 + 0x10);
    pvVar9 = method;
    if (uVar2 == 0) goto LAB_000fd06e;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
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



// float UIControlVisible__GetSpriteRotation (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf9100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIControlVisible::GetSpriteRotation(UIControlVisible *__this,int index,void *method)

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
  int unaff_r4;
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
    unaff_r4 = index;
    unaff_r5 = pvVar12;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)((int)pvVar12 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar12 + index * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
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



// void UIControlVisible__FreeSprite (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf91a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::FreeSprite(UIControlVisible *__this,int index,void *method)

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
  int unaff_r4;
  uint uVar9;
  void *unaff_r5;
  void *pvVar10;
  undefined4 unaff_r6;
  undefined4 *puVar11;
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
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)((int)pvVar10 + index * 4 + 0x10);
    if (iVar3 != 0) goto UISpriteSet_FreeSprites;
  }
  unaff_lr = 0xfd1cf;
  iVar3 = func_0x00e899f0();
  unaff_r4 = index;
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
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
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



// UnityEngine_Vector2_o UIControlVisible__GetSpritePosition (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf91f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpritePosition(UIControlVisible *__this,int index,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  float *__this_00;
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
  void *extraout_r1_02;
  uint uVar6;
  int iVar7;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar13 [16];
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
  undefined4 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar7 = *(int *)(index + 0x34);
  if (iVar7 != 0) {
    if (*(void **)(iVar7 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)(iVar7 + (int)method * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      UVar8 = UISpriteSet::GetCenter((UISpriteSet *)__this,pvVar5);
      return UVar8;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  __this_00 = (float *)uVar17;
  if (cRam0141ce9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce9c = '\x01';
  }
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uStack_84 << 0x20;
  uStack_70 = CONCAT44(uStack_7c,uStack_80);
  uStack_88 = 0;
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    iVar3 = (*(code *)*puStack_64)(uStack_68);
    if (iVar3 < 1) {
      UVar8 = UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return UVar8;
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c(&uStack_68,0x15);
      uVar2 = (*(code *)*puStack_64)(uStack_68,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) != 0)) {
        uVar17 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar14 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_68,0x15);
        uVar2 = (*(code *)*puStack_64)(uStack_68,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          auVar9._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar9._4_12_ = extraout_var;
          auVar10._12_4_ = extraout_var._8_4_;
          auVar10._0_8_ = auVar9._0_8_;
          auVar10._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          uVar16 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
          uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar14),
                                   0x3f0000003f000000,2,0x20);
          __this_02._0_8_ = FloatVectorSub(auVar10._0_8_,uVar16,2,0x20);
          __this_02._8_8_ = FloatVectorSub(auVar10._8_8_,uVar15,2,0x20);
          UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&lStack_78);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_88 = 0;
          }
          else {
            _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar7 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_68,0x17);
              iVar4 = (*(code *)*puStack_64)(uStack_68);
              __this_03.m_YMin = (float)extraout_var_00._0_4_;
              __this_03.m_Width = (float)extraout_var_00._4_4_;
              __this_03.m_Height = (float)extraout_var_00._8_4_;
              __this_03.m_XMin = extraout_s0;
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)(iVar7 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_68,0x15);
              uVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_68,0x15);
              uVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar15 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar11._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar11._4_12_ = extraout_var_01;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              __this_04._8_8_ = extraout_var_01._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar11._0_8_,uVar15,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value,&uStack_88);
              uVar15 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(unaff_d11,uVar15,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_00,&uStack_88);
              UnityEngine.Rect::set_width(__this_05,value_01,&uStack_88);
              UnityEngine.Rect::set_height(__this_05,value_02,&uStack_88);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)auStack_98,__this_05,rct2,uStack_70._4_4_);
              iVar3 = iVar3 + 1;
              lStack_78 = auStack_98._0_8_;
              uStack_70 = auStack_98._8_8_;
            } while (*(int *)(iVar7 + 8) != 0);
          }
          __this_03.m_XMin = (float)func_0x00e899f0();
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          __this_06.m_XMin = UnityEngine.Rect::get_x(__this_03,&lStack_78);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_78);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&lStack_78);
          __this_08.m_YMin = (float)extraout_var_05._0_4_;
          __this_08.m_Width = (float)extraout_var_05._4_4_;
          __this_08.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_08,&lStack_78);
          uVar15 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          UVar8 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
          uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar15,2);
          *__this_00 = UVar8.x;
          __this_00[1] = (float)uVar17;
          return UVar8;
        }
      }
    }
  }
LAB_000fd538:
  iVar7 = func_0x00e899f0();
  auVar12._4_12_ = extraout_var_06;
  auVar12._0_4_ = extraout_s0_00;
  UVar8 = auVar12._0_8_;
  iVar3 = *(int *)(iVar7 + 0x34);
  if (iVar3 != 0) {
    iVar4 = 4;
    pvVar5 = extraout_r1;
    do {
      uVar6 = iVar4 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
        return auVar12._0_8_;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        func_0x00e89b48();
        auVar12._0_4_ = func_0x00e89944();
        auVar12._4_12_ = extraout_var_07;
        pvVar5 = extraout_r1_00;
      }
      if (*(int *)(iVar3 + iVar4 * 4) != 0) {
        iVar3 = *(int *)(iVar7 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          auVar12._0_4_ = func_0x00e89944();
          auVar12._4_12_ = extraout_var_08;
          pvVar5 = extraout_r1_01;
        }
        __this_01 = *(UISpriteSet **)(iVar3 + iVar4 * 4);
        if (__this_01 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_01,pvVar5);
        pvVar5 = extraout_r1_02;
      }
      iVar3 = *(int *)(iVar7 + 0x34);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    auVar13._0_4_ = func_0x00e899f0();
    auVar13._4_12_ = extraout_var_09;
    UVar8 = auVar13._0_8_;
  }
  return UVar8;
}



// void UIControlVisible__Destory (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xf953c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::Destory(UIControlVisible *__this,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->m_SpriteSet;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 4;
    do {
      uVar1 = iVar2 - 4;
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar2 * 4) != 0) {
        pvVar3 = __this->m_SpriteSet;
        if (pvVar3 == (void *)0x0) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        __this_00 = *(UISpriteSet **)((int)pvVar3 + iVar2 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,method);
        method = extraout_r1_01;
      }
      pvVar3 = __this->m_SpriteSet;
      iVar2 = iVar2 + 1;
    } while (pvVar3 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetClipOffs (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf9660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClipOffs
               (UIControlVisible *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  UISpriteSet *__this_00;
  uint uVar1;
  void *pvVar2;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    do {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        clip_offs.x = (float)func_0x00e89944();
        clip_offs.y = extraout_s1;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) break;
      UISpriteSet::SetClipOffs(__this_00,index,clip_offs,method);
      pvVar2 = __this->m_SpriteSet;
      uVar1 = uVar1 + 1;
      clip_offs = extraout_d0;
    } while (pvVar2 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetClip (UIControlVisible_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf9764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClip(UIControlVisible *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect clip_rect_00;
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_05;
  void *pvVar5;
  uint uVar6;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar7;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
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
  float fVar8;
  undefined8 uVar9;
  double dVar10;
  undefined4 uVar11;
  undefined8 unaff_d9;
  float fVar12;
  undefined4 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *apvStack_70 [4];
  
  apvStack_70[0] = method;
  if (cRam0141ce10 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(clip_rect.m_XMin,0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141ce10 = '\x01';
  }
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_80 = 0.0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar6 = 0;
  fVar12 = *(float *)(*(int *)(iVar2 + 0x50) + 8);
  fVar8 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  UnityEngine.Rect::get_xMin(__this_00,apvStack_70);
  puVar1 = PTR_DAT_0127ccd8;
  uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar11 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)extraout_s0_00;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_01,apvStack_70);
  uVar9 = FixedToFP(CONCAT44(extraout_s1_01,(int)(longlong)(fVar8 * 0.5)),0,0,0,0x20);
  uVar13 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar16 = FixedToFP(CONCAT44(extraout_s3_01,(int)(longlong)(fVar12 * 0.5)),0,0,0,0x20);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar15 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar16,2,0x20);
  __this_02.m_YMin = (float)extraout_s1_02;
  __this_02.m_XMin = (float)extraout_s0_01;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMin(__this_02,apvStack_70);
  uVar16 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar16,2,0x20);
  dVar18 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2,0x20);
  dVar17 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar15 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar13),2,0x20);
  uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar7,uVar11),2,0x20);
  uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar14 = FloatVectorMult(uVar14,CONCAT44(uVar7,uVar11),2,0x20);
  dVar10 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  __this_03.m_YMin = (float)iVar2;
  __this_03.m_XMin = (float)iVar2;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_yMax(__this_03,apvStack_70);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2,0x20);
  dVar19 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(dVar17 * 0.5 + (double)(float)uVar16);
  uVar16 = FloatVectorMult(uVar9,CONCAT44(iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)
                                         ),2,0x20);
  iVar3 = (int)(longlong)(dVar19 * 0.5 + (double)(float)uVar14);
  iVar4 = (int)(longlong)(dVar18 * 0.5 + (double)(float)uVar15) - iVar2;
  uVar9 = FixedToFP(CONCAT44(extraout_s3_04,iVar2),0,0,0,0x20);
  FixedToFP(CONCAT44((int)((ulonglong)uVar16 >> 0x20),iVar3),0,0,0,0x20);
  uVar14 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  iVar3 = (int)(longlong)(dVar10 * 0.5 + (double)(float)uVar16) - iVar3;
  uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_04.m_Width = (float)(int)uVar9;
  __this_04.m_XMin = (float)(int)uVar15;
  __this_04.m_YMin = (float)(int)((ulonglong)uVar15 >> 0x20);
  __this_04.m_Height = (float)((ulonglong)uVar9 >> 0x20);
  UnityEngine.Rect::_ctor
            (__this_04,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),width,height,&fStack_80);
  __this->m_Clip = true;
  (__this->m_ClipRect).m_XMin = fStack_80;
  (__this->m_ClipRect).m_YMin = fStack_7c;
  (__this->m_ClipRect).m_Width = fStack_78;
  (__this->m_ClipRect).m_Height = fStack_74;
  pvVar5 = __this->m_SpriteSet;
  uVar11 = extraout_s0_02;
  uVar7 = extraout_s1_03;
  uVar13 = extraout_s2_03;
  fVar8 = extraout_s3_05;
  if (pvVar5 != (void *)0x0) {
    do {
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
        return;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = extraout_s0_03;
        uVar7 = extraout_s1_04;
        uVar13 = extraout_s2_04;
        fVar8 = extraout_s3_06;
      }
      __this_05 = *(UISpriteSet **)((int)pvVar5 + uVar6 * 4 + 0x10);
      if (__this_05 == (UISpriteSet *)0x0) break;
      clip_rect_00.m_YMin = (float)uVar7;
      clip_rect_00.m_XMin = (float)uVar11;
      clip_rect_00.m_Width = (float)uVar13;
      clip_rect_00.m_Height = fVar8;
      UISpriteSet::SetClip(__this_05,clip_rect_00,apvStack_70[0]);
      pvVar5 = __this->m_SpriteSet;
      uVar6 = uVar6 + 1;
      uVar11 = extraout_s0_04;
      uVar7 = extraout_s1_05;
      uVar13 = extraout_s2_05;
      fVar8 = extraout_s3_07;
    } while (pvVar5 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__ClearClip (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xf9aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::ClearClip(UIControlVisible *__this,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  uint uVar1;
  void *pvVar2;
  
  uVar1 = 0;
  __this->m_Clip = false;
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  do {
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) {
      return;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar1 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) break;
    UISpriteSet::ClearClip(__this_00,method);
    pvVar2 = __this->m_SpriteSet;
    uVar1 = uVar1 + 1;
    method = extraout_r1_00;
  } while (pvVar2 != (void *)0x0);
  func_0x00e899f0();
  return;
}



// void UIControlVisible__SetScaleWithInt (UIControlVisible_o* __this, bool bInt, const MethodInfo* method);
// RVA 0xf9b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetScaleWithInt(UIControlVisible *__this,bool bInt,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) {
        return;
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r2;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) break;
      UISpriteSet::SetScaleWithInt(__this_00,bInt,method);
      pvVar1 = __this->m_SpriteSet;
      uVar2 = uVar2 + 1;
      method = extraout_r2_00;
    } while (pvVar1 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



