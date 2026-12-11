// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISprite___ctor (UISprite_o* __this, const MethodInfo* method);
// RVA 0x51107c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::_ctor(UISprite *__this,void *method)

{
  int iVar1;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_10;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}



// int32_t UISprite__get_type (UISprite_o* __this, const MethodInfo* method);
// RVA 0x51113c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISprite::get_type(UISprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__set_type (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x511144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00520fba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_type(UISprite *__this,int value,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  ushort *unaff_r6;
  int iVar7;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int extraout_r12;
  int in_r12;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr15;
  int in_stack_00000030;
  int aiStack_44 [4];
  undefined1 auStack_34 [44];
  
  iVar4 = (int)method << 2;
  bVar9 = SBORROW4((int)method,0xd5);
  iVar3 = (int)method << 2;
  uVar5 = *(undefined4 *)(unaff_r4 + (int)unaff_r7);
  if ((int)method << 2 != 0 && (int)method << 2 < 0 == bVar9) {
    do {
      *(char *)(iVar4 + 0x12) = (char)iVar3;
      iVar4 = -0x27276000;
      *(undefined4 *)((int)register0x00000054 + -4) = 0x520a1a;
      *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
      *(int *)((int)register0x00000054 + -0xc) = in_r12;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb6362800;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
      iVar3 = 0xc;
    } while( true );
  }
  iVar3 = (int)method * 0x10;
  if (iVar3 == 0 || iVar3 < 0 != bVar9) {
    iVar3 = (int)method * 0x40;
    if (iVar3 != 0 && iVar3 < 0 == bVar9) {
      *(short *)((int)method * 0x40) = (short)iVar4;
      iVar3 = (int)unaff_r6 >> 6;
      do {
        iVar6 = *(int *)(iVar3 + 0xc);
        iVar7 = *(int *)(iVar3 + 0x10);
        iVar4 = unaff_r10 + unaff_r8 * 0x10;
        *(short *)(*(ushort *)(iVar4 + 0x10) + 0x22) = (short)iVar7;
        *(undefined4 *)((int)register0x00000054 + -4) = 0x51fae2;
        *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
        *(int *)((int)register0x00000054 + -0xc) = in_r12;
        *(uint *)((int)register0x00000054 + -0x10) = iVar3 + 0x14U & iVar6 - 0x4cU;
        *(int *)((int)register0x00000054 + -0x14) = iVar4;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
        puRam00000000 = (ushort *)(uint)*(byte *)(iVar7 + 0xf);
        iVar3 = (int)puRam00000000 << 3;
        iRam00000004 = iVar3;
        func_0x00920828(0,puRam00000000,unaff_r10);
        in_r12 = extraout_r12;
      } while( true );
    }
    iVar4 = ((int)unaff_r6 << 1) >> 0x16;
    piVar1 = unaff_r7 + (int)method * 0x10;
    *(uint *)(iVar3 + -0x1e5fc000) = (uint)*unaff_r6;
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
    puVar2 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
    *puVar2 = piVar1;
    piRame1a04000 = piVar1;
    piRame1a04004 = unaff_r7;
    *(char *)puVar2 = (char)piVar1;
    if (puVar2 == (undefined4 *)0x0) {
      puRam00000000 = unaff_r6;
      *unaff_r7 = iVar4;
      unaff_r7[1] = (int)piVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_load(0,in_cr0,iVar4);
    iVar3 = -0x1c5fefff;
    puVar8 = auStack_34;
    do {
      *(undefined4 *)(puVar8 + -4) = 0x5215aa;
      *(undefined1 **)(puVar8 + -8) = puVar8;
      *(int *)(puVar8 + -0xc) = in_r12;
      *(int *)(puVar8 + -0x10) = iVar3;
      puVar8 = puVar8 + -0x10;
      in_r12 = unaff_r10 + in_r12 * 0x40;
      iVar3 = ((uint)unaff_r7 >> 0x19) + 1;
    } while( true );
  }
  piVar1 = (int *)coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr0);
  *piVar1 = in_stack_00000030;
  *(char *)((uint)piVar1 >> 8) = (char)iVar4;
  coprocessor_movefromRt(0xb,6,7,in_cr5,in_cr15);
  do {
    iVar4 = iVar3 * 4;
    bVar9 = SBORROW4(in_stack_00000030,6);
    iVar3 = in_stack_00000030 + -6;
    if (iVar3 * 4 < 0 == bVar9) {
      if (iVar3 * 4 < 0 != bVar9) {
        iVar4 = iVar4 + -4;
        *(int *)iVar4 = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      break;
    }
    bVar9 = SBORROW4(iVar3,7);
    iVar3 = in_stack_00000030 + -0xd;
    in_stack_00000030 = iVar3 * 4;
  } while (iVar4 == 0);
  if (iVar3 * 4 < 0 != bVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (unaff_r6 + iVar3 * 2)[0] = 0x10b2;
  (unaff_r6 + iVar3 * 2)[1] = 0xe5d0;
  return;
}



// UIAtlas_o* UISprite__get_atlas (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511164

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UISprite::get_atlas(UISprite *__this,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  undefined4 uVar2;
  ushort *unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  int aiStack_48 [4];
  undefined1 auStack_38 [48];
  
  __this->klass = __this;
  *(int *)(unaff_r8 + 0x244) = in_r2 << 2;
  *(int *)(unaff_r8 + 0x248) = in_r2 << 2;
  iRam00952867 = ((int)unaff_r6 << 1) >> 0x16;
  uRam000004d8 = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *puVar1 = &UNK_0095295f;
  puRam000003e0 = &UNK_0095295f;
  uRam000003e4 = 0x952867;
  *(undefined1 *)puVar1 = 0x5f;
  if (puVar1 == (undefined4 *)0x0) {
    puRam00000000 = unaff_r6;
                    /* WARNING: Read-only address (ram,0x00952867) is written */
                    /* WARNING: Read-only address (ram,0x0095286b) is written */
    _UNK_0095286b = &UNK_0095295f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iRam00952867);
  uVar2 = 0xe3a01001;
  puVar3 = auStack_38;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x5215aa;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = uVar2;
    puVar3 = puVar3 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar2 = 1;
  } while( true );
}



