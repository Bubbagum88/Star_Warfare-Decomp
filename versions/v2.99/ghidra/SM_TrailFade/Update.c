// SM_TrailFade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SM_TrailFade__Update (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x1d6c1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Update(SM_TrailFade *__this,void *method)

{
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  float extraout_r0;
  UnityEngine_Material *pUVar1;
  float extraout_r0_00;
  UnityEngine_Renderer *pUVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 uVar6;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar7;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e7249f == '\0') {
    func_0x00b9583c(0x2578);
    cRam00e7249f = '\x01';
  }
  fVar7 = __this->timeElapsed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar7 = fVar7 + extraout_r0;
  __this->timeElapsed = fVar7;
  fVar5 = __this->fadeInTime;
  if (fVar7 <= fVar5) {
    __this->percent = fVar7 / fVar5;
    pUVar2 = (UnityEngine_Renderer *)__this->thisTrail;
    if (pUVar2 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    pvStack_38 = (void *)0x0;
    func_0x0091c4f0(&pvStack_38,0x3f000000,0x3f000000,0x3f000000,__this->percent,0);
    uVar3 = extraout_s0;
    uVar4 = extraout_s1;
    uVar6 = extraout_s2;
    fVar7 = extraout_s3;
    if (pUVar1 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s0_00;
      uVar4 = extraout_s1_00;
      uVar6 = extraout_s2_00;
      fVar7 = extraout_s3_00;
    }
    value.g = (float)uVar4;
    value.r = (float)uVar3;
    value.b = (float)uVar6;
    value.a = fVar7;
    UnityEngine.Material::SetColor(pUVar1,_DAT_00e70a9c,value,pvStack_38);
    fVar5 = __this->fadeInTime;
    fVar7 = __this->timeElapsed;
  }
  if ((fVar5 < fVar7) && (fVar7 < fVar5 + __this->stayTime)) {
    pUVar2 = (UnityEngine_Renderer *)__this->thisTrail;
    if (pUVar2 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    pvStack_38 = (void *)0x0;
    func_0x0091c4f0(&pvStack_38,0x3f000000,0x3f000000,0x3f000000,0x3f800000,0);
    uVar3 = extraout_s0_01;
    uVar4 = extraout_s1_01;
    uVar6 = extraout_s2_01;
    fVar7 = extraout_s3_01;
    if (pUVar1 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s0_02;
      uVar4 = extraout_s1_02;
      uVar6 = extraout_s2_02;
      fVar7 = extraout_s3_02;
    }
    value_00.g = (float)uVar4;
    value_00.r = (float)uVar3;
    value_00.b = (float)uVar6;
    value_00.a = fVar7;
    UnityEngine.Material::SetColor(pUVar1,_DAT_00e70a9c,value_00,pvStack_38);
    fVar5 = __this->fadeInTime;
    fVar7 = __this->timeElapsed;
  }
  fVar5 = fVar5 + __this->stayTime;
  if ((fVar5 <= fVar7) && (fVar7 < fVar5 + __this->fadeOutTime)) {
    fVar7 = __this->timeElapsedLast;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    fVar7 = fVar7 + extraout_r0_00;
    __this->timeElapsedLast = fVar7;
    __this->percent = 1.0 - fVar7 / __this->fadeOutTime;
    pUVar2 = (UnityEngine_Renderer *)__this->thisTrail;
    if (pUVar2 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    pvStack_38 = (void *)0x0;
    func_0x0091c4f0(&pvStack_38,0x3f000000,0x3f000000,0x3f000000,__this->percent,0);
    uVar3 = extraout_s0_03;
    uVar4 = extraout_s1_03;
    uVar6 = extraout_s2_03;
    fVar7 = extraout_s3_03;
    if (pUVar1 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
      uVar3 = extraout_s0_04;
      uVar4 = extraout_s1_04;
      uVar6 = extraout_s2_04;
      fVar7 = extraout_s3_04;
    }
    value_01.g = (float)uVar4;
    value_01.r = (float)uVar3;
    value_01.b = (float)uVar6;
    value_01.a = fVar7;
    UnityEngine.Material::SetColor(pUVar1,_DAT_00e70a9c,value_01,pvStack_38);
  }
  return;
}
