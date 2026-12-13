// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__OnDestroy (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::OnDestroy(UITooltip *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c394 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc0);
    *(int *)PTR_DAT_0127ccfc = iVar1;
    cRam0141c394 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = 0;
  return;
}
