// AutoStopEmitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoStopEmitScript___ctor (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x18c200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::_ctor(AutoStopEmitScript *__this,void *method)

{
  __this->life = 2.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AutoStopEmitScript__Start (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x18c20c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Start(AutoStopEmitScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  return;
}



// void AutoStopEmitScript__Update (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x18c220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Update(AutoStopEmitScript *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  UnityEngine_ParticleEmitter *pUVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->createdTime)
                         ,2,0x20);
  if ((float)uVar3 <= __this->life) {
    return;
  }
  pUVar2 = UnityEngine.Component::get_particleEmitter((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_particleEmitter((UnityEngine_Component *)__this,(void *)0x0)
    ;
    if (pUVar2 != (UnityEngine_ParticleEmitter *)0x0) {
      if (pcRam0142438c == (code *)0x0) {
        pcRam0142438c =
             (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142438c)(pUVar2,0);
      return;
    }
    func_0x00e899f0();
  }
  return;
}



