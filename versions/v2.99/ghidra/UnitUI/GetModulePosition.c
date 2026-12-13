// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetModulePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b24fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UnitUI::GetModulePosition(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *method_00;
  undefined4 uVar4;
  void *method_01;
  int *index;
  Anim *pAVar5;
  int fIndex_00;
  Frame *pFVar6;
  float extraout_s1;
  UnityEngine_Vector2 UVar7;
  float fVar8;
  float fVar9;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  
  if (cRam00e72851 == '\0') {
    func_0x00b9583c(0x2f63);
    cRam00e72851 = '\x01';
  }
  pAVar5 = *(Anim **)(aIndex + 8);
  if (pAVar5 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Anim::GetLength(pAVar5,fIndex,(void *)0x0);
  func_0x00112ae4(mIndex,iVar3);
  iVar3 = *(int *)(aIndex + 8);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  Anim::GetPosition((Anim *)&pvStack_50,iVar3,fIndex,method_01);
  pvVar2 = pvStack_4c;
  pvVar1 = pvStack_50;
  pAVar5 = *(Anim **)(aIndex + 8);
  if (pAVar5 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Anim::GetIndex(pAVar5,fIndex,(int)method_01,(void *)0x0);
  fIndex_00 = *(int *)(aIndex + 0xc);
  if (fIndex_00 == 0) {
    func_0x00bbf674();
  }
  Frame::GetPosition((Frame *)&pvStack_58,fIndex_00,iVar3,method);
  pFVar6 = *(Frame **)(aIndex + 0xc);
  if (pFVar6 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  method_00 = (void *)Frame::GetIndex(pFVar6,iVar3,(int)method,(void *)0x0);
  pFVar6 = *(Frame **)(aIndex + 0xc);
  if (pFVar6 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Frame::GetType(pFVar6,iVar3,(int)method,(void *)0x0);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&pvStack_60,(void *)0x0);
  if (iVar3 != 0) {
    pvStack_50 = pvStack_60;
    pvStack_4c = pvStack_5c;
    goto LAB_002c2738;
  }
  iVar3 = *(int *)(aIndex + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  index = *(int **)(iVar3 + 0x10);
  if (index == (int *)0x0) {
LAB_002c2718:
    func_0x00bbf674();
    index = (int *)0x0;
  }
  else if (((uint)*(byte *)(*index + 0xac) < (uint)*(byte *)(_DAT_00e65d64 + 0xac)) ||
          (*(int *)(*(int *)(*index + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) !=
           _DAT_00e65d64)) goto LAB_002c2718;
  MImage::GetSize((MImage *)&pvStack_50,(int)index,method_00);
LAB_002c2738:
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar8 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar9 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar7.x = (float)func_0x00ae916c(__this,(float)pvStack_50 * 0.5 +
                                          (float)pvVar1 + (float)pvStack_58 + fVar8 * 0.5,
                                   (float)pvStack_4c * 0.5 +
                                   (fVar9 * 0.5 - ((float)pvVar2 + (float)pvStack_54)),0);
  UVar7.y = extraout_s1;
  return UVar7;
}
