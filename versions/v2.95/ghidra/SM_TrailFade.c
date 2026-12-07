// SM_TrailFade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SM_TrailFade___ctor (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x28e40

void SM_TrailFade::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x14) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x18) = 0x3dcccccd;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SM_TrailFade__Start (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x28e58

void SM_TrailFade::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  code *pcVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  uint extraout_s5;
  uint extraout_s5_00;
  uint uVar12;
  longlong lVar11;
  uint extraout_s5_01;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined4 uVar14;
  undefined1 auStack_a0 [20];
  undefined4 ***apppuStack_8c [10];
  undefined4 ****ppppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  
  puVar7 = &uStack_3c;
  pcVar4 = (code *)0x141bdbc;
  if (cRam0141bdbc == '\0') {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141bdbc = '\x01';
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar2 = UnityEngine.Renderer::get_material(*(int *)(param_1 + 0x1c),0);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    ppuStack_24 = *(undefined4 ***)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_30 = 0;
    uStack_3c = 0x3f800000;
    uStack_38 = 0;
    UnityEngine.Color::_ctor(&uStack_30,0x3f000000,0x3f000000,0x3f000000);
    pcVar4 = (code *)0x0;
    if (iVar2 != 0) {
      uStack_3c = uStack_28;
      uStack_38 = ppuStack_24;
      uStack_34 = 0;
      UnityEngine.Material::SetColor(iVar2,*(undefined4 *)PTR_DAT_0127c8a4,uStack_30,uStack_2c);
      fVar10 = fRam0002cf28;
      fVar8 = *(float *)(param_1 + 0x10);
      if ((double)*(float *)(param_1 + 0x10) < dRam0002cf20) {
        *(undefined4 *)(param_1 + 0x10) = 0x3c23d70a;
        fVar8 = fVar10;
      }
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x20) / fVar8;
      return;
    }
  }
  func_0x00e899f0();
  iVar3 = (*pcVar4)();
  iVar2 = unaff_r4;
  ppppuVar6 = apppuStack_8c;
  if (SBORROW4((int)(apppuStack_8c + 0x21),0x84)) {
    uStack_40 = 0x2cf25;
    ppppuVar6 = &ppppuStack_44;
    puVar7 = (undefined4 *)auStack_a0;
    pcVar4 = (code *)&UNK_0000ee78;
    iVar2 = iVar3;
    ppppuStack_44 = apppuStack_8c;
  }
  pcVar5 = (char *)(((uint)pcVar4 & 0xffff | 0x13e0000) + 0x2cf48);
  if (*pcVar5 == '\0') {
    uVar1 = func_0x00e8f1d0(0x69,*(undefined1 *)(unaff_r4 + 0xb));
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    *pcVar5 = '\x01';
  }
  uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar13 = *(undefined4 *)(iVar2 + 0x20);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar9 = FloatVectorAdd(CONCAT44(uVar14,uVar13),CONCAT44(uVar1,uVar1),2);
  fVar8 = (float)uVar9;
  *(float *)(iVar2 + 0x20) = fVar8;
  fVar10 = *(float *)(iVar2 + 0x10);
  uVar9 = CONCAT44(extraout_s3,fVar10);
  uVar12 = extraout_s5;
  if (fVar8 <= fVar10) {
    fVar8 = fVar8 / fVar10;
    *(float *)(iVar2 + 0x28) = fVar8;
    if (*(int *)(iVar2 + 0x1c) == 0) goto LAB_0002d140;
    iVar3 = UnityEngine.Renderer::get_material(*(int *)(iVar2 + 0x1c),0);
    uVar1 = *(undefined4 *)(iVar2 + 0x28);
    puVar7[1] = 0;
    puVar7[0xb] = 0;
    puVar7[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar7[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar7 = uVar1;
    fVar8 = (float)UnityEngine.Color::_ctor(uVar1,puVar7 + 0xb,0x3f000000,0x3f000000,0x3f000000);
    if (iVar3 == 0) goto LAB_0002d140;
    pcVar5 = (char *)puVar7[0xe];
    *puVar7 = puVar7[0xd];
    puVar7[1] = pcVar5;
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
    puVar7[2] = 0;
    UnityEngine.Material::SetColor(iVar3,uVar1,puVar7[0xb],puVar7[0xc]);
    uVar9 = CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0x10));
    fVar8 = *(float *)(iVar2 + 0x20);
    uVar12 = extraout_s5_00;
  }
  lVar11 = (ulonglong)uVar12 << 0x20;
  if (((float)uVar9 < fVar8) &&
     (lVar11 = FloatVectorAdd(uVar9,CONCAT44(uVar12,*(undefined4 *)(iVar2 + 0x14)),2),
     fVar8 < (float)lVar11)) {
    if (*(int *)(iVar2 + 0x1c) == 0) goto LAB_0002d140;
    iVar3 = UnityEngine.Renderer::get_material(*(int *)(iVar2 + 0x1c),0);
    puVar7[7] = 0;
    puVar7[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar7[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar7 = 0x3f800000;
    puVar7[1] = 0;
    fVar8 = (float)UnityEngine.Color::_ctor(puVar7 + 7,0x3f000000,0x3f000000,0x3f000000);
    if (iVar3 == 0) goto LAB_0002d140;
    pcVar5 = (char *)puVar7[10];
    *puVar7 = puVar7[9];
    puVar7[1] = pcVar5;
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
    puVar7[2] = 0;
    UnityEngine.Material::SetColor(iVar3,uVar1,puVar7[7],puVar7[8]);
    lVar11 = (ulonglong)extraout_s5_01 << 0x20;
    uVar9 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar2 + 0x10));
    fVar8 = *(float *)(iVar2 + 0x20);
  }
  uVar1 = (undefined4)((ulonglong)lVar11 >> 0x20);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar1,*(undefined4 *)(iVar2 + 0x14)),2);
  if ((fVar8 < (float)uVar9) ||
     (uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar1,*(undefined4 *)(iVar2 + 0x18)),2),
     (float)uVar9 <= fVar8)) {
    return;
  }
  uVar13 = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar9 = FloatVectorAdd(CONCAT44(uVar14,uVar13),CONCAT44(uVar1,uVar1),2);
  *(float *)(iVar2 + 0x24) = (float)uVar9;
  uVar9 = FloatVectorSub(0x3f8000003f800000,
                         CONCAT44((int)((ulonglong)uVar9 >> 0x20),
                                  (float)uVar9 / *(float *)(iVar2 + 0x18)),2,0x20);
  fVar8 = (float)uVar9;
  *(float *)(iVar2 + 0x28) = fVar8;
  if (*(int *)(iVar2 + 0x1c) != 0) {
    iVar3 = UnityEngine.Renderer::get_material(*(int *)(iVar2 + 0x1c),0);
    uVar1 = *(undefined4 *)(iVar2 + 0x28);
    puVar7[1] = 0;
    puVar7[3] = 0;
    puVar7[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar7[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar7 = uVar1;
    fVar8 = (float)UnityEngine.Color::_ctor(uVar1,puVar7 + 3,0x3f000000,0x3f000000,0x3f000000);
    pcVar5 = (char *)0x0;
    if (iVar3 != 0) {
      *puVar7 = puVar7[5];
      puVar7[1] = puVar7[6];
      uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
      puVar7[2] = 0;
      UnityEngine.Material::SetColor(iVar3,uVar1,puVar7[3],puVar7[4]);
      return;
    }
  }
LAB_0002d140:
  uVar1 = func_0x00e899f0(fVar8);
  puVar7[-1] = 0x2d145;
  puVar7[-2] = ppppuVar6;
  puVar7[-3] = pcVar5;
  puVar7[-4] = iVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



// void SM_TrailFade__Update (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x28f2c

void SM_TrailFade::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  uint extraout_s5;
  uint extraout_s5_00;
  uint uVar7;
  longlong lVar6;
  uint extraout_s5_01;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141bdc0 == '\0') {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141bdc0 = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar8 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar9,uVar8),CONCAT44(uVar1,uVar1),2);
  fVar3 = (float)uVar4;
  *(float *)(param_1 + 0x20) = fVar3;
  fVar5 = *(float *)(param_1 + 0x10);
  uVar4 = CONCAT44(extraout_s3,fVar5);
  uVar7 = extraout_s5;
  if (fVar3 <= fVar5) {
    fVar3 = fVar3 / fVar5;
    *(float *)(param_1 + 0x28) = fVar3;
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0002d140;
    iVar2 = UnityEngine.Renderer::get_material(*(int *)(param_1 + 0x1c),0);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_38 = 0;
    fVar3 = (float)UnityEngine.Color::_ctor
                             (*(undefined4 *)(param_1 + 0x28),&uStack_38,0x3f000000,0x3f000000,
                              0x3f000000,*(undefined4 *)(param_1 + 0x28),0);
    if (iVar2 == 0) goto LAB_0002d140;
    UnityEngine.Material::SetColor
              (iVar2,*(undefined4 *)PTR_DAT_0127c8a4,uStack_38,uStack_34,uStack_30,uStack_2c,0);
    uVar4 = CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x10));
    fVar3 = *(float *)(param_1 + 0x20);
    uVar7 = extraout_s5_00;
  }
  lVar6 = (ulonglong)uVar7 << 0x20;
  if (((float)uVar4 < fVar3) &&
     (lVar6 = FloatVectorAdd(uVar4,CONCAT44(uVar7,*(undefined4 *)(param_1 + 0x14)),2),
     fVar3 < (float)lVar6)) {
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0002d140;
    iVar2 = UnityEngine.Renderer::get_material(*(int *)(param_1 + 0x1c),0);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_48 = 0;
    fVar3 = (float)UnityEngine.Color::_ctor
                             (&uStack_48,0x3f000000,0x3f000000,0x3f000000,0x3f800000,0);
    if (iVar2 == 0) goto LAB_0002d140;
    UnityEngine.Material::SetColor
              (iVar2,*(undefined4 *)PTR_DAT_0127c8a4,uStack_48,uStack_44,uStack_40,uStack_3c,0);
    lVar6 = (ulonglong)extraout_s5_01 << 0x20;
    uVar4 = CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0x10));
    fVar3 = *(float *)(param_1 + 0x20);
  }
  uVar1 = (undefined4)((ulonglong)lVar6 >> 0x20);
  uVar4 = FloatVectorAdd(uVar4,CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x14)),2);
  if ((fVar3 < (float)uVar4) ||
     (uVar4 = FloatVectorAdd(uVar4,CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x18)),2),
     (float)uVar4 <= fVar3)) {
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar9,uVar8),CONCAT44(uVar1,uVar1),2);
  *(float *)(param_1 + 0x24) = (float)uVar4;
  uVar4 = FloatVectorSub(0x3f8000003f800000,
                         CONCAT44((int)((ulonglong)uVar4 >> 0x20),
                                  (float)uVar4 / *(float *)(param_1 + 0x18)),2,0x20);
  fVar3 = (float)uVar4;
  *(float *)(param_1 + 0x28) = fVar3;
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar2 = UnityEngine.Renderer::get_material(*(int *)(param_1 + 0x1c),0);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_58 = 0;
    fVar3 = (float)UnityEngine.Color::_ctor
                             (*(undefined4 *)(param_1 + 0x28),&uStack_58,0x3f000000,0x3f000000,
                              0x3f000000,*(undefined4 *)(param_1 + 0x28),0);
    if (iVar2 != 0) {
      UnityEngine.Material::SetColor
                (iVar2,*(undefined4 *)PTR_DAT_0127c8a4,uStack_58,uStack_54,uStack_50,uStack_4c,0);
      return;
    }
  }
LAB_0002d140:
  uVar1 = func_0x00e899f0(fVar3);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



