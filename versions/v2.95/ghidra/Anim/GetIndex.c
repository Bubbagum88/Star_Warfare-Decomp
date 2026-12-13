// Anim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Anim__GetIndex (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetIndex(Anim *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint extraout_r2;
  uint extraout_r3;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = __this->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      aIndex = extraout_r1;
    }
    iVar1 = *(int *)((int)pvVar3 + 0x10);
    __this = (Anim *)0x0;
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= (uint)fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)((int)pvVar3 + 0x10);
      }
      return (uint)(*(ushort *)(iVar1 + fIndex * 2 + 0x10) >> 4);
    }
  }
  iVar1 = func_0x00e899f0(__this,aIndex);
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10);
      }
      return *(ushort *)(iVar2 + extraout_r2 * 2 + 0x10) & 0xf;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar1 + 0x10);
      }
      iVar2 = iVar2 + extraout_r3 * 8;
      iVar1 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x14);
      *(int *)uVar4 = iVar1;
      ((int *)uVar4)[1] = iVar2;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      return *(int *)(*(int *)(iVar1 + 0x10) + 0xc);
    }
  }
  iVar1 = func_0x00e899f0();
  return iVar1;
}
