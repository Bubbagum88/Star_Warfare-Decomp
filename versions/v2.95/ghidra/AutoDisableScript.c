// AutoDisableScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoDisableScript___ctor (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::_ctor(AutoDisableScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AutoDisableScript__OnEnable (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::OnEnable(AutoDisableScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  return;
}



// void AutoDisableScript__Update (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c09c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::Update(AutoDisableScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *pUVar1;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->createdTime)
                         ,2,0x20);
  if ((float)uVar3 <= __this->life) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    uVar2 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar2);
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar1,0);
  return;
}



