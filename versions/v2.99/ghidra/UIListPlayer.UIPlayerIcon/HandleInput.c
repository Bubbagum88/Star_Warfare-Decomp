// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
