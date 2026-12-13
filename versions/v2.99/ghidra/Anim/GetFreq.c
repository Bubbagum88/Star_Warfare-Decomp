// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Anim__GetFreq (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x3e6d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetFreq(Anim *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  int iVar2;
  int unaff_pc;
  
  iVar2 = *(int *)(unaff_pc + (unaff_r4 >> 2) + 0xc);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar2 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = iVar2 + (int)method * 8;
  iRam000000ff = *(int *)(iVar2 + 0x14);
  uRam000000fb = *(undefined4 *)(iVar2 + 0x10);
  return iRam000000ff;
}
