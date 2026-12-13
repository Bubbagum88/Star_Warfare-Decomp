// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xf191c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141cd98 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    method = PTR_DAT_0127d838;
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    cRam0141cd98 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2,method);
  uVar2 = func_0x00e860a0(uVar2,6);
  puVar1 = PTR_DAT_0127d838;
  **(undefined4 **)(*(int *)PTR_DAT_0127d838 + 0x50) = uVar2;
  iVar3 = **(int **)(*(int *)puVar1 + 0x50);
  if (iVar3 == 0) {
LAB_000f5a32:
    func_0x00e899f0();
    iVar4 = iVar3;
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      if (iVar4 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar4 + 0x14) = 3;
    if (iVar3 == 0) goto LAB_000f5a32;
    if (*(uint *)(iVar3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      if (iVar4 == 0) goto LAB_000f5a32;
    }
    else {
      *(undefined4 *)(iVar3 + 0x18) = 1;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    if (*(uint *)(iVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = **(int **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)(iVar4 + 0x1c) = 3;
    if (iVar3 == 0) goto LAB_000f5a32;
    iVar4 = iVar3;
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = **(int **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)(iVar3 + 0x20) = 2;
      if (iVar4 != 0) goto LAB_000f5a3c;
      goto LAB_000f5a32;
    }
  }
  *(undefined4 *)(iVar4 + 0x20) = 2;
LAB_000f5a3c:
  if (*(uint *)(iVar4 + 0xc) < 6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar4 + 0x24) = 1;
  return;
}
