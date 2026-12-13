// SM_TrailFade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SM_TrailFade__Start (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x1d6b08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Start(SM_TrailFade *__this,void *method)

{
  UnityEngine_Color value;
  undefined *puVar1;
  UnityEngine_Material *__this_00;
  UnityEngine_Renderer *__this_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined *)(uint)bRam00e7249e;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2577);
    puVar1 = &UNK_00c8b952;
    method = (void *)0x1;
    bRam00e7249e = 1;
  }
  __this_01 = (UnityEngine_Renderer *)__this->thisTrail;
  if (__this_01 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  __this_00 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0);
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  func_0x0091c4f0(&pvStack_30,0x3f000000,0x3f000000,0x3f000000,0x3f800000,0);
  uVar2 = extraout_s0;
  uVar4 = extraout_s1;
  uVar5 = extraout_s2;
  fVar3 = extraout_s3;
  if (__this_00 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_s0_00;
    uVar4 = extraout_s1_00;
    uVar5 = extraout_s2_00;
    fVar3 = extraout_s3_00;
  }
  value.g = (float)uVar4;
  value.r = (float)uVar2;
  value.b = (float)uVar5;
  value.a = fVar3;
  UnityEngine.Material::SetColor(__this_00,_DAT_00e70a9c,value,pvStack_30);
  fVar3 = __this->fadeInTime;
  if (fVar3 < 0.01) {
    fVar3 = 0.01;
    __this->fadeInTime = 0.01;
  }
  __this->percent = __this->timeElapsed / fVar3;
  return;
}
