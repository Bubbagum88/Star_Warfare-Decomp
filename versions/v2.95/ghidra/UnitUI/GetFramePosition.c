// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetFramePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x101714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFramePosition(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  undefined *puVar2;
  int method_00;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined4 *extraout_r1;
  void *extraout_r2;
  int iVar5;
  float extraout_s0;
  float fVar7;
  UnityEngine_Vector2 UVar6;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvStack_38;
  void *pvStack_34;
  
  puVar4 = (undefined *)aIndex;
  if (cRam0141cf28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    puVar4 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141cf28 = '\x01';
    fIndex = (int)extraout_r2;
  }
  puVar2 = (undefined *)0x0;
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    puVar2 = (undefined *)Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar4,(void *)fIndex);
    iVar5 = *(int *)(aIndex + 8);
    puVar4 = puVar2;
    if (iVar5 != 0) {
      method_00 = ___modsi3(method);
      UVar6 = Anim::GetPosition((Anim *)&pvStack_38,iVar5,method_00,(void *)method_00);
      puVar4 = PTR_DAT_0127ccd8;
      fVar7 = UVar6.y;
      iVar5 = *(int *)PTR_DAT_0127ccd8;
      uVar1 = extraout_s3;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar4;
        uVar1 = extraout_s3_00;
        fVar7 = extraout_s1;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
      uVar10 = FloatVectorMult(CONCAT44(fVar7,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8)),
                               0x3f0000003f000000,2,0x20);
      __this->klass = (void *)0x0;
      uVar9 = FloatVectorMult(CONCAT44(uVar1,uVar8),0x3f0000003f000000,2,0x20);
      __this->monitor = (void *)0x0;
      UVar6 = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_38),uVar10,2);
      uVar9 = FloatVectorSub(uVar9,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_34),2,0x20);
      UnityEngine.Vector2::_ctor(UVar6,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),__this);
      return extraout_d0;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0(puVar2,puVar4);
  UVar6.y = extraout_s1_00;
  UVar6.x = extraout_s0;
  *extraout_r1 = *puVar3;
  uVar1 = puVar3[1];
  extraout_r1[2] = puVar3[2];
  extraout_r1[1] = uVar1;
  uVar1 = puVar3[3];
  extraout_r1[4] = puVar3[4];
  extraout_r1[3] = uVar1;
  extraout_r1[5] = puVar3[5];
  extraout_r1[6] = puVar3[6];
  extraout_r1[7] = puVar3[7];
  return UVar6;
}
