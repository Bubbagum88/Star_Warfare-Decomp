// FadeOutScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FadeOutScript___ctor (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::_ctor(FadeOutScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141db58 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141db58 = '\x01';
  }
  __this->fadeOutSpeed = 0.1;
  __this->fadeOutEndTime = 5.0;
  __this->colorPropertyName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FadeOutScript__Start (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::Start(FadeOutScript *__this,void *method)

{
  float extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined4 extraout_s3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  uVar1 = FloatVectorSub(CONCAT44(extraout_s3,__this->fadeOutEndTime),
                         CONCAT44(extraout_s1,__this->fadeOutStartTime),2,0x20);
  __this->fadeOutSpeed = 1.0 / (float)uVar1;
  return;
}



// void FadeOutScript__Update (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::Update(FadeOutScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *pUVar2;
  undefined4 extraout_r0_00;
  int iVar3;
  undefined4 uVar4;
  Timer *pTVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined8 uVar8;
  undefined1 extraout_var_00 [12];
  undefined1 auVar7 [16];
  UnityEngine_Color color;
  undefined8 unaff_d8;
  UnityEngine_Material UStack_38;
  
  if (__this->isComplete == false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar6._0_8_ = extraout_var._0_8_ << 0x20;
    auVar6._12_4_ = extraout_var._8_4_;
    auVar6._8_4_ = __this->startTime;
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar6._8_8_,2,0x20);
    if (__this->fadeOutStartTime < (float)uVar8) {
      pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
         (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
         pUVar2 != (UnityEngine_Material *)0x0)) {
        UnityEngine.Material::GetColor(&UStack_38,(System_String *)pUVar2,__this->colorPropertyName)
        ;
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        auVar7._0_4_ = __this->fadeOutSpeed;
        auVar7._4_12_ = extraout_var_00;
        uVar8 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar7._0_8_,2,0x20);
        color._8_8_ = extraout_var_00._4_8_;
        color._0_8_ = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                              UStack_38.m_UnityRuntimeReferenceData.cachedPtr),uVar8
                                     ,2,0x20);
        if ((float)color._0_8_ < 0.0) {
          __this->isComplete = true;
        }
        pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
           (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
           pUVar2 != (UnityEngine_Material *)0x0)) {
          UnityEngine.Material::SetColor(pUVar2,__this->colorPropertyName,color,UStack_38.klass);
          return;
        }
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141db5c == '\x01') {
        uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar4 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
        cRam0141db5c = '\x01';
      }
      pTVar5 = (Timer *)func_0x00e919f4(uVar4);
      Timer::_ctor(pTVar5,(void *)0x0);
      *(Timer **)(iVar3 + 0x18) = pTVar5;
      pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(pTVar5,(void *)0x0);
      *(Timer **)(iVar3 + 0x1c) = pTVar5;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
  }
  return;
}



