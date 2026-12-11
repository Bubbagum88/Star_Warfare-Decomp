// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISpriteSet___ctor (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x518a48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::_ctor(UISpriteSet *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(0x2ebf);
    method = (void *)0x1;
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Sprite = __this_00;
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x518ac4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  UISpriteX *__this_00;
  int iVar1;
  code *pcVar2;
  System_Collections_ArrayList *pSVar3;
  UISpriteX *__this_01;
  undefined8 uVar4;
  undefined4 uVar5;
  UnitUI UStack_3c;
  
  if (cRam00e73170 == '\0') {
    func_0x00b9583c(0x2ec0);
    cRam00e73170 = '\x01';
  }
  uVar4 = func_0x00bcd2dc(_DAT_00e653fc);
  __this_00 = (UISpriteX *)uVar4;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
    __this_01 = (UISpriteX *)0x0;
    Sprite::set_UI((Sprite *)0x0,ui,(void *)0x0);
    func_0x00bbf674();
    Sprite::set_FrameIdx((Sprite *)0x0,frame,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Sprite::set_UI((Sprite *)__this_00,ui,(void *)0x0);
    Sprite::set_FrameIdx((Sprite *)__this_00,frame,(void *)0x0);
    __this_01 = __this_00;
  }
  Sprite::set_ModuleIdx((Sprite *)__this_01,module,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(ui,0,frame,module,(void *)0x0);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID((Sprite *)__this_01,iVar1,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleRect((UnitUI *)&UStack_3c.vAnim,(int)ui,0,frame,(void *)module);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  func_0x0011c308(__this_01,UStack_3c.vAnim,UStack_3c.vFrame,UStack_3c.vModule,UStack_3c.sDibInfo,0)
  ;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize(&UStack_3c,(int)ui,0,frame,(void *)module);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Size).x = (float)UStack_3c.klass;
  (__this_00->m_Size).y = (float)UStack_3c.monitor;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(ui,0,frame,module,(void *)0x0);
  if (iVar1 == 5) {
    if (__this_00 == (UISpriteX *)0x0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY((Sprite *)__this_01,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (__this_00 == (UISpriteX *)0x0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX((Sprite *)__this_01,true,(void *)0x0);
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  UnitUI::GetModulePosition((UnitUI *)&UStack_3c.vAnim,(int)ui,0,frame,(void *)module);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Position).x = (float)UStack_3c.vAnim;
  (__this_00->m_Position).y = (float)UStack_3c.vFrame;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  pSVar3 = __this->m_Sprite;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  pcVar2 = *(code **)((int)pSVar3->klass + 0x1a4);
  (*pcVar2)(pSVar3,__this_00,*(undefined4 *)((int)pSVar3->klass + 0x1a8),pcVar2,module,uVar5);
  return;
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x518ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites
               (UISpriteSet *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
               void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  undefined4 *unaff_r9;
  int iVar11;
  int unaff_r11;
  undefined1 uVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar13;
  undefined4 *in_stack_00000014;
  int *piStack00000018;
  int *piStack0000001c;
  int *piStack00000020;
  uint *puStack00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  undefined1 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  void *in_stack_00000058;
  
  func_0x00ae9128();
  func_0x00ae9148();
  func_0x00ae92a8();
  func_0x00ae92c8();
  iVar11 = 1;
  uStack00000048 = 0;
  uStack00000044 = 0;
  piStack0000001c = (int *)&DAT_00e653fc;
  uStack00000040 = 0;
  _uStack0000003c = 0;
  puStack00000024 = (uint *)&DAT_00e653fc;
  piStack00000018 = (int *)&DAT_00e653fc;
  piStack00000020 = (int *)&DAT_00e653fc;
  iVar3 = -0x18610000;
  do {
    piVar8 = *(int **)(iVar3 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar1 <= iVar11) goto LAB_00529854;
    piVar8 = *(int **)(iVar3 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar11,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar8;
      uVar4 = (uint)*(byte *)(*piStack0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar4 * 4 + -4) != *piStack0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar8;
    uVar4 = *puStack00000024;
    uVar12 = (uint)*(byte *)(uVar4 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar12) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar3 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar3);
        iVar3 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar3 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar12) {
          software_interrupt(0);
        }
        iVar3 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar5 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar4 + 0xac) * 4 + -4);
    uVar12 = uVar4 <= uVar5;
    if (uVar5 != uVar4) goto LAB_00529880;
    fVar10 = (float)piVar8[5];
    fVar9 = (float)piVar8[6];
    piVar8 = *(int **)(iVar3 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar11,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar8;
      uVar4 = (uint)*(byte *)(*piStack00000018 + 0xac);
      if ((*(byte *)(iVar3 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + uVar4 * 4 + -4) != *piStack00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar3 = *piVar8;
    uVar4 = (uint)*(byte *)(*piStack00000020 + 0xac);
    if ((*(byte *)(iVar3 + 0xac) < uVar4) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + uVar4 * 4 + -4) != *piStack00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = unaff_r9[1];
      uVar6 = unaff_r9[2];
      uVar7 = unaff_r9[3];
      *in_stack_00000014 = *unaff_r9;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar6;
      in_stack_00000014[3] = uVar7;
      return;
    }
    fVar13 = (float)piVar8[8];
    func_0x00ae9128(&uStack0000003c,(float)piVar8[7] - fVar10 * unaff_s16,0);
    func_0x00ae9148(&uStack0000003c,fVar13 - fVar9 * unaff_s16,0);
    func_0x00ae92a8(&uStack0000003c,fVar10,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack0000003c,fVar9,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    iVar11 = iVar11 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    iVar3 = in_stack_00000028;
  } while( true );
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x519048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int *piVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int unaff_r11;
  undefined1 uVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar12;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *piStack00000018;
  int *piStack0000001c;
  int *piStack00000020;
  uint *puStack00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  void *in_stack_00000058;
  
  func_0x00ae92a8(__this,ui,0,0xeb1a5898,0xeb1a5898);
  func_0x00ae92c8();
  iVar10 = 1;
  piStack0000001c = (int *)&DAT_00e653fc;
  puStack00000024 = (uint *)&DAT_00e653fc;
  piStack00000018 = (int *)&DAT_00e653fc;
  piStack00000020 = (int *)&DAT_00e653fc;
  do {
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar1 <= iVar10) goto LAB_00529854;
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar10,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar7;
      uVar3 = (uint)*(byte *)(*piStack0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *piStack0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar7;
    uVar3 = *puStack00000024;
    uVar11 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar11) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar10 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar10);
        iVar10 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar10 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar10 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar10 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar11) {
          software_interrupt(0);
        }
        iVar10 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar11 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    fVar9 = (float)piVar7[5];
    fVar8 = (float)piVar7[6];
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar10,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar7;
      uVar3 = (uint)*(byte *)(*piStack00000018 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *piStack00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *piVar7;
    uVar3 = (uint)*(byte *)(*piStack00000020 + 0xac);
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *piStack00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar5 = in_stack_00000010[2];
      uVar6 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar5;
      in_stack_00000014[3] = uVar6;
      return;
    }
    iVar1 = (int)register0x00000054 + 0x3c;
    fVar12 = (float)piVar7[8];
    func_0x00ae9128(iVar1,(float)piVar7[7] - fVar9 * unaff_s16,0);
    func_0x00ae9148(iVar1,fVar12 - fVar8 * unaff_s16,0);
    func_0x00ae92a8(iVar1,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(iVar1,fVar8,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    iVar10 = iVar10 + 1;
    in_stack_00000058 = in_stack_00000038;
    unaff_r5 = in_stack_00000028;
  } while( true );
}



// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x5190c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  int *piVar8;
  float unaff_r7;
  float unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar9;
  float in_s0;
  float in_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float unaff_s18;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  uint *in_stack_00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  void *in_stack_00000058;
  System_Collections_ArrayList *pSVar10;
  void *pvVar11;
  
  pSVar10 = method;
  do {
    func_0x00ae9128(unaff_r4,in_s2 - in_s0,frame,method,pSVar10);
    func_0x00ae9148(unaff_r4,unaff_s18 - unaff_r7 * unaff_s16,0);
    func_0x00ae92a8(unaff_r4,unaff_r8,0);
    rct1.m_XMin = (float)func_0x00ae92c8(unaff_r4,unaff_r7,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    pSVar10 = in_stack_00000054;
    pvVar11 = in_stack_00000058;
    uVar2 = uStack0000003c;
    uVar5 = in_stack_00000040;
    uVar7 = in_stack_00000044;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    unaff_r10 = unaff_r10 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    piVar8 = *(int **)(in_stack_00000028 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar1 <= unaff_r10) goto LAB_00529854;
    piVar8 = *(int **)(in_stack_00000028 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar6 = *(code **)(*piVar8 + 0x15c);
    piVar8 = (int *)(*pcVar6)(piVar8,unaff_r10,*(undefined4 *)(*piVar8 + 0x160),pcVar6,pSVar10,
                              pvVar11,uVar2,uVar5,uVar7);
    if (piVar8 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar8;
      uVar3 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar8;
    uVar3 = *in_stack_00000024;
    uVar9 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar9) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar1 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar1);
        iVar1 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar9) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar9 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    unaff_r8 = (float)piVar8[5];
    unaff_r7 = (float)piVar8[6];
    piVar8 = *(int **)(in_stack_00000028 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))
                              (piVar8,unaff_r10,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar8;
      uVar3 = (uint)*(byte *)(*in_stack_00000018 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *piVar8;
    uVar3 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (method = *(void **)(iVar1 + 0x58),
       *(int *)((int)method + uVar3 * 4 + -4) != *in_stack_00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar5 = in_stack_00000010[2];
      uVar7 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar5;
      in_stack_00000014[3] = uVar7;
      return;
    }
    in_s2 = (float)piVar8[7];
    unaff_r4 = &uStack0000003c;
    frame = 0;
    in_s0 = unaff_r8 * unaff_s16;
    unaff_s18 = (float)piVar8[8];
  } while( true );
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x519130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  void *extraout_r3;
  void *pvVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar12;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  float extraout_s4;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var_00 [12];
  float unaff_s16;
  float fVar13;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  uint *in_stack_00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  UnitUI *in_stack_00000038;
  undefined1 uStack0000003c;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  UnitUI *in_stack_00000058;
  
  do {
    UnionRect(&UStack0000002c,in_q0,in_q1,ui);
    unaff_r10 = unaff_r10 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    piVar9 = *(int **)(in_stack_00000028 + 8);
    pvVar7 = UStack0000002c.monitor;
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r3;
    }
    pcVar5 = *(code **)(*piVar9 + 0x16c);
    iVar1 = (*pcVar5)(piVar9,*(undefined4 *)(*piVar9 + 0x170),pcVar5,pvVar7,module);
    if (iVar1 <= unaff_r10) goto LAB_00529854;
    piVar9 = *(int **)(in_stack_00000028 + 8);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))
                              (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
    if (piVar9 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar9;
      uVar3 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar9;
    uVar3 = *in_stack_00000024;
    uVar12 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar12) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar1 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar1);
        iVar1 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar12) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar12 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    fVar11 = (float)piVar9[5];
    fVar10 = (float)piVar9[6];
    piVar9 = *(int **)(in_stack_00000028 + 8);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))
                              (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
    if (piVar9 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar9;
      uVar3 = (uint)*(byte *)(*in_stack_00000018 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *piVar9;
    uVar3 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar6 = in_stack_00000010[2];
      uVar8 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar6;
      in_stack_00000014[3] = uVar8;
      return;
    }
    fVar13 = (float)piVar9[8];
    func_0x00ae9128(&uStack0000003c,(float)piVar9[7] - fVar11 * unaff_s16,0);
    func_0x00ae9148(&uStack0000003c,fVar13 - fVar10 * unaff_s16,0);
    func_0x00ae92a8(&uStack0000003c,fVar11,0);
    in_q0.m_XMin = (float)func_0x00ae92c8(&uStack0000003c,fVar10,0);
    in_q1.m_YMin = (float)extraout_var_00._0_4_;
    in_q1.m_Width = (float)extraout_var_00._4_4_;
    in_q1.m_Height = (float)extraout_var_00._8_4_;
    in_q1.m_XMin = extraout_s4;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    ui = in_stack_00000058;
    module = (int)in_stack_00000054;
  } while( true );
}



