// ScreenBloodScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ScreenBloodScript__NewBlood (ScreenBloodScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x194cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::NewBlood(ScreenBloodScript *__this,float damage,void *method)

{
  UnityEngine_Renderer *pUVar1;
  float extraout_r0;
  UnityEngine_Component *__this_00;
  undefined4 extraout_r0_00;
  UnityEngine_Material *__this_01;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  float value;
  undefined8 extraout_d0;
  undefined8 uVar2;
  float max;
  void *pvVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_enabled(pUVar1,true,(void *)0x0);
    __this->alpha = (float)method;
    iStack_20 = 0;
    UnityEngine.Mathf::Clamp
              ((void *)0x0,(float)extraout_d0,(float)((ulonglong)extraout_d0 >> 0x20),max,method);
    __this->alpha = extraout_r0;
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_24 = 0x198d0b;
  pvVar3 = __this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar3),
                         CONCAT44(extraout_r0_00,extraout_r0_00),2);
  __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar2;
  if ((float)(void *)uVar2 < 0.03) {
    return;
  }
  uVar4 = FloatVectorMult(uVar2,0xbf000000bf000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar2 >> 0x20),__this_00[1].monitor),uVar4,2);
  __this_00[1].monitor = (void *)uVar2;
  if ((float)(void *)uVar2 <= 0.0) {
    pUVar1 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Renderer *)0x0) goto LAB_00198d92;
    UnityEngine.Renderer::set_enabled(pUVar1,false,(void *)0x0);
  }
  pUVar1 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (__this_01 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     __this_01 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::SetFloat(__this_01,__this_00[2].klass,value,__this_00[1].monitor);
    __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    return;
  }
LAB_00198d92:
  uVar2 = func_0x00e899f0();
  *extraout_r2 = uVar2;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ***)(extraout_r2 + 2) = &piStack_28;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar2);
  return;
}
