// FPSUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FPSUIScript___ctor (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215964

void FPSUIScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FPSUIScript__Start (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215970

void FPSUIScript::Start(void)

{
  return;
}



// void FPSUIScript__Update (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215974

void FPSUIScript::Update(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined4 uVar7;
  float fStack_34;
  
  if (cRam0141e678 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x500);
    cRam0141e678 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1d8 = uVar1;
  }
  fStack_34 = 0.0;
  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar7,uVar6),CONCAT44(uVar1,uVar1),2,0x20);
  *(int *)(param_1 + 0x18) = (int)uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  fVar2 = (float)UnityEngine.Time::get_timeScale((int)uVar4,0,0);
  fVar3 = (float)UnityEngine.Time::get_deltaTime(0,0);
  uVar4 = FloatVectorAdd(CONCAT44(uVar7,uVar1),CONCAT44(fVar3,fVar2 / fVar3),2);
  *(float *)(param_1 + 0x20) = (float)uVar4;
  uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x10)),0x3f8000003f800000,2)
  ;
  *(float *)(param_1 + 0x10) = (float)uVar5;
  if (*(float *)(param_1 + 0x18) <= 0.0) {
    fStack_34 = (float)uVar4 / (float)uVar5;
    uVar1 = System.Single::ToString(&fStack_34,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1d8,uVar1,0);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}



// void FPSUIScript__OnGUI (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x215a98

void FPSUIScript::OnGUI(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e67c == '\0') {
    uVar1 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar1;
    cRam0141e67c = '\x01';
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(&uStack_20,0x41200000,0x43020000,0x43480000,0x42c80000,0);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.GUI::Label(0,uStack_20,uStack_1c,uStack_18,uStack_14,uVar1,0);
  return;
}



