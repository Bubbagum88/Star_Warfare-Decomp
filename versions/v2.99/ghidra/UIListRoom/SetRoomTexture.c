// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
