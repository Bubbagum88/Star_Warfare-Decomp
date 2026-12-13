// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Anim__GetIndex (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x3e6cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetIndex(Anim *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    aIndex = extraout_r1;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,aIndex);
    func_0x00bbf534(uVar1,0);
    aIndex = extraout_r1_00;
  }
  iVar3 = *(int *)((int)pvVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
    aIndex = extraout_r1_01;
  }
  if (*(uint *)(iVar3 + 0xc) <= (uint)fIndex) {
    uVar1 = func_0x00bc04b4(*(uint *)(iVar3 + 0xc),aIndex);
    func_0x00bbf534(uVar1,0);
  }
  return (uint)(*(ushort *)(iVar3 + fIndex * 2 + 0x10) >> 4);
}
