// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteCash (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteCash(UserState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  System_Array *array;
  int value;
  void *method_00;
  int extraout_r1;
  void *unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(buffer,__this);
  while( true ) {
    method_00 = (void *)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar4 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar4 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    value = GetCash((UserState *)uVar5,method_00);
    if (method_00 == (void *)0x0) {
      func_0x00e899f0();
      value = extraout_r1;
    }
    uVar2 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar4 = *puVar4;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    unaff_lr = 0x189dd1;
    uVar5 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r4 = method_00;
    unaff_r7 = puVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  }
  uVar2 = *(undefined4 *)((int)method_00 + 8);
  uVar3 = *(undefined4 *)((int)method_00 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)((int)method_00 + 0xc) = *(int *)((int)method_00 + 0xc) + 4;
  return;
}
