// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListPlayer_UIPlayerIcon__SetParentEx (UIListPlayer_UIPlayerIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x40a00c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::SetParentEx
               (UIListPlayer_UIPlayerIcon *__this,void *parent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer_UIPlayerIcon___ctor (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x40bd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::_ctor(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  UIListPlayer_UIPlayerIcon *pUVar1;
  undefined4 *puVar2;
  void *pvVar3;
  UIListPlayer_UIPlayerIcon *in_r3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int unaff_r8;
  int in_r12;
  int unaff_lr;
  
  do {
    pUVar1 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x41bd1a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x10) = in_r3;
    pvVar3 = in_r3->klass;
    pvVar5 = in_r3->monitor;
    uVar6 = (uint)uRame5900030;
    iVar4 = (int)&pUVar1->klass + unaff_lr;
    *(int *)iVar4 = iVar4;
    puVar2 = (undefined4 *)(unaff_lr + (unaff_r8 >> 1));
    *puVar2 = pvVar5;
    iVar4 = (int)*(char *)((int)&pUVar1->klass + (int)pvVar3);
    *(uint *)(in_r12 + -4) = uVar6;
    *(void **)(in_r12 + -8) = pvVar5;
    __this = (UIListPlayer_UIPlayerIcon *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(undefined4 *)(iVar4 + -0x280) = __this;
    *(UIListPlayer_UIPlayerIcon **)(iVar4 + -0x27c) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x41ba1e;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 **)((int)register0x00000054 + -0x20) = (undefined4 *)(iVar4 + -0x280);
    *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x24) = pUVar1;
    *(int *)((int)register0x00000054 + -0x28) = iVar4 << 2;
    *(char *)((int)puVar2 + 5) = (char)method;
    method = *(void **)((int)register0x00000054 + 0x88);
    in_r3 = pUVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}



// void UIListPlayer_UIPlayerIcon__Draw (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x40bdb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Draw(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  uint uVar1;
  uint *in_r2;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int unaff_r4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar8;
  int *unaff_lr;
  undefined4 *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  piVar5 = (int *)((int)method << 1);
  uVar1 = (int)(uint)*(ushort *)(unaff_r4 + 0x26) << 0xb;
  piVar4 = (int *)(uint)*(ushort *)(unaff_r4 + 0x26);
  uVar6 = uVar1;
  puVar8 = (undefined4 *)auStack_10;
  do {
    *(uint *)((int)method >> 0x20) = in_r12;
    in_r12 = *in_r2;
    *(uint *)((int)puVar8 + -4) = uVar6;
    *(int **)((int)puVar8 + -8) = piVar5;
    puVar9 = (undefined4 *)((int)puVar8 + -0xc);
    *puVar9 = in_r2;
    while (uVar3 = uRam00000004, piVar5 != (int *)0x0) {
      if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar5 = (int *)((uint)unaff_r7 & 0xff);
      unaff_r7 = unaff_r7 + -0x20;
      *in_r2 = (uint)piVar4;
      in_r2[1] = (uint)piVar5;
      in_r2[2] = uVar6;
      in_r2[3] = (uint)unaff_r7;
      in_r2 = in_r2 + 4;
      if ((uVar1 & 0xffff) != 0) {
        if (piVar5 != (int *)0x0) {
          if ((uVar1 & 0xffff) != 0) {
            uVar6 = uVar6 - 0x28;
          }
          in_r2 = (uint *)((int)piVar5 << 2);
        }
        puVar9 = (undefined4 *)((int)puVar8 + 0x114);
        method = (void *)((int)piVar5 << 2);
        piVar5 = (int *)((int)piVar5 * 8);
        uVar3 = (undefined2)piVar5[4];
        unaff_r7 = (undefined4 *)(uint)(ushort)in_r2[10];
        *(int **)((int)puVar8 + 0x404) = unaff_lr;
        goto LAB_0041c2ac;
      }
      *unaff_r7 = piVar5;
      uVar1 = 0;
    }
    *(short *)((int)unaff_r7 + 0x26) = (short)in_r2;
    uVar1 = unaff_r8 >> 0x13;
    iVar2 = 0;
    piVar5 = unaff_lr + (int)unaff_r7 * 4;
    while (uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
      *(short *)((int)in_r2 + 0x26) = (short)uVar7;
      uRam0000001c = SUB42(piVar5,0);
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar2 = (int)unaff_lr + uVar1;
      piVar5 = (int *)0x0;
    }
    *(int *)(iVar2 * 2) = iVar2;
    method = (void *)0x0;
LAB_0041c2ac:
    *(undefined2 *)(unaff_r7 + 0xd) = uVar3;
    *(short *)(uVar6 + 0x3e) = (short)piVar5;
    iVar2 = *unaff_lr;
    unaff_r7 = (undefined4 *)unaff_lr[2];
    *unaff_r7 = 0;
    *(char *)(iVar2 + 1) = (char)iVar2;
    in_r2 = (uint *)0x0;
    uVar1 = 0;
    piVar4 = unaff_lr;
    puVar8 = puVar9;
  } while( true );
}



