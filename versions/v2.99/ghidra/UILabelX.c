// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UILabelX___ctor (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x40928c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::_ctor(UILabelX *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar9;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000010;
  undefined1 uStack000001c4;
  
  puVar8 = *(undefined4 **)(unaff_r5 + 0x24);
  coprocessor_store(8,in_cr3,&uStack000001c4);
  puVar6 = (undefined *)0x0;
  puVar9 = (undefined4 *)&uStack00000010;
  puVar5 = &UNK_004192f8;
  while( true ) {
    puVar5[1] = (char)puVar6;
    uRam00000000 = in_r12;
    puVar9[-1] = unaff_r5;
    puVar9[-2] = unaff_r4;
    puVar9 = puVar9 + -3;
    *puVar9 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != (undefined4 *)0x0) break;
    unaff_r4 = unaff_lr + (int)puVar8 * 4;
    *(undefined2 *)((int)puVar8 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar8 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    puVar6 = (undefined *)*unaff_lr;
    puVar8 = (undefined4 *)unaff_lr[2];
    *puVar8 = 0;
    puVar5 = puVar6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabelX__SetFont (UILabelX_o* __this, UIFontInfo_o* font, const MethodInfo* method);
// RVA 0x4092d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetFont(UILabelX *__this,UIFontInfo *font,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabelX__UpdateText (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x4092e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::UpdateText(UILabelX *__this,void *method)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 *unaff_r6;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 uStack00000184;
  undefined4 auStack_7ffffffc [536870893];
  uint auStack_48 [5];
  undefined1 auStack_30 [8];
  
  uVar4 = (int)unaff_r6 + (unaff_r8 >> 0x18 | unaff_r8 << 8);
  if ((int)(uVar4 << (uVar4 & 0xff)) < 0 != SCARRY4((int)unaff_lr,in_r12)) {
    puVar12 = auStack_30;
    do {
      *(undefined4 **)(puVar12 + 0x3a0) = unaff_r6;
      uVar1 = *(ushort *)((int)unaff_r6 * 4 + 0x12);
      coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
      *(undefined4 *)(puVar12 + -4) = 0x418c6e;
      *(undefined1 **)(puVar12 + -8) = puVar12;
      *(uint *)(puVar12 + -0xc) = in_r12;
      *(undefined4 **)(puVar12 + -0x10) = unaff_r6;
      *(uint *)(puVar12 + -0x14) = (uint)uVar1;
      *(void **)(puVar12 + -0x18) = method;
      puVar11 = puVar12 + -0x18;
      coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
      puVar12 = puVar12 + -8;
      coprocessor_load(0,in_cr13,puVar11);
    } while( true );
  }
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  iVar8 = (int)unaff_r6 * 4;
  unaff_r6[3] = unaff_r6;
  *(undefined2 *)((int)unaff_r6 + 0x2a) = 0x9574;
  puVar10 = *(undefined4 **)(iVar8 + 0x24);
  coprocessor_store(8,in_cr3,&uStack00000184);
  puVar7 = (undefined *)0x0;
  puVar13 = (undefined4 *)auStack_30;
  puVar6 = &UNK_004192f8;
  while( true ) {
    puVar6[1] = (char)puVar7;
    uRam00000000 = in_r12;
    puVar13[-1] = iVar8;
    puVar13[-2] = unaff_r6;
    puVar13 = puVar13 + -3;
    *puVar13 = 0;
    uVar3 = uRam00000004;
    if (unaff_r6 != (undefined4 *)0x0) break;
    unaff_r6 = unaff_lr + (int)puVar10 * 4;
    *(undefined2 *)((int)puVar10 + 0x26) = 0;
    uVar4 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar9 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(unaff_r6,0);
      if (!CARRY4((uint)unaff_lr,uVar4)) break;
      uRam00000026 = (undefined2)uVar9;
      unaff_r6 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar4 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar4;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(puVar10 + 0xd) = uVar3;
    *(undefined2 *)(iVar8 + 0x3e) = uVar2;
    puVar7 = (undefined *)*unaff_lr;
    puVar10 = (undefined4 *)unaff_lr[2];
    *puVar10 = 0;
    puVar6 = puVar7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabelX__SetColor (UILabelX_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x40991c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetColor(UILabelX *__this,UnityEngine_Color color,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIControl *unaff_r4;
  
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(color.r,__this->klass);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  unaff_r4[1].klass = __this_00;
  UIControl::_ctor(unaff_r4,(void *)0x0);
  UIControl::set_Visible(unaff_r4,false,(void *)0x0);
  unaff_r4->m_Enable = false;
  return;
}



// void UILabelX__SetCharacterSpacing (UILabelX_o* __this, float character_spacing, const MethodInfo* method);
// RVA 0x4099ac

/* WARNING: Removing unreachable block (ram,0x00419e1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetCharacterSpacing(UILabelX *__this,float character_spacing,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  
  __this_01 = (UIControl *)((int)method >> 1);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(character_spacing,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}



// void UILabelX__SetLineSpacing (UILabelX_o* __this, float line_spacing, const MethodInfo* method);
// RVA 0x4099b4

/* WARNING: Removing unreachable block (ram,0x00419e1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetLineSpacing(UILabelX *__this,float line_spacing,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIControl *unaff_r4;
  
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(line_spacing,_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  unaff_r4[1].klass = __this_00;
  UIControl::_ctor(unaff_r4,(void *)0x0);
  UIControl::set_Visible(unaff_r4,false,(void *)0x0);
  unaff_r4->m_Enable = false;
  return;
}



// void UILabelX__SetText (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x4099bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetText(UILabelX *__this,System_String *text,void *method)

{
  __this->m_Enable = SUB41(text,0);
  return;
}



// UnityEngine_Rect_o UILabelX__get_Rect (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x4099c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UILabelX::get_Rect(UILabelX *__this,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r8;
  int unaff_lr;
  
  *unaff_r6 = unaff_r4;
  *(short *)(unaff_lr + unaff_r8 * 0x10000000 + 2) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabelX__set_Rect (UILabelX_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4099d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::set_Rect(UILabelX *__this,UnityEngine_Rect value,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int in_r2;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar8;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000010;
  undefined1 uStack000001c4;
  
  piVar5 = (int *)0xe59f0260;
  puVar7 = (undefined4 *)(__this->m_ClipRect).m_XMin;
  coprocessor_store(8,in_cr3,&uStack000001c4);
  iVar4 = 0;
  puVar8 = (undefined4 *)&uStack00000010;
  while( true ) {
    *(char *)(in_r2 + 1) = (char)iVar4;
    uRam00000000 = in_r12;
    puVar8[-1] = __this;
    puVar8[-2] = piVar5;
    puVar8 = puVar8 + -3;
    *puVar8 = 0;
    uVar3 = uRam00000004;
    if (piVar5 != (int *)0x0) break;
    piVar5 = unaff_lr + (int)puVar7 * 4;
    *(undefined2 *)((int)puVar7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(piVar5,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar6;
      piVar5 = (int *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar7 + 0xd) = uVar3;
    *(undefined2 *)((int)&(__this->m_Color).r + 2) = uVar2;
    iVar4 = *unaff_lr;
    puVar7 = (undefined4 *)unaff_lr[2];
    *puVar7 = 0;
    in_r2 = iVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabelX__Draw (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x409a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::Draw(UILabelX *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabelX__Destory (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x409c98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::Destory(UILabelX *__this,void *method)

{
  *(char *)((int)method * 8 + 0x21) = (char)method;
  return;
}



// int32_t UILabelX__GetTextWidth (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x409d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabelX::GetTextWidth(UILabelX *__this,System_String *text,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



