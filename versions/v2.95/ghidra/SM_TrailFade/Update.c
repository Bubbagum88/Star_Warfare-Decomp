// SM_TrailFade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
