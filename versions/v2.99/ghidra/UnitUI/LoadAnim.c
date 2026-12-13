// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitUI__LoadAnim (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b19b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadAnim(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  Anim *__this_00;
  Frame *pFVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack00000000;
  
  __this_00 = pARame5985018;
  if (pARame5985018 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Anim::GetIndex(__this_00,unaff_r6,(int)br,(void *)0x0);
  pFVar1 = pFRame598501c;
  if (pFRame598501c == (Frame *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = Frame::GetIndex(pFVar1,iVar2,unaff_r8,(void *)0x0);
  pFVar1 = pFRame598501c;
  if (pFRame598501c == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Frame::GetType(pFVar1,iVar2,unaff_r8,(void *)0x0);
  iVar2 = iRame5985020;
  if (iVar4 != 0) {
    return;
  }
  if (iRame5985020 == 0) {
    func_0x00bbf674(0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar6 = *(int **)(iVar2 + 0x10);
  if (piVar6 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*piVar6 + 0xac)) &&
       (*(int *)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar6 = (int *)0x0;
MImage_GetRotate:
  uStack00000000 = 0xe5985010;
  iVar2 = piVar6[2];
  if (iVar2 == 0) {
    func_0x00bbf674(piVar6,uVar3,0);
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  return;
}
