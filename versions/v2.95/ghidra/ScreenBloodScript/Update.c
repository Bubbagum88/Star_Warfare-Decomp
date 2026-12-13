// ScreenBloodScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ScreenBloodScript__Update (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x194d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::Update(ScreenBloodScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *__this_00;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  float value;
  undefined8 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined1 auStack_98 [128];
  
  fVar3 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar2;
  if ((float)uVar2 < 0.03) {
    return;
  }
  uVar4 = FloatVectorMult(uVar2,0xbf000000bf000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar2 >> 0x20),__this->alpha),uVar4,2);
  __this->alpha = (float)uVar2;
  if ((float)uVar2 <= 0.0) {
    pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Renderer *)0x0) goto LAB_00198d92;
    UnityEngine.Renderer::set_enabled(pUVar1,false,(void *)0x0);
  }
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (__this_00 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     __this_00 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::SetFloat(__this_00,__this->alphaPropertyName,value,(void *)__this->alpha);
    __this->deltaTime = 0.0;
    return;
  }
LAB_00198d92:
  uVar2 = func_0x00e899f0();
  *extraout_r2 = uVar2;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2 + 2) = auStack_98 + 0x90;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar2);
  return;
}
