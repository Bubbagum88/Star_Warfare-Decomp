// FrGameObject.<WaitForDone>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FrGameObject__WaitForDone_c__Iterator0__MoveNext (FrGameObject__WaitForDone_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x147de0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrGameObject.<WaitForDone>c__Iterator0::MoveNext(void *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  if (cRam00e62fd3 == '\0') {
    func_0x00b9583c(0x2b88);
    cRam00e62fd3 = '\x01';
  }
  uVar1 = *(uint *)((int)__this + 0x14);
  bVar3 = false;
  *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  if ((uVar1 | 1) == 1) {
    iVar4 = *(int *)((int)__this + 8);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar4 = *(int *)(iVar4 + 0xc);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(char *)(iVar4 + 0x14) == '\0') {
      uStack_1c = 1;
      uVar2 = func_0x00bcd24c(_DAT_00e635dc,&uStack_1c);
      *(undefined4 *)((int)__this + 0xc) = uVar2;
      bVar3 = true;
      if (*(char *)((int)__this + 0x10) == '\0') {
        *(undefined4 *)((int)__this + 0x14) = 1;
      }
    }
    else {
      *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
    }
  }
  return bVar3;
}
