// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Frame__GetType (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x243918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetType(Frame *__this,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->sData;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)fIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar3 + fIndex * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= (uint)mIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return (uint)(*(ushort *)(iVar2 + mIndex * 2 + 0x10) >> 0xc);
}
