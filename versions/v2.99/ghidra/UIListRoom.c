// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListRoom___ctor (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c01c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_ctor(UIListRoom *__this,void *method)

{
  ushort *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int in_r2;
  int *in_r3;
  uint *puVar5;
  uint unaff_r5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar8;
  int *unaff_lr;
  uint *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  puVar8 = auStack_10;
  puVar9 = (uint *)auStack_10;
  puVar1 = (ushort *)((int)method + 0x2e);
  puVar7 = (undefined4 *)(uint)*puVar1;
  puVar3 = (uint *)(in_r2 + unaff_r8 * 2);
  if (!SCARRY4(unaff_r5,unaff_r5 << 0x1c)) {
    *(uint **)(unaff_r5 + in_r2) = puVar3;
    *(uint **)((int)method + (int)puVar7) = puVar3;
    puVar5 = puVar3;
    goto LAB_0041c584;
  }
  unaff_r5 = (int)unaff_lr + ((int)unaff_lr >> 0x10) >> 0x20;
  method = (void *)coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  puVar3 = (uint *)coprocessor_movefromRt(10,0,3,in_cr0,in_cr0);
  puVar5 = (uint *)((int)puVar3 << 1);
  uRameb1de601 = *puVar1;
  do {
    *(short *)((int)method + 0x1c) = (short)puVar5;
    in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
    coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
    uRam00000028 = 0;
    uVar2 = in_r12 >> 0x18 | in_r12 * 0x100;
    iVar4 = (int)unaff_lr + uVar2;
    puVar5 = (uint *)0x0;
LAB_0041ddf0:
    uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
    if (!CARRY4((uint)unaff_lr,uVar2)) {
      *(int *)(iVar4 * 2) = iVar4;
      do {
        *(short *)(puVar7 + 0xd) = (short)in_r3;
        *(short *)(unaff_r5 + 0x3e) = (short)puVar5;
        iVar4 = *unaff_lr;
        puVar7 = (undefined4 *)unaff_lr[2];
        *puVar7 = 0;
        *(char *)(iVar4 + 1) = (char)iVar4;
        puVar3 = (uint *)0x0;
        in_r3 = unaff_lr;
        puVar8 = (undefined1 *)puVar9;
LAB_0041c584:
        uVar2 = (uint)puVar3 >> 8;
        *(uint *)((int)method >> 0x20) = in_r12;
        in_r12 = *puVar3;
        *(uint *)(puVar8 + -4) = unaff_r5;
        *(uint **)(puVar8 + -8) = puVar5;
        puVar9 = (uint *)(puVar8 + -0xc);
        *puVar9 = (uint)puVar3;
        while( true ) {
          if (puVar5 == (uint *)0x0) {
            in_r3 = (int *)(uint)uRam00000004;
            puVar5 = (uint *)(unaff_lr + (int)puVar7 * 4);
            *(short *)((int)puVar7 + 0x26) = (short)puVar3;
            uVar2 = unaff_r8 >> 0x13;
            iVar4 = 0;
            method = (void *)0x0;
            goto LAB_0041ddf0;
          }
          if (uVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar5 = (uint *)((uint)puVar7 & 0xff);
          puVar7 = puVar7 + -0x20;
          *puVar3 = (uint)in_r3;
          puVar3[1] = (uint)puVar5;
          puVar3[2] = unaff_r5;
          puVar3[3] = (uint)puVar7;
          puVar3 = puVar3 + 4;
          if ((uVar2 & 0xffff) != 0) break;
          *puVar7 = puVar5;
          uVar2 = 0;
        }
        if (puVar5 != (uint *)0x0) {
          if ((uVar2 & 0xffff) != 0) {
            unaff_r5 = unaff_r5 - 0x28;
          }
          puVar3 = (uint *)((int)puVar5 << 2);
        }
        puVar9 = (uint *)(puVar8 + 0x114);
        method = (void *)((int)puVar5 << 2);
        puVar5 = (uint *)((int)puVar5 * 8);
        in_r3 = (int *)(uint)(ushort)puVar5[4];
        puVar7 = (undefined4 *)(uint)(ushort)puVar3[10];
        *(int **)(puVar8 + 0x404) = unaff_lr;
      } while( true );
    }
    *(short *)((int)puVar3 + 0x26) = (short)uVar6;
  } while( true );
}



// void UIListRoom__Create (UIListRoom_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x40c0ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Create(UIListRoom *__this,UnitUI *ui,void *method)

{
  undefined2 unaff_r4;
  int unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr3;
  
  coprocessor_load(0,in_cr3,unaff_pc);
  *(undefined2 *)(unaff_r7 + 0x3c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__Add (UIListRoom_o* __this, UIListRoom_UIRoomIcon_o* room, const MethodInfo* method);
// RVA 0x40c384

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Add(UIListRoom *__this,UIListRoom_UIRoomIcon *room,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar7;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  pvVar5 = (void *)0x0;
  puVar7 = (undefined4 *)auStack_10;
  while( true ) {
    *(char *)((int)method + 1) = (char)pvVar5;
    *(uint *)((int)room >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar7[-1] = unaff_r5;
    puVar7[-2] = unaff_r4;
    puVar7 = puVar7 + -3;
    *puVar7 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != (undefined4 *)0x0) break;
    unaff_r4 = unaff_lr + (int)unaff_r7 * 4;
    *(undefined2 *)((int)unaff_r7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar6;
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(unaff_r7 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    pvVar5 = (void *)*unaff_lr;
    unaff_r7 = (undefined4 *)unaff_lr[2];
    *unaff_r7 = 0;
    room = (UIListRoom_UIRoomIcon *)0x0;
    method = pvVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__ClearRoomList (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c6a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::ClearRoomList(UIListRoom *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_r2;
  int *in_r3;
  uint *puVar4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar7;
  int *unaff_lr;
  uint *puVar8;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  puVar7 = auStack_10;
  puVar8 = (uint *)auStack_10;
  *(undefined4 *)(unaff_r7 + 0x1a000000) = 0x1a000000;
  puVar6 = (undefined4 *)(uint)*(ushort *)((int)method + 0x2e);
  puVar2 = (uint *)(in_r2 + unaff_r8 * 2);
  if (!SCARRY4(unaff_r5,(int)__this << 0x1c)) {
    *(uint **)(unaff_r5 + in_r2) = puVar2;
    *(uint **)((int)method + (int)puVar6) = puVar2;
    puVar4 = puVar2;
    goto LAB_0041c584;
  }
  unaff_r5 = (int)unaff_lr + ((int)unaff_lr >> 0x10) >> 0x20;
  *(ushort *)(unaff_r6 + 0x2c) = *(ushort *)((int)method + 0x2e);
  method = (void *)coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  puVar2 = (uint *)coprocessor_movefromRt(10,0,3,in_cr0,in_cr0);
  puVar4 = (uint *)((int)puVar2 << 1);
  do {
    *(short *)((int)method + 0x1c) = (short)puVar4;
    in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
    coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
    uRam00000028 = 0;
    uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
    iVar3 = (int)unaff_lr + uVar1;
    puVar4 = (uint *)0x0;
LAB_0041ddf0:
    uVar5 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
    if (!CARRY4((uint)unaff_lr,uVar1)) {
      *(int *)(iVar3 * 2) = iVar3;
      do {
        *(short *)(puVar6 + 0xd) = (short)in_r3;
        *(short *)(unaff_r5 + 0x3e) = (short)puVar4;
        iVar3 = *unaff_lr;
        puVar6 = (undefined4 *)unaff_lr[2];
        *puVar6 = 0;
        *(char *)(iVar3 + 1) = (char)iVar3;
        puVar2 = (uint *)0x0;
        in_r3 = unaff_lr;
        puVar7 = (undefined1 *)puVar8;
LAB_0041c584:
        uVar1 = (uint)puVar2 >> 8;
        *(uint *)((int)method >> 0x20) = in_r12;
        in_r12 = *puVar2;
        *(uint *)(puVar7 + -4) = unaff_r5;
        *(uint **)(puVar7 + -8) = puVar4;
        puVar8 = (uint *)(puVar7 + -0xc);
        *puVar8 = (uint)puVar2;
        while( true ) {
          if (puVar4 == (uint *)0x0) {
            in_r3 = (int *)(uint)uRam00000004;
            puVar4 = (uint *)(unaff_lr + (int)puVar6 * 4);
            *(short *)((int)puVar6 + 0x26) = (short)puVar2;
            uVar1 = unaff_r8 >> 0x13;
            iVar3 = 0;
            method = (void *)0x0;
            goto LAB_0041ddf0;
          }
          if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar4 = (uint *)((uint)puVar6 & 0xff);
          puVar6 = puVar6 + -0x20;
          *puVar2 = (uint)in_r3;
          puVar2[1] = (uint)puVar4;
          puVar2[2] = unaff_r5;
          puVar2[3] = (uint)puVar6;
          puVar2 = puVar2 + 4;
          if ((uVar1 & 0xffff) != 0) break;
          *puVar6 = puVar4;
          uVar1 = 0;
        }
        if (puVar4 != (uint *)0x0) {
          if ((uVar1 & 0xffff) != 0) {
            unaff_r5 = unaff_r5 - 0x28;
          }
          puVar2 = (uint *)((int)puVar4 << 2);
        }
        puVar8 = (uint *)(puVar7 + 0x114);
        method = (void *)((int)puVar4 << 2);
        puVar4 = (uint *)((int)puVar4 * 8);
        in_r3 = (int *)(uint)(ushort)puVar4[4];
        puVar6 = (undefined4 *)(uint)(ushort)puVar2[10];
        *(int **)(puVar7 + 0x404) = unaff_lr;
      } while( true );
    }
    *(short *)((int)puVar2 + 0x26) = (short)uVar5;
  } while( true );
}



// void UIListRoom__Clear (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c71c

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

void UIListRoom::Clear(UIListRoom *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar6;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  puVar6 = (undefined4 *)auStack_10;
  *(int *)((int)method + (int)unaff_r7) = unaff_r4;
  while( true ) {
    *(char *)(uRam0000001e + 1) = (char)uRam0000001e;
    *(uint *)((int)method >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar6[-1] = unaff_r5;
    puVar6[-2] = unaff_r4;
    puVar6 = puVar6 + -3;
    *puVar6 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != 0) break;
    unaff_r4 = unaff_lr + (int)unaff_r7 * 0x10;
    *(undefined2 *)((int)unaff_r7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar5 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = (undefined2)unaff_r4;
      if (!CARRY4(unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar5;
      unaff_r4 = 0;
      in_r12 = unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(unaff_r7 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    unaff_r7 = *(undefined4 **)(unaff_lr + 8);
    *unaff_r7 = 0;
    method = (void *)0x0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__SetSelection (UIListRoom_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x40c798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetSelection(UIListRoom *__this,int index,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined2 in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar6;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar6 = (undefined4 *)auStack_18;
  *(int *)(unaff_r4 * 2) = unaff_r4;
  puVar2 = (uint *)((int)__this >> 0x20);
  *puVar2 = in_r12;
  puVar5 = (undefined4 *)0xe50b50a4;
  while( true ) {
    *(undefined2 *)(puVar5 + 0xd) = in_r3;
    *(short *)(unaff_r5 + 0x3e) = (short)__this;
    iVar3 = *unaff_lr;
    puVar5 = (undefined4 *)unaff_lr[2];
    *puVar5 = 0;
    *(char *)(iVar3 + 1) = (char)iVar3;
    *(uint *)((int)puVar2 >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar6[-1] = unaff_r5;
    puVar6[-2] = __this;
    puVar6 = puVar6 + -3;
    *puVar6 = 0;
    in_r3 = uRam00000004;
    if (__this != (UIListRoom *)0x0) break;
    *(undefined2 *)((int)puVar5 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    __this = (UIListRoom *)(unaff_lr + (int)puVar5 * 4);
    while (uVar4 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
      uRam00000026 = (undefined2)uVar4;
      uRam0000001c = SUB42(__this,0);
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = (int)unaff_lr + uVar1;
      __this = (UIListRoom *)0x0;
    }
    *(int *)(iVar3 * 2) = iVar3;
    puVar2 = (uint *)0x0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__SetRoomTexture (UIListRoom_o* __this, int32_t listID, UnitUI_o* ui, Room_o* room, const MethodInfo* method);
// RVA 0x40cac0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetRoomTexture(UIListRoom *__this,int listID,UnitUI *ui,Room *room,void *method)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined2 uVar4;
  void **unaff_r4;
  Anim *unaff_r5;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint unaff_r8;
  uint in_r12;
  Room *unaff_lr;
  undefined4 *puVar7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar6 = (undefined4 *)0xe58d8048;
  puVar7 = (undefined4 *)auStack_18;
  uRame58d8048 = SUB41(unaff_r4,0);
  uVar1 = (int)__this >> 0x20;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
LAB_0041cec6:
  *puVar6 = unaff_r4;
  do {
    uVar4 = uRam00000004;
    if (unaff_r4 == (void **)0x0) {
      *(short *)((int)puVar6 + 0x26) = (short)ui;
      uVar1 = unaff_r8 >> 0x13;
      iVar2 = 0;
      unaff_r4 = &unaff_lr->klass + (int)puVar6 * 4;
      while (uVar5 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
        *(short *)((int)&ui[1].vFrame + 2) = (short)uVar5;
        *(short *)(listID + 0x1c) = (short)unaff_r4;
        in_r12 = (int)&unaff_lr->klass + (unaff_r8 >> 2);
        coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
        uRam00000028 = 0;
        uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
        iVar2 = (int)&unaff_lr->klass + uVar1;
        unaff_r4 = (void **)0x0;
      }
      *(int *)(iVar2 * 2) = iVar2;
    }
    else {
      if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_r4 = (void **)((uint)puVar6 & 0xff);
      listID = (int)unaff_r4 << 2;
      puVar6 = puVar6 + -0x20;
      ui->klass = room;
      ui->monitor = unaff_r4;
      ui->vAnim = unaff_r5;
      ui->vFrame = (Frame *)puVar6;
      ui = (UnitUI *)&ui->vModule;
      if ((uVar1 & 0xffff) == 0) break;
      if (unaff_r4 != (void **)0x0) {
        if ((uVar1 & 0xffff) != 0) {
          unaff_r5 = (Anim *)&unaff_r5[-3].sData;
        }
        ui = (UnitUI *)((int)unaff_r4 << 2);
      }
      listID = (int)unaff_r4 << 2;
      unaff_r4 = (void **)((int)unaff_r4 * 8);
      uVar4 = *(undefined2 *)(unaff_r4 + 4);
      puVar6 = (undefined4 *)(uint)*(ushort *)((int)ui + 0x28);
      puVar7[0x104] = unaff_lr;
      puVar7 = puVar7 + 0x48;
    }
    *(undefined2 *)(puVar6 + 0xd) = uVar4;
    *(short *)((int)&unaff_r5[3].pos + 2) = (short)unaff_r4;
    pvVar3 = unaff_lr->klass;
    puVar6 = *(undefined4 **)&unaff_lr->roomID;
    *puVar6 = 0;
    *(char *)((int)pvVar3 + 1) = (char)pvVar3;
    ui = (UnitUI *)0x0;
    uVar1 = 0;
    *(uint *)(listID >> 0x20) = in_r12;
    *(Anim **)((int)puVar7 + -4) = unaff_r5;
    *(void ***)((int)puVar7 + -8) = unaff_r4;
    puVar7 = (undefined4 *)((int)puVar7 + -0xc);
    *puVar7 = 0;
    listID = (int)unaff_r4 << 2;
    room = unaff_lr;
    in_r12 = uRam00000000;
  } while( true );
  uVar1 = 0;
  goto LAB_0041cec6;
}



// void UIListRoom__SetClipRect (UIListRoom_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x40fa34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetClipRect
               (UIListRoom *__this,float x,float y,float width,float height,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r7;
  
  iVar1 = (int)*(short *)((uint)*(byte *)(in_r3 + unaff_r7) * 2);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__Draw (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40fa84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Draw(UIListRoom *__this,void *method)

{
  int in_r2;
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int unaff_r9;
  int unaff_r11;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr1;
  
  if (in_OV == '\0') {
    *(undefined4 *)((int)method + 4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr1,unaff_r11 + 4);
  if (in_OV == '\0') {
    *(undefined1 *)(unaff_lr + unaff_r9) = (char)(undefined1 *)(unaff_lr + unaff_r9);
    iVar1 = *(int *)(in_r2 + 4);
    iVar2 = *(int *)(in_r2 + 0x10);
    *(undefined4 *)(iVar2 + -0x1e5ffffb) = 0xe1a00005;
    iVar1 = (int)*(short *)((uint)*(byte *)(iVar1 + iVar2) * 2);
    *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__Destory (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40fbd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Destory(UIListRoom *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__Update (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40fd70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Update(UIListRoom *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000006 = 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIListRoom__HandleInput (UIListRoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40fd74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListRoom::HandleInput(UIListRoom *__this,UITouchInner touch,void *method)

{
  uRam00000006 = 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__HandleEvent (UIListRoom_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x40ff70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::HandleEvent
               (UIListRoom *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x410094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_cctor(void *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r7;
  
  iVar1 = (int)*(short *)((uint)*(byte *)(in_r3 + unaff_r7) * 2);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



