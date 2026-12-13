// FFAState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAState__WriteToBuffer (FFAState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x151198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::WriteToBuffer(FFAState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  System_Array *array;
  int iVar2;
  BytesBuffer *method_00;
  int extraout_r1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  void *pvVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddInt(buffer,__this->maxKills,(void *)0x0);
  BytesBuffer::AddInt(buffer,__this->maxTotalKills,(void *)0x0);
  BytesBuffer::AddInt(buffer,__this->wins,(void *)0x0);
  BytesBuffer::AddInt(buffer,__this->loses,(void *)0x0);
  iVar2 = __this->score;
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
    array = System.BitConverter::GetBytes((void *)0x0,iVar2,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar4 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)buffer;
    iVar2 = UserState::GetCash((UserState *)uVar4,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar2 = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    buffer = method_00;
  }
  pvVar3 = buffer->bytes;
  iVar2 = buffer->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar3,iVar2);
  buffer->offset = buffer->offset + 4;
  return;
}
