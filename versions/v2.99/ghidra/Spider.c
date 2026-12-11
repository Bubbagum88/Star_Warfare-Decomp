// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Spider___ctor (Spider_o* __this, const MethodInfo* method);
// RVA 0x1dfe28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::_ctor(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Spider__get_StartLandTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e00d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::get_StartLandTime(Spider *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(undefined4 *)((int)method * 2) = 0;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__set_StartLandTime (Spider_o* __this, float value, const MethodInfo* method);
// RVA 0x1e00dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::set_StartLandTime(Spider *__this,float value,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(undefined1 *)(unaff_r5 >> 10) = (char)(undefined1 *)(unaff_r5 >> 10);
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__get_CanJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e00e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::get_CanJump(Spider *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(1,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__set_CanJump (Spider_o* __this, bool value, const MethodInfo* method);
// RVA 0x1e00ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::set_CanJump(Spider *__this,bool value,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__get_HasLanded (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e00f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::get_HasLanded(Spider *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)((uint)__this >> 0xb) = (char)(undefined1 *)((uint)__this >> 0xb);
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__set_HasLanded (Spider_o* __this, bool value, const MethodInfo* method);
// RVA 0x1e00fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::set_HasLanded(Spider *__this,bool value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr15;
  
  coprocessor_function(4,8,5,in_cr15,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Spider__get_StartRushDistance (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::get_StartRushDistance(Spider *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *unaff_r5 = (int)unaff_r5 << 0xb;
  unaff_r5[1] = in_r2;
  unaff_r5[2] = in_r3;
  unaff_r5[3] = unaff_r4;
  unaff_r5[4] = (int)unaff_r5;
  unaff_r5[5] = unaff_r6;
  unaff_r5[6] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Spider__get_MaxIdleTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e010c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::get_MaxIdleTime(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Spider__get_MaxJumpIdleTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e014c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::get_MaxJumpIdleTime(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Spider__get_MaxRushTimes (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e018c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_MaxRushTimes(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Spider__get_Probability1 (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e01f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_Probability1(Spider *__this,void *method)

{
  enableIRQinterrupts();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Spider__get_Probability2 (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0238

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_Probability2(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Spider__get_Probability3 (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0278

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_Probability3(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Spider__get_Probability4 (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e02b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_Probability4(Spider *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  *(int *)in_r3 = in_r3;
  *(undefined4 *)(in_r3 + 4) = unaff_r4;
  *(undefined4 *)(in_r3 + 8) = unaff_r6;
  coprocessor_function(0,10,6,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Spider__get_Probability5 (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e02f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_Probability5(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__InitBossLevelTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::InitBossLevelTime(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__SetIdleTimeNow (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::SetIdleTimeNow(Spider *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_190 [392];
  
  coprocessor_store(0,in_cr13,auStack_190);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Spider__GetIdleTimeDuration (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0390

/* WARNING: Instruction at (ram,0x001f0394) overlaps instruction at (ram,0x001f0392)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::GetIdleTimeDuration(Spider *__this,void *method)

{
  undefined4 in_r3;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1f0396;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_movefromRt(0xc,0,0,in_cr0,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 0xc) = 0x1f040e;
    *(undefined4 **)((int)register0x00000054 + 8) = (undefined4 *)((int)register0x00000054 + 0x10);
    *(undefined4 *)((int)register0x00000054 + 4) = in_r12;
    *(undefined4 *)register0x00000054 = *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x1c);
  } while( true );
}



// void Spider__SetJumpIdleTimeNow (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e03bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::SetJumpIdleTimeNow(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Spider__GetJumpIdleTimeDuration (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e03dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::GetJumpIdleTimeDuration(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__OnDead (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0408
// (no function at this address)

// void Spider__DisableAllEffect (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0818

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DisableAllEffect(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__RemoveDeadBodyTimer (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0860
// (no function at this address)

// void Spider__Init (Spider_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1e0888

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Init(Spider *__this,UnityEngine_GameObject *gObject,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__SetState (Spider_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x1e10f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::SetState(Spider *__this,EnemyState *newState,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__loadParameters (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e11a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::loadParameters(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__NearGround (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e1734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::NearGround(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__CloseToRushTarget (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e18f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::CloseToRushTarget(Spider *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_moveto(8,0,2,in_r2,in_cr8,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__OnRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e19d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnRush(Spider *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  *(undefined4 *)(unaff_r5 + 0x1c) = 0;
  *(short *)method = (short)unaff_r4;
  iVar1 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  *(undefined4 *)((int)method + (uint)*(ushort *)(iVar1 * 2)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__Rush (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e1c78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Rush(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__Shot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e1de4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Shot(Spider *__this,void *method)

{
  *(Spider **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__Shot (Spider_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x1e1e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Shot(Spider *__this,float angleH,float angleV,float scale,void *method)

{
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_moveto(8,0,2,(int)method + 0x10U >> 0x15,in_cr8,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__DoContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e25f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoContinuousShot(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__StartContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e28cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartContinuousShot(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__StopContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e28d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StopContinuousShot(Spider *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar2 = coprocessor_movefromRt(0,7,5,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(short *)(in_r2 + in_r3) = (short)uVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__NormalAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e28e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::NormalAttack(Spider *__this,void *method)

{
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)method = (int)__this << 3;
  *(undefined4 *)((int)method + 4) = unaff_r6;
  *(undefined4 *)((int)method + 8) = unaff_r7;
  return;
}



// void Spider__DoubleAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e2e28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001f39fa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoubleAttack(Spider *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__CheckHit (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e3754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::CheckHit(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__TouchPlayer (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e3938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001f3754) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::TouchPlayer(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__CanTurn (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e3c04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::CanTurn(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__NeedMoveDown (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e3d88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001f3754) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::NeedMoveDown(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__DoLogic (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e3e70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoLogic(Spider *__this,float deltaTime,void *method)

{
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__StartRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e428c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartRush(Spider *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  iVar1 = in_r2 - (int)__this;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
  coprocessor_movefromRt(0,0,2,in_cr8,in_cr8);
  if (!SBORROW4(in_r2,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = (in_r2 - iVar1) * 8;
  if (iVar2 == 0 || iVar2 < 0 != SBORROW4(in_r2,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__StartJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e4378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartJump(Spider *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(0,5,0,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Spider__Jump (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e4594

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::Jump(Spider *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__StartLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e47f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartLand(Spider *__this,void *method)

{
  void *method_00;
  Spider *unaff_r4;
  UnityEngine_Vector3 in_q0;
  
  UnityEngine.Transform::set_position((UnityEngine_Transform *)0xa000006,in_q0,method);
  OnLand(unaff_r4,method_00);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__Land (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e49a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Land(Spider *__this,float deltaTime,void *method)

{
  char in_OV;
  
  if ((int)__this << 3 == 0 || (int)__this << 3 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__OnLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e4d68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnLand(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Spider__ChangeStateFar (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e51c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Spider::ChangeStateFar(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Spider__ChangeStateNear (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e544c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Spider::ChangeStateNear(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__OnIdle (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e55fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnIdle(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__StopSoundOnHit (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e5a60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StopSoundOnHit(Spider *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spider__OnHit (Spider_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x1e5b00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnHit(Spider *__this,DamageProperty *dp,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void Spider__OnHitResponse (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e601c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnHitResponse(Spider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// EnemyState_o* Spider__EnterSpecialState (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e6510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Spider::EnterSpecialState(Spider *__this,float deltaTime,void *method)

{
  EnemyState *in_r2;
  
  return in_r2;
}



// void Spider___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1e6954

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



