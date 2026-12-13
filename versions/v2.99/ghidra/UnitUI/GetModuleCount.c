// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetModuleCount (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b1dd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetModuleCount(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int fIndex_00;
  Frame *pFVar4;
  void *pvVar5;
  Anim *pAVar6;
  
  pAVar6 = __this->vAnim;
  if (pAVar6 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Anim::GetLength(pAVar6,aIndex,(void *)0x0);
  func_0x00112ae4(fIndex,iVar2);
  pAVar6 = __this->vAnim;
  if (pAVar6 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = Anim::GetIndex(pAVar6,aIndex,fIndex_00,(void *)0x0);
  pFVar4 = __this->vFrame;
  if (pFVar4 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pFVar4->sData;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(pFVar4,uVar3,0);
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar5 + uVar3 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  return *(int *)(iVar2 + 0xc);
}