// bool UIListPlayer_UIPlayerIcon__HandleInput (UIListPlayer_UIPlayerIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40be34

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

bool UIListPlayer.UIPlayerIcon::HandleInput
               (UIListPlayer_UIPlayerIcon *__this,UITouchInner touch,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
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
  undefined1 auStack_24 [20];
  
  iVar4 = 0;
  *(undefined4 *)(unaff_r5 + 0x68) = 0;
  coprocessor_store(0,in_cr0,0);
  puVar6 = (undefined4 *)auStack_24;
  *(undefined4 *)(touch.fingerId + (int)unaff_r7) = 0;
  while( true ) {
    *(char *)(uRam0000001e + 1) = (char)uRam0000001e;
    *(uint *)(touch.fingerId >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar6[-1] = 0;
    puVar6[-2] = iVar4;
    puVar6 = puVar6 + -3;
    *puVar6 = 0;
    uVar2 = uRam00000004;
    if (iVar4 != 0) break;
    iVar4 = unaff_lr + (int)unaff_r7 * 0x10;
    *(undefined2 *)((int)unaff_r7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    while( true ) {
      uVar5 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uRam0000003e = (undefined2)iVar4;
      if (!CARRY4(unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar5;
      iVar4 = 0;
      in_r12 = unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = unaff_lr + uVar1;
      uRam0000001c = uRam0000003e;
    }
    *(int *)(iVar3 * 2) = iVar3;
    *(undefined2 *)(unaff_r7 + 0xd) = uVar2;
    unaff_r7 = *(undefined4 **)(unaff_lr + 8);
    *unaff_r7 = 0;
    touch.fingerId = 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer_UIPlayerIcon__Destory (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x40bfb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Destory(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int in_r2;
  int *piVar6;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar8;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000010;
  
  piVar6 = (int *)(uint)uRame12fff54;
  iVar4 = (int)unaff_lr + unaff_r6;
  puVar8 = (undefined4 *)&uStack00000010;
  iVar5 = iVar4;
  while( true ) {
    *(char *)(in_r2 + 1) = (char)iVar4;
    *(uint *)(iVar5 >> 0x20) = in_r12;
    in_r12 = uRam00000000;
    puVar8[-1] = unaff_r5;
    puVar8[-2] = piVar6;
    puVar8 = puVar8 + -3;
    *puVar8 = 0;
    uVar3 = uRam00000004;
    if (piVar6 != (int *)0x0) break;
    piVar6 = unaff_lr + (int)unaff_r7 * 4;
    *(undefined2 *)((int)unaff_r7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(piVar6,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      piVar6 = (int *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(unaff_r7 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    iVar4 = *unaff_lr;
    unaff_r7 = (undefined4 *)unaff_lr[2];
    *unaff_r7 = 0;
    iVar5 = 0;
    in_r2 = iVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



