// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__Start (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Start(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e7f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xf7);
    method = PTR_DAT_0127db94;
    *(undefined4 *)PTR_DAT_0127db94 = uVar2;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(__this,method);
  puVar1 = PTR_DAT_0127db94;
  iVar3 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->LoadingState = *(byte *)(*(int *)(iVar3 + 0x50) + 1);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  return;
}
