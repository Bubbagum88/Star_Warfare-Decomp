// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__Align (UIFont_o* __this, BetterList_Vector3__o* verts, int32_t indexOffset, int32_t alignment, int32_t x, int32_t lineWidth, const MethodInfo* method);
// RVA 0x4be7f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Align(UIFont *__this,void *verts,int indexOffset,int alignment,int x,int lineWidth,
                  void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  void *pvVar5;
  void *method_00;
  float fVar6;
  float fVar7;
  uint in_fpscr;
  void *f;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pvVar5 = verts;
  if (cRam00e72fa4 == '\0') {
    func_0x00b9583c(0x2c96);
    pvVar5 = (void *)0x1;
    cRam00e72fa4 = '\x01';
  }
  if ((alignment != 0) && (iVar1 = get_size(__this,pvVar5), 0 < iVar1)) {
    f = (void *)VectorSignedToFloat(lineWidth - x,(byte)(in_fpscr >> 0x16) & 3);
    pvVar5 = (void *)((float)f * 0.5);
    if (alignment == 2) {
      pvVar5 = f;
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      f = (void *)func_0x00ba83b8();
    }
    iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)f,pvVar5);
    fVar9 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = get_size(__this,method_00);
    fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar1 < 0) {
      fVar9 = 0.0;
    }
    iVar1 = indexOffset * 0xc + 0x10;
    while( true ) {
      if (verts == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)verts + 0xc) <= indexOffset) break;
      iVar2 = *(int *)((int)verts + 8);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar2 + 0xc) <= (uint)indexOffset) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pfVar4 = (float *)(iVar2 + iVar1);
      fVar7 = pfVar4[1];
      fVar6 = pfVar4[2];
      fVar10 = *pfVar4;
      if (verts == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *(int *)((int)verts + 8);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar2 + 0xc) <= (uint)indexOffset) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pfVar4 = (float *)(iVar2 + iVar1);
      iVar1 = iVar1 + 0xc;
      indexOffset = indexOffset + 1;
      *pfVar4 = fVar9 / fVar8 + fVar10;
      pfVar4[1] = fVar7;
      pfVar4[2] = fVar6;
    }
  }
  return;
}
