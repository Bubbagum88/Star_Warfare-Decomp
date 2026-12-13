// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__Awake (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Awake(UITooltip *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c390 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc0);
    *(int *)PTR_DAT_0127ccfc = iVar1;
    cRam0141c390 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = __this;
  return;
}
