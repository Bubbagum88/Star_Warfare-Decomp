// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddExpendDollar (UserState_o* __this, int32_t dols, const MethodInfo* method);
// RVA 0x2bb3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExpendDollar(UserState *__this,int dols,void *method)

{
  OperatingInfo *pOVar1;
  
  pOVar1 = __this-><OperInfo>k__BackingField;
  if (pOVar1 != (OperatingInfo *)0x0) {
    pOVar1->payDollars = pOVar1->payDollars + dols;
  }
  return;
}
