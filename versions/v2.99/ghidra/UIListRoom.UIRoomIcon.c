// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListRoom_UIRoomIcon__SetParentEx (UIListRoom_UIRoomIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x40c418

/* WARNING: Instruction at (ram,0x0041c768) overlaps instruction at (ram,0x0041c766)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::SetParentEx(UIListRoom_UIRoomIcon *__this,void *parent,void *method)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar6;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  uint unaff_lr;
  undefined4 unaff_pc;
  undefined4 *puVar7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined1 auStack_14 [4];
  
  uVar5 = 0xe3a01001;
  puVar7 = (undefined4 *)auStack_14;
  if ((int)__this >> 0x20 == 0) {
    unaff_r5 = (uint)*(ushort *)((int)parent + 0x10);
    parent = (void *)coprocessor_movefromRt(10,1,4,in_cr9,in_cr15);
    coprocessor_load(0,in_cr3,unaff_pc);
    uRam00000000 = 0;
    uVar3 = unaff_lr;
    goto LAB_0041c768;
  }
  *(int *)((int)parent + unaff_r7) = unaff_r4;
  puVar7 = (undefined4 *)auStack_14;
  while( true ) {
    *(char *)(uRam0000001e + 1) = (char)uRam0000001e;
    *(uint *)((int)parent >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    *(uint *)((int)puVar7 + -4) = unaff_r5;
    *(int *)((int)puVar7 + -8) = unaff_r4;
    puVar7 = (undefined4 *)((int)puVar7 + -0xc);
    *puVar7 = 0;
    uVar2 = uRam00000004;
    if (unaff_r4 != 0) break;
    unaff_r4 = unaff_lr + unaff_r7 * 0x10;
    *(undefined2 *)(unaff_r7 + 0x26) = 0;
    uVar5 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar1 = (undefined2)unaff_r4;
      if (!CARRY4(unaff_lr,uVar5)) break;
      uRam00000026 = (undefined2)uVar6;
      unaff_r4 = 0;
      in_r12 = unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar5 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = unaff_lr + uVar5;
      uRam0000001c = uVar1;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(unaff_r7 + 0x34) = uVar2;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar1;
    parent = (void *)0x0;
    uVar3 = 0;
    uVar5 = unaff_lr;
LAB_0041c768:
    unaff_r7 = *(int *)(uVar5 + 8);
    *(uint *)(uVar3 + unaff_r7) = uVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom_UIRoomIcon___ctor (UIListRoom_UIRoomIcon_o* __this, UIListRoom_o* listRoom, const MethodInfo* method);
// RVA 0x41013c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::_ctor(UIListRoom_UIRoomIcon *__this,UIListRoom *listRoom,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom_UIRoomIcon__Draw (UIListRoom_UIRoomIcon_o* __this, const MethodInfo* method);
// RVA 0x41021c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::Draw(UIListRoom_UIRoomIcon *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)((int)method * 2) = unaff_r4;
  *(char *)((int)method + 1) = (char)unaff_r4;
  *in_r2 = in_r3;
  in_r2[1] = unaff_r6;
  in_r2[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom_UIRoomIcon__Destory (UIListRoom_UIRoomIcon_o* __this, const MethodInfo* method);
// RVA 0x4104d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::Destory(UIListRoom_UIRoomIcon *__this,void *method)

{
  uint uVar1;
  undefined1 in_r2;
  int unaff_r4;
  int unaff_r6;
  
  uVar1 = *(uint *)(unaff_r6 + 4);
  *(char *)(unaff_r4 + 0x19) = (char)unaff_r4;
  *(undefined1 *)((uVar1 >> 2) + 0x15) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIListRoom_UIRoomIcon__HandleInput (UIListRoom_UIRoomIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x410730

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListRoom.UIRoomIcon::HandleInput
               (UIListRoom_UIRoomIcon *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



