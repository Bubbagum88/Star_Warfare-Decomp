// AutoDestroyScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoDestroyScript___ctor (AutoDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x18c024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDestroyScript::_ctor(AutoDestroyScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AutoDestroyScript__Start (AutoDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x18c02c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDestroyScript::Start(AutoDestroyScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  return;
}



// void AutoDestroyScript__Update (AutoDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x18c040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDestroyScript::Update(AutoDestroyScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *pUVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->createdTime)
                         ,2,0x20);
  if ((float)uVar2 <= __this->life) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}