// void UISpriteSet__FreeSprites (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51918c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::FreeSprites(UISpriteSet *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Sprite;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x5191bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture
               (UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *unaff_r6;
  int *piVar11;
  float fVar12;
  float fVar13;
  int unaff_r10;
  int unaff_r11;
  undefined1 in_ZR;
  undefined1 uVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar15;
  undefined8 uVar16;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  uint *in_stack_00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  void *in_stack_00000058;
  void *pvVar17;
  
  uVar16 = CONCAT44(ui,__this);
  iVar3 = -0x14e900b0;
  do {
    if ((bool)in_ZR) {
LAB_00529738:
      func_0x00bbf674((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    }
    else {
      iVar5 = *in_stack_0000001c;
      iVar1 = *unaff_r6;
      uVar8 = (uint)*(byte *)(iVar1 + 0xac);
      if ((uVar8 < *(byte *)(iVar5 + 0xac)) ||
         (uVar8 = *(uint *)(iVar1 + 0x58),
         *(int *)(uVar8 + (uint)*(byte *)(iVar5 + 0xac) * 4 + -4) != iVar5)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18),iVar5,uVar8,module);
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        uVar16 = func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *unaff_r6;
    uVar8 = *in_stack_00000024;
    uVar9 = (uint)*(byte *)(iVar1 + 0xac);
    uVar14 = *(byte *)(uVar8 + 0xac) <= uVar9;
    if (!(bool)uVar14) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18),uVar8,uVar9,module);
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar3 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar3);
        iVar3 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar3 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar14) {
          software_interrupt(0);
        }
        iVar3 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar9 = *(uint *)(iVar1 + 0x58);
    uVar4 = *(uint *)(uVar9 + (uint)*(byte *)(uVar8 + 0xac) * 4 + -4);
    uVar14 = uVar8 <= uVar4;
    if (uVar4 != uVar8) goto LAB_00529880;
    fVar13 = (float)unaff_r6[5];
    fVar12 = (float)unaff_r6[6];
    piVar11 = *(int **)(iVar3 + 8);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar11 = (int *)(**(code **)(*piVar11 + 0x15c))
                               (piVar11,unaff_r10,*(undefined4 *)(*piVar11 + 0x160));
    if (piVar11 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *in_stack_00000018;
      iVar3 = *piVar11;
      uVar8 = (uint)*(byte *)(iVar3 + 0xac);
      if ((uVar8 < *(byte *)(iVar1 + 0xac)) ||
         (uVar8 = *(uint *)(iVar3 + 0x58),
         *(int *)(uVar8 + (uint)*(byte *)(iVar1 + 0xac) * 4 + -4) != iVar1)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar3 + 0x18),iVar1,uVar8,module);
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar3 = *piVar11;
    uVar8 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
    if ((*(byte *)(iVar3 + 0xac) < uVar8) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + uVar8 * 4 + -4) != *in_stack_00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar6 = in_stack_00000010[2];
      uVar10 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar6;
      in_stack_00000014[3] = uVar10;
      return;
    }
    fVar15 = (float)piVar11[8];
    func_0x00ae9128(&uStack0000003c,(float)piVar11[7] - fVar13 * unaff_s16,0);
    func_0x00ae9148(&uStack0000003c,fVar15 - fVar12 * unaff_s16,0);
    func_0x00ae92a8(&uStack0000003c,fVar13,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack0000003c,fVar12,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    module = in_stack_00000054;
    pvVar17 = in_stack_00000058;
    uVar2 = uStack0000003c;
    uVar6 = in_stack_00000040;
    uVar10 = in_stack_00000044;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    unaff_r10 = unaff_r10 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    piVar11 = *(int **)(in_stack_00000028 + 8);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar11 + 0x16c))(piVar11,*(undefined4 *)(*piVar11 + 0x170));
    if (iVar3 <= unaff_r10) goto LAB_00529854;
    piVar11 = *(int **)(in_stack_00000028 + 8);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar7 = *(code **)(*piVar11 + 0x15c);
    uVar16 = (*pcVar7)(piVar11,unaff_r10,*(undefined4 *)(*piVar11 + 0x160),pcVar7,module,pvVar17,
                       uVar2,uVar6,uVar10);
    unaff_r6 = (int *)uVar16;
    in_ZR = unaff_r6 == (int *)0x0;
    iVar3 = in_stack_00000028;
  } while( true );
}



// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x519218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  void *extraout_r3;
  void *pvVar7;
  undefined4 uVar8;
  int unaff_r5;
  int *unaff_r6;
  int *piVar9;
  float fVar10;
  float fVar11;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar13;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  uint *in_stack_00000028;
  int in_stack_0000002c;
  UISpriteSet UStack00000030;
  void *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  void *in_stack_00000050;
  void *in_stack_00000054;
  System_Collections_ArrayList *in_stack_00000058;
  void *in_stack_0000005c;
  System_Collections_ArrayList *pSVar14;
  void *pvVar15;
  
LAB_0052973c:
  iVar1 = *unaff_r6;
  uVar5 = *in_stack_00000028;
  uVar12 = false;
  if ((uint)*(byte *)(uVar5 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) {
    uVar3 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar5 + 0xac) * 4 + -4);
    uVar12 = uVar5 <= uVar3;
    if (uVar3 == uVar5) {
      fVar11 = (float)unaff_r6[5];
      fVar10 = (float)unaff_r6[6];
      piVar9 = *(int **)(unaff_r5 + 8);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))
                                (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
      if (piVar9 == (int *)0x0) {
LAB_005297fc:
        func_0x00bbf674();
      }
      else {
        iVar1 = *piVar9;
        uVar5 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
        if ((*(byte *)(iVar1 + 0xac) < uVar5) ||
           (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) != *in_stack_0000001c)) {
          func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
          uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
          func_0x00bbf534(uVar2,0);
          func_0x00bf260c(unaff_r11 + -0x38);
          goto LAB_005297fc;
        }
      }
      iVar1 = *piVar9;
      uVar5 = (uint)*(byte *)(*in_stack_00000024 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000024)) {
        func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
        uVar2 = in_stack_00000014[1];
        uVar6 = in_stack_00000014[2];
        uVar8 = in_stack_00000014[3];
        *in_stack_00000018 = *in_stack_00000014;
        in_stack_00000018[1] = uVar2;
        in_stack_00000018[2] = uVar6;
        in_stack_00000018[3] = uVar8;
        return;
      }
      fVar13 = (float)piVar9[8];
      func_0x00ae9128(&uStack00000040,(float)piVar9[7] - fVar11 * unaff_s16,0);
      func_0x00ae9148(&uStack00000040,fVar13 - fVar10 * unaff_s16,0);
      func_0x00ae92a8(&uStack00000040,fVar11,0);
      rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000040,fVar10,0);
      rct2.m_YMin = (float)extraout_var_00._0_4_;
      rct2.m_Width = (float)extraout_var_00._4_4_;
      rct2.m_Height = (float)extraout_var_00._8_4_;
      rct2.m_XMin = extraout_s4;
      rct1.m_YMin = (float)extraout_var._0_4_;
      rct1.m_Width = (float)extraout_var._4_4_;
      rct1.m_Height = (float)extraout_var._8_4_;
      pSVar14 = in_stack_00000058;
      pvVar15 = in_stack_0000005c;
      uVar2 = uStack00000040;
      uVar6 = in_stack_00000044;
      UnionRect(&UStack00000030,rct1,rct2,in_stack_0000005c);
      unaff_r10 = unaff_r10 + 1;
      in_stack_00000050 = UStack00000030.klass;
      in_stack_00000054 = UStack00000030.monitor;
      in_stack_00000058 = UStack00000030.m_Sprite;
      in_stack_0000005c = in_stack_0000003c;
      piVar9 = *(int **)(in_stack_0000002c + 8);
      pvVar7 = UStack00000030.monitor;
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3;
      }
      pcVar4 = *(code **)(*piVar9 + 0x16c);
      iVar1 = (*pcVar4)(piVar9,*(undefined4 *)(*piVar9 + 0x170),pcVar4,pvVar7,pSVar14,pvVar15,uVar2,
                        uVar6);
      if (iVar1 <= unaff_r10) goto LAB_00529854;
      piVar9 = *(int **)(in_stack_0000002c + 8);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      unaff_r6 = (int *)(**(code **)(*piVar9 + 0x15c))
                                  (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
      unaff_r5 = in_stack_0000002c;
      if (unaff_r6 != (int *)0x0) goto code_r0x005296e4;
      goto LAB_00529738;
    }
  }
  func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
  uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
  func_0x00bbf534(uVar2,0);
  uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
  iVar1 = unaff_r11 + -0x40;
  do {
    func_0x00bf260c(iVar1);
    iVar1 = func_0x00112bc8(uVar2);
    func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
    func_0x00bbf534(uVar2,0);
    iVar1 = func_0x00bf260c(unaff_r11 + -0x4c);
    func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
    func_0x00bbf534(uVar2,0);
    uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
    if (!(bool)uVar12) {
      software_interrupt(0);
    }
    iVar1 = unaff_r11 + -0x50;
  } while( true );
