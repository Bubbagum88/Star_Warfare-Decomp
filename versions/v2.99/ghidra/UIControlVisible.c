// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x498070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float in_r3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  UISpriteSet UStack_60;
  undefined4 uStack_54;
  
  fVar8 = position.x;
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    fVar8 = (float)func_0x00bbf534(uVar2,0);
  }
  pvVar5 = *(void **)((int)pvVar5 + index * 4 + 0x10);
  if (pvVar5 == (void *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  if (cRam00e73176 == '\0') {
    func_0x00b9583c(fVar8,0x2ecc);
    cRam00e73176 = '\x01';
  }
  UISpriteSet::GetCenter(&UStack_60,pvVar5);
  iVar4 = 0;
  do {
    piVar6 = *(int **)((int)pvVar5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    if (iVar3 <= iVar4) {
      return;
    }
    piVar6 = *(int **)((int)pvVar5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,iVar4,*(undefined4 *)(*piVar6 + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_0052b154:
      func_0x00bbf674();
      piVar6 = (int *)0x0;
      bVar1 = true;
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_54);
        goto LAB_0052b154;
      }
      bVar1 = false;
    }
    fVar8 = (float)piVar6[7];
    if (bVar1) {
      func_0x00bbf674();
      fVar7 = (float)piVar6[8];
      func_0x00bbf674();
    }
    else {
      fVar7 = (float)piVar6[8];
    }
    piVar6[7] = (int)((float)method + (fVar8 - (float)UStack_60.klass));
    iVar4 = iVar4 + 1;
    piVar6[8] = (int)(in_r3 + (fVar7 - (float)UStack_60.monitor));
    *(undefined1 *)(piVar6 + 0x19) = 1;
    if (*(char *)((int)piVar6 + 0x6d) != '\0') {
      *(undefined1 *)(piVar6 + 0x1b) = 1;
    }
  } while( true );
}



// void UIControlVisible__SetClip (UIControlVisible_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x49c9d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClip(UIControlVisible *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined4 in_r2;
  int in_r3;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xe59030d8;
  *(undefined4 *)((int)method + 0x50) = in_r2;
  *(undefined4 *)(in_r3 * 4 + 0x4c) = in_r2;
  uRame5950000 = 0;
  uRam00000000 = 0xeb1c4a27;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIControlVisible___ctor (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0x4a5a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::_ctor(UIControlVisible *__this,void *method)

{
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  return;
}



// void UIControlVisible__CreateSprite (UIControlVisible_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x4a5a44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::CreateSprite(UIControlVisible *__this,int count,void *method)

{
  int *piVar1;
  UISpriteSet *__this_00;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (cRam00e72f15 == '\0') {
    func_0x00b9583c(0x2c31);
    cRam00e72f15 = '\x01';
  }
  uVar3 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  piVar1 = (int *)func_0x00bd28a4(uVar3,count);
  __this->m_SpriteSet = piVar1;
  if (0 < count) {
    uVar4 = 0;
    while( true ) {
      __this_00 = (UISpriteSet *)func_0x00bcd2dc(_DAT_00e65404);
      UISpriteSet::_ctor(__this_00,(void *)0x0);
      if (piVar1 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((__this_00 != (UISpriteSet *)0x0) &&
         (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
        uVar3 = func_0x00bc061c();
        func_0x00bbf534(uVar3,0);
      }
      if ((uint)piVar1[3] <= uVar4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      piVar1[uVar4 + 4] = (int)__this_00;
      if (count - 1U == uVar4) break;
      uVar4 = uVar4 + 1;
      piVar1 = __this->m_SpriteSet;
    }
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a5b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 uVar1;
  UISpriteSet *__this_00;
  void *pvVar2;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UISpriteSet **)((int)pvVar2 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    func_0x00bbf674();
  }
  UISpriteSet::AddSprites(__this_00,ui,frame,module,(void *)0x0);
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x4a5bd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint unaff_r4;
  int unaff_pc;
  undefined4 in_cr8;
  
  ui->klass = __this;
  coprocessor_load(0,in_cr8,unaff_pc + 4);
  piVar3 = (int *)(unaff_r4 & (uint)ui);
  iVar1 = func_0x00bcd4d4(__this,*(undefined4 *)(*piVar3 + 0x18),ui,0xeb1c2564,0xeb1c2564);
  if (iVar1 == 0) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e7200c;
  if ((uint)piVar3[3] < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[8] = iVar1;
  if ((_DAT_00e72010 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72010,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72010;
  if ((uint)piVar3[3] < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[9] = iVar1;
  if ((_DAT_00e71f44 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e71f44,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e71f44;
  if ((uint)piVar3[3] < 7) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[10] = iVar1;
  if ((_DAT_00e72014 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72014,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72014;
  if ((uint)piVar3[3] < 8) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xb] = iVar1;
  if ((_DAT_00e72018 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72018,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72018;
  if ((uint)piVar3[3] < 9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xc] = iVar1;
  if ((_DAT_00e7201c != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e7201c,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e7201c;
  if ((uint)piVar3[3] < 10) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xd] = iVar1;
  *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a4) = piVar3;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a8) = _DAT_00e72020;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2ac) = _DAT_00e72024;
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a5c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 uVar1;
  int unaff_r6;
  int iVar2;
  UISpriteSet *__this_00;
  uint unaff_r7;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (unaff_r6 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(unaff_r6 + 0xc) <= (int)uVar3) break;
    iVar2 = *(int *)((unaff_r7 >> 2) + 0x34);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)(iVar2 + uVar3 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,SUB41((int)__this >> 0x1f,0),(void *)0x0);
    unaff_r6 = *(int *)((unaff_r7 >> 2) + 0x34);
    uVar3 = uVar3 + 1;
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4a5cd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  uint unaff_r4;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00bbf674(0xe1a01005);
    index = extraout_r1;
  }
  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
    uVar1 = func_0x00bc04b4(*(uint *)(unaff_r5 + 0xc),index);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(unaff_r5 + unaff_r4 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// UnityEngine_Rect_o UIControlVisible__GetSpritesRect (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a5d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIControlVisible::GetSpritesRect(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  void *method_00;
  int iVar2;
  UnityEngine_Rect UVar3;
  
  iVar2 = *(int *)(index + 0x34);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar2 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  method_00 = *(void **)(iVar2 + (int)method * 4 + 0x10);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UISpriteSet::GetSpritesRect((UISpriteSet *)__this,method_00);
  return UVar3;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a5da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,int module,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  int iVar3;
  UISpriteSet *__this_00;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  __this->klass = (void *)index;
  *unaff_r6 = unaff_r4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  iVar3 = *(int *)(uVar1 + 0x34);
  if (iVar3 == 0) {
    return;
  }
  uVar4 = 0;
  while( true ) {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
    iVar3 = *(int *)(uVar1 + 0x34);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_00 = *(UISpriteSet **)(iVar3 + uVar4 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,SUB41(index,0),(void *)0x0);
    iVar3 = *(int *)(uVar1 + 0x34);
    uVar4 = uVar4 + 1;
  }
  return;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a5e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  int unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)((int)&__this->klass + unaff_r4) = unaff_r6;
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4a5e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_stack_00000028;
  
  coprocessor_loadlong(0,in_cr0,in_r12 * 2 + 0x18);
  if (in_r12 * 2 == 0) {
    func_0x00bbf674(0,index,in_stack_00000028);
    index = extraout_r1;
  }
  if (*(uint *)(unaff_r5 + 0xc) < 0xe7) {
    uVar1 = func_0x00bc04b4(*(uint *)(unaff_r5 + 0xc),index);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(unaff_r5 + 0x3a8);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// void UIControlVisible__SetSpriteSize (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x4a5f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteSize
               (UIControlVisible *__this,int index,UnityEngine_Vector2 size,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 uVar4;
  undefined4 uStack_28;
  
  uRame2866001 = 0xe2866001;
  *(short *)(index + 0x36) = (short)in_r12 + (short)((uint)unaff_r4 >> 0x10);
  uStack_28 = 0x51;
  uVar4 = CONCAT44(size.y,&UNK_00988d0c);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = 0x85;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    uVar4 = func_0x00bbf674(&UNK_00988d0c,size.y,iVar1,index,&uStack_28);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a5f68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int unaff_r6;
  int in_r12;
  float extraout_s1;
  UnityEngine_Vector2 UVar6;
  
  iVar2 = in_r12 + unaff_r6;
  iVar5 = *(int *)(iVar2 + 0xc);
  uVar3 = *(int *)(iVar2 + 8) - 0x84;
  if ((uint)((int)method * 2) <= uVar3) {
    uVar1 = func_0x00bc04b4((int)method * 2,*(undefined4 *)(*(int *)(iVar2 + 4) + 4),method,
                            *(int *)(*(int *)(iVar2 + 4) + 8) << 2);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar5 + uVar3 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar4 = *(int **)(iVar2 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar6.x = (float)(**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  UVar6.y = extraout_s1;
  return UVar6;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, int32_t subIndex, const MethodInfo* method);
// RVA 0x4a5fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,int subIndex,void *method)

{
  undefined4 uVar1;
  bool unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  UISpriteSet *__this_00;
  uint unaff_r7;
  undefined1 in_ZR;
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  
  while( true ) {
    if ((bool)in_ZR) {
      in_d0.x = (float)func_0x00bbf674();
      in_d0.y = extraout_s1;
    }
    if (*(int *)(unaff_r6 + 0xc) <= (int)unaff_r7) break;
    iVar2 = *(int *)(unaff_r5 + 0x34);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= unaff_r7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)(iVar2 + unaff_r7 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,unaff_r4,(void *)0x0);
    unaff_r6 = *(int *)(unaff_r5 + 0x34);
    unaff_r7 = unaff_r7 + 1;
    in_ZR = unaff_r6 == 0;
    in_d0 = extraout_d0;
  }
  return in_d0;
}



// void UIControlVisible__SetSpriteColor (UIControlVisible_o* __this, int32_t index, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a6030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteColor
               (UIControlVisible *__this,int index,UnityEngine_Color color,void *method)

{
  undefined4 uVar1;
  UISpriteSet *__this_00;
  void *pvVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar1,0);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  __this_00 = *(UISpriteSet **)((int)pvVar2 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_01._0_4_;
    color.b = (float)extraout_var_01._4_4_;
    color.a = (float)extraout_var_01._8_4_;
  }
  UISpriteSet::SetSpriteColor(__this_00,color,method);
  return;
}



// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, int32_t subIndex, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x4a60b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,int subIndex,UnityEngine_Vector2 position,
               void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  float fVar4;
  void *pvStack_14;
  
  fVar4 = position.x;
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = unaff_r4;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  pvStack_14 = method;
  if (iVar2 == 0) {
    fVar4 = (float)func_0x00bbf674(iVar1,index,&pvStack_14);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    fVar4 = (float)func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(fVar4,piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// void UIControlVisible__SetSpriteRotation (UIControlVisible_o* __this, int32_t index, float rotation, const MethodInfo* method);
// RVA 0x4a6130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteRotation
               (UIControlVisible *__this,int index,float rotation,void *method)

{
  uint in_r3;
  int in_r12;
  undefined1 in_stack_00000130;
  
  do {
  } while ((in_r3 & 0x40000000) != 0);
  *(undefined1 *)(in_r3 * 4) = in_stack_00000130;
  *(undefined4 *)(in_r12 * 2) = method;
  *(undefined4 **)((int)method + 0x40) = (undefined4 *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIControlVisible__GetSpriteRotation (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a6190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIControlVisible::GetSpriteRotation(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  float fVar4;
  undefined4 in_stack_00000028;
  
  coprocessor_loadlong(0,in_cr0,in_r12 * 2 + 0x18);
  if (in_r12 * 2 == 0) {
    func_0x00bbf674(0,index,in_stack_00000028);
    index = extraout_r1;
  }
  if (*(uint *)(unaff_r5 + 0xc) < 0xe7) {
    uVar1 = func_0x00bc04b4(*(uint *)(unaff_r5 + 0xc),index);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(unaff_r5 + 0x3a8);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return fVar4;
}



// void UIControlVisible__FreeSprite (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a61e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::FreeSprite(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + index * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpritePosition (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a6240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpritePosition(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  UISpriteSet *__this_00;
  uint unaff_r7;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  UnityEngine_Vector2 UVar4;
  
  uVar2 = 0xd7ffff1;
  while( true ) {
    if (uVar2 <= unaff_r7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)(unaff_r6 + unaff_r7 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,true,(void *)0x0);
    iVar3 = *(int *)(unaff_r5 + 0x34);
    unaff_r7 = unaff_r7 + 1;
    UVar4 = extraout_d0;
    if (iVar3 == 0) {
      UVar4.x = (float)func_0x00bbf674();
      UVar4.y = extraout_s1;
    }
    if (*(int *)(iVar3 + 0xc) <= (int)unaff_r7) break;
    unaff_r6 = *(int *)(unaff_r5 + 0x34);
    if (unaff_r6 == 0) {
      func_0x00bbf674();
    }
    uVar2 = *(uint *)(unaff_r6 + 0xc);
  }
  return UVar4;
}



// void UIControlVisible__Destory (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0x4a62a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::Destory(UIControlVisible *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r5;
  undefined4 in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];
  
  puVar1 = (undefined4 *)(auStack_90 + 0x80);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = in_r3;
    puVar1[3] = (int)method - unaff_r5;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}



// void UIControlVisible__SetClipOffs (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x4a6364

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004b6b52) */
/* WARNING: Removing unreachable block (ram,0x004b707c) */
/* WARNING: Removing unreachable block (ram,0x004b7082) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClipOffs
               (UIControlVisible *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  undefined4 unaff_r4;
  int *piVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  void **ppvVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined8 uVar6;
  undefined1 uStack00000010;
  undefined4 uStack00000018;
  undefined1 *puStack00000020;
  undefined4 uStack00000024;
  undefined1 uStack00000028;
  void *apvStack_18 [2];
  
  apvStack_18[0] = method;
  ppvVar5 = apvStack_18;
  if (unaff_r5 != 0) {
    coprocessor_moveto(10,4,0,index,in_cr1,in_cr0);
    coprocessor_function(8,1,5,in_cr9,in_cr0,in_cr15);
    *(short *)((int)method + 0x28) = (short)unaff_r4;
    do {
      coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
      coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
      ppvVar5[8] = (void *)0x4b8692;
      ppvVar5[7] = ppvVar5 + 9;
      ppvVar5[6] = (void *)in_r12;
      ppvVar5[5] = *ppvVar5;
      ppvVar5[4] = (void *)in_r3;
      ppvVar5[3] = (void *)(((in_r3 << 2) >> 0x20) - unaff_r5);
      ppvVar5 = ppvVar5 + 3;
      coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    } while( true );
  }
  puStack00000020 = &uStack00000028;
  __this->klass = __this;
  *(ushort *)(index + 0x36) =
       (short)in_r12 + ((ushort)((uint)unaff_r4 >> 0x10) & (ushort)((uint)unaff_r6 >> 0x10));
  uStack00000024 = 0x4b67ae;
  uStack00000018 = 0x51000000;
  _uStack00000010 = 0x51;
  uVar6 = CONCAT44(clip_offs.y,&UNK_00988d0c);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  iVar2 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar2) = 0x85;
  iVar2 = in_r12 + iVar2 * 0x10;
  iVar3 = *(int *)(iVar2 + 0x10);
  puVar1 = &uStack00000028;
  if (iVar3 == 0) {
    uVar6 = func_0x00bbf674(&UNK_00988d0c,clip_offs.y,iVar2,index,&uStack00000010);
    puVar1 = puStack00000020;
  }
  puStack00000020 = puVar1;
  piVar4 = *(int **)(iVar3 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  return;
}



// void UIControlVisible__ClearClip (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0x4a6418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::ClearClip(UIControlVisible *__this,void *method)

{
  undefined1 in_r3;
  char *unaff_r7;
  int unaff_r8;
  int in_r12;
  
  *(short *)&__this->klass = (short)__this;
  *(short *)method = (short)(unaff_r8 + (int)method);
  *unaff_r7 = (char)(unaff_r8 + (int)method) * '\x10';
  *(undefined1 *)(in_r12 * 2) = in_r3;
  return;
}



// void UIControlVisible__SetScaleWithInt (UIControlVisible_o* __this, bool bInt, const MethodInfo* method);
// RVA 0x4a64ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetScaleWithInt(UIControlVisible *__this,bool bInt,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UISpriteSet *__this_00;
  uint uVar3;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  uVar3 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
    pvVar2 = __this->m_SpriteSet;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,bInt,(void *)0x0);
    pvVar2 = __this->m_SpriteSet;
    uVar3 = uVar3 + 1;
  }
  return;
}



