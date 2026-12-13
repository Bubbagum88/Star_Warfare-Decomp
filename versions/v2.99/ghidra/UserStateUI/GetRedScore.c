// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__GetRedScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c18b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetRedScore(UserStateUI *__this,void *method)

{
  undefined4 uVar1;
  VSBattleInformation *pVVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(method,__this);
  pVVar2 = __this->mVSBattleInformation;
  if (pVVar2 == (VSBattleInformation *)0x0) {
    uVar4 = func_0x00bbf674();
  }
  pvVar3 = pVVar2-><TeamScores>k__BackingField;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(int *)((int)pvVar3 + 0x14);
}
