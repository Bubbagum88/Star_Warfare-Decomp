// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UnitUI__GetModuleRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b1fec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UnitUI::GetModuleRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  void *method_00;
  undefined4 uVar2;
  int fIndex_00;
  int *index;
  Anim *pAVar3;
  Frame *pFVar4;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar5;
  
  if (cRam00e7284e == '\0') {
    func_0x00b9583c(0x2f65);
    cRam00e7284e = '\x01';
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
    __this->vAnim = (Anim *)0x0;
    __this->vFrame = (Frame *)0x0;
    UVar5.m_XMin = (float)func_0x00ae90c0(__this,0,0,0,0,0);
    UVar5.m_YMin = (float)extraout_var._0_4_;
    UVar5.m_Width = (float)extraout_var._4_4_;
    UVar5.m_Height = (float)extraout_var._8_4_;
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
        _DAT_00e65d64)) goto LAB_002c2190;
  }
  func_0x00bbf674();
  index = (int *)0x0;
LAB_002c2190:
  UVar5 = MImage::GetRect((MImage *)__this,(int)index,method_00);
  return UVar5;
}
