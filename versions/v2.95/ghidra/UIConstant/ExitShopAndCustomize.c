// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIConstant__ExitShopAndCustomize (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x270e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::ExitShopAndCustomize(void *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  
  if (cRam0141edb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    cRam0141edb8 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0x50) + 0x2b5);
  if (cVar1 == '\x02') {
    ppuVar5 = &PTR_DAT_0127ea10;
  }
  else if (cVar1 == '\x01') {
    ppuVar5 = &PTR_DAT_0127f040;
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    ppuVar5 = &PTR_DAT_0127e700;
  }
  uVar3 = *(undefined4 *)*ppuVar5;
  if (pcRam01424900 == (code *)0x0) {
    pcRam01424900 =
         (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                 ,uVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424900)(uVar3,0xffffffff,0,1);
  return;
}
