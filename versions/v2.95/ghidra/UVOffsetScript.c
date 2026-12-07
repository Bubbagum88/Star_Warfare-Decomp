// UVOffsetScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UVOffsetScript___ctor (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x1958b4

void UVOffsetScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dc88 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d048;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x162);
    *(undefined4 *)PTR_DAT_0127d048 = uVar1;
    cRam0141dc88 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 3;
  *(undefined4 *)(param_1 + 0x28) = 3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UVOffsetScript__Start (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x195910

void UVOffsetScript::Start(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar2 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x24)),0,0,0,0x20);
  *(float *)(param_1 + 0x2c) = 1.0 / (float)uVar2;
  uVar2 = FixedToFP(CONCAT44((int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x28)),0,0,0,
                    0x20);
  *(float *)(param_1 + 0x30) = 1.0 / (float)uVar2;
  return;
}



// void UVOffsetScript__Update (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x195948

void UVOffsetScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorMult(CONCAT44(uVar1,uVar1),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10)),2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar1 = ___modsi3((int)uVar4,*(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x24));
  iVar2 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_materials(iVar2,0), iVar2 != 0)) {
    uVar3 = *(uint *)(param_1 + 0x20);
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = ___divmodsi4(uVar1,*(undefined4 *)(param_1 + 0x24),&uStack_28);
    uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(extraout_s1_00,uStack_28),0,0,0,0x20);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    uVar5 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x30)),uVar4,2,0x20);
    uStack_20 = 0;
    uVar4 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x2c)),uVar6,2,0x20);
    uStack_24 = 0;
    uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_24,(int)uVar4,(int)uVar5,0);
    iVar2 = *(int *)(iVar2 + uVar3 * 4 + 0x10);
    if (iVar2 != 0) {
      UnityEngine.Material::SetTextureOffset(iVar2,uVar1,uStack_24,uStack_20,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



