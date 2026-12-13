// Frame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Frame__GetType (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xffcac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetType(Frame *__this,int fIndex,int mIndex,void *method)

{
  int iVar1;
  int iVar2;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = __this->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)fIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar3 + fIndex * 4 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= (uint)mIndex) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)((int)pvVar3 + fIndex * 4 + 0x10);
      }
      return (uint)(*(ushort *)(iVar1 + mIndex * 2 + 0x10) >> 0xc);
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0xc);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10 + extraout_r2 * 4);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10 + extraout_r2 * 4);
      }
      iVar2 = iVar2 + extraout_r3 * 8;
      iVar1 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x14);
      *(int *)uVar4 = iVar1;
      ((int *)uVar4)[1] = iVar2;
      return iVar1;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x10);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return iVar1;
  }
  if (*(uint *)(iVar1 + 0xc) <= extraout_r2_00) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar1 = iVar1 + extraout_r2_00 * 8;
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar1 = *(int *)(iVar1 + 0x14);
  *(int *)uVar4 = iVar2;
  ((int *)uVar4)[1] = iVar1;
  return iVar2;
}
