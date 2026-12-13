// CoopState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopState__SetState (CoopState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x269900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::SetState(CoopState *__this,void *state,void *method)

{
  System_Array *array;
  int iVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  void *method_00;
  void *method_01;
  System_Array *array_00;
  int i;
  undefined8 uVar3;
  undefined4 uStack_14;
  
  if (cRam00e72737 == '\0') {
    func_0x00b9583c(0xaa1);
    cRam00e72737 = '\x01';
  }
  if (state != (void *)0x0) {
    iVar1 = *(int *)state;
    if (((uint)*(byte *)(_DAT_00e650e8 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e650e8 + 0xac) * 4 + -4) ==
        _DAT_00e650e8)) {
      __this->maxKills = *(int *)((int)state + 0xc);
      __this->maxTotalKills = *(int *)((int)state + 8);
      return;
    }
    func_0x00bec858(&uStack_14,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_14);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_14);
  }
  func_0x00bbf674();
  __this->maxKills = iRam0000000c;
  uVar2 = func_0x00bbf674();
  func_0x00bf260c(&uStack_14);
  uVar3 = func_0x00112bc8(uVar2);
  __this_00 = (BytesBuffer *)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  i = *(int *)(iVar1 + 0xc);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,method_01);
    iVar1 = *(int *)(iVar1 + 8);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddInt(__this_00,i,method_00);
    iVar1 = *(int *)(iVar1 + 8);
  }
  if (cRam00e726c6 == '\0') {
    func_0x00b9583c(0x74a);
    cRam00e726c6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  array = System.BitConverter::GetBytes((void *)0x0,iVar1,(void *)0x0);
  System.Array::Reverse((void *)0x0,array,(void *)0x0);
  array_00 = __this_00->bytes;
  iVar1 = __this_00->offset;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  System.Array::CopyTo(array,array_00,iVar1,(void *)0x0);
  __this_00->offset = __this_00->offset + 4;
  return;
}