// void UISprite__set_atlas (UISprite_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x51116c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_atlas(UISprite *__this,UIAtlas *value,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  puVar1 = (undefined4 *)(unaff_r4 * 2);
  *puVar1 = value;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r7;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__SetAtlasSprite (UISprite_o* __this, UIAtlas_Sprite_o* sp, const MethodInfo* method);
// RVA 0x5114b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SetAtlasSprite(UISprite *__this,UIAtlas_Sprite *sp,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  ushort *unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  iVar2 = ((int)unaff_r6 << 1) >> 0x16;
  pvVar3 = (void *)((int)unaff_r7 + (int)method);
  *(uint *)((int)&sp->klass + (int)method) = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *puVar1 = pvVar3;
  sp->klass = pvVar3;
  sp->monitor = unaff_r7;
  *(char *)puVar1 = (char)pvVar3;
  if (puVar1 == (undefined4 *)0x0) {
    puRam00000000 = unaff_r6;
    *unaff_r7 = iVar2;
    unaff_r7[1] = (int)pvVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iVar2);
  iVar2 = -0x1c5fefff;
  puVar4 = auStack_20;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x5215aa;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(int *)(puVar4 + -0xc) = in_r12;
    *(int *)(puVar4 + -0x10) = iVar2;
    puVar4 = puVar4 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar2 = ((uint)unaff_r7 >> 0x19) + 1;
  } while( true );
}



// void UISprite__set_spriteName (UISprite_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x5115a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_spriteName(UISprite *__this,System_String *value,void *method)

{
  int unaff_r4;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x5215aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    in_r12 = unaff_r10 + in_r12 * 0x40;
    unaff_r4 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}



// System_String_o* UISprite__get_spriteName (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISprite::get_spriteName(UISprite *__this,void *method)

