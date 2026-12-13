// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetModuleCount (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b1dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetModuleCount(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  int extraout_r0;
  int *index;
  int unaff_r4;
  void *unaff_r8;
  MImage *unaff_r9;
  
  uVar1 = func_0x00bc04b4(0xe3a03000);
  func_0x00bbf534(uVar1,0);
  index = *(int **)(unaff_r4 + 0x10);
  if (index != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*index + 0xac)) &&
       (*(int *)(*(int *)(*index + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto LAB_002c234c;
  }
  func_0x00bbf674();
  index = (int *)0x0;
LAB_002c234c:
  MImage::GetSize(unaff_r9,(int)index,unaff_r8);
  return extraout_r0;
}
