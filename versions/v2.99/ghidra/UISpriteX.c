// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISpriteX___ctor (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x518da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::_ctor(UISpriteX *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e73181 == '\0') {
    func_0x00b9583c(0x2ed1);
    method = (void *)0x1;
    cRam00e73181 = '\x01';
  }
  uVar2 = _DAT_00e64e10;
  func_0x00b89484(_DAT_00e64e10,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,4);
  __this->m_ClipOffs = pvVar1;
  if (((*(byte *)(_DAT_00e65b2c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b2c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  Sprite::_ctor((Sprite *)__this,(void *)0x0);
  Sprite::set_Layer((Sprite *)__this,0,(void *)0x0);
  __this->m_bScaleWithInt = false;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = uStack_18;
  *(undefined4 *)((int)pvVar1 + 0x14) = uStack_14;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_20,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x18) = uStack_20;
  *(undefined4 *)((int)pvVar1 + 0x1c) = uStack_1c;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_28,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x20) = uStack_28;
  *(undefined4 *)((int)pvVar1 + 0x24) = uStack_24;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_30,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x28) = uStack_30;
  *(undefined4 *)((int)pvVar1 + 0x2c) = uStack_2c;
  return;
}



// void UISpriteX__set_Size (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x518fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Size(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  UISpriteX *__this_00;
  int iVar1;
  undefined4 *in_r2;
  void *in_r3;
  int *piVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  UISpriteX *__this_01;
  undefined4 *value_00;
  undefined8 uVar3;
  UnitUI UStack_3c;
  int iStack_24;
  
  iStack_24 = (int)in_r2 << 2;
  *in_r2 = in_r3;
  in_r2[1] = unaff_r5;
  in_r2[2] = 0x528e5c;
  in_r2[3] = unaff_r7;
  value_00 = in_r2 + 4;
  if (cRam00e73170 == '\0') {
    func_0x00b9583c(0x2ec0);
    cRam00e73170 = '\x01';
  }
  uVar3 = func_0x00bcd2dc(_DAT_00e653fc);
  __this_00 = (UISpriteX *)uVar3;
  _ctor(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
    __this_01 = (UISpriteX *)0x0;
    Sprite::set_UI((Sprite *)0x0,method,(void *)0x0);
    func_0x00bbf674();
    Sprite::set_FrameIdx((Sprite *)0x0,(int)value_00,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Sprite::set_UI((Sprite *)__this_00,method,(void *)0x0);
    Sprite::set_FrameIdx((Sprite *)__this_00,(int)value_00,(void *)0x0);
    __this_01 = __this_00;
  }
  Sprite::set_ModuleIdx((Sprite *)__this_01,(int)in_r3,(void *)0x0);
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(method,0,(int)value_00,(int)in_r3,(void *)0x0);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID((Sprite *)__this_01,iVar1,(void *)0x0);
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleRect((UnitUI *)&UStack_3c.vAnim,(int)method,0,(int)value_00,in_r3);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  func_0x0011c308(__this_01,UStack_3c.vAnim,UStack_3c.vFrame,UStack_3c.vModule,UStack_3c.sDibInfo,0)
  ;
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize(&UStack_3c,(int)method,0,(int)value_00,in_r3);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Size).x = (float)UStack_3c.klass;
  (__this_00->m_Size).y = (float)UStack_3c.monitor;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(method,0,(int)value_00,(int)in_r3,(void *)0x0);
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
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition((UnitUI *)&UStack_3c.vAnim,(int)method,0,(int)value_00,in_r3);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Position).x = (float)UStack_3c.vAnim;
  (__this_00->m_Position).y = (float)UStack_3c.vFrame;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  piVar2 = *(int **)((int)value_00 * 4 + 8);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar2 + 0x1a4))(piVar2,__this_00,*(undefined4 *)(*piVar2 + 0x1a8));
  return;
}



