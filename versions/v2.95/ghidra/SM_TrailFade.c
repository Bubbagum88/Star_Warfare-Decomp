// SM_TrailFade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SM_TrailFade___ctor (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x28e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::_ctor(SM_TrailFade *__this,void *method)

{
  __this->fadeInTime = 0.1;
  __this->stayTime = 0.1;
  __this->fadeOutTime = 0.1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SM_TrailFade__Start (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x28e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Start(SM_TrailFade *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color __this_01;
  UnityEngine_Color color;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_01;
  UnityEngine_Color color_02;
  undefined4 uVar1;
  UnityEngine_Material *pUVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  System_String *pSVar4;
  int unaff_r4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  undefined4 *puVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar10;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float fVar11;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  undefined4 extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 uVar12;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 uVar13;
  undefined8 extraout_d2_05;
  float b;
  float b_00;
  float b_01;
  float b_02;
  float a;
  float a_00;
  float a_01;
  float a_02;
  undefined8 unaff_d8;
  undefined4 uVar14;
  undefined1 auStack_a0 [20];
  undefined4 ***apppuStack_8c [10];
  undefined4 ****ppppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  
  puVar9 = &uStack_3c;
  pcVar6 = (code *)0x141bdbc;
  if (cRam0141bdbc == '\0') {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141bdbc = '\x01';
  }
  if ((UnityEngine_Renderer *)__this->thisTrail != (UnityEngine_Renderer *)0x0) {
    pUVar2 = UnityEngine.Renderer::get_material
                       ((UnityEngine_Renderer *)__this->thisTrail,(void *)0x0);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    ppuStack_24 = *(undefined4 ***)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_30 = (void *)0x0;
    uStack_3c = 0x3f800000;
    uStack_38 = 0;
    __this_00.g = (float)extraout_s1;
    __this_00.r = (float)extraout_s0;
    __this_00.b = (float)extraout_s2;
    __this_00.a = extraout_s3;
    UnityEngine.Color::_ctor
              (__this_00,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),b,a,&pvStack_30)
    ;
    pcVar6 = (code *)0x0;
    if (pUVar2 != (UnityEngine_Material *)0x0) {
      uStack_3c = uStack_28;
      uStack_38 = ppuStack_24;
      uStack_34 = 0;
      color_02.g = (float)extraout_s1_00;
      color_02.r = (float)extraout_s0_00;
      color_02.b = (float)extraout_s2_00;
      color_02.a = extraout_s3_00;
      UnityEngine.Material::SetColor(pUVar2,*(System_String **)PTR_DAT_0127c8a4,color_02,pvStack_30)
      ;
      fVar10 = __this->fadeInTime;
      if (fVar10 < 0.01) {
        fVar10 = 0.01;
        __this->fadeInTime = 0.01;
      }
      __this->percent = __this->timeElapsed / fVar10;
      return;
    }
  }
  func_0x00e899f0();
  iVar3 = (*pcVar6)();
  iVar5 = unaff_r4;
  ppppuVar8 = apppuStack_8c;
  if (SBORROW4((int)(apppuStack_8c + 0x21),0x84)) {
    uStack_40 = 0x2cf25;
    ppppuVar8 = &ppppuStack_44;
    puVar9 = (undefined4 *)auStack_a0;
    pcVar6 = (code *)&UNK_0000ee78;
    iVar5 = iVar3;
    ppppuStack_44 = apppuStack_8c;
  }
  pcVar7 = (char *)(((uint)pcVar6 & 0xffff | 0x13e0000) + 0x2cf48);
  if (*pcVar7 == '\0') {
    uVar1 = func_0x00e8f1d0(0x69,*(undefined1 *)(unaff_r4 + 0xb));
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    *pcVar7 = '\x01';
  }
  uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar1 = *(undefined4 *)(iVar5 + 0x20);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar12 = FloatVectorAdd(CONCAT44(uVar14,uVar1),CONCAT44(extraout_r0,extraout_r0),2);
  fVar10 = (float)uVar12;
  *(float *)(iVar5 + 0x20) = fVar10;
  fVar11 = *(float *)(iVar5 + 0x10);
  uVar1 = extraout_s3_01;
  uVar12 = extraout_d2_00;
  if (fVar10 <= fVar11) {
    *(float *)(iVar5 + 0x28) = fVar10 / fVar11;
    if (*(UnityEngine_Renderer **)(iVar5 + 0x1c) == (UnityEngine_Renderer *)0x0) goto LAB_0002d140;
    pUVar2 = UnityEngine.Renderer::get_material
                       (*(UnityEngine_Renderer **)(iVar5 + 0x1c),(void *)0x0);
    uVar1 = *(undefined4 *)(iVar5 + 0x28);
    puVar9[1] = 0;
    puVar9[0xb] = 0;
    puVar9[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar9[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar9 = uVar1;
    __this_01.g = (float)extraout_s1_01;
    __this_01.r = (float)uVar1;
    __this_01.b = (float)extraout_s2_01;
    __this_01.a = extraout_s3_02;
    UnityEngine.Color::_ctor
              (__this_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),b_00,a_00,
               puVar9 + 0xb);
    if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_0002d140;
    pcVar7 = (char *)puVar9[0xe];
    *puVar9 = puVar9[0xd];
    puVar9[1] = pcVar7;
    pSVar4 = *(System_String **)PTR_DAT_0127c8a4;
    puVar9[2] = 0;
    color.g = (float)extraout_s1_02;
    color.r = (float)extraout_s0_01;
    color.b = (float)extraout_s2_02;
    color.a = extraout_s3_03;
    UnityEngine.Material::SetColor(pUVar2,pSVar4,color,(void *)puVar9[0xb]);
    fVar11 = *(float *)(iVar5 + 0x10);
    fVar10 = *(float *)(iVar5 + 0x20);
    uVar1 = extraout_s3_04;
    uVar12 = extraout_d2_02;
  }
  if ((fVar11 < fVar10) &&
     (uVar12 = FloatVectorAdd(CONCAT44(uVar1,fVar11),
                              CONCAT44((int)((ulonglong)uVar12 >> 0x20),
                                       *(undefined4 *)(iVar5 + 0x14)),2), fVar10 < (float)uVar12)) {
    if (*(UnityEngine_Renderer **)(iVar5 + 0x1c) == (UnityEngine_Renderer *)0x0) goto LAB_0002d140;
    pUVar2 = UnityEngine.Renderer::get_material
                       (*(UnityEngine_Renderer **)(iVar5 + 0x1c),(void *)0x0);
    puVar9[7] = 0;
    puVar9[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar9[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar9 = 0x3f800000;
    puVar9[1] = 0;
    __this_02.g = (float)extraout_s1_03;
    __this_02.r = (float)extraout_s0_02;
    __this_02.b = (float)extraout_s2_03;
    __this_02.a = extraout_s3_05;
    UnityEngine.Color::_ctor
              (__this_02,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),b_01,a_01,
               puVar9 + 7);
    if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_0002d140;
    pcVar7 = (char *)puVar9[10];
    *puVar9 = puVar9[9];
    puVar9[1] = pcVar7;
    pSVar4 = *(System_String **)PTR_DAT_0127c8a4;
    puVar9[2] = 0;
    color_00.g = (float)extraout_s1_04;
    color_00.r = (float)extraout_s0_03;
    color_00.b = (float)extraout_s2_04;
    color_00.a = extraout_s3_06;
    UnityEngine.Material::SetColor(pUVar2,pSVar4,color_00,(void *)puVar9[7]);
    fVar11 = *(float *)(iVar5 + 0x10);
    fVar10 = *(float *)(iVar5 + 0x20);
    uVar1 = extraout_s3_07;
    uVar12 = extraout_d2_04;
  }
  uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar12 = FloatVectorAdd(CONCAT44(uVar1,fVar11),CONCAT44(uVar13,*(undefined4 *)(iVar5 + 0x14)),2);
  if ((fVar10 < (float)uVar12) ||
     (uVar12 = FloatVectorAdd(uVar12,CONCAT44(uVar13,*(undefined4 *)(iVar5 + 0x18)),2),
     (float)uVar12 <= fVar10)) {
    return;
  }
  uVar1 = *(undefined4 *)(iVar5 + 0x24);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar12 = FloatVectorAdd(CONCAT44(uVar14,uVar1),CONCAT44(extraout_r0_00,extraout_r0_00),2);
  *(float *)(iVar5 + 0x24) = (float)uVar12;
  uVar12 = FloatVectorSub(0x3f8000003f800000,
                          CONCAT44((int)((ulonglong)uVar12 >> 0x20),
                                   (float)uVar12 / *(float *)(iVar5 + 0x18)),2,0x20);
  *(int *)(iVar5 + 0x28) = (int)uVar12;
  if (*(UnityEngine_Renderer **)(iVar5 + 0x1c) != (UnityEngine_Renderer *)0x0) {
    pUVar2 = UnityEngine.Renderer::get_material
                       (*(UnityEngine_Renderer **)(iVar5 + 0x1c),(void *)0x0);
    uVar1 = *(undefined4 *)(iVar5 + 0x28);
    puVar9[1] = 0;
    puVar9[3] = 0;
    puVar9[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar9[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar9[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar9 = uVar1;
    __this_03.g = (float)extraout_s1_05;
    __this_03.r = (float)uVar1;
    __this_03.b = (float)extraout_s2_05;
    __this_03.a = extraout_s3_08;
    UnityEngine.Color::_ctor
              (__this_03,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),b_02,a_02,
               puVar9 + 3);
    pcVar7 = (char *)0x0;
    if (pUVar2 != (UnityEngine_Material *)0x0) {
      *puVar9 = puVar9[5];
      puVar9[1] = puVar9[6];
      pSVar4 = *(System_String **)PTR_DAT_0127c8a4;
      puVar9[2] = 0;
      color_01.g = (float)extraout_s1_06;
      color_01.r = (float)extraout_s0_04;
      color_01.b = (float)extraout_s2_06;
      color_01.a = extraout_s3_09;
      UnityEngine.Material::SetColor(pUVar2,pSVar4,color_01,(void *)puVar9[3]);
      return;
    }
  }
LAB_0002d140:
  uVar1 = func_0x00e899f0();
  puVar9[-1] = 0x2d145;
  puVar9[-2] = ppppuVar8;
  puVar9[-3] = pcVar7;
  puVar9[-4] = iVar5;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Update(SM_TrailFade *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  undefined4 uVar1;
  undefined4 extraout_r0;
  UnityEngine_Material *pUVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float fVar3;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 uVar4;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined4 uVar5;
  undefined8 extraout_d2_04;
  float b;
  float b_00;
  float b_01;
  float a;
  float a_00;
  float a_01;
  float fVar6;
  undefined8 unaff_d8;
  undefined4 uVar7;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141bdc0 == '\0') {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141bdc0 = '\x01';
  }
  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar6 = __this->timeElapsed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar7,fVar6),CONCAT44(extraout_r0,extraout_r0),2);
  fVar6 = (float)uVar4;
  __this->timeElapsed = fVar6;
  fVar3 = __this->fadeInTime;
  uVar1 = extraout_s3;
  uVar4 = extraout_d2;
  if (fVar6 <= fVar3) {
    __this->percent = fVar6 / fVar3;
    if ((UnityEngine_Renderer *)__this->thisTrail == (UnityEngine_Renderer *)0x0) goto LAB_0002d140;
    pUVar2 = UnityEngine.Renderer::get_material
                       ((UnityEngine_Renderer *)__this->thisTrail,(void *)0x0);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_38 = (void *)0x0;
    __this_00.g = (float)extraout_s1;
    __this_00.r = __this->percent;
    __this_00.b = (float)extraout_s2;
    __this_00.a = extraout_s3_00;
    UnityEngine.Color::_ctor
              (__this_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),b,a,
               &pvStack_38);
    if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_0002d140;
    color.g = (float)extraout_s1_00;
    color.r = (float)extraout_s0;
    color.b = (float)extraout_s2_00;
    color.a = extraout_s3_01;
    UnityEngine.Material::SetColor(pUVar2,*(System_String **)PTR_DAT_0127c8a4,color,pvStack_38);
    fVar3 = __this->fadeInTime;
    fVar6 = __this->timeElapsed;
    uVar1 = extraout_s3_02;
    uVar4 = extraout_d2_01;
  }
  if ((fVar3 < fVar6) &&
     (uVar4 = FloatVectorAdd(CONCAT44(uVar1,fVar3),
                             CONCAT44((int)((ulonglong)uVar4 >> 0x20),__this->stayTime),2),
     fVar6 < (float)uVar4)) {
    if ((UnityEngine_Renderer *)__this->thisTrail == (UnityEngine_Renderer *)0x0) goto LAB_0002d140;
    pUVar2 = UnityEngine.Renderer::get_material
                       ((UnityEngine_Renderer *)__this->thisTrail,(void *)0x0);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_48 = (void *)0x0;
    __this_01.g = (float)extraout_s1_01;
    __this_01.r = (float)extraout_s0_00;
    __this_01.b = (float)extraout_s2_01;
    __this_01.a = extraout_s3_03;
    UnityEngine.Color::_ctor
              (__this_01,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),b_00,a_00,
               &pvStack_48);
    if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_0002d140;
    color_00.g = (float)extraout_s1_02;
    color_00.r = (float)extraout_s0_01;
    color_00.b = (float)extraout_s2_02;
    color_00.a = extraout_s3_04;
    UnityEngine.Material::SetColor(pUVar2,*(System_String **)PTR_DAT_0127c8a4,color_00,pvStack_48);
    fVar3 = __this->fadeInTime;
    fVar6 = __this->timeElapsed;
    uVar1 = extraout_s3_05;
    uVar4 = extraout_d2_03;
  }
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar4 = FloatVectorAdd(CONCAT44(uVar1,fVar3),CONCAT44(uVar5,__this->stayTime),2);
  if ((fVar6 < (float)uVar4) ||
     (uVar4 = FloatVectorAdd(uVar4,CONCAT44(uVar5,__this->fadeOutTime),2), (float)uVar4 <= fVar6)) {
    return;
  }
  fVar6 = __this->timeElapsedLast;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar7,fVar6),CONCAT44(extraout_r0_00,extraout_r0_00),2);
  __this->timeElapsedLast = (float)uVar4;
  uVar4 = FloatVectorSub(0x3f8000003f800000,
                         CONCAT44((int)((ulonglong)uVar4 >> 0x20),(float)uVar4 / __this->fadeOutTime
                                 ),2,0x20);
  __this->percent = (float)uVar4;
  if ((UnityEngine_Renderer *)__this->thisTrail != (UnityEngine_Renderer *)0x0) {
    pUVar2 = UnityEngine.Renderer::get_material
                       ((UnityEngine_Renderer *)__this->thisTrail,(void *)0x0);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_58 = (void *)0x0;
    __this_02.g = (float)extraout_s1_03;
    __this_02.r = __this->percent;
    __this_02.b = (float)extraout_s2_03;
    __this_02.a = extraout_s3_06;
    UnityEngine.Color::_ctor
              (__this_02,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),b_01,a_01,
               &pvStack_58);
    if (pUVar2 != (UnityEngine_Material *)0x0) {
      color_01.g = (float)extraout_s1_04;
      color_01.r = (float)extraout_s0_02;
      color_01.b = (float)extraout_s2_04;
      color_01.a = extraout_s3_07;
      UnityEngine.Material::SetColor(pUVar2,*(System_String **)PTR_DAT_0127c8a4,color_01,pvStack_58)
      ;
      return;
    }
  }
LAB_0002d140:
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



