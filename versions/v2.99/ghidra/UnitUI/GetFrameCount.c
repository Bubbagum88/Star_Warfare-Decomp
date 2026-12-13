// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetFrameCount (UnitUI_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0x2b1da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameCount(UnitUI *__this,int aIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r7;
  undefined4 *unaff_r9;
  
  uVar1 = GetModuleRotation;
  *unaff_r9 = unaff_r7;
  unaff_r9[1] = unaff_r7;
  iVar2 = func_0x00ae916c(uVar1);
  return iVar2;
}