// void UISpriteX__set_Position (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x518fd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Position(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int *piVar7;
  int *unaff_r7;
  float fVar8;
  float fVar9;
  undefined4 *unaff_r9;
  int unaff_r11;
  undefined1 uVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float fVar11;
  undefined4 *in_stack_00000028;
  int in_stack_0000003c;
  UISpriteSet UStack00000040;
  void *in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  void *in_stack_00000060;
  void *in_stack_00000064;
  System_Collections_ArrayList *in_stack_00000068;
  void *in_stack_0000006c;
  
  func_0x00bf260c();
  func_0x00bbf674();
  iVar1 = *unaff_r7;
  uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
  if (!(bool)uVar10) goto LAB_005298e8;
  uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
  uVar10 = _DAT_00e653fc <= uVar4;
  if (uVar4 != _DAT_00e653fc) goto LAB_005298e8;
  func_0x00ae9128();
  func_0x00ae9148();
  func_0x00ae92a8();
  func_0x00ae92c8();
  iVar1 = 1;
  in_stack_0000005c = 0;
  in_stack_00000058 = 0;
  in_stack_00000054 = 0;
  uStack00000050 = 0;
  do {
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar2 <= iVar1) goto LAB_00529854;
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar7;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar2 = *piVar7;
    uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar2 + 0xac);
    if (!(bool)uVar10) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar3,0);
      uVar3 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar1 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar1);
        iVar1 = func_0x00112bc8(uVar3);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar1 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar3,0);
        iVar1 = func_0x00bf260c(unaff_r11 + -0x4c);
LAB_005298e8:
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar1 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar3,0);
        uVar3 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar10) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
    uVar10 = _DAT_00e653fc <= uVar4;
    if (uVar4 != _DAT_00e653fc) goto LAB_00529880;
    fVar9 = (float)piVar7[5];
    fVar8 = (float)piVar7[6];
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar7;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar2 = *piVar7;
    if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar3 = unaff_r9[1];
      uVar5 = unaff_r9[2];
      uVar6 = unaff_r9[3];
      *in_stack_00000028 = *unaff_r9;
      in_stack_00000028[1] = uVar3;
      in_stack_00000028[2] = uVar5;
      in_stack_00000028[3] = uVar6;
      return;
    }
    fVar11 = (float)piVar7[8];
    func_0x00ae9128(&uStack00000050,(float)piVar7[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack00000050,fVar11 - fVar8 * 0.5,0);
    func_0x00ae92a8(&uStack00000050,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000050,fVar8,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UISpriteSet::UnionRect(&UStack00000040,rct1,rct2,in_stack_0000006c);
    iVar1 = iVar1 + 1;
    in_stack_00000060 = UStack00000040.klass;
    in_stack_00000064 = UStack00000040.monitor;
    in_stack_00000068 = UStack00000040.m_Sprite;
    in_stack_0000006c = in_stack_0000004c;
    unaff_r5 = in_stack_0000003c;
  } while( true );
}



// UnityEngine_Vector2_o UISpriteX__get_Size (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x519a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Size(UISpriteX *__this,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r5;
  int *piVar8;
  float fVar9;
  float fVar10;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar11;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  float extraout_s4;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar15;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  int *piStack0000002c;
  int *in_stack_00000030;
  int *piStack00000034;
  uint *in_stack_00000038;
  int in_stack_0000003c;
  UISpriteSet UStack00000040;
  void *in_stack_0000004c;
  undefined1 uStack00000050;
  int iStack00000060;
  void *in_stack_00000064;
  System_Collections_ArrayList *in_stack_00000068;
  void *in_stack_0000006c;
  
  piStack0000002c = (int *)0x14;
  piVar1 = (int *)&DAT_00e653fc;
  piStack00000034 = piVar1;
  do {
    piVar8 = *(int **)(unaff_r5 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674(piVar1,method);
    }
    iVar2 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    auVar13._4_12_ = extraout_var_00;
    auVar13._0_4_ = extraout_s0;
    UVar12 = auVar13._0_8_;
    if (iVar2 <= unaff_r10) goto LAB_00529854;
    piVar1 = *(int **)(unaff_r5 + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x15c))
                              (piVar1,unaff_r10,*(undefined4 *)(*piVar1 + 0x160));
    if (piVar1 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar4 = (uint)*(byte *)(*in_stack_00000030 + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar4 * 4 + -4) != *in_stack_00000030)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar2 = *piVar1;
    uVar4 = *in_stack_00000038;
    uVar11 = (uint)*(byte *)(uVar4 + 0xac) <= (uint)*(byte *)(iVar2 + 0xac);
    if (!(bool)uVar11) {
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
        if (!(bool)uVar11) {
          software_interrupt(0);
        }
        iVar2 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar5 = *(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(uVar4 + 0xac) * 4 + -4);
    uVar11 = uVar4 <= uVar5;
    if (uVar5 != uVar4) goto LAB_00529880;
    fVar10 = (float)piVar1[5];
    fVar9 = (float)piVar1[6];
    piVar1 = *(int **)(unaff_r5 + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x15c))
                              (piVar1,unaff_r10,*(undefined4 *)(*piVar1 + 0x160));
    if (piVar1 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar4 = (uint)*(byte *)(*piStack0000002c + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar4 * 4 + -4) != *piStack0000002c)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar2 = *piVar1;
    uVar4 = (uint)*(byte *)(*piStack00000034 + 0xac);
    if ((*(byte *)(iVar2 + 0xac) < uVar4) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + uVar4 * 4 + -4) != *piStack00000034)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar3,0);
      auVar14._0_4_ = func_0x00bf260c(unaff_r11 + -0x34);
      auVar14._4_12_ = extraout_var_01;
      UVar12 = auVar14._0_8_;
