// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISpriteAnimation___ctor (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5181b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::_ctor(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  uint in_r2;
  void *in_r3;
  void *method_00;
  int unaff_r5;
  int unaff_r6;
  UnitUI *unaff_r7;
  Sprite *unaff_r9;
  int unaff_r10;
  Anim *in_r12;
  undefined4 uStack00000000;
  code *pcStack_14;
  void *pvStack_10;
  Anim *pAStack_c;
  
  unaff_r7[3].vModule = (void *)0xe8bd4830;
  method_00 = *(void **)(unaff_r6 + 8);
  *(undefined1 *)((int)method_00 + 0x17) = 0x30;
  iVar1 = in_r2 * 4;
  *(char *)(iVar1 + 0x1f) = (char)iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcStack_14 = Update + 6;
  pvStack_10 = in_r3;
  pAStack_c = in_r12;
  if ((in_r2 & 0x3fffffff) == 0) {
    func_0x00bbf674(0xe1a0a002);
  }
  UnitUI::GetModuleSize((UnitUI *)&pcStack_14,(int)unaff_r7,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(code **)(unaff_r5 + 0x14) = pcStack_14;
  *(void **)(unaff_r5 + 0x18) = pvStack_10;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(unaff_r7,0,unaff_r10,(int)method_00,(void *)0x0);
  if (iVar1 == 5) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY(unaff_r9,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX(unaff_r9,true,(void *)0x0);
  }
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition((UnitUI *)&pAStack_c,(int)unaff_r7,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(Anim **)(unaff_r5 + 0x1c) = pAStack_c;
  *(BADSPACEBASE **)(unaff_r5 + 0x20) = register0x00000054;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (&uStack00000000 == (undefined4 *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(uStack00000000 + 0x1a4))(&uStack00000000);
  return;
}



// int32_t UISpriteAnimation__get_frames (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5182a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_frames(UISpriteAnimation *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  int in_r3;
  int iVar2;
  int *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr14;
  float fVar3;
  undefined4 in_s2;
  undefined4 in_s3;
  float in_s14;
  float unaff_s16;
  
  fVar3 = unaff_s16 + in_s14;
  coprocessor_function(10,8,6,in_cr1,in_cr2,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr9);
  iVar1 = coprocessor_movefromRt(10,5,1,in_cr5,in_cr14);
  iVar2 = unaff_r6[1];
  coprocessor_store(0,in_cr0,*unaff_r6 + 0x80);
  uRam1a00000c = in_s2;
  *(int *)(iVar1 * 4 + 0x44) = iVar1 * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(fVar3,0x40080000,0xc0080000,in_s3,fVar3 - fVar3,0x2ebf,iVar1 << 2,iVar1,
                    in_r3 + 0x90,(int)*(short *)(iVar1 * 8),iVar2);
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 * 4 + 8) = __this_00;
  return iVar1 * 4;
}



// int32_t UISpriteAnimation__get_framesPerSecond (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_framesPerSecond(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  uint value;
  int *piVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  UnitUI *__this_00;
  Sprite *unaff_r9;
  uint unaff_r10;
  undefined4 in_cr0;
  undefined4 uStack00000004;
  int in_stack_00000008;
  UnitUI UStack0000000c;
  
  coprocessor_load(0,in_cr0,(int)method + 0x8c);
  value = (uint)*(ushort *)((int)method + 0x10) & unaff_r10 >> 0x1a;
  coprocessor_load(0,in_cr0,(int)method + 0x2c);
  software_bkpt(0x77);
  __this_00 = (UnitUI *)(*(byte *)(unaff_r5 * 2) - 0x7f);
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r6;
  Sprite::set_ModuleIdx((Sprite *)(value * 0x10000001),value,(void *)0x0);
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(__this_00,0,unaff_r10,(int)method,(void *)0x0);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID(unaff_r9,iVar1,(void *)0x0);
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModuleRect
            ((UnitUI *)((int)register0x00000054 + 0x14),(int)__this_00,0,unaff_r10,method);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  func_0x0011c308();
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModuleSize(&UStack0000000c,(int)__this_00,0,unaff_r10,method);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x14) = UStack0000000c.klass;
  *(void **)(unaff_r5 + 0x18) = UStack0000000c.monitor;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(__this_00,0,unaff_r10,(int)method,(void *)0x0);
  if (iVar1 == 5) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY(unaff_r9,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX(unaff_r9,true,(void *)0x0);
  }
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModulePosition
            ((UnitUI *)((int)register0x00000054 + 0x14),(int)__this_00,0,unaff_r10,method);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(Anim **)(unaff_r5 + 0x1c) = UStack0000000c.vAnim;
  *(Frame **)(unaff_r5 + 0x20) = UStack0000000c.vFrame;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  piVar2 = *(int **)(in_stack_00000008 + 8);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar2 + 0x1a4))(piVar2);
  return iVar1;
}



