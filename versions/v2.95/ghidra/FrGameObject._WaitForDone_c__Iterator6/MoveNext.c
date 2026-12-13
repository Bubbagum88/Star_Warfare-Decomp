// FrGameObject.<WaitForDone>c__Iterator6 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool FrGameObject__WaitForDone_c__Iterator6__MoveNext (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrGameObject.<WaitForDone>c__Iterator6::MoveNext(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_14;
  
  if (cRam0141d6b0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141d6b0 = '\x01';
  }
  uVar4 = *(uint *)((int)__this + 8);
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  if (1 < uVar4) {
    return false;
  }
  if (*(int *)((int)__this + 0x10) != 0) {
    iVar2 = *(int *)(*(int *)((int)__this + 0x10) + 0xc);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      if (*(char *)(iVar3 + 0x14) == '\0') {
        uStack_14 = 1;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14);
        *(undefined4 *)((int)__this + 8) = 1;
        *(undefined4 *)((int)__this + 0xc) = uVar1;
        return true;
      }
      *(undefined4 *)((int)__this + 8) = 0xffffffff;
      return false;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  return SUB41(iVar3,0);
}
