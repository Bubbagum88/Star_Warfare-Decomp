// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderItem_UIGunIcon__SetClip (UISliderItem_UIGunIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5010ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::SetClip
               (UISliderItem_UIGunIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int unaff_r4;
  int unaff_r8;
  uint in_r12;
  undefined1 *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined1 uStack0000003c;
  undefined1 auStack_18 [8];
  
  puVar4 = auStack_18;
  coprocessor_movefromRt(2,1,3,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
  iVar1 = (unaff_r8 >> 0x1a) + -0x1a72ffec;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr15);
  *(int *)iVar1 = iVar1;
  puVar2 = (undefined4 *)coprocessor_movefromRt(10,5,0,in_cr13,in_cr6);
  coprocessor_store(0xe,in_cr5,unaff_r4 + 0xfc);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  *puVar2 = method;
  puVar5 = &uStack0000003c;
  if ((int)auStack_18 * 4 < 0) {
    piVar3 = (int *)((int)auStack_18 * 4);
    while( true ) {
      iVar1 = (int)puVar4 << 2;
      *piVar3 = iVar1;
      piVar3[1] = in_stack_0000002c;
      piVar3[2] = (int)puVar4 << 2;
      piVar3 = (int *)((int)puVar4 << 2);
      *(char *)((int)puVar4 * 0x400 + 0xeb) = (char)in_stack_0000002c;
      if ((int)puVar4 << 2 != 0) break;
      puVar4 = (undefined1 *)((int)puVar4 << 4);
      *(undefined4 *)(puVar5 + -4) = 0x512f7e;
      *(undefined1 **)(puVar5 + -8) = puVar5;
      *(uint *)(puVar5 + -0xc) = in_r12;
      *(int *)(puVar5 + -0x10) = in_stack_0000002c;
      *(int *)(puVar5 + -0x14) = iVar1;
      *(undefined1 **)(puVar5 + -0x18) = puVar4;
      puVar5 = puVar5 + -0x18;
    }
    *(int *)((int)puVar4 * 0x400 + 0xd8) = (int)puVar4 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_stack_00000028 == 0) {
    while (coprocessor_load(0,in_cr0,unaff_r8 + 0x1e0), method == (void *)0x0) {
      *(int *)((int)auStack_18 * 0x80) = (int)auStack_18 * 0x40;
    }
    iVar1 = in_stack_00000030 + -0x1a72ffec + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = (int *)(((uint)method & 0xfffffff) >> 4);
  *piVar3 = in_stack_00000030;
  *(int *)method = in_stack_00000030;
  *(undefined4 *)((int)method + 4) = in_stack_00000034;
  *(char *)piVar3 = (char)in_stack_00000030;
  if (piVar3 == (int *)0x0) {
    iRam00000000 = (int)auStack_18 * 4;
  }
  else {
    coprocessor_load(0,in_cr0,(int)method + (int)puVar2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem_UIGunIcon___ctor (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x501758

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::_ctor(UISliderItem_UIGunIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem_UIGunIcon__Draw (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x501760

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::Draw(UISliderItem_UIGunIcon *__this,void *method)

{
  undefined2 unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr12);
  *(undefined2 *)((int)method * 2 + 2) = unaff_r4;
  coprocessor_moveto(0xb,4,0,unaff_lr,in_cr14,in_cr10);
  *(int *)((int)method * 4) = (int)method * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem_UIGunIcon__Destory (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x5017e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::Destory(UISliderItem_UIGunIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



