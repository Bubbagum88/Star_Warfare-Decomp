// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListPlayer___ctor (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x409d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::_ctor(UIListPlayer *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar6;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined1 *puVar7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined1 auStack_20 [24];
  
  uVar5 = (unaff_r7 & 0xfffffff) >> 4;
  coprocessor_load(0,in_cr0,unaff_r11 + 0x10);
  uVar6 = unaff_r5 + 0x55;
  iVar2 = (int)(((uVar5 + ((int)(unaff_r7 << 4) >> 3)) - unaff_r4) - (uint)(unaff_r5 < 0xffffffab))
          >> (unaff_r4 & 0xff);
  *(char *)(uVar5 + 0x17) = (char)iVar2;
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x15) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x67) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar1;
  iVar4 = unaff_r4 << 2;
  puVar7 = auStack_20;
  do {
    *(uint *)(iVar4 + iVar2) = uVar6;
    iVar2 = (int)*(char *)(uVar5 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(uint *)(in_r12 + -8) = uVar6;
    puVar3 = (uint *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar2 + -0x280) = (int)puVar3;
    *(uint **)(iVar2 + -0x27c) = puVar3;
    *(undefined4 *)(puVar7 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar7 + -8) = puVar7;
    *(int *)(puVar7 + -0xc) = in_r12;
    *(int **)(puVar7 + -0x10) = (int *)(iVar2 + -0x280);
    *(uint **)(puVar7 + -0x14) = in_r3;
    *(int *)(puVar7 + -0x18) = iVar2 << 2;
    *(char *)(iVar4 + 5) = (char)unaff_r6;
    unaff_r6 = *(int *)(puVar7 + 0x98);
    *(undefined4 *)(puVar7 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar7 + -0x20) = puVar7 + -0x18;
    *(int *)(puVar7 + -0x24) = in_r12;
    *(uint **)(puVar7 + -0x28) = in_r3;
    puVar7 = puVar7 + -0x28;
    uVar5 = *in_r3;
    uVar6 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)puVar3) = unaff_lr + (int)puVar3;
    iVar2 = 0;
    iVar4 = unaff_lr + (unaff_r8 >> 1);
    in_r3 = puVar3;
  } while( true );
}