// void UISpriteAnimation__set_framesPerSecond (UISpriteAnimation_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x51831c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_framesPerSecond(UISpriteAnimation *__this,int value,void *method)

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
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float fVar11;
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
  piVar6 = *(int **)(value + 8);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
  if (iVar1 < 1) {
    __this->klass = pvStack_68;
    __this->monitor = pvStack_64;
    __this->m_CachedPtr = pSStack_60;
    __this->mFPS = (int)pvStack_5c;
    return;
  }
  piVar6 = *(int **)(value + 8);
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
  piVar8 = *(int **)(value + 8);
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
  fVar11 = (float)piVar6[8];
  func_0x00ae9128(&pvStack_68,(float)piVar6[7] - fVar7 * 0.5,0);
  func_0x00ae9148(&pvStack_68,fVar11 - fVar9 * 0.5,0);
  func_0x00ae92a8(&pvStack_68,fVar7,0);
  func_0x00ae92c8(&pvStack_68,fVar9,0);
  iVar1 = 1;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  do {
    piVar6 = *(int **)(value + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    if (iVar3 <= iVar1) goto LAB_00529854;
    piVar6 = *(int **)(value + 8);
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
    piVar6 = *(int **)(value + 8);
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
      func_0x00bf260c(&uStack_3c);
LAB_00529854:
      __this->klass = pvStack_68;
      __this->monitor = pvStack_64;
      __this->m_CachedPtr = pSStack_60;
      __this->mFPS = (int)pvStack_5c;
      return;
    }
    fVar11 = (float)piVar6[8];
    func_0x00ae9128(&uStack_78,(float)piVar6[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack_78,fVar11 - fVar7 * 0.5,0);
    func_0x00ae92a8(&uStack_78,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack_78,fVar7,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UISpriteSet::UnionRect(&UStack_88,rct1,rct2,pvStack_5c);
    iVar1 = iVar1 + 1;
    pvStack_68 = UStack_88.klass;
    pvStack_64 = UStack_88.monitor;
    pSStack_60 = UStack_88.m_Sprite;
    pvStack_5c = pvStack_7c;
  } while( true );
}



// System_String_o* UISpriteAnimation__get_namePrefix (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518324

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISpriteAnimation::get_namePrefix(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  System_String *pSVar2;
  void *unaff_r4;
  int *piVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  UnitUI *__this_00;
  Sprite *unaff_r9;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 uStack00000004;
  int in_stack_00000008;
  UnitUI UStack0000000c;
  
  coprocessor_load(0,in_cr0,(int)unaff_r4 + 0x2c);
  software_bkpt(0x77);
  __this_00 = (UnitUI *)(*(byte *)(unaff_r5 * 2) - 0x7f);
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r6;
  Sprite::set_ModuleIdx((Sprite *)((int)method * 0x10000001),(int)method,(void *)0x0);
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(__this_00,0,unaff_r10,(int)unaff_r4,(void *)0x0);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID(unaff_r9,iVar1,(void *)0x0);
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModuleRect
            ((UnitUI *)((int)register0x00000054 + 0x14),(int)__this_00,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  func_0x0011c308();
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModuleSize(&UStack0000000c,(int)__this_00,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x14) = UStack0000000c.klass;
  *(void **)(unaff_r5 + 0x18) = UStack0000000c.monitor;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(__this_00,0,unaff_r10,(int)unaff_r4,(void *)0x0);
  if (iVar1 == 5) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY(unaff_r9,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX(unaff_r9,true,(void *)0x0);
  }
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModulePosition
            ((UnitUI *)((int)register0x00000054 + 0x14),(int)__this_00,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(Anim **)(unaff_r5 + 0x1c) = UStack0000000c.vAnim;
  *(Frame **)(unaff_r5 + 0x20) = UStack0000000c.vFrame;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  piVar3 = *(int **)(in_stack_00000008 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = (System_String *)(**(code **)(*piVar3 + 0x1a4))(piVar3);
  return pSVar2;
}



// void UISpriteAnimation__set_namePrefix (UISpriteAnimation_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x51832c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_namePrefix(UISpriteAnimation *__this,System_String *value,void *method)

{
  System_Collections_ArrayList *__this_00;
  int in_r3;
  
  *(int *)((int)method * 4 + 0x44) = (int)method * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(0x2ebf,(int)method << 2,method,in_r3 + 0x90,(int)*(short *)((int)method * 8));
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)((int)method * 4 + 8) = __this_00;
  return;
}



// void UISpriteAnimation__RebuildSpriteList (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5183d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::RebuildSpriteList(UISpriteAnimation *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  Sprite *unaff_r4;
  int iVar3;
  int unaff_r11;
  undefined4 in_r12;
  undefined1 auStack_a8 [128];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_18;
  uStack_1c = 0x5288fe;
  puVar1 = &uStack_18;
  uStack_18 = in_r2;
  uStack_14 = in_r3;
  if (iRam0a000069 == 0) {
    func_0x00ba83b8();
    puVar1 = (undefined4 *)puStack_20;
  }
  puStack_20 = (undefined1 *)puVar1;
  Sprite::_ctor(unaff_r4,(void *)0x0);
  Sprite::set_Layer(unaff_r4,0,(void *)0x0);
  unaff_r4->m_bScaleWithInt = false;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero((void *)(unaff_r11 + -0x10),(void *)0x0);
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = *(undefined4 *)(unaff_r11 + -0xc);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(unaff_r11 + -0x10);
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar3 + 0x18) = uStack_18;
  *(undefined4 *)(iVar3 + 0x1c) = uStack_14;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&puStack_20,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 **)(iVar3 + 0x20) = puStack_20;
  *(undefined4 *)(iVar3 + 0x24) = uStack_1c;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_a8 + 0x80,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(Sprite **)(iVar3 + 0x28) = unaff_r4;
  *(undefined4 *)(iVar3 + 0x2c) = in_r12;
  return;
}



