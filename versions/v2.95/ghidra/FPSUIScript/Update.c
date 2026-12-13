// FPSUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FPSUIScript__Update (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::Update(FPSUIScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar2;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  float fVar5;
  undefined8 unaff_d8;
  float fStack_34;
  
  if (cRam0141e678 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x500);
    cRam0141e678 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1d8 = uVar1;
  }
  fStack_34 = 0.0;
  uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar5 = __this->timeLeft;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(uVar1,fVar5),CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this->timeLeft = (float)uVar3;
  fVar5 = __this->accum;
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(uVar1,fVar5),
                         CONCAT44(extraout_r0_01,extraout_r0_00 / extraout_r0_01),2);
  __this->accum = (float)uVar3;
  uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,__this->frames),0x3f8000003f800000,2);
  __this->frames = (float)uVar4;
  if (__this->timeLeft <= 0.0) {
    fStack_34 = (float)uVar3 / (float)uVar4;
    pSVar2 = System.Single::ToString(fStack_34,&fStack_34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f1d8,pSVar2,(void *)0x0);
    __this->fpsStr = pSVar2;
    __this->frames = 0.0;
    __this->accum = 0.0;
    __this->timeLeft = __this->updateInterval;
  }
  return;
}