// void UIListPlayer__Create (UIListPlayer_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x409e98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Create(UIListPlayer *__this,UnitUI *ui,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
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
  
  *(undefined4 *)(unaff_r6 + 4) = in_r3;
  if (unaff_r4 == (int *)0x0) {
    *(char *)((int)ui * 8 + 0x21) = (char)ui;
    return;
  }
  puVar7 = *(undefined4 **)(unaff_r5 + 0x24);
  coprocessor_store(8,in_cr3,&uStack000001c4);
  iVar5 = 0;
  puVar8 = (undefined4 *)&uStack00000010;
  iVar4 = (int)unaff_lr + in_r12;
  while( true ) {
    *(char *)(iVar4 + 1) = (char)iVar5;
    uRam00000000 = in_r12;
    puVar8[-1] = unaff_r5;
    puVar8[-2] = unaff_r4;
    puVar8 = puVar8 + -3;
    *puVar8 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != (int *)0x0) break;
    unaff_r4 = unaff_lr + (int)puVar7 * 4;
    *(undefined2 *)((int)puVar7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar6;
      unaff_r4 = (int *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(puVar7 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    iVar5 = *unaff_lr;
    puVar7 = (undefined4 *)unaff_lr[2];
    *puVar7 = 0;
    iVar4 = iVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer__Add (UIListPlayer_o* __this, UIListPlayer_UIPlayerIcon_o* player, const MethodInfo* method);
// RVA 0x409f78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Add(UIListPlayer *__this,UIListPlayer_UIPlayerIcon *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer__Clear (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40a090

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Clear(UIListPlayer *__this,void *method)

{
  software_interrupt(0x25);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer__SetSelection (UIListPlayer_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x40a104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetSelection(UIListPlayer *__this,int index,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar10;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000020;
  undefined1 uStack000001d4;
  
  piVar6 = (int *)(index >> 1);
  iVar7 = (int)piVar6 * 4;
  if (piVar6 == (int *)0x0) {
    uRam00000021 = 0;
    return;
  }
  puVar9 = *(undefined4 **)(iVar7 + 0x24);
  coprocessor_store(8,in_cr3,&uStack000001d4);
  iVar5 = 0;
  puVar10 = (undefined4 *)&uStack00000020;
  iVar4 = (int)unaff_lr + in_r12;
  while( true ) {
    *(char *)(iVar4 + 1) = (char)iVar5;
    uRam00000000 = in_r12;
    puVar10[-1] = iVar7;
    puVar10[-2] = piVar6;
    puVar10 = puVar10 + -3;
    *puVar10 = 0;
    uVar3 = uRam00000004;
    if (piVar6 != (int *)0x0) break;
    piVar6 = unaff_lr + (int)puVar9 * 4;
    *(undefined2 *)((int)puVar9 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar8 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(piVar6,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar8;
      piVar6 = (int *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(puVar9 + 0xd) = uVar3;
    *(undefined2 *)(iVar7 + 0x3e) = uVar2;
    iVar5 = *unaff_lr;
    puVar9 = (undefined4 *)unaff_lr[2];
    *puVar9 = 0;
    iVar4 = iVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer__SetPlayerTexture (UIListPlayer_o* __this, int32_t listID, UnitUI_o* ui, RoomPlayer_o* player, const MethodInfo* method);
// RVA 0x40a10c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetPlayerTexture
               (UIListPlayer *__this,int listID,UnitUI *ui,RoomPlayer *player,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  UnitUI *pUVar5;
  undefined4 *puVar6;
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
  undefined1 uStack00000008;
  undefined1 uStack000001bc;
  
  puVar8 = (undefined4 *)0xe1a01000;
  puVar6 = (undefined4 *)(unaff_r5 << 4);
  coprocessor_store(8,in_cr3,&uStack000001bc);
  pUVar5 = (UnitUI *)0x0;
  puVar9 = (undefined4 *)&uStack00000008;
  while( true ) {
    *(char *)((int)&ui->klass + 1) = (char)pUVar5;
    uRam00000000 = in_r12;
    puVar9[-1] = unaff_r5;
    puVar9[-2] = puVar6;
    puVar9 = puVar9 + -3;
    *puVar9 = 0;
    uVar3 = uRam00000004;
    if (puVar6 != (undefined4 *)0x0) break;
    puVar6 = unaff_lr + (int)puVar8 * 4;
    *(undefined2 *)((int)puVar8 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(puVar6,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      puVar6 = (undefined4 *)0x0;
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
    pUVar5 = (UnitUI *)*unaff_lr;
    puVar8 = (undefined4 *)unaff_lr[2];
    *puVar8 = 0;
    ui = pUVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer__SetClipRect (UIListPlayer_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x40aeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetClipRect
               (UIListPlayer *__this,float x,float y,float width,float height,void *method)

{
  int *piVar1;
  int in_r2;
  int *in_r3;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar3;
  int unaff_lr;
  undefined1 auStack_10 [8];
  
  puVar3 = auStack_10;
  do {
    *(int *)((int)method + (int)__this) = unaff_r5;
    iVar2 = (int)*(char *)(in_r2 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(int *)(in_r12 + -8) = unaff_r5;
    piVar1 = (int *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar2 + -0x280) = (int)piVar1;
    *(int **)(iVar2 + -0x27c) = piVar1;
    *(undefined4 *)(puVar3 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(int **)(puVar3 + -0x10) = (int *)(iVar2 + -0x280);
    *(int **)(puVar3 + -0x14) = in_r3;
    *(int *)(puVar3 + -0x18) = iVar2 << 2;
    *(char *)((int)method + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)(puVar3 + 0x98);
    *(undefined4 *)(puVar3 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar3 + -0x20) = puVar3 + -0x18;
    *(int *)(puVar3 + -0x24) = in_r12;
    *(int **)(puVar3 + -0x28) = in_r3;
    puVar3 = puVar3 + -0x28;
    in_r2 = *in_r3;
    unaff_r5 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar1) = unaff_lr + (int)piVar1;
    __this = (UIListPlayer *)0x0;
    method = (void *)(unaff_lr + (unaff_r8 >> 1));
    in_r3 = piVar1;
  } while( true );
}



// void UIListPlayer__Draw (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40af00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Draw(UIListPlayer *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_r2;
  int *in_r3;
  uint unaff_r4;
  int iVar5;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar6;
  int unaff_lr;
  undefined1 auStack_24 [20];
  
  iVar5 = -0x186c9e7b;
  iVar2 = (int)((-unaff_r4 - (int)method) - (uint)(method != (void *)0x0)) >> (unaff_r4 & 0xff);
  *(char *)(in_r2 + 0x17) = (char)iVar2;
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x15) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar1;
  iVar4 = unaff_r4 << 2;
  puVar6 = auStack_24;
  do {
    *(int *)(iVar4 + iVar2) = iVar5;
    iVar2 = (int)*(char *)(in_r2 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(int *)(in_r12 + -8) = iVar5;
    piVar3 = (int *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar2 + -0x280) = (int)piVar3;
    *(int **)(iVar2 + -0x27c) = piVar3;
    *(undefined4 *)(puVar6 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar6 + -8) = puVar6;
    *(int *)(puVar6 + -0xc) = in_r12;
    *(int **)(puVar6 + -0x10) = (int *)(iVar2 + -0x280);
    *(int **)(puVar6 + -0x14) = in_r3;
    *(int *)(puVar6 + -0x18) = iVar2 << 2;
    *(char *)(iVar4 + 5) = (char)unaff_r6;
    unaff_r6 = *(int *)(puVar6 + 0x98);
    *(undefined4 *)(puVar6 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar6 + -0x20) = puVar6 + -0x18;
    *(int *)(puVar6 + -0x24) = in_r12;
    *(int **)(puVar6 + -0x28) = in_r3;
    puVar6 = puVar6 + -0x28;
    in_r2 = *in_r3;
    iVar5 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar3) = unaff_lr + (int)piVar3;
    iVar2 = 0;
    iVar4 = unaff_lr + (unaff_r8 >> 1);
    in_r3 = piVar3;
  } while( true );
}



// void UIListPlayer__Destory (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40b368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Destory(UIListPlayer *__this,void *method)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_r2;
  int *in_r3;
  int iVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar5;
  int unaff_lr;
  undefined1 auStack_90 [128];
  
  puVar5 = auStack_90 + 0x80;
  uVar1 = (uint)*(ushort *)(unaff_r7 + 0x3a);
  do {
    iVar3 = unaff_lr + (unaff_r8 >> 1);
    *(int *)(iVar3 + uVar1) = unaff_r5;
    iVar4 = (int)*(char *)(in_r2 + (int)in_r3);
    *(uint *)(in_r12 + -4) = unaff_r7;
    *(int *)(in_r12 + -8) = unaff_r5;
    piVar2 = (int *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    *(int *)(iVar4 + -0x280) = (int)piVar2;
    *(int **)(iVar4 + -0x27c) = piVar2;
    *(undefined4 *)(puVar5 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar5 + -8) = puVar5;
    *(int *)(puVar5 + -0xc) = in_r12;
    *(int **)(puVar5 + -0x10) = (int *)(iVar4 + -0x280);
    *(int **)(puVar5 + -0x14) = in_r3;
    *(int *)(puVar5 + -0x18) = iVar4 << 2;
    *(char *)(iVar3 + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)(puVar5 + 0x98);
    *(undefined4 *)(puVar5 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar5 + -0x20) = puVar5 + -0x18;
    *(int *)(puVar5 + -0x24) = in_r12;
    *(int **)(puVar5 + -0x28) = in_r3;
    puVar5 = puVar5 + -0x28;
    in_r2 = *in_r3;
    unaff_r5 = in_r3[1];
    unaff_r7 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar2) = unaff_lr + (int)piVar2;
    uVar1 = 0;
    in_r3 = piVar2;
  } while( true );
}



// void UIListPlayer__Update (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40b818

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Update(UIListPlayer *__this,void *method)

{
  int unaff_r11;
  undefined4 in_cr1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0,in_cr1,unaff_r11 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIListPlayer__HandleInput (UIListPlayer_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40b81c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer::HandleInput(UIListPlayer *__this,UITouchInner touch,void *method)

{
  int unaff_r11;
  undefined4 in_cr1;
  
  coprocessor_load(0,in_cr1,unaff_r11 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListPlayer__HandleEvent (UIListPlayer_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x40bbf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::HandleEvent
               (UIListPlayer *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