LAB_00529854:
      uVar3 = in_stack_00000024[1];
      uVar6 = in_stack_00000024[2];
      uVar7 = in_stack_00000024[3];
      *in_stack_00000028 = *in_stack_00000024;
      in_stack_00000028[1] = uVar3;
      in_stack_00000028[2] = uVar6;
      in_stack_00000028[3] = uVar7;
      return UVar12;
    }
    fVar15 = (float)piVar1[8];
    func_0x00ae9128(&uStack00000050,(float)piVar1[7] - fVar10 * unaff_s16,0);
    func_0x00ae9148(&uStack00000050,fVar15 - fVar9 * unaff_s16,0);
    func_0x00ae92a8(&uStack00000050,fVar10,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000050,fVar9,0);
    rct2.m_YMin = (float)extraout_var_02._0_4_;
    rct2.m_Width = (float)extraout_var_02._4_4_;
    rct2.m_Height = (float)extraout_var_02._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    method = &UStack00000040;
    UISpriteSet::UnionRect(method,rct1,rct2,in_stack_0000006c);
    piVar1 = &iStack00000060;
    unaff_r10 = unaff_r10 + 1;
    iStack00000060 = (int)UStack00000040.klass;
    in_stack_00000064 = UStack00000040.monitor;
    in_stack_00000068 = UStack00000040.m_Sprite;
    in_stack_0000006c = in_stack_0000004c;
    unaff_r5 = in_stack_0000003c;
  } while( true );
}



