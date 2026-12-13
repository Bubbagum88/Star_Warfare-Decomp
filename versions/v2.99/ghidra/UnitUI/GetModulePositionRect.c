// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UnitUI__GetModulePositionRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b27fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UnitUI::GetModulePositionRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Rect UVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  void *method_00;
  int *piVar7;
  Anim *pAVar8;
  int fIndex_00;
  Frame *pFVar9;
  void *pvVar10;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar11;
  undefined4 extraout_s1;
  float fVar12;
  undefined4 extraout_s2;
  float extraout_s3;
  float fVar13;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  
  if (cRam00e72852 == '\0') {
    func_0x00b9583c(0x2f64);
    cRam00e72852 = '\x01';
  }
  pAVar8 = *(Anim **)(aIndex + 8);
  if (pAVar8 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Anim::GetLength(pAVar8,fIndex,(void *)0x0);
  func_0x00112ae4(mIndex,iVar4);
  iVar4 = *(int *)(aIndex + 8);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  UVar11 = Anim::GetPosition((Anim *)&pvStack_50,iVar4,fIndex,method_00);
  pvVar3 = pvStack_4c;
  pvVar2 = pvStack_50;
  pAVar8 = *(Anim **)(aIndex + 8);
  if (pAVar8 == (Anim *)0x0) {
    func_0x00bbf674(UVar11.x,UVar11.y);
  }
  iVar4 = Anim::GetIndex(pAVar8,fIndex,(int)method_00,(void *)0x0);
  fIndex_00 = *(int *)(aIndex + 0xc);
  if (fIndex_00 == 0) {
    func_0x00bbf674();
  }
  UVar11 = Frame::GetPosition((Frame *)&pvStack_58,fIndex_00,iVar4,method);
  pFVar9 = *(Frame **)(aIndex + 0xc);
  if (pFVar9 == (Frame *)0x0) {
    func_0x00bbf674(UVar11.x,UVar11.y);
  }
  pvVar5 = (void *)Frame::GetIndex(pFVar9,iVar4,(int)method,(void *)0x0);
  pFVar9 = *(Frame **)(aIndex + 0xc);
  if (pFVar9 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Frame::GetType(pFVar9,iVar4,(int)method,(void *)0x0);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar11 = UnityEngine.Vector2::get_zero(&pvStack_60,(void *)0x0);
  if (iVar4 == 1) {
    iVar4 = *(int *)(aIndex + 0x10);
    if (iVar4 == 0) {
      UVar11 = (UnityEngine_Vector2)func_0x00bbf674(UVar11.x,UVar11.y);
    }
    if (*(uint *)(iVar4 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      UVar11 = (UnityEngine_Vector2)func_0x00bbf534(uVar6,0);
    }
    piVar7 = *(int **)(iVar4 + 0x14);
    if (piVar7 == (int *)0x0) {
LAB_002c2a98:
      func_0x00bbf674(UVar11.x,UVar11.y);
      piVar7 = (int *)0x0;
    }
    else if (((uint)*(byte *)(*piVar7 + 0xac) < (uint)*(byte *)(_DAT_00e65d6c + 0xac)) ||
            (*(int *)(*(int *)(*piVar7 + 0x58) + (uint)*(byte *)(_DAT_00e65d6c + 0xac) * 4 + -4) !=
             _DAT_00e65d6c)) goto LAB_002c2a98;
    UVar11 = MRect::GetSize((MRect *)&pvStack_50,(int)piVar7,pvVar5);
    fVar12 = UVar11.x;
    fVar13 = UVar11.y;
  }
  else {
    if (iVar4 != 0) {
      pvVar5 = pvStack_5c;
      pvVar10 = pvStack_60;
      goto LAB_002c2ac4;
    }
    iVar4 = *(int *)(aIndex + 0x10);
    if (iVar4 == 0) {
      UVar11 = (UnityEngine_Vector2)func_0x00bbf674(UVar11.x,UVar11.y);
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      UVar11 = (UnityEngine_Vector2)func_0x00bbf534(uVar6,0);
    }
    piVar7 = *(int **)(iVar4 + 0x10);
    if (piVar7 == (int *)0x0) {
LAB_002c2a14:
      func_0x00bbf674(UVar11.x,UVar11.y);
      piVar7 = (int *)0x0;
    }
    else if (((uint)*(byte *)(*piVar7 + 0xac) < (uint)*(byte *)(_DAT_00e65d64 + 0xac)) ||
            (*(int *)(*(int *)(*piVar7 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) !=
             _DAT_00e65d64)) goto LAB_002c2a14;
    UVar11 = MImage::GetSize((MImage *)&pvStack_50,(int)piVar7,pvVar5);
    fVar12 = UVar11.x;
    fVar13 = UVar11.y;
  }
  UVar11.y = fVar13;
  UVar11.x = fVar12;
  pvVar5 = pvStack_4c;
  pvVar10 = pvStack_50;
LAB_002c2ac4:
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8(UVar11.x,UVar11.y);
  }
  fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  __this->vAnim = (Anim *)0x0;
  __this->vFrame = (Frame *)0x0;
  func_0x00ae90c0(__this,(float)pvVar2 + (float)pvStack_58 + fVar12 * 0.5,
                  fVar13 * 0.5 - ((float)pvVar3 + (float)pvStack_54),pvVar10,pvVar5,0);
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}