code_r0x005296e4:
  iVar1 = *unaff_r6;
  uVar5 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
  if ((*(byte *)(iVar1 + 0xac) < uVar5) ||
     (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000020)) {
    func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(unaff_r11 + -0x40);
LAB_00529738:
    func_0x00bbf674();
  }
  goto LAB_0052973c;
}



// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x519264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  float unaff_r7;
  float unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar9;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  float extraout_s4;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar13;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  uint *in_stack_00000028;
  int in_stack_0000002c;
  UISpriteSet UStack00000030;
  void *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  void *in_stack_00000050;
  void *in_stack_00000054;
  System_Collections_ArrayList *in_stack_00000058;
  void *in_stack_0000005c;
  System_Collections_ArrayList *pSVar14;
  void *pvVar15;
  
  pSVar14 = (System_Collections_ArrayList *)0xe5d210ac;
  do {
    piVar1 = (int *)(*__this[0x1d].klass)
                              (unaff_r6,unaff_r10,__this[0x1d].monitor,__this[0x1d].klass,pSVar14);
    if (piVar1 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar5 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar5 * 4 + -4) != *in_stack_0000001c)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar2 = *piVar1;
    uVar5 = (uint)*(byte *)(*in_stack_00000024 + 0xac);
    if ((*(byte *)(iVar2 + 0xac) < uVar5) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000024)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar3,0);
      auVar12._0_4_ = func_0x00bf260c(unaff_r11 + -0x34);
      auVar12._4_12_ = extraout_var_01;
      UVar10 = auVar12._0_8_;
LAB_00529854:
      uVar3 = in_stack_00000014[1];
      uVar6 = in_stack_00000014[2];
      uVar8 = in_stack_00000014[3];
      *in_stack_00000018 = *in_stack_00000014;
      in_stack_00000018[1] = uVar3;
      in_stack_00000018[2] = uVar6;
      in_stack_00000018[3] = uVar8;
      return UVar10;
    }
    fVar13 = (float)piVar1[8];
    func_0x00ae9128(&uStack00000040,(float)piVar1[7] - unaff_r8 * unaff_s16,0);
    func_0x00ae9148(&uStack00000040,fVar13 - unaff_r7 * unaff_s16,0);
    func_0x00ae92a8(&uStack00000040,unaff_r8,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000040,unaff_r7,0);
    rct2.m_YMin = (float)extraout_var_02._0_4_;
    rct2.m_Width = (float)extraout_var_02._4_4_;
    rct2.m_Height = (float)extraout_var_02._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    pSVar14 = in_stack_00000058;
    pvVar15 = in_stack_0000005c;
    uVar3 = uStack00000040;
    uVar6 = in_stack_00000044;
    UnionRect(&UStack00000030,rct1,rct2,in_stack_0000005c);
    unaff_r10 = unaff_r10 + 1;
    in_stack_00000050 = UStack00000030.klass;
    in_stack_00000054 = UStack00000030.monitor;
    in_stack_00000058 = UStack00000030.m_Sprite;
    in_stack_0000005c = in_stack_0000003c;
    piVar1 = *(int **)(in_stack_0000002c + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)(*piVar1 + 0x16c))(piVar1,*(undefined4 *)(*piVar1 + 0x170));
    auVar11._4_12_ = extraout_var_00;
    auVar11._0_4_ = extraout_s0;
    UVar10 = auVar11._0_8_;
    if (iVar2 <= unaff_r10) goto LAB_00529854;
    piVar1 = *(int **)(in_stack_0000002c + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar7 = *(code **)(*piVar1 + 0x15c);
    piVar1 = (int *)(*pcVar7)(piVar1,unaff_r10,*(undefined4 *)(*piVar1 + 0x160),pcVar7,pSVar14,
                              pvVar15,uVar3,uVar6);
    if (piVar1 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar5 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000020)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar2 = *piVar1;
    uVar5 = *in_stack_00000028;
    uVar9 = (uint)*(byte *)(uVar5 + 0xac) <= (uint)*(byte *)(iVar2 + 0xac);
    if (!(bool)uVar9) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar3,0);
      uVar3 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar2 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar2);
        iVar2 = func_0x00112bc8(uVar3);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar3,0);
        iVar2 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar3,0);
        uVar3 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar9) {
          software_interrupt(0);
        }
        iVar2 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(uVar5 + 0xac) * 4 + -4);
    uVar9 = uVar5 <= uVar4;
    if (uVar4 != uVar5) goto LAB_00529880;
    unaff_r8 = (float)piVar1[5];
    unaff_r7 = (float)piVar1[6];
    unaff_r6 = *(undefined4 **)(in_stack_0000002c + 8);
    if (unaff_r6 == (undefined4 *)0x0) {
      func_0x00bbf674();
    }
    __this = (UISpriteSet *)*unaff_r6;
  } while( true );
}



