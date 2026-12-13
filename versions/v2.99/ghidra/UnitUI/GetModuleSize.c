// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetModuleSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b21b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UnitUI::GetModuleSize(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  void *method_00;
  undefined4 uVar2;
  int fIndex_00;
  int *index;
  Anim *pAVar3;
  Frame *pFVar4;
  float extraout_s1;
  UnityEngine_Vector2 UVar5;
  
  if (cRam00e7284f == '\0') {
    func_0x00b9583c(0x2f67);
    cRam00e7284f = '\x01';
  }
  pAVar3 = *(Anim **)(aIndex + 8);
  if (pAVar3 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(pAVar3,fIndex,(void *)0x0);
  func_0x00112ae4(mIndex,iVar1);
  pAVar3 = *(Anim **)(aIndex + 8);
  if (pAVar3 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetIndex(pAVar3,fIndex,fIndex_00,(void *)0x0);
  pFVar4 = *(Frame **)(aIndex + 0xc);
  if (pFVar4 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  method_00 = (void *)Frame::GetIndex(pFVar4,iVar1,(int)method,(void *)0x0);
  pFVar4 = *(Frame **)(aIndex + 0xc);
  if (pFVar4 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Frame::GetType(pFVar4,iVar1,(int)method,(void *)0x0);
  if (iVar1 != 0) {
    __this->klass = (void *)0x0;
    __this->monitor = (void *)0x0;
    UVar5.x = (float)func_0x00ae916c(__this,0,0,0);
    UVar5.y = extraout_s1;
    return UVar5;
  }
  iVar1 = *(int *)(aIndex + 0x10);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  index = *(int **)(iVar1 + 0x10);
  if (index != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*index + 0xac)) &&
       (*(int *)(*(int *)(*index + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto LAB_002c234c;
  }
  func_0x00bbf674();
  index = (int *)0x0;
LAB_002c234c:
  UVar5 = MImage::GetSize((MImage *)__this,(int)index,method_00);
  return UVar5;
}