// UnityEngine_Vector2_o UISpriteX__get_Position (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x519aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Position(UISpriteX *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  float unaff_r7;
  float unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar8;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar9;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  float extraout_s4;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar12;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  uint *in_stack_00000038;
  int in_stack_0000003c;
  UISpriteSet UStack00000040;
  void *in_stack_0000004c;
  undefined1 uStack00000050;
  void *in_stack_00000060;
  void *in_stack_00000064;
  System_Collections_ArrayList *in_stack_00000068;
  void *in_stack_0000006c;
  
  do {
    fVar12 = (float)unaff_r9[8];
    func_0x00ae9128(&uStack00000050,(float)unaff_r9[7] - unaff_r8 * unaff_s16,0);
    func_0x00ae9148(&uStack00000050,fVar12 - unaff_r7 * unaff_s16,0);
    func_0x00ae92a8(&uStack00000050,unaff_r8,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000050,unaff_r7,0);
    rct2.m_YMin = (float)extraout_var_02._0_4_;
    rct2.m_Width = (float)extraout_var_02._4_4_;
    rct2.m_Height = (float)extraout_var_02._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UISpriteSet::UnionRect(&UStack00000040,rct1,rct2,in_stack_0000006c);
    unaff_r10 = unaff_r10 + 1;
    in_stack_00000060 = UStack00000040.klass;
    in_stack_00000064 = UStack00000040.monitor;
    in_stack_00000068 = UStack00000040.m_Sprite;
    in_stack_0000006c = in_stack_0000004c;
    piVar7 = *(int **)(in_stack_0000003c + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    auVar10._4_12_ = extraout_var_00;
    auVar10._0_4_ = extraout_s0;
    UVar9 = auVar10._0_8_;
    if (iVar1 <= unaff_r10) goto LAB_00529854;
    piVar7 = *(int **)(in_stack_0000003c + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))
                              (piVar7,unaff_r10,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar7;
      uVar3 = (uint)*(byte *)(*in_stack_00000030 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000030)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar7;
    uVar3 = *in_stack_00000038;
    uVar8 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar8) {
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
        if (!(bool)uVar8) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar8 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    unaff_r8 = (float)piVar7[5];
    unaff_r7 = (float)piVar7[6];
    piVar7 = *(int **)(in_stack_0000003c + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    unaff_r9 = (int *)(**(code **)(*piVar7 + 0x15c))
                                (piVar7,unaff_r10,*(undefined4 *)(*piVar7 + 0x160));
    if (unaff_r9 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *unaff_r9;
      uVar3 = (uint)*(byte *)(*in_stack_0000002c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_0000002c)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *unaff_r9;
    uVar3 = (uint)*(byte *)(*in_stack_00000034 + 0xac);
  } while ((uVar3 <= *(byte *)(iVar1 + 0xac)) &&
          (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) == *in_stack_00000034));
  func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
  uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
  func_0x00bbf534(uVar2,0);
  auVar11._0_4_ = func_0x00bf260c(unaff_r11 + -0x34);
  auVar11._4_12_ = extraout_var_01;
  UVar9 = auVar11._0_8_;
LAB_00529854:
  uVar2 = in_stack_00000024[1];
  uVar5 = in_stack_00000024[2];
  uVar6 = in_stack_00000024[3];
  *in_stack_00000028 = *in_stack_00000024;
  in_stack_00000028[1] = uVar2;
  in_stack_00000028[2] = uVar5;
  in_stack_00000028[3] = uVar6;
  return UVar9;
}



// void UISpriteX__SetClip (UISpriteX_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x51b9dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClip(UISpriteX *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined1 in_r2;
  undefined1 unaff_r4;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r9 + (unaff_r8 >> 1 | unaff_r8 << 0x1f) + 0x1a) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteX__SetClipOffs (UISpriteX_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x51bf34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClipOffs(UISpriteX *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x52bf3a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *(char *)((int)method + 0xf) = (char)((int)method << 2);
    unaff_r4 = *(undefined4 *)(*(int *)((int)method + 0x7c) + 0x7c);
  } while( true );
}



// void UISpriteX__ClearClip (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c1f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::ClearClip(UISpriteX *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr5);
  coprocessor_function(0,3,0,in_cr0,in_cr9,in_cr0);
  coprocessor_function(0,1,4,in_cr0,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UISpriteX__get_Layer (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c5d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteX::get_Layer(UISpriteX *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteX__UpdateVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c5dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateVertices(UISpriteX *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  *(short *)method = (short)__this;
  coprocessor_function(0,3,0,in_cr0,in_cr9,in_cr0);
  coprocessor_function(0,1,4,in_cr0,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteX__UpdateClipVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c5f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipVertices(UISpriteX *__this,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s4;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr0);
  coprocessor_load(0,in_cr15,((int)__this >> 0x20) + 0x22c);
  coprocessor_movefromRt(10,1,0,in_cr11,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(4,5,5,in_cr8,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteX__UpdateUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51d82c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateUV(UISpriteX *__this,void *method)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  uVar3 = coprocessor_movefromRt(0,0,2,in_cr10,in_cr0);
  coprocessor_function(0xd,1,7,in_cr14,in_cr0,in_cr15);
  uVar1 = unaff_r6 + unaff_r4 * 0x400000;
  puVar2 = (undefined4 *)(unaff_r10 + ((uint)__this >> 4) + (uVar1 >> 0x19 | uVar1 * 0x80));
  *puVar2 = in_r3;
  puVar2[1] = uVar3;
  puVar2[2] = method;
  puVar2[3] = unaff_lr;
  coprocessor_movefromRt(0,0,1,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteX__UpdateClipUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51d844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipUV(UISpriteX *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr12;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr6);
  coprocessor_function(0,1,0,in_cr4,in_cr12,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0052e7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_r6 + 0xc))(*(undefined2 *)(((uint)method >> 8) + 0x10),(int)method + 0x58);
  return;
}



