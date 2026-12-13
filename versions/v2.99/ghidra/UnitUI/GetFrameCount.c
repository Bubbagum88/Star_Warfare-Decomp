// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetFrameCount (UnitUI_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0x2b1da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameCount(UnitUI *__this,int aIndex,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  void *pvVar2;
  int iVar3;
  Anim *pAVar4;
  undefined8 uVar5;
  
  pAVar4 = __this->vAnim;
  if (pAVar4 == (Anim *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3;
  }
  pvVar2 = pAVar4->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(pAVar4,aIndex,0,in_r3,unaff_r4);
    aIndex = extraout_r1;
  }
  uVar5 = CONCAT44(aIndex,*(int *)((int)pvVar2 + 0xc));
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    uVar5 = func_0x00bbf534(uVar1,0);
  }
  iVar3 = *(int *)((int)pvVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  return *(int *)(iVar3 + 0xc);
}
