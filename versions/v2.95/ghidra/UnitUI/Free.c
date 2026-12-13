// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UnitUI__Free (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0fe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::Free(UnitUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Frame *pFVar3;
  void *pvVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pvVar4 = (void *)0x141cf0c;
  if (cRam0141cf0c == '\0') {
    uVar2 = func_0x00e8e7f8(0x179);
    *(undefined4 *)PTR_DAT_0127d7b4 = uVar2;
    cRam0141cf0c = '\x01';
  }
  if (__this->vAnim != (Anim *)0x0) {
    __this->vAnim->sData = (void *)0x0;
    pFVar3 = __this->vFrame;
    if (pFVar3 != (Frame *)0x0) {
      pFVar3->sData = (void *)0x0;
      pFVar3->size = (void *)0x0;
      pvVar4 = __this->vModule;
    }
    if (pFVar3 != (Frame *)0x0 && pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127d7b4;
      if (*(int *)((int)pvVar4 + 0x10) != 0) {
        func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d7b4);
        (*(code *)*puStack_18)(uStack_1c);
        pvVar4 = __this->vModule;
        if (pvVar4 != (void *)0x0) {
          if (*(uint *)((int)pvVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar4 + 0x14) != 0) {
            func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
            (*(code *)*puStack_18)(uStack_1c);
            pvVar4 = __this->vModule;
            if (pvVar4 != (void *)0x0) {
              if (*(uint *)((int)pvVar4 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar4 + 0x18) != 0) {
                func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
                (*(code *)*puStack_18)(uStack_1c);
                pvVar4 = __this->vModule;
                if (pvVar4 != (void *)0x0) {
                  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)((int)pvVar4 + 0x1c) != 0) {
                    func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_18)(uStack_1c);
                    __this->sDibInfo = (void *)0x0;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
