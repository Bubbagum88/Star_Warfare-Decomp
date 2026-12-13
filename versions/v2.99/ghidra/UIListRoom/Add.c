// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
