// FPSUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FPSUIScript___ctor (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::_ctor(FPSUIScript *__this,void *method)

{
  __this->updateInterval = 2.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FPSUIScript__Start (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::Start(FPSUIScript *__this,void *method)

{
  return;
}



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



// void FPSUIScript__OnGUI (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215a98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::OnGUI(FPSUIScript *__this,void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  System_String *pSStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e67c == '\0') {
    uVar1 = func_0x00e8e7f8(0x33);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c248 = uVar1;
    cRam0141e67c = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  pvStack_1c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSStack_20 = (System_String *)0x0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&pSStack_20);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00e97f1c();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  UnityEngine.GUI::Label((void *)0x0,in_q0,pSStack_20,pvStack_1c);
  return;
}



