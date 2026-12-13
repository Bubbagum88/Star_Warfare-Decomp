// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UnitUI__GetModulePositionRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b27fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UnitUI::GetModulePositionRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  int *index;
  int unaff_r4;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  
  if (((uint)&__this[3].vModule & aIndex) == 0) {
    uVar3 = func_0x00bc04b4(0,aIndex,fIndex,mIndex,fIndex,mIndex);
    func_0x00bbf534(uVar3,0);
  }
  index = *(int **)(unaff_r4 + 0x10);
  if (index != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*index + 0xac)) &&
       (*(int *)(*(int *)(*index + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto LAB_002c2720;
  }
  func_0x00bbf674();
  index = (int *)0x0;
LAB_002c2720:
  UVar2 = MImage::GetSize((MImage *)&method,(int)index,unaff_r8);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8(UVar2.x,UVar2.y);
  }
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  func_0x00ae916c();
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}