// UnityEngine_Rect_o UISpriteSet__GetSpritesRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x5192c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpritesRect(UISpriteSet *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  int *piVar8;
  float fVar9;
  undefined1 uVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar11;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_02 [12];
  float extraout_s4;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect rct2;
  float fVar13;
  UISpriteSet UStack_88;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  System_Collections_ArrayList *pSStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e73172 == '\0') {
    func_0x00b9583c(0x2ec7);
    cRam00e73172 = '\x01';
  }
  pvStack_5c = (void *)0x0;
  pSStack_60 = (System_Collections_ArrayList *)0x0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  pvStack_68 = (void *)0x0;
  uStack_78 = 0;
  func_0x00ae90c0(&pvStack_68,0,0,0,0,0);
  piVar6 = *(int **)((int)method + 8);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
  UVar11.m_YMin = (float)extraout_var._0_4_;
  UVar11.m_Width = (float)extraout_var._4_4_;
  UVar11.m_Height = (float)extraout_var._8_4_;
  UVar11.m_XMin = extraout_s0;
  if (iVar1 < 1) {
    __this->klass = pvStack_68;
    __this->monitor = pvStack_64;
    __this->m_Sprite = pSStack_60;
    __this[1].klass = pvStack_5c;
    return UVar11;
  }
  piVar6 = *(int **)((int)method + 8);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,0,*(undefined4 *)(*piVar6 + 0x160));
  if (piVar6 == (int *)0x0) {
LAB_0052940c:
    func_0x00bbf674();
  }
  else {
    iVar1 = *piVar6;
    if (((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_58,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_58);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_58);
      goto LAB_0052940c;
    }
  }
  iVar1 = *piVar6;
  uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
  if (!(bool)uVar10) goto LAB_005298c4;
  uVar5 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
  uVar10 = _DAT_00e653fc <= uVar5;
  if (uVar5 != _DAT_00e653fc) goto LAB_005298c4;
  piVar8 = *(int **)((int)method + 8);
  fVar7 = (float)piVar6[5];
  fVar9 = (float)piVar6[6];
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,0,*(undefined4 *)(*piVar8 + 0x160));
  if (piVar6 != (int *)0x0) {
    iVar1 = *piVar6;
    if (((uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) ==
        _DAT_00e653fc)) goto LAB_005294e0;
    func_0x00bec858(&uStack_50,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_50);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_50);
  }
  func_0x00bbf674();
LAB_005294e0:
  iVar1 = *piVar6;
  uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
  if (!(bool)uVar10) goto LAB_005298e8;
  uVar5 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
  uVar10 = _DAT_00e653fc <= uVar5;
  if (uVar5 != _DAT_00e653fc) goto LAB_005298e8;
  fVar13 = (float)piVar6[8];
  func_0x00ae9128(&pvStack_68,(float)piVar6[7] - fVar7 * 0.5,0);
  func_0x00ae9148(&pvStack_68,fVar13 - fVar9 * 0.5,0);
  func_0x00ae92a8(&pvStack_68,fVar7,0);
  func_0x00ae92c8(&pvStack_68,fVar9,0);
  iVar1 = 1;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  do {
    piVar6 = *(int **)((int)method + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    UVar12.m_YMin = (float)extraout_var_01._0_4_;
    UVar12.m_Width = (float)extraout_var_01._4_4_;
    UVar12.m_Height = (float)extraout_var_01._8_4_;
    UVar12.m_XMin = extraout_s0_00;
    if (iVar3 <= iVar1) goto LAB_00529854;
    piVar6 = *(int **)((int)method + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,iVar1,*(undefined4 *)(*piVar6 + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_00529738;
      }
    }
    iVar3 = *piVar6;
    uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar3 + 0xac);
    if ((!(bool)uVar10) ||
       (uVar5 = *(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4),
       uVar10 = _DAT_00e653fc <= uVar5, uVar5 != _DAT_00e653fc)) {
      func_0x00bec858(&uStack_44,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_44);
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(&uStack_44);
      puVar4 = &uStack_48;
      do {
        func_0x00bf260c(puVar4);
        iVar1 = func_0x00112bc8(uVar2);
LAB_005298c4:
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(&uStack_54);
LAB_005298e8:
        func_0x00bec858(&uStack_4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_4c);
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(&uStack_4c);
        if (!(bool)uVar10) {
          software_interrupt(0);
        }
        puVar4 = &uStack_58;
      } while( true );
    }
    fVar9 = (float)piVar6[5];
    fVar7 = (float)piVar6[6];
    piVar6 = *(int **)((int)method + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,iVar1,*(undefined4 *)(*piVar6 + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_40,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_40);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_40);
        goto LAB_005297fc;
      }
    }
    iVar3 = *piVar6;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(uint *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_3c,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_3c);
      func_0x00bbf534(uVar2,0);
      UVar12.m_XMin = (float)func_0x00bf260c(&uStack_3c);
      UVar12.m_YMin = (float)extraout_var_02._0_4_;
      UVar12.m_Width = (float)extraout_var_02._4_4_;
      UVar12.m_Height = (float)extraout_var_02._8_4_;
