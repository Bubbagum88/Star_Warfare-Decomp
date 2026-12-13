// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteBossDate (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDate(UserState *__this,BytesBuffer *buffer,void *method)

{
  short value;
  int iVar1;
  int iVar2;
  System_Array *pSVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar6;
  undefined4 unaff_lr;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(buffer,__this);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      uVar8 = func_0x00e899f0();
    }
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    uVar4 = *(undefined4 *)((int)uVar8 + 0x78);
    uVar5 = *(uint *)((int)uVar8 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.BitConverter::GetBytes
                       ((void *)0x0,(ulonglong)uVar5,*(void **)((int)register0x00000054 + -0x24));
    System.Array::Reverse((void *)0x0,pSVar3,(void *)0x0);
    if (pSVar3 != (System_Array *)0x0) {
      uVar4 = *(undefined4 *)(iVar1 + 8);
      uVar6 = *(undefined4 *)(iVar1 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar3);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar4,uVar6);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 8;
      return;
    }
    uVar8 = func_0x00e899f0();
    puVar7 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar7 = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      uVar8 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar8 >> 0x20);
    value = *(short *)((int)uVar8 + 0x72);
    *puVar7 = *puVar7;
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar1;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x40) = uVar5;
    unaff_r6 = 0x141db1c;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar3,(void *)0x0);
    if (pSVar3 != (System_Array *)0x0) break;
    unaff_lr = 0x189f09;
    uVar8 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r8 = uVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar3);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar4,uVar6);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  return;
}
