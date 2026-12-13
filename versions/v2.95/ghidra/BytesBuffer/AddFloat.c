// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddFloat (BytesBuffer_o* __this, float f, const MethodInfo* method);
// RVA 0x18c2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddFloat(BytesBuffer *__this,float f,void *method)

{
  int iVar1;
  System_Array *array;
  BytesBuffer *__this_00;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  void *pvVar2;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float f_00;
  float f_01;
  float extraout_s0_00;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db18 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db18 = '\x01';
      f = extraout_s0;
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      f = (float)func_0x00e97f1c();
    }
    array = System.BitConverter::GetBytes((void *)0x0,f,method);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    __this_00 = (BytesBuffer *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x190391;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db18;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x38) = __this;
    AddFloat(__this_00,f_00,method_00);
    AddFloat(__this_00,f_01,method_01);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    __this = __this_00;
    method = extraout_r3;
    f = extraout_s0_00;
  }
  pvVar2 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar2,iVar1);
  __this->offset = __this->offset + 4;
  return;
}