{
  int *piVar1;
  int *piVar2;
  uint in_r2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar5;
  undefined4 in_cr0;
  int in_stack_00000000;
  undefined1 uStack00000004;
  ushort *in_stack_0000000c;
  
  piVar2 = (int *)((unaff_r6 << 1) >> 0x20);
  if ((in_r2 & 0x40000000) != 0) {
    *(char *)((int)unaff_r7 + 0x1d) = (char)in_r2;
    iVar3 = ((int)in_stack_0000000c << 1) >> 0x16;
    iVar4 = (int)unaff_r7 + in_stack_00000000;
    *(uint *)((int)piVar2 + in_stack_00000000) = (uint)*in_stack_0000000c;
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
    piVar1 = (int *)((uint)(((int)in_stack_0000000c << 1) >> 0x17) >> 8);
    *piVar1 = iVar4;
    *piVar2 = iVar4;
    piVar2[1] = (int)unaff_r7;
    *(char *)piVar1 = (char)iVar4;
    if (piVar1 == (int *)0x0) {
      puRam00000000 = in_stack_0000000c;
      *unaff_r7 = iVar3;
      unaff_r7[1] = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_load(0,in_cr0,iVar3);
    iVar3 = -0x1c5fefff;
    puVar5 = &uStack00000004;
    do {
      *(undefined4 *)(puVar5 + -4) = 0x5215aa;
      *(undefined1 **)(puVar5 + -8) = puVar5;
      *(int *)(puVar5 + -0xc) = in_r12;
      *(int *)(puVar5 + -0x10) = iVar3;
      puVar5 = puVar5 + -0x10;
      in_r12 = unaff_r10 + in_r12 * 0x40;
      iVar3 = ((uint)unaff_r7 >> 0x19) + 1;
    } while( true );
  }
  if ((in_r2 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r2 & 0x3fffffff) == 0) {
    *(char *)(in_r2 + 1) = (char)set_fillAmount;
    *(char *)(in_r2 + 10) = (char)(in_r2 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISprite__get_isValid (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_isValid(UISprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIAtlas_Sprite_o* UISprite__GetAtlasSprite (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511788

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UISprite::GetAtlasSprite(UISprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UISprite__get_material (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UISprite::get_material(UISprite *__this,void *method)

{
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar1;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  *(char *)((int)method + 0x1d) = (char)unaff_r7;
  do {
    in_r12 = unaff_r10 + in_r12 * 0x40;
    *(undefined4 *)(puVar1 + -4) = 0x5215aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_r12;
    *(uint *)(puVar1 + -0x10) = (unaff_r7 >> 0x19) + 1;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// UnityEngine_Rect_o UISprite__get_innerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_innerUV(UISprite *__this,void *method)

{
  int in_r2;
  undefined1 unaff_r5;
  
  *(char *)(in_r2 + 1) = (char)set_fillAmount;
  *(undefined1 *)(in_r2 + 10) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISprite__get_outerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511c78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_outerUV(UISprite *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  undefined1 unaff_r7;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr10;
  UnityEngine_Rect in_q0;
  
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr7);
  *(undefined1 *)(unaff_r6 + 0x1c) = unaff_r7;
  iVar2 = unaff_r5 + 2;
  do {
    iVar1 = in_r3 * 4;
    bVar3 = SBORROW4(unaff_r5,6);
    in_r3 = unaff_r5 + -6;
    if (in_r3 * 4 < 0 == bVar3) {
      if (in_r3 * 4 < 0 != bVar3) {
        iVar1 = iVar1 + -4;
        *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      break;
    }
    bVar3 = SBORROW4(in_r3,7);
    in_r3 = unaff_r5 + -0xd;
    unaff_r5 = in_r3 * 4;
  } while (iVar1 == 0);
  if (in_r3 * 4 < 0 != bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(iVar2 + in_r3 * 4) = 0xe5d010b2;
  return in_q0;
}



// bool UISprite__get_fillCenter (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511cac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_fillCenter(UISprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__set_fillCenter (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x511cb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillCenter(UISprite *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UISprite__get_fillDirection (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISprite::get_fillDirection(UISprite *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int iVar4;
  int unaff_r8;
  int unaff_r10;
  undefined4 extraout_r12;
  undefined4 in_r12;
  
  iVar2 = unaff_r6 >> 6;
  do {
    iVar3 = *(int *)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar2 + 0x10);
    iVar1 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(iVar1 + 0x10) + 0x22) = (short)iVar4;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51fae2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = iVar2 + 0x14U & iVar3 - 0x4cU;
    *(int *)((int)register0x00000054 + -0x14) = iVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    uRam00000000 = (uint)*(byte *)(iVar4 + 0xf);
    iVar2 = uRam00000000 << 3;
    iRam00000004 = iVar2;
    func_0x00920828(0,uRam00000000,unaff_r10);
    in_r12 = extraout_r12;
  } while( true );
}



// void UISprite__set_fillDirection (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x511ce4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillDirection(UISprite *__this,int value,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 0x17) = unaff_r7;
  *(char *)(unaff_r4 + 0x1c) = (char)value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UISprite__get_fillAmount (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511cfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISprite::get_fillAmount(UISprite *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined1 uStack0000000c;
  
  coprocessor_store(0,in_cr0,&uStack0000000c);
  coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__set_fillAmount (UISprite_o* __this, float value, const MethodInfo* method);
// RVA 0x511d04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0052071e) */
/* WARNING: Removing unreachable block (ram,0x0052158c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillAmount(UISprite *__this,float value,void *method)

{
  undefined1 in_r2;
  int in_r3;
  undefined4 *unaff_r7;
  undefined4 in_cr0;
  
  *(undefined1 *)((int)unaff_r7 + 0x1d) = in_r2;
  *(uint *)((int)method + in_r3) = (uint)set_fillAmount;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  *(int *)method = (int)unaff_r7 + in_r3;
  *(undefined4 **)((int)method + 4) = unaff_r7;
  uRam00000000 = 0x521d0a;
  *unaff_r7 = 2;
  unaff_r7[1] = (int)unaff_r7 + in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISprite__get_invert (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511dac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_invert(UISprite *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,2,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__set_invert (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x511db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_invert(UISprite *__this,bool value,void *method)

{
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  
  do {
    in_r12 = unaff_r10 + in_r12 * 0x40;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x5215aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = (unaff_r7 >> 0x19) + 1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}



// UnityEngine_Vector4_o UISprite__get_relativePadding (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511dd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_relativePadding(UISprite *__this,void *method)

{
  int iVar1;
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  *unaff_r6 = &UNK_0072ca08;
  coprocessor_function(0,3,0,in_cr1,in_cr8,in_cr0);
  iVar1 = coprocessor_movefromRt(0,1,5,in_cr14,in_cr11);
  coprocessor_function(0,1,0,in_cr8,in_cr8,in_cr0);
  coprocessor_function(0,1,3,in_cr0,in_cr12,in_cr8);
  coprocessor_store(0,in_cr0,*(int *)(iVar1 + 0x7c) + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector4_o UISprite__get_border (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511ec4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_border(UISprite *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x17) = 0xc;
  *(undefined1 *)(unaff_r4 + 0x1c) = 0x54;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISprite__get_pixelPerfectAfterResize (UISprite_o* __this, const MethodInfo* method);
// RVA 0x512360

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_pixelPerfectAfterResize(UISprite *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,1,0,in_cr12,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr13,in_cr0);
  coprocessor_store(0,in_cr0,unaff_r7 + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__UpdateUVs (UISprite_o* __this, bool force, const MethodInfo* method);
// RVA 0x512384

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::UpdateUVs(UISprite *__this,bool force,void *method)

{
  if (__this == (UISprite *)0xfffffff9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__MakePixelPerfect (UISprite_o* __this, const MethodInfo* method);
// RVA 0x51271c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::MakePixelPerfect(UISprite *__this,void *method)

{
  int unaff_r4;
  
  *(int *)((int)&__this->klass + unaff_r4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__OnStart (UISprite_o* __this, const MethodInfo* method);
// RVA 0x512fcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnStart(UISprite *__this,void *method)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  *(uint *)(unaff_r5 + (int)method) = unaff_r4;
  *unaff_r6 = unaff_r4 >> 9;
  coprocessor_function(0,3,0,in_cr1,in_cr8,in_cr0);
  iVar1 = coprocessor_movefromRt(0,1,5,in_cr14,in_cr11);
  coprocessor_function(0,1,0,in_cr8,in_cr8,in_cr0);
  coprocessor_function(0,1,3,in_cr0,in_cr12,in_cr8);
  coprocessor_store(0,in_cr0,*(int *)(iVar1 + 0x7c) + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISprite__OnUpdate (UISprite_o* __this, const MethodInfo* method);
// RVA 0x51307c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::OnUpdate(UISprite *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__OnFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5130e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00522c78) */
/* WARNING: Removing unreachable block (ram,0x00523240) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  uint *puVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  uint auStack_40 [12];
  undefined4 uStack_4;
  
  uStack_4 = 0x5230ea;
  puVar3 = auStack_40 + 0xc;
  *(char *)cols = (char)verts;
  do {
    if ((int)uvs << 2 != 0 && (int)uvs << 2 < 0 == SCARRY4(unaff_r10,(int)cols << 1)) {
      bVar1 = *(byte *)((int)cols + 0x10);
      puVar3[-1] = 0x52368a;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = in_r12;
      puVar3[-4] = (uint)bVar1;
      puVar3[-5] = (uint)cols;
      puVar3[-6] = (uint)uvs;
      coprocessor_load(0,in_cr0,unaff_r11 + -0x1e0);
      uVar2 = *(undefined4 *)(bVar1 + 0x50);
      puVar3[-7] = 0x524af6;
      puVar3[-8] = (uint)(puVar3 + -6);
      puVar3[-9] = in_r12;
      puVar3[-10] = uVar2;
      puVar3[-0xb] = (uint)(puVar3 + 0x2a);
      puVar3[-0xc] = (uint)cols >> 8;
      uRame24b0108 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(void **)cols = cols;
    *(undefined4 *)((int)cols + 4) = unaff_r5;
    uvs = (void *)*puVar3;
    piVar4 = (int *)(puVar3 + 1);
    puVar3 = puVar3 + 2;
  } while (*piVar4 == 0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr4);
  return;
}



// void UISprite__SimpleFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5131a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SimpleFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  __this->mMat->klass = &__this->mTex;
  coprocessor_function(0,3,0,in_cr1,in_cr8,in_cr0);
  iVar1 = coprocessor_movefromRt(0,1,5,in_cr14,in_cr11);
  coprocessor_function(0,1,0,in_cr8,in_cr8,in_cr0);
  coprocessor_function(0,1,3,in_cr0,in_cr12,in_cr8);
  coprocessor_store(0,in_cr0,*(int *)(iVar1 + 0x7c) + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__SlicedFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x513684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SlicedFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  int unaff_r11;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r11 + -0x1e0);
  uRame24b0108 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__FilledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x514af0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::FilledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  uRame24b0108 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__TiledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x516c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::TiledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  return;
}



// bool UISprite__AdjustRadial (UISprite_o* __this, UnityEngine_Vector2_array* xy, UnityEngine_Vector2_array* uv, float fill, bool invert, const MethodInfo* method);
// RVA 0x5177a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::AdjustRadial(UISprite *__this,void *xy,void *uv,float fill,bool invert,void *method)

{
  int unaff_r7;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_34 [36];
  
  coprocessor_store(0,in_cr13,auStack_34);
  coprocessor_load(0,in_cr4,unaff_r7 + 0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISprite__Rotate (UISprite_o* __this, UnityEngine_Vector2_array* v, int32_t offset, const MethodInfo* method);
// RVA 0x517f44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::Rotate(UISprite *__this,void *v,int offset,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  *(int *)(offset * 4 + 0x44) = offset * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(0x2ebf,offset << 2,offset,(int)method + 0x90,(int)*(short *)(offset * 8));
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(offset * 4 + 8) = __this_00;
  return;
}



