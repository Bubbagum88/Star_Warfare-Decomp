// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UnitUI___ctor (UnitUI_o* __this, const MethodInfo* method);
// RVA 0x2b12c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::_ctor(UnitUI *__this,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  
  *unaff_r5 = in_r3;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UnitUI__Load (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b12cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitUI::Load(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UnitUI__LoadModule (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b13e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadModule(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UnitUI__LoadFrame (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b1918

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadFrame(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UnitUI__LoadAnim (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b19b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadAnim(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  Anim *__this_00;
  Frame *pFVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack00000000;
  
  __this_00 = pARame5985018;
  if (pARame5985018 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Anim::GetIndex(__this_00,unaff_r6,(int)br,(void *)0x0);
  pFVar1 = pFRame598501c;
  if (pFRame598501c == (Frame *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = Frame::GetIndex(pFVar1,iVar2,unaff_r8,(void *)0x0);
  pFVar1 = pFRame598501c;
  if (pFRame598501c == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Frame::GetType(pFVar1,iVar2,unaff_r8,(void *)0x0);
  iVar2 = iRame5985020;
  if (iVar4 != 0) {
    return;
  }
  if (iRame5985020 == 0) {
    func_0x00bbf674(0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar6 = *(int **)(iVar2 + 0x10);
  if (piVar6 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*piVar6 + 0xac)) &&
       (*(int *)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar6 = (int *)0x0;
MImage_GetRotate:
  uStack00000000 = 0xe5985010;
  iVar2 = piVar6[2];
  if (iVar2 == 0) {
    func_0x00bbf674(piVar6,uVar3,0);
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  return;
}



// System_Int16_array* UnitUI__GetDibInfo (UnitUI_o* __this, const MethodInfo* method);
// RVA 0x2b1a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UnitUI::GetDibInfo(UnitUI *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 in_r2;
  uint uVar3;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int *piVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *puVar5;
  
  __this->klass = __this;
  if (((uint)unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = (unaff_r6 & 0x3fffffff) >> 0x14;
  *unaff_r7 = in_r2;
  unaff_r7[1] = uVar3;
  unaff_r7[2] = unaff_r5;
  puVar5 = unaff_r7 + 3;
  piVar4 = (int *)(unaff_r6 * 0x10);
  *piVar4 = (int)unaff_r7 << 2;
  piVar4[1] = (int)puVar5;
  *unaff_r5 = in_r2;
  unaff_r5[1] = (int)unaff_r7 << 2;
  unaff_r5[2] = uVar3;
  unaff_r5[3] = (int)(piVar4 + 2) * 4;
  unaff_r5[4] = puVar5;
  unaff_r5[5] = uVar3;
  unaff_r5[6] = unaff_r5 + 5;
  uVar1 = GetModuleRotation;
  *unaff_r9 = puVar5;
  unaff_r9[1] = puVar5;
  pvVar2 = (void *)func_0x00ae916c(uVar1);
  return pvVar2;
}



// void UnitUI__Free (UnitUI_o* __this, const MethodInfo* method);
// RVA 0x2b1a58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::Free(UnitUI *__this,void *method)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  uint unaff_r6;
  
  func_0x00bbf534(__this,0);
  piVar2 = *(int **)(unaff_r4 + 0x10);
  if (piVar2 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*piVar2 + 0xac)) &&
       (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar2 = (int *)0x0;
MImage_GetRotate:
  iVar3 = piVar2[2];
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= unaff_r6) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return;
}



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



// int32_t UnitUI__GetModuleRotation (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b1e64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetModuleRotation(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int fIndex_00;
  uint uVar5;
  uint extraout_r3;
  undefined4 unaff_r4;
  void *pvVar6;
  undefined4 unaff_r5;
  Anim *pAVar7;
  Frame *pFVar8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e7284d == '\0') {
    func_0x00b9583c(0x2f66);
    cRam00e7284d = '\x01';
  }
  pAVar7 = __this->vAnim;
  if (pAVar7 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(pAVar7,aIndex,(void *)0x0);
  func_0x00112ae4(fIndex,iVar1);
  pAVar7 = __this->vAnim;
  if (pAVar7 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetIndex(pAVar7,aIndex,fIndex_00,(void *)0x0);
  pFVar8 = __this->vFrame;
  if (pFVar8 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = Frame::GetIndex(pFVar8,iVar1,mIndex,(void *)0x0);
  pFVar8 = __this->vFrame;
  if (pFVar8 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Frame::GetType(pFVar8,iVar1,mIndex,(void *)0x0);
  if (iVar1 != 0) {
    return 0;
  }
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar4 = *(int **)((int)pvVar6 + 0x10);
  if (piVar4 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(_DAT_00e65d64 + 0xac);
    if ((uVar5 <= *(byte *)(*piVar4 + 0xac)) &&
       (*(int *)(*(int *)(*piVar4 + 0x58) + uVar5 * 4 + -4) == _DAT_00e65d64))
    goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar4 = (int *)0x0;
  uVar5 = extraout_r3;
MImage_GetRotate:
  iVar1 = piVar4[2];
  if (iVar1 == 0) {
    func_0x00bbf674(piVar4,uVar2,0,uVar5,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return *(ushort *)(iVar1 + uVar2 * 2 + 0x10) & 0xf;
}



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



// int32_t UnitUI__GetMaterialIndex (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2b2374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetMaterialIndex(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int fIndex_00;
  uint uVar5;
  uint extraout_r3;
  undefined4 unaff_r4;
  void *pvVar6;
  undefined4 unaff_r5;
  Anim *pAVar7;
  Frame *pFVar8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72850 == '\0') {
    func_0x00b9583c(0x2f62);
    cRam00e72850 = '\x01';
  }
  pAVar7 = __this->vAnim;
  if (pAVar7 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetLength(pAVar7,aIndex,(void *)0x0);
  func_0x00112ae4(fIndex,iVar1);
  pAVar7 = __this->vAnim;
  if (pAVar7 == (Anim *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Anim::GetIndex(pAVar7,aIndex,fIndex_00,(void *)0x0);
  pFVar8 = __this->vFrame;
  if (pFVar8 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = Frame::GetIndex(pFVar8,iVar1,mIndex,(void *)0x0);
  pFVar8 = __this->vFrame;
  if (pFVar8 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Frame::GetType(pFVar8,iVar1,mIndex,(void *)0x0);
  if (iVar1 != 0) {
    return 0;
  }
  pvVar6 = __this->vModule;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar4 = *(int **)((int)pvVar6 + 0x10);
  if (piVar4 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(_DAT_00e65d64 + 0xac);
    if ((uVar5 <= *(byte *)(*piVar4 + 0xac)) &&
       (*(int *)(*(int *)(*piVar4 + 0x58) + uVar5 * 4 + -4) == _DAT_00e65d64))
    goto MImage_GetMaterial;
  }
  func_0x00bbf674();
  piVar4 = (int *)0x0;
  uVar5 = extraout_r3;
MImage_GetMaterial:
  iVar1 = piVar4[2];
  if (iVar1 == 0) {
    func_0x00bbf674(piVar4,uVar2,0,uVar5,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return (int)*(short *)(iVar1 + uVar2 * 2 + 0x10) >> 4;
}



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



// UnityEngine_Vector2_o UnitUI__GetFrameSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2b84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFrameSize(UnitUI *__this,int aIndex,int fIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UnitUI__GetFrameFreq (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameFreq(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  uint unaff_r6;
  int unaff_r7;
  
  if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SCARRY4((int)method,6)) {
    return unaff_r7 * 4 + -0x83;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UnitUI__GetFramePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2c88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFramePosition(UnitUI *__this,int aIndex,int fIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



