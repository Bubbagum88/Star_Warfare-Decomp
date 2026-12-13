// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteSaveNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSaveNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  void *pvVar1;
  int iVar2;
  System_Array *array;
  void *method_00;
  int extraout_r1;
  int value;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar5 = func_0x00e899f0();
  }
  value = *(int *)((int)uVar5 + 0x44);
  pvVar1 = (void *)((ulonglong)uVar5 >> 0x20);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar5 = func_0x00e899f0();
    method_00 = (void *)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)pvVar1;
    value = GetCash((UserState *)uVar5,method_00);
    if (method_00 == (void *)0x0) {
      func_0x00e899f0();
      value = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    pvVar1 = method_00;
  }
  uVar3 = *(undefined4 *)((int)pvVar1 + 8);
  uVar4 = *(undefined4 *)((int)pvVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + 4;
  return;
}
