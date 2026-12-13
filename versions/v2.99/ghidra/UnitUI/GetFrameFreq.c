// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetFrameFreq (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2c1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameFreq(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar3;
  Anim *pAVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  pAVar4 = __this->vAnim;
  if (pAVar4 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(pAVar4,aIndex,(void *)0x0);
  func_0x00112ae4(fIndex,iVar1);
  pAVar4 = __this->vAnim;
  if (pAVar4 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pAVar4->sData;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(pAVar4,aIndex,extraout_r1,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    aIndex = extraout_r1_00;
  }
  uVar5 = CONCAT44(aIndex,*(int *)((int)pvVar3 + 0xc));
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    uVar5 = func_0x00bbf534(uVar2,0);
  }
  iVar1 = *(int *)((int)pvVar3 + 0x10);
  if (iVar1 == 0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  if (*(uint *)(iVar1 + 0xc) <= extraout_r1) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(ushort *)(iVar1 + extraout_r1 * 2 + 0x10) & 0xf;
}
