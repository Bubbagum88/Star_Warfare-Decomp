// ScreenBloodScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ScreenBloodScript___ctor (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x194afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::_ctor(ScreenBloodScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141dc48 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127e770;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x3d9);
    *(void **)PTR_DAT_0127e770 = pvVar1;
    cRam0141dc48 = '\x01';
  }
  __this->scrollSpeed = 1.0;
  __this->alphaPropertyName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ScreenBloodScript__Start (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x194b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::Start(ScreenBloodScript *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value_00;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Renderer *pUVar3;
  UnityEngine_Material *pUVar4;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *extraout_r0_01;
  UnityEngine_Component *pUVar7;
  undefined4 extraout_r0_02;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float value_01;
  float value_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float max;
  float x;
  float x_00;
  float y;
  float y_00;
  float z;
  float z_00;
  void *pvVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uVar10;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *pvStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141dc4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    uVar2 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar2;
    cRam0141dc4c = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Renderer *)0x0) &&
     (pUVar4 = UnityEngine.Renderer::get_material(pUVar3,(void *)0x0),
     pUVar4 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetFloat(pUVar4,__this->alphaPropertyName,(void *)0x0);
    __this->alpha = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar5 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    __this->blood = pUVar5;
    pUVar5 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0);
    __this->deadblood = pUVar5;
    if (__this->blood != (UnityEngine_GameObject *)0x0) {
      pUVar6 = UnityEngine.GameObject::get_transform(__this->blood,(void *)0x0);
      uStack_1c = 0;
      pvStack_20 = (void *)0x0;
      iStack_18 = 0;
      uStack_30 = 0;
      __this_00.y = (float)extraout_s1;
      __this_00.x = (float)extraout_s0;
      __this_00.z = extraout_s2;
      UnityEngine.Vector3::_ctor(__this_00,x,y,z,&pvStack_20);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        uStack_30 = 0;
        value.y = (float)extraout_s1_00;
        value.x = (float)extraout_s0_00;
        value.z = extraout_s2_00;
        UnityEngine.Transform::set_localScale(pUVar6,value,pvStack_20);
        if (__this->deadblood != (UnityEngine_GameObject *)0x0) {
          pUVar6 = UnityEngine.GameObject::get_transform(__this->deadblood,(void *)0x0);
          uStack_28 = 0;
          pvStack_2c = (void *)0x0;
          uStack_24 = 0;
          uStack_30 = 0;
          __this_01.y = (float)extraout_s1_01;
          __this_01.x = (float)extraout_s0_01;
          __this_01.z = extraout_s2_01;
          UnityEngine.Vector3::_ctor(__this_01,x_00,y_00,z_00,&pvStack_2c);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            uStack_30 = 0;
            value_00.y = (float)extraout_s1_02;
            value_00.x = (float)extraout_s0_02;
            value_00.z = extraout_s2_02;
            UnityEngine.Transform::set_localScale(pUVar6,value_00,pvStack_2c);
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
  pUVar7 = (UnityEngine_Component *)uVar10;
  uStack_34 = 0x198cc1;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  pUVar3 = UnityEngine.Component::get_renderer(pUVar7,(void *)0x0);
  if (pUVar3 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_enabled(pUVar3,true,(void *)0x0);
    pUVar7[1].monitor = pvVar8;
    uStack_50 = 0;
    UnityEngine.Mathf::Clamp((void *)0x0,value_01,min,max,pvVar8);
    pUVar7[1].monitor = extraout_r0_01;
    return;
  }
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_54 = 0x198d0b;
  pvVar8 = pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr;
  ppiStack_58 = &piStack_38;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar10 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar8),
                          CONCAT44(extraout_r0_02,extraout_r0_02),2);
  pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar10;
  if ((float)(void *)uVar10 < 0.03) {
    return;
  }
  uVar9 = FloatVectorMult(uVar10,0xbf000000bf000000,2,0x20);
  uVar10 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar10 >> 0x20),pUVar7[1].monitor),uVar9,2);
  pUVar7[1].monitor = (void *)uVar10;
  if ((float)(void *)uVar10 <= 0.0) {
    pUVar3 = UnityEngine.Component::get_renderer(pUVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_Renderer *)0x0) goto LAB_00198d92;
    UnityEngine.Renderer::set_enabled(pUVar3,false,(void *)0x0);
  }
  pUVar3 = UnityEngine.Component::get_renderer(pUVar7,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Renderer *)0x0) &&
     (pUVar4 = UnityEngine.Renderer::get_material(pUVar3,(void *)0x0),
     pUVar4 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::SetFloat(pUVar4,pUVar7[2].klass,value_02,pUVar7[1].monitor);
    pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    return;
  }
LAB_00198d92:
  uVar10 = func_0x00e899f0();
  *extraout_r2 = uVar10;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ****)(extraout_r2 + 2) = &ppiStack_58;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar10);
  return;
}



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



