// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetFrameSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x1016d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFrameSize(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int method_00;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined4 extraout_r3;
  Anim *__this_00;
  float extraout_s0;
  UnityEngine_Vector2 UVar8;
  float fVar9;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  undefined4 uVar10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined8 uVar12;
  void *pvStack_48;
  void *pvStack_44;
  
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar1 = Anim::GetLength(*(Anim **)(aIndex + 8),aIndex,(void *)fIndex);
    __this_00 = *(Anim **)(aIndex + 8);
    if (__this_00 != (Anim *)0x0) {
      iVar1 = ___modsi3(method,iVar1);
      pvVar2 = (void *)Anim::GetIndex(__this_00,iVar1,iVar1,method_01);
      if (*(int *)(aIndex + 0xc) != 0) {
        UVar8 = Frame::GetSize((Frame *)__this,*(int *)(aIndex + 0xc),pvVar2);
        return UVar8;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  puVar6 = (undefined *)((ulonglong)uVar12 >> 0x20);
  puVar5 = (undefined4 *)uVar12;
  puVar7 = puVar6;
  pvVar2 = extraout_r2;
  if (cRam0141cf28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    puVar7 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141cf28 = '\x01';
    pvVar2 = extraout_r2_00;
  }
  puVar4 = (undefined *)0x0;
  if (*(Anim **)(puVar6 + 8) != (Anim *)0x0) {
    puVar4 = (undefined *)Anim::GetLength(*(Anim **)(puVar6 + 8),(int)puVar7,pvVar2);
    iVar1 = *(int *)(puVar6 + 8);
    puVar7 = puVar4;
    if (iVar1 != 0) {
      method_00 = ___modsi3(extraout_r3);
      UVar8 = Anim::GetPosition((Anim *)&pvStack_48,iVar1,method_00,(void *)method_00);
      puVar7 = PTR_DAT_0127ccd8;
      fVar9 = UVar8.y;
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      uVar3 = extraout_s3;
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar1 = *(int *)puVar7;
        uVar3 = extraout_s3_00;
        fVar9 = extraout_s1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xc);
      uVar11 = FloatVectorMult(CONCAT44(fVar9,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 8)),
                               0x3f0000003f000000,2,0x20);
      *puVar5 = 0;
      uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar10),0x3f0000003f000000,2,0x20);
      puVar5[1] = 0;
      UVar8 = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_48),uVar11,2);
      uVar12 = FloatVectorSub(uVar12,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_44),2,0x20)
      ;
      UnityEngine.Vector2::_ctor(UVar8,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),puVar5);
      return extraout_d0;
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0(puVar4,puVar7);
  UVar8.y = extraout_s1_00;
  UVar8.x = extraout_s0;
  *extraout_r1 = *puVar5;
  uVar3 = puVar5[1];
  extraout_r1[2] = puVar5[2];
  extraout_r1[1] = uVar3;
  uVar3 = puVar5[3];
  extraout_r1[4] = puVar5[4];
  extraout_r1[3] = uVar3;
  extraout_r1[5] = puVar5[5];
  extraout_r1[6] = puVar5[6];
  extraout_r1[7] = puVar5[7];
  return UVar8;
}
