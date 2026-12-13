// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__StartLoading (InGameUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x226244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::StartLoading(InGameUIScript *__this,byte mode,int nMax,void *method)

{
  undefined *puVar1;
  Res2DManager *__this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(__this_00,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e810 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar3 != 0x400) {
    return;
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(*(int *)(iVar4 + 0x50) + 8) = (int)uVar6;
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  puVar5 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar5[3] = (int)uVar6;
  *puVar5 = 0x3f800000;
  puVar5[1] = 0x3f800000;
  return;
}
