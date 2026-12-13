// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Anim__GetLength (Anim_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0x3e6e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetLength(Anim *__this,int aIndex,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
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
  }
  iVar3 = *(int *)((int)pvVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  return *(int *)(iVar3 + 0xc);
}
