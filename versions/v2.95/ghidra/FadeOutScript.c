// FadeOutScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FadeOutScript___ctor (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d124

void FadeOutScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141db58 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141db58 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x20) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x14) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FadeOutScript__Start (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d184

void FadeOutScript::Start(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 extraout_s3;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar2 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14)),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10)),2,0x20);
  *(float *)(param_1 + 0x20) = 1.0 / (float)uVar2;
  return;
}



// void FadeOutScript__Update (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d1b0

void FadeOutScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined8 unaff_d8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                           CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x1c)),2,0x20);
    if (*(float *)(param_1 + 0x10) < (float)uVar4) {
      iVar2 = UnityEngine.Component::get_renderer(param_1,0);
      if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 != 0)) {
        UnityEngine.Material::GetColor(&uStack_38,iVar2,*(undefined4 *)(param_1 + 0x18),0);
        uVar1 = UnityEngine.Time::get_deltaTime(0,0);
        uVar4 = FloatVectorMult(CONCAT44(uVar1,uVar1),
                                CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x20)),2,0x20);
        uVar4 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_2c),uVar4,2,0x20);
        fVar3 = (float)uVar4;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
          *(undefined1 *)(param_1 + 0x24) = 1;
        }
        iVar2 = UnityEngine.Component::get_renderer(param_1,0);
        if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 != 0)) {
          UnityEngine.Material::SetColor
                    (iVar2,*(undefined4 *)(param_1 + 0x18),uStack_38,uStack_34,uStack_30,fVar3,0);
          return;
        }
      }
      iVar2 = func_0x00e899f0();
      if (cRam0141db5c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141db5c = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      Timer::_ctor(uVar1,0);
      *(undefined4 *)(iVar2 + 0x18) = uVar1;
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(uVar1,0);
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar2);
      return;
    }
  }
  return;
}