LAB_00529854:
      __this->klass = pvStack_68;
      __this->monitor = pvStack_64;
      __this->m_Sprite = pSStack_60;
      __this[1].klass = pvStack_5c;
      return UVar12;
    }
    fVar13 = (float)piVar6[8];
    func_0x00ae9128(&uStack_78,(float)piVar6[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack_78,fVar13 - fVar7 * 0.5,0);
    func_0x00ae92a8(&uStack_78,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack_78,fVar7,0);
    rct2.m_YMin = (float)extraout_var_03._0_4_;
    rct2.m_Width = (float)extraout_var_03._4_4_;
    rct2.m_Height = (float)extraout_var_03._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var_00._0_4_;
    rct1.m_Width = (float)extraout_var_00._4_4_;
    rct1.m_Height = (float)extraout_var_00._8_4_;
    UnionRect(&UStack_88,rct1,rct2,pvStack_5c);
    iVar1 = iVar1 + 1;
    pvStack_68 = UStack_88.klass;
    pvStack_64 = UStack_88.monitor;
    pSStack_60 = UStack_88.m_Sprite;
    pvStack_5c = pvStack_7c;
  } while( true );
}



// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x519984

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISpriteSet__UnionRect (UISpriteSet_o* __this, UnityEngine_Rect_o rct1, UnityEngine_Rect_o rct2, const MethodInfo* method);
// RVA 0x519ab8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISpriteSet::UnionRect(UISpriteSet *__this,UnityEngine_Rect rct1,UnityEngine_Rect rct2,void *method)

{
  UnityEngine_Rect UVar1;
  void *pvVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_s0;
  undefined8 uVar7;
  float b;
  float b_00;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  void *pvStack_68;
  void *pvStack_64;
  System_Collections_ArrayList *pSStack_60;
  void *pvStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  if (cRam00e73180 == '\0') {
    func_0x00b9583c(rct1.m_XMin,0x2ed0);
    cRam00e73180 = '\x01';
  }
  pvStack_5c = (void *)0x0;
  pSStack_60 = (System_Collections_ArrayList *)0x0;
  pvStack_64 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvVar2 = (void *)func_0x00ae9118(auStack_48,0);
  uVar7 = func_0x00ae9118(auStack_58,0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  UnityEngine.Mathf::Min((void *)0x0,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),pvVar2);
  func_0x00ae9128(&pvStack_68,extraout_r0,0);
  pvVar2 = (void *)func_0x00ae9138(auStack_48,0);
  uVar7 = func_0x00ae9138(auStack_58,0);
  UnityEngine.Mathf::Min((void *)0x0,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),pvVar2);
  func_0x00ae9148(&pvStack_68,extraout_r0_00,0);
  fVar3 = (float)func_0x00ae9118(auStack_48,0);
  fVar4 = (float)func_0x00ae9298(auStack_48,0);
  fVar5 = (float)func_0x00ae9118(auStack_58,0);
  fVar6 = (float)func_0x00ae9298(auStack_58,0);
  UnityEngine.Mathf::Max((void *)0x0,fVar5 + fVar6,b,(void *)(fVar3 + fVar4));
  fVar3 = (float)func_0x00ae9118(&pvStack_68,0);
  func_0x00ae92a8(&pvStack_68,extraout_r0_01 - fVar3,0);
  fVar3 = (float)func_0x00ae9138(auStack_48,0);
  fVar4 = (float)func_0x00ae92b8(auStack_48,0);
  fVar5 = (float)func_0x00ae9138(auStack_58,0);
  fVar6 = (float)func_0x00ae92b8(auStack_58,0);
  UnityEngine.Mathf::Max((void *)0x0,fVar5 + fVar6,b_00,(void *)(fVar3 + fVar4));
  fVar3 = (float)func_0x00ae9138(&pvStack_68,0);
  func_0x00ae92c8(&pvStack_68,extraout_r0_02 - fVar3,0);
  __this->klass = pvStack_68;
  __this->monitor = pvStack_64;
  __this->m_Sprite = pSStack_60;
  __this[1].klass = pvStack_5c;
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}



// UnityEngine_Rect_o UISpriteSet__GetSpriteInitialRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x519d28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpriteInitialRect(UISpriteSet *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UISpriteSet__GetCenter (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51a5ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetCenter(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float extraout_s7;
  UISpriteSet UStack_88;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  System_Collections_ArrayList *pSStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e73174 == '\0') {
    func_0x00b9583c(0x2ec3);
    cRam00e73174 = '\x01';
  }
  pvStack_5c = (void *)0x0;
  pSStack_60 = (System_Collections_ArrayList *)0x0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  pvStack_68 = (void *)0x0;
  uStack_78 = 0;
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
  if (iVar1 < 1) {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Vector2::get_zero(__this,(void *)0x0);
    return UVar10;
  }
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (piVar7 == (int *)0x0) {
LAB_0052a6d8:
    func_0x00bbf674();
  }
  else {
    iVar1 = *piVar7;
    if (((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_58,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_58);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_58);
      goto LAB_0052a6d8;
    }
  }
  iVar1 = *piVar7;
  if ((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) goto LAB_0052abf0;
  if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
      _DAT_00e653fc) goto LAB_0052abf0;
  fVar8 = (float)piVar7[5];
  fVar9 = (float)piVar7[6];
  piVar7 = *(int **)((int)method + 8);
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,0,*(undefined4 *)(*piVar7 + 0x160));
  if (piVar7 != (int *)0x0) {
    iVar1 = *piVar7;
    if (((uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) ==
        _DAT_00e653fc)) goto LAB_0052a7a8;
    func_0x00bec858(&uStack_50,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_50);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_50);
  }
  func_0x00bbf674();
