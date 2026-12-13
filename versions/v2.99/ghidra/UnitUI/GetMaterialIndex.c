// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetMaterialIndex (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b2374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetMaterialIndex(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int fIndex_00;
  uint uVar5;
  uint extraout_r3;
  undefined4 unaff_r4;
  void *pvVar6;
  undefined4 unaff_r5;
  Anim *pAVar7;
  Frame *pFVar8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72850 == '\0') {
    func_0x00b9583c(0x2f62);
    cRam00e72850 = '\x01';
  }
  pAVar7 = __this->vAnim;
  if (pAVar7 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(pAVar7,aIndex,(void *)0x0);
  func_0x00112ae4(fIndex,iVar1);
  pAVar7 = __this->vAnim;
  if (pAVar7 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetIndex(pAVar7,aIndex,fIndex_00,(void *)0x0);
  pFVar8 = __this->vFrame;
  if (pFVar8 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = Frame::GetIndex(pFVar8,iVar1,mIndex,(void *)0x0);
  pFVar8 = __this->vFrame;
  if (pFVar8 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Frame::GetType(pFVar8,iVar1,mIndex,(void *)0x0);
  if (iVar1 != 0) {
    return 0;
  }
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar4 = *(int **)((int)pvVar6 + 0x10);
  if (piVar4 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(_DAT_00e65d64 + 0xac);
    if ((uVar5 <= *(byte *)(*piVar4 + 0xac)) &&
       (*(int *)(*(int *)(*piVar4 + 0x58) + uVar5 * 4 + -4) == _DAT_00e65d64))
    goto MImage_GetMaterial;
  }
  func_0x00bbf674();
  piVar4 = (int *)0x0;
  uVar5 = extraout_r3;
MImage_GetMaterial:
  iVar1 = piVar4[2];
  if (iVar1 == 0) {
    func_0x00bbf674(piVar4,uVar2,0,uVar5,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return (int)*(short *)(iVar1 + uVar2 * 2 + 0x10) >> 4;
}
