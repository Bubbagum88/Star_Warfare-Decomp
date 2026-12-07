// AutoStopEmitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoStopEmitScript___ctor (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x18c200

void AutoStopEmitScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AutoStopEmitScript__Start (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x18c20c

void AutoStopEmitScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



// void AutoStopEmitScript__Update (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x18c220

void AutoStopEmitScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  if ((float)uVar3 <= *(float *)(param_1 + 0x10)) {
    return;
  }
  uVar1 = UnityEngine.Component::get_particleEmitter(param_1,0);
  iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Component::get_particleEmitter(param_1,0);
    if (iVar2 != 0) {
      if (pcRam0142438c == (code *)0x0) {
        pcRam0142438c =
             (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142438c)(iVar2,0);
      return;
    }
    func_0x00e899f0();
  }
  return;
}