LAB_0052a7a8:
  iVar1 = *piVar7;
  if ((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) goto LAB_0052ac14;
  if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
      _DAT_00e653fc) goto LAB_0052ac14;
  func_0x00ae90c0(&pvStack_68,(float)piVar7[7] - fVar8 * 0.5,(float)piVar7[8] - fVar9 * 0.5,fVar8,
                  fVar9,0);
  iVar1 = 1;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  do {
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar3 <= iVar1) goto LAB_0052aaf4;
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_0052a9d8:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar7;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_0052a9d8;
      }
    }
    iVar3 = *piVar7;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_44,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_44);
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(&uStack_44);
      puVar6 = &uStack_48;
      do {
        func_0x00bf260c(puVar6);
        iVar1 = func_0x00112bc8(uVar2);
LAB_0052abf0:
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(&uStack_54);
LAB_0052ac14:
        func_0x00bec858(&uStack_4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(uStack_4c);
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(&uStack_4c);
        puVar6 = &uStack_58;
      } while( true );
    }
    fVar9 = (float)piVar7[5];
    fVar8 = (float)piVar7[6];
    piVar7 = *(int **)((int)method + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_0052aa9c:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar7;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_40,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_40);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_40);
        goto LAB_0052aa9c;
      }
    }
    iVar3 = *piVar7;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_3c,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_3c);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_3c);
LAB_0052aaf4:
      fVar8 = (float)func_0x00ae9118(&pvStack_68,0);
      fVar9 = (float)func_0x00ae9298(&pvStack_68,0);
      fVar4 = (float)func_0x00ae9138(&pvStack_68,0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_68,0);
      auVar11._4_12_ = extraout_var_00;
      auVar11._0_4_ = fVar5;
      auVar12._12_4_ = extraout_var_00._8_4_;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_4_ = fVar9 * 0.5;
      auVar13._4_12_ = auVar12._4_12_;
      auVar13._0_4_ = fVar5 * 0.5;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = (void *)(fVar8 + auVar12._8_4_);
      auVar14._12_4_ = auVar12._12_4_;
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = (void *)(fVar4 + auVar13._0_4_);
      __this->klass = auVar14._8_4_;
      __this->monitor = auVar15._0_4_;
      return auVar15._0_8_;
    }
    fVar4 = (float)piVar7[8];
    func_0x00ae9128(&uStack_78,(float)piVar7[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack_78,fVar4 - fVar8 * 0.5,0);
    func_0x00ae92a8(&uStack_78,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack_78,fVar8,0);
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    rct2.m_YMin = (float)extraout_s5;
    rct2.m_XMin = (float)extraout_s4;
    rct2.m_Width = (float)extraout_s6;
    rct2.m_Height = extraout_s7;
    UnionRect(&UStack_88,rct1,rct2,pvStack_5c);
    iVar1 = iVar1 + 1;
    pvStack_68 = UStack_88.klass;
    pvStack_64 = UStack_88.monitor;
    pSStack_60 = UStack_88.m_Sprite;
    pvStack_5c = pvStack_7c;
  } while( true );
}



// void UISpriteSet__SetSpriteSize (UISpriteSet_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x51acb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteSize(UISpriteSet *__this,UnityEngine_Vector2 size,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x51aff8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition(UISpriteSet *__this,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  float in_r2;
  int iVar6;
  System_Collections_ArrayList *pSVar7;
  float fVar8;
  UISpriteSet UStack_60;
  undefined4 uStack_54;
  
  if (cRam00e73176 == '\0') {
    func_0x00b9583c(position.x,0x2ecc);
    cRam00e73176 = '\x01';
  }
  GetCenter(&UStack_60,__this);
  iVar6 = 0;
  do {
    pSVar7 = __this->m_Sprite;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar7->klass + 0x16c))
                      (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x170));
    if (iVar2 <= iVar6) {
      return;
    }
    pSVar7 = __this->m_Sprite;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = (int *)(**(code **)((int)pSVar7->klass + 0x15c))
                              (pSVar7,iVar6,*(undefined4 *)((int)pSVar7->klass + 0x160));
    if (piVar3 == (int *)0x0) {
LAB_0052b154:
      func_0x00bbf674();
      piVar3 = (int *)0x0;
      bVar1 = true;
    }
    else {
      iVar2 = *piVar3;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar2 + 0x18));
        uVar4 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_54);
        goto LAB_0052b154;
      }
      bVar1 = false;
    }
    fVar5 = (float)piVar3[7];
    if (bVar1) {
      func_0x00bbf674();
      fVar8 = (float)piVar3[8];
      func_0x00bbf674();
    }
    else {
      fVar8 = (float)piVar3[8];
    }
    piVar3[7] = (int)((float)method + (fVar5 - (float)UStack_60.klass));
    iVar6 = iVar6 + 1;
    piVar3[8] = (int)(in_r2 + (fVar8 - (float)UStack_60.monitor));
    *(undefined1 *)(piVar3 + 0x19) = 1;
    if (*(char *)((int)piVar3 + 0x6d) != '\0') {
      *(undefined1 *)(piVar3 + 0x1b) = 1;
    }
  } while( true );
}



// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x51b1d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition
               (UISpriteSet *__this,int index,UnityEngine_Vector2 position,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UISpriteSet__GetSpritePosition (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51b2f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpritePosition(UISpriteSet *__this,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = GetSpritePosition;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteSet__SetSpriteColor (UISpriteSet_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x51b304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteColor(UISpriteSet *__this,UnityEngine_Color color,void *method)

{
  int iVar1;
  Sprite *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  System_Collections_ArrayList *pSVar5;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e73178 == '\0') {
    func_0x00b9583c(0x2ecb);
    cRam00e73178 = '\x01';
  }
  iVar4 = 0;
  do {
    pSVar5 = __this->m_Sprite;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pSVar5->klass + 0x16c))
                      (pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x170));
    if (iVar1 <= iVar4) {
      return;
    }
    pSVar5 = __this->m_Sprite;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (Sprite *)
                (**(code **)((int)pSVar5->klass + 0x15c))
                          (pSVar5,iVar4,*(undefined4 *)((int)pSVar5->klass + 0x160));
    value.g = (float)extraout_var._0_4_;
    value.b = (float)extraout_var._4_4_;
    value.a = (float)extraout_var._8_4_;
    value.r = extraout_s0;
    if (__this_00 == (Sprite *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
LAB_0052b4ac:
      __this_00 = (Sprite *)0x0;
    }
    else {
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_2c);
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_00._0_4_;
        value.b = (float)extraout_var_00._4_4_;
        value.a = (float)extraout_var_00._8_4_;
      }
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        value.r = (float)func_0x00bf260c(&uStack_28);
        value.g = (float)extraout_var_01._0_4_;
        value.b = (float)extraout_var_01._4_4_;
        value.a = (float)extraout_var_01._8_4_;
        goto LAB_0052b4ac;
      }
    }
    Sprite::set_Color(__this_00,value,method);
    iVar4 = iVar4 + 1;
  } while( true );
}



