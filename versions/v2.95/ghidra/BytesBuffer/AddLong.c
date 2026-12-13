// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddLong (BytesBuffer_o* __this, int64_t i, const MethodInfo* method);
// RVA 0x185f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddLong(BytesBuffer *__this,longlong i,void *method)

{
  short value;
  int iVar1;
  System_Array *pSVar2;
  undefined4 in_r1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  while( true ) {
    uVar3 = (undefined4)i;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.BitConverter::GetBytes
                       ((void *)0x0,i & 0xffffffff,*(void **)((int)register0x00000054 + -0x24));
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    puVar6 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar6 = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar7 >> 0x20);
    value = *(short *)((int)uVar7 + 0x72);
    *puVar6 = *puVar6;
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_r1;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(BytesBuffer **)((int)register0x00000054 + -0x38) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar3;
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
    pSVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) {
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                (*(undefined4 *)((int)register0x00000054 + -0x48),uVar3,uVar5);
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
      return;
    }
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    __this = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
    in_r1 = *(undefined4 *)((int)uVar7 + 0x78);
    uVar5 = *(undefined4 *)((int)uVar7 + 0x7c);
    i = CONCAT44(uVar5,uVar5);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar3;
  }
  pvVar4 = __this->bytes;
  iVar1 = __this->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar4,iVar1);
  __this->offset = __this->offset + 8;
  return;
}
