// UIHUDPause - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIHUDPause__OnUIUpdate (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x2371a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnUIUpdate(UIHUDPause *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  GameUIManager *__this_00;
  ulonglong uVar4;
  void *in_stack_fffffff0;
  
  if (cRam0141e9d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    cRam0141e9d0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,0x20,(void *)0x0);
  if (bVar1) {
    iVar3 = *(int *)PTR_DAT_0127edac;
    uVar4 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar4 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
      uVar4 = func_0x00e97f1c();
    }
    __this_00 = GameUIManager::GetInstance((void *)uVar4,(void *)(uVar4 >> 0x20));
    if (__this_00 == (GameUIManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    GameUIManager::LoadUI(__this_00,3,(GameUIBundle *)0x0,(void *)0x0,in_stack_fffffff0);
  }
  return;
}