// bool UISpriteAnimation__get_loop (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5186fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISpriteAnimation::get_loop(UISpriteAnimation *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  int in_r2;
  int iVar1;
  int in_r3;
  int iVar2;
  int *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr14;
  float fVar3;
  undefined4 in_s2;
  undefined4 in_s3;
  float in_s14;
  float unaff_s16;
  
  fVar3 = unaff_s16 + in_s14;
  *(undefined4 *)(in_r2 + 0xc) = in_s2;
  coprocessor_function(10,8,6,in_cr1,in_cr2,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr9);
  iVar1 = coprocessor_movefromRt(10,5,1,in_cr5,in_cr14);
  iVar2 = unaff_r6[1];
  coprocessor_store(0,in_cr0,*unaff_r6 + 0x80);
  *(int *)(iVar1 * 4 + 0x44) = iVar1 * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(fVar3,0x40080000,0xc0080000,in_s3,fVar3 - fVar3,0x2ebf,iVar1 << 2,iVar1,
                    in_r3 + 0x90,(int)*(short *)(iVar1 * 8),iVar2);
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 * 4 + 8) = __this_00;
  return SUB41(iVar1 * 4,0);
}



// void UISpriteAnimation__set_loop (UISpriteAnimation_o* __this, bool value, const MethodInfo* method);
// RVA 0x518704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_loop(UISpriteAnimation *__this,bool value,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  int in_r3;
  void *method_00;
  int *piVar2;
  int unaff_r5;
  int iVar3;
  int *unaff_r6;
  Sprite *unaff_r9;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr14;
  undefined4 in_s2;
  undefined4 in_stack_00000000;
  UnitUI UStack00000145;
  void *pvStack_c;
  
  method_00 = (void *)((int)method << 2);
  pvStack_c = method_00;
  if (((uint)method & 0x3fffffff) == 0) {
    coprocessor_function(10,8,6,in_cr1,in_cr2,in_cr0);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,1,in_cr1,in_cr9);
    iVar1 = coprocessor_movefromRt(10,5,1,in_cr5,in_cr14);
    iVar3 = unaff_r6[1];
    coprocessor_store(0,in_cr0,*unaff_r6 + 0x80);
    uRam1a00000c = in_s2;
    *(int *)(iVar1 * 4 + 0x44) = iVar1 * 4;
    if (cRam00e7316f == '\0') {
      func_0x00b9583c(0x2ebf,iVar1 << 2,iVar1,in_r3 + 0x90,(int)*(short *)(iVar1 * 8),iVar3);
      cRam00e7316f = '\x01';
    }
    __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    *(System_Collections_ArrayList **)(iVar1 * 4 + 8) = __this_00;
    return;
  }
  software_bkpt(0x77);
  *(int **)(unaff_r5 + 0x20) = unaff_r6;
  Sprite::set_ModuleIdx((Sprite *)((uint)value * 0x10000001),(uint)value,(void *)0x0);
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(&UStack00000145,0,unaff_r10,(int)method_00,(void *)0x0);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID(unaff_r9,iVar1,(void *)0x0);
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleRect
            ((UnitUI *)((int)register0x00000054 + -4),(int)&UStack00000145,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  func_0x0011c308();
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize((UnitUI *)&pvStack_c,(int)&UStack00000145,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x14) = pvStack_c;
  *(int *)(unaff_r5 + 0x18) = unaff_r5;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(&UStack00000145,0,unaff_r10,(int)method_00,(void *)0x0);
  if (iVar1 == 5) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY(unaff_r9,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX(unaff_r9,true,(void *)0x0);
  }
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition
            ((UnitUI *)((int)register0x00000054 + -4),(int)&UStack00000145,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_lr;
  *(undefined4 *)(unaff_r5 + 0x20) = in_stack_00000000;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  piVar2 = *(int **)(in_r3 + 8);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar2 + 0x1a4))(piVar2);
  return;
}