// void UISpriteSet__SetSpriteRotation (UISpriteSet_o* __this, float rotation, const MethodInfo* method);
// RVA 0x51b4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteRotation(UISpriteSet *__this,float rotation,void *method)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  int unaff_r4;
  int iVar7;
  int *piVar8;
  float fVar9;
  float in_r12;
  float unaff_s16;
  float unaff_s18;
  float unaff_s22;
  undefined4 uStack_4;
  
  uStack_4 = 0x52b4f6;
  *(int *)unaff_r4 = unaff_r4;
  *(undefined4 *)((int)method + -0x14e5b022) = 0xeb1a4fde;
  piVar1 = piRameb6d0052;
  iVar7 = 0;
  do {
    piVar8 = *(int **)(unaff_r4 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674(rotation);
    }
    iVar3 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar3 <= iVar7) {
      return;
    }
    piVar8 = *(int **)(unaff_r4 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar7,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_0052b154:
      func_0x00bbf674();
      piVar8 = (int *)0x0;
      bVar2 = true;
    }
    else {
      iVar3 = *piVar8;
      uVar5 = (uint)*(byte *)(*piVar1 + 0xac);
      if ((*(byte *)(iVar3 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + uVar5 * 4 + -4) != *piVar1)) {
        func_0x00bec858(&uStack_4,*(undefined4 *)(iVar3 + 0x18));
        uVar4 = func_0x00bc0478(uStack_4);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_4);
        goto LAB_0052b154;
      }
      bVar2 = false;
    }
    fVar6 = (float)piVar8[7];
    if (bVar2) {
      func_0x00bbf674();
      fVar9 = (float)piVar8[8];
      func_0x00bbf674();
    }
    else {
      fVar9 = (float)piVar8[8];
    }
    piVar8[7] = (int)(unaff_s22 + (fVar6 - unaff_s18));
    iVar7 = iVar7 + 1;
    rotation = unaff_s16 + (fVar9 - in_r12);
    piVar8[8] = (int)rotation;
    *(undefined1 *)(piVar8 + 0x19) = 1;
    if (*(char *)((int)piVar8 + 0x6d) != '\0') {
      *(undefined1 *)(piVar8 + 0x1b) = 1;
    }
  } while( true );
}



// float UISpriteSet__GetSpriteRotation (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51b678

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISpriteSet::GetSpriteRotation(UISpriteSet *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteSet__SetClip (UISpriteSet_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x51b7f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClip(UISpriteSet *__this,UnityEngine_Rect clip_rect,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteSet__SetClipOffs (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x51bd58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClipOffs
               (UISpriteSet *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar5;
  int *unaff_r8;
  int *unaff_r10;
  undefined4 uStack_14;
  
  uStack_14 = in_r3;
  do {
    Sprite::set_ScaleWithInt((Sprite *)__this,SUB41(index,0),method);
    unaff_r6 = unaff_r6 + 1;
    piVar5 = *(int **)(unaff_r5 + 8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar5 + 0x16c))(piVar5,*(undefined4 *)(*piVar5 + 0x170));
    if (iVar1 <= unaff_r6) {
      return;
    }
    piVar5 = *(int **)(unaff_r5 + 8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this = (UISpriteSet *)
             (**(code **)(*piVar5 + 0x15c))(piVar5,unaff_r6,*(undefined4 *)(*piVar5 + 0x160));
    if ((Sprite *)__this == (Sprite *)0x0) {
      func_0x00bbf674();
LAB_0052c390:
      __this = (UISpriteSet *)0x0;
    }
    else {
      pvVar2 = ((Sprite *)__this)->klass;
      uVar4 = (uint)*(byte *)(*unaff_r10 + 0xac);
      if ((*(byte *)((int)pvVar2 + 0xac) < uVar4) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + uVar4 * 4 + -4) != *unaff_r10)) {
        func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_14);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_14);
        func_0x00bbf674();
      }
      uVar4 = (uint)*(byte *)(*unaff_r8 + 0xac);
      if ((*(byte *)((int)((Sprite *)__this)->klass + 0xac) < uVar4) ||
         (*(int *)(*(int *)((int)((Sprite *)__this)->klass + 0x58) + uVar4 * 4 + -4) != *unaff_r8))
      {
        func_0x00bec858();
        uVar3 = func_0x00bc0478(unaff_r4);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c();
        goto LAB_0052c390;
      }
    }
    method = (void *)0x0;
    index = unaff_r4;
  } while( true );
}



// void UISpriteSet__ClearClip (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51c034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::ClearClip(UISpriteSet *__this,void *method)

{
  undefined4 unaff_r4;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_s4;
  undefined4 in_s10;
  undefined4 in_s14;
  
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s10,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s14,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,1,4,in_cr0,in_cr0,in_cr12);
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_function(0,3,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteSet__SetScaleWithInt (UISpriteSet_o* __this, bool bInt, const MethodInfo* method);
// RVA 0x51c210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetScaleWithInt(UISpriteSet *__this,bool bInt,void *method)

{
  int iVar1;
  Sprite *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  System_Collections_ArrayList *pSVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7317e == '\0') {
    func_0x00b9583c(0x2eca);
    cRam00e7317e = '\x01';
  }
  iVar4 = 0;
  do {
    pSVar5 = __this->m_Sprite;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pSVar5->klass + 0x16c))
                      (pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x170));
    if (iVar1 <= iVar4) {
      return;
    }
    pSVar5 = __this->m_Sprite;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (Sprite *)
                (**(code **)((int)pSVar5->klass + 0x15c))
                          (pSVar5,iVar4,*(undefined4 *)((int)pSVar5->klass + 0x160));
    if (__this_00 == (Sprite *)0x0) {
      func_0x00bbf674();
LAB_0052c390:
      __this_00 = (Sprite *)0x0;
    }
    else {
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_2c);
        func_0x00bbf674();
      }
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0052c390;
      }
    }
    Sprite::set_ScaleWithInt(__this_00,bInt,(void *)0x0);
    iVar4 = iVar4 + 1;
  } while( true );
}



// void UISpriteSet__Destory (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51c3d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::Destory(UISpriteSet *__this,void *method)

{
  undefined4 in_cr7;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(0xe,1,2,in_cr7,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



