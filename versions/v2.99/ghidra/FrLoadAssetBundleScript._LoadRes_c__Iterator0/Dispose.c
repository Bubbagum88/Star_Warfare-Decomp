// FrLoadAssetBundleScript.<LoadRes>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadRes_c__Iterator0__Dispose (FrLoadAssetBundleScript__LoadRes_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x14b83c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0015b938: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0015b92c) */
/* WARNING: Removing unreachable block (ram,0x0015b954) */
/* WARNING: Removing unreachable block (ram,0x0015b91c) */
/* WARNING: Removing unreachable block (ram,0x0015b960) */
/* WARNING: Removing unreachable block (ram,0x00bbf534) */
/* WARNING: Removing unreachable block (ram,0x00bbf550) */
/* WARNING: Removing unreachable block (ram,0x00bbf578) */
/* WARNING: Removing unreachable block (ram,0x00bbf580) */
/* WARNING: Removing unreachable block (ram,0x00bbf59c) */
/* WARNING: Removing unreachable block (ram,0x00bbf5a0) */
/* WARNING: Removing unreachable block (ram,0x00bbf5ec) */
/* WARNING: Removing unreachable block (ram,0x00bbf5c8) */
/* WARNING: Removing unreachable block (ram,0x00112410) */
/* WARNING: Removing unreachable block (ram,0x00befe30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadRes>c__Iterator0::Dispose(void *__this,void *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
  if (cRam00e62fe4 == '\0') {
    func_0x00b9583c(0x2b4a);
    cRam00e62fe4 = '\x01';
  }
  uVar1 = *(uint *)((int)__this + 0xa0);
  *(undefined1 *)((int)__this + 0x9c) = 1;
  iVar3 = -1;
  bVar5 = 1 < uVar1;
  bVar4 = uVar1 == 2;
  *(undefined4 *)((int)__this + 0xa0) = 0xffffffff;
  if (uVar1 < 3) {
    iVar3 = uVar1 - 1;
    bVar5 = iVar3 != 0;
    bVar4 = iVar3 == 1;
  }
  if (!bVar5 || bVar4) {
    iVar2 = 0;
    if (bVar4) {
      iVar2 = 7;
    }
    if (iVar3 == 0) {
      iVar2 = 6;
    }
    if (iVar2 != 0) {
      if (iVar2 == 6) {
        func_0x0097fc48((int)__this + 0x50,_DAT_00e68c44);
        func_0x00868338((int)__this + 0x34,_DAT_00e68c4c);
      }
      else {
        if (iVar2 != 7) {
          return;
        }
        func_0x0086b3e0((int)__this + 0x6c,_DAT_00e68c60);
      }
    }
    func_0x0086b3e0((int)__this + 0xc,_DAT_00e68cec);
  }
  return;
}
