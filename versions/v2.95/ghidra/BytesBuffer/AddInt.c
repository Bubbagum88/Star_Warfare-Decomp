// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddInt (BytesBuffer_o* __this, int32_t i, const MethodInfo* method);
// RVA 0x185d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddInt(BytesBuffer *__this,int i,void *method)

{
  int iVar1;
  System_Array *array;
  BytesBuffer *method_00;
  int extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  void *pvVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar3;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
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
    array = System.BitConverter::GetBytes((void *)0x0,i,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar3 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x30) = __this;
    i = UserState::GetCash((UserState *)uVar3,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      i = extraout_r1;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    __this = method_00;
  }
  pvVar2 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar2,iVar1);
  __this->offset = __this->offset + 4;
  return;
}