// bool UISpriteAnimation__get_isPlaying (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x51870c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISpriteAnimation::get_isPlaying(UISpriteAnimation *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  Sprite *unaff_r4;
  int iVar3;
  int unaff_r11;
  undefined4 in_r12;
  undefined1 auStack_a8 [128];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_18;
  uStack_1c = 0x5288fe;
  puVar1 = &uStack_18;
  uStack_18 = in_r2;
  uStack_14 = in_r3;
  if (iRam0a000069 == 0) {
    func_0x00ba83b8();
    puVar1 = (undefined4 *)puStack_20;
  }
  puStack_20 = (undefined1 *)puVar1;
  Sprite::_ctor(unaff_r4,(void *)0x0);
  Sprite::set_Layer(unaff_r4,0,(void *)0x0);
  unaff_r4->m_bScaleWithInt = false;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero((void *)(unaff_r11 + -0x10),(void *)0x0);
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = *(undefined4 *)(unaff_r11 + -0xc);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(unaff_r11 + -0x10);
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar3 + 0x18) = uStack_18;
  *(undefined4 *)(iVar3 + 0x1c) = uStack_14;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&puStack_20,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 **)(iVar3 + 0x20) = puStack_20;
  *(undefined4 *)(iVar3 + 0x24) = uStack_1c;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_a8 + 0x80,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(Sprite **)(iVar3 + 0x28) = unaff_r4;
  *(undefined4 *)(iVar3 + 0x2c) = in_r12;
  return SUB41(unaff_r4,0);
}



// void UISpriteAnimation__Start (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518714

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Start(UISpriteAnimation *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISpriteAnimation__Update (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518718

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Update(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  void *unaff_r4;
  int unaff_r5;
  UnitUI *unaff_r7;
  Sprite *unaff_r9;
  int unaff_r10;
  bool in_ZR;
  undefined4 in_stack_00000000;
  UnitUI UStack00000004;
  code *pcStack_4;
  
  pcStack_4 = Update + 6;
  if (in_ZR) {
    func_0x00bbf674(0xe1a0a002);
  }
  UnitUI::GetModuleSize((UnitUI *)&pcStack_4,(int)unaff_r7,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(code **)(unaff_r5 + 0x14) = pcStack_4;
  *(undefined4 *)(unaff_r5 + 0x18) = in_stack_00000000;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(unaff_r7,0,unaff_r10,(int)unaff_r4,(void *)0x0);
  if (iVar1 == 5) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY(unaff_r9,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX(unaff_r9,true,(void *)0x0);
  }
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition(&UStack00000004,(int)unaff_r7,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x1c) = UStack00000004.klass;
  *(void **)(unaff_r5 + 0x20) = UStack00000004.monitor;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (UStack00000004.monitor == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*(int *)UStack00000004.monitor + 0x1a4))(UStack00000004.monitor);
  return;
}



// void UISpriteAnimation__Reset (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5188f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Reset(UISpriteAnimation *__this,void *method)

{
  undefined4 uVar1;
  Sprite *unaff_r4;
  int iVar2;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 uStack00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_90 [128];
  
  if (iRam0a000069 == 0) {
    func_0x00ba83b8();
  }
  Sprite::_ctor(unaff_r4,(void *)0x0);
  Sprite::set_Layer(unaff_r4,0,(void *)0x0);
  unaff_r4->m_bScaleWithInt = false;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero((void *)(unaff_r11 + -0x10),(void *)0x0);
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar1 = *(undefined4 *)(unaff_r11 + -0xc);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(unaff_r11 + -0x10);
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack00000000,(void *)0x0);
  if (*(uint *)(iVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x18) = uStack00000000;
  *(undefined4 *)(iVar2 + 0x1c) = in_stack_00000004;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_90 + 0x88,(void *)0x0);
  if (*(uint *)(iVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(BADSPACEBASE **)(iVar2 + 0x20) = register0x00000054;
  *(undefined4 *)(iVar2 + 0x24) = 0x5288fe;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_90 + 0x80,(void *)0x0);
  if (*(uint *)(iVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(Sprite **)(iVar2 + 0x28) = unaff_r4;
  *(undefined4 *)(iVar2 + 0x2c) = in_r12;
  return;
}



