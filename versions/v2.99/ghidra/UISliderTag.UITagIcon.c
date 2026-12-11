// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Rect_o UISliderTag_UITagIcon__get_Rect (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x510518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderTag.UITagIcon::get_Rect(UISliderTag_UITagIcon *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 extraout_r12;
  undefined4 in_r12;
  undefined4 *puVar4;
  undefined4 auStack_18 [4];
  
  auStack_18[0] = get_Rect;
  puVar4 = auStack_18;
  do {
    iVar2 = *(int *)(unaff_r4 + 0xc);
    iVar3 = *(int *)(unaff_r4 + 0x10);
    iVar1 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(iVar1 + 0x10) + 0x22) = (short)iVar3;
    *(undefined4 *)((int)puVar4 + -4) = 0x51fae2;
    *(undefined4 **)((int)puVar4 + -8) = puVar4;
    *(undefined4 *)((int)puVar4 + -0xc) = in_r12;
    *(uint *)((int)puVar4 + -0x10) = unaff_r4 + 0x14U & iVar2 - 0x4cU;
    *(int *)((int)puVar4 + -0x14) = iVar1;
    puVar4 = (undefined4 *)((int)puVar4 + -0x14);
    uRam00000000 = (uint)*(byte *)(iVar3 + 0xf);
    unaff_r4 = uRam00000000 << 3;
    iRam00000004 = unaff_r4;
    func_0x00920828(0,uRam00000000,unaff_r10);
    in_r12 = extraout_r12;
  } while( true );
}



// void UISliderTag_UITagIcon__set_Rect (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x51052c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::set_Rect
               (UISliderTag_UITagIcon *__this,UnityEngine_Rect value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTag_UITagIcon__SetClip (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5105b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetClip
               (UISliderTag_UITagIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  char in_r2;
  int unaff_r5;
  int unaff_r10;
  undefined1 *puVar1;
  undefined4 in_cr5;
  int in_stack_00000058;
  int in_stack_0000006c;
  undefined1 uStack00000070;
  
  coprocessor_load(0,in_cr5,unaff_r5 * 0x200000 + -0x14ee8316);
  puVar1 = &uStack00000070;
  *(char *)(in_stack_00000058 + 0x16) = in_r2 << 2;
  *(undefined1 *)(in_stack_00000058 + 0x1d) = 0xea;
  do {
    in_stack_0000006c = unaff_r10 + in_stack_0000006c * 0x40;
    *(undefined4 *)(puVar1 + -4) = 0x5215aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_stack_0000006c;
    *(undefined4 *)(puVar1 + -0x10) = 0x76;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// void UISliderTag_UITagIcon___ctor (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x510de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::_ctor(UISliderTag_UITagIcon *__this,void *method)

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



// void UISliderTag_UITagIcon__Draw (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x510df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::Draw(UISliderTag_UITagIcon *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  ushort *unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  iVar2 = ((int)unaff_r6 << 1) >> 0x16;
  iVar3 = (int)unaff_r7 + in_r2;
  *(uint *)(in_r2 + -0x1e5fc000) = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  piVar1 = (int *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *piVar1 = iVar3;
  iRame1a04000 = iVar3;
  piRame1a04004 = unaff_r7;
  *(char *)piVar1 = (char)iVar3;
  if (piVar1 == (int *)0x0) {
    puRam00000000 = unaff_r6;
    *unaff_r7 = iVar2;
    unaff_r7[1] = iVar3;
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



// void UISliderTag_UITagIcon__SetParentEx (UISliderTag_UITagIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x510e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetParentEx(UISliderTag_UITagIcon *__this,void *parent,void *method)

{
  int unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar1;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  *(undefined1 *)((int)parent + 0x1d) = *(undefined1 *)(unaff_r7 + 2);
  do {
    in_r12 = unaff_r10 + in_r12 * 0x40;
    *(undefined4 *)(puVar1 + -4) = 0x5215aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 1;
    puVar1 = puVar1 + -0x10;
  } while( true );
}



// void UISliderTag_UITagIcon__Destory (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x510eac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::Destory(UISliderTag_UITagIcon *__this,void *method)

{
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + (int)method) = 0xe5d010b2;
  return;
}



