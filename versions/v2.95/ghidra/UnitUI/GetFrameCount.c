// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UnitUI__GetFrameCount (UnitUI_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0xf3a18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameCount(UnitUI *__this,int aIndex,void *method)

{
  Anim *pAVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pAVar1 = __this->vAnim;
  if (pAVar1 == (Anim *)0x0) {
    uVar4 = func_0x00e899f0();
    aIndex = (int)((ulonglong)uVar4 >> 0x20);
    pAVar1 = (Anim *)uVar4;
  }
  pvVar3 = pAVar1->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48(0,aIndex);
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar3 + 0x10) != 0) {
      return *(int *)(*(int *)((int)pvVar3 + 0x10) + 0xc);
    }
  }
  iVar2 = func_0x00e899f0();
  return iVar2;
}
