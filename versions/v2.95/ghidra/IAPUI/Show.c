// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__Show (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e01ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Show(IAPUI *__this,void *method)

{
  undefined4 uVar1;
  IAPManager *__this_00;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e388 == '\0') {
    uVar1 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4c6);
    *(undefined4 *)PTR_DAT_0127f0f4 = uVar1;
    cRam0141e388 = '\x01';
  }
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (IAPManager *)0x0) {
    __this_00 = (IAPManager *)func_0x00e899f0();
  }
  IAPManager::Delivered(__this_00,(void *)0x0);
  iVar2 = *(int *)PTR_DAT_0127f0f4;
  if (cRam01424638 == '\0') {
    uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
    cRam01424638 = '\x01';
  }
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStack_18,3,iVar2);
    uVar1 = (*(code *)*puStack_14)(uStack_18);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar1,0);
  return;
}
