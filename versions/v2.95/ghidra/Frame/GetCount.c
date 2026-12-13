// Frame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Frame__GetCount (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0xffc3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetCount(Frame *__this,int fIndex,void *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r3;
  void *pvVar4;
  undefined8 uVar5;
  
  pvVar4 = __this->sData;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)fIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar4 + fIndex * 4 + 0x10);
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 0xc);
    }
  }
  uVar5 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 8);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
      }
      return *(ushort *)(iVar2 + extraout_r2 * 2 + 0x10) & 0xfff;
    }
  }
  uVar5 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 8);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10 + uVar3 * 4);
      }
      return (uint)(*(ushort *)(iVar2 + extraout_r2_00 * 2 + 0x10) >> 0xc);
    }
  }
  uVar5 = func_0x00e899f0();
  iVar1 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10 + extraout_r2_01 * 4);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10 + extraout_r2_01 * 4);
      }
      iVar2 = iVar2 + extraout_r3 * 8;
      iVar1 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x14);
      *(int *)uVar5 = iVar1;
      ((int *)uVar5)[1] = iVar2;
      return iVar1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar1 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x10);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return iVar1;
  }
  if (*(uint *)(iVar1 + 0xc) <= extraout_r2_02) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar1 = iVar1 + extraout_r2_02 * 8;
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar1 = *(int *)(iVar1 + 0x14);
  *(int *)uVar5 = iVar2;
  ((int *)uVar5)[1] = iVar1;
  return iVar2;
}
