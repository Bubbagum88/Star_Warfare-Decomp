// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xee590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int index,void *method)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined1 extraout_r1;
  int extraout_r2;
  void *pvVar4;
  
  pvVar4 = __this->vUI;
  if (pvVar4 == (void *)0x0) {
LAB_000f25ee:
    iVar3 = func_0x00e899f0();
    *(undefined1 *)(iVar3 + 0x3c) = extraout_r1;
    if (*(char *)(iVar3 + 0x58) == '\0') {
      *(undefined2 *)(iVar3 + 0x46) = 1;
      *(short *)(iVar3 + 0x44) = (short)extraout_r2;
    }
    else {
      uVar1 = (undefined2)((uint)(extraout_r2 - (extraout_r2 >> 0x1f)) >> 1);
      *(undefined2 *)(iVar3 + 0x44) = uVar1;
      *(undefined2 *)(iVar3 + 0x46) = uVar1;
    }
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(undefined2 *)(iVar3 + 0x3d) = 0;
    *(undefined4 *)(iVar3 + 0x4e) = 0;
    *(undefined4 *)(iVar3 + 0x4a) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0;
    return;
  }
  if ((int)*(uint *)((int)pvVar4 + 0xc) <= index) {
    return;
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar4 + index * 4 + 0x10) == 0) {
    sVar2 = __this->nLoadDataCount;
    if (__this->bLoadUI == false) {
      sVar2 = sVar2 + 2;
      __this->nLoadDataCount = sVar2;
    }
    __this->nLoadDataCount = sVar2 + 1;
    __this->bLoadUI = true;
    pvVar4 = __this->byUICounts;
    if (pvVar4 == (void *)0x0) goto LAB_000f25ee;
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)((int)pvVar4 + index + 0x10) = 1;
  }
  return;
}
