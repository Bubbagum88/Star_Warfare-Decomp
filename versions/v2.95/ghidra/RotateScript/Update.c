// RotateScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RotateScript__Update (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x194968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RotateScript::Update(RotateScript *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  int iVar1;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar2;
  float d;
  void *apvStack_28 [3];
  
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar2.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_28,UVar2,d,(void *)0x0);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Rotate(__this_00,UVar2,apvStack_28[0]);
    return;
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x10) = 0x40000000;
  *(undefined4 *)(iVar1 + 0x14) = 0x42c80000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}
