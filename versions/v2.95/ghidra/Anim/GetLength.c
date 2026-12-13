// Anim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Anim__GetLength (Anim_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0xff4a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetLength(Anim *__this,int aIndex,void *method)

{
  int iVar1;
  int extraout_r1;
  void *pvVar2;
  
  pvVar2 = __this->sData;
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      aIndex = extraout_r1;
    }
    __this = (Anim *)0x0;
    if (*(int *)((int)pvVar2 + 0x10) != 0) {
      return *(int *)(*(int *)((int)pvVar2 + 0x10) + 0xc);
    }
  }
  iVar1 = func_0x00e899f0(__this,aIndex);
  return iVar1;
}
