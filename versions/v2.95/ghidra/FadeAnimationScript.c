// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FadeAnimationScript___ctor (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18c9cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::_ctor(FadeAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Color __this_00;
  float r;
  float g;
  float b;
  float a;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141db48 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141db48 = '\x01';
  }
  __this_00 = UnityEngine.Color::get_black(&uStack_24,(void *)0x0);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__this->startColor).r = (float)(undefined4)uStack_24;
  (__this->startColor).g = (float)uStack_24._4_4_;
  (__this->startColor).b = (float)(undefined4)uStack_1c;
  (__this->startColor).a = (float)uStack_1c._4_4_;
  fStack_34 = 0.0;
  UnityEngine.Color::_ctor(__this_00,r,g,b,a,&fStack_34);
  (__this->endColor).r = fStack_34;
  (__this->endColor).g = fStack_30;
  (__this->endColor).b = fStack_2c;
  (__this->endColor).a = fStack_28;
  puVar1 = PTR_DAT_0127c8a4;
  __this->animationSpeed = 0.5;
  __this->colorPropertyName = *(void **)puVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void FadeAnimationScript__Start (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ca5c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Start(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color startColor;
  UnityEngine_Color color_00;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *pUVar2;
  UnityEngine_Component *__this_00;
  FadeAnimationScript *__this_01;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  int extraout_r3;
  void *unaff_r4;
  int unaff_r8;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  undefined1 extraout_var [12];
  UnityEngine_Color endColor;
  undefined8 uVar3;
  void *pvStack_24;
  void *pvStack_20;
  void *pvStack_1c;
  
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 != (UnityEngine_Renderer *)0x0) {
    pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0);
    if (pUVar2 != (UnityEngine_Material *)0x0) {
      color_00.g = (float)extraout_s1;
      color_00.r = (float)extraout_s0;
      color_00.b = (float)extraout_s2;
      color_00.a = extraout_s3;
      UnityEngine.Material::SetColor
                (pUVar2,__this->colorPropertyName,color_00,(void *)(__this->startColor).r);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  method_00 = (void *)((ulonglong)uVar3 >> 0x20);
  __this_00 = (UnityEngine_Component *)uVar3;
  __this_00[1].klass = method_00;
  __this_00[1].monitor = extraout_r2;
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3;
  __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_24;
  __this_00[2].klass = pvStack_20;
  __this_00[2].monitor = pvStack_1c;
  __this_00[2].m_UnityRuntimeReferenceData.instanceID = unaff_r8;
  __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = unaff_r4;
  pUVar1 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     pUVar2 != (UnityEngine_Material *)0x0)) {
    color.g = (float)extraout_s1_00;
    color.r = (float)extraout_s0_00;
    color.b = (float)extraout_s2_00;
    color.a = extraout_s3_00;
    UnityEngine.Material::SetColor
              (pUVar2,(System_String *)__this_00[3].m_UnityRuntimeReferenceData.instanceID,color,
               method_00);
    *(undefined1 *)&__this_00[3].monitor = 1;
    pUVar1 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
    if (pUVar1 != (UnityEngine_Renderer *)0x0) {
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar1,1);
      return;
    }
  }
  __this_01 = (FadeAnimationScript *)func_0x00e899f0();
  endColor.g = (float)extraout_var._0_4_;
  endColor.b = (float)extraout_var._4_4_;
  endColor.a = (float)extraout_var._8_4_;
  endColor.r = extraout_s4;
  startColor.g = (float)extraout_s1_01;
  startColor.r = (float)extraout_s0_01;
  startColor.b = (float)extraout_s2_01;
  startColor.a = extraout_s3_01;
  StartFade(__this_01,startColor,endColor,method_01);
  if (unaff_r11 != 0.0) {
    __this_01->animationSpeed = 1.0 / unaff_r11;
  }
  return;
}



// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, const MethodInfo* method);
// RVA 0x18ca98

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color startColor_00;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *__this_00;
  FadeAnimationScript *__this_01;
  void *method_00;
  float in_r2;
  float in_r3;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  undefined1 extraout_var [12];
  UnityEngine_Color endColor_00;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  (__this->startColor).r = (float)method;
  (__this->startColor).g = in_r2;
  (__this->startColor).b = in_r3;
  (__this->startColor).a = in_stack_00000000;
  (__this->endColor).r = in_stack_00000004;
  (__this->endColor).g = in_stack_00000008;
  (__this->endColor).b = in_stack_0000000c;
  (__this->endColor).a = in_stack_00000010;
  pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar1 != (UnityEngine_Renderer *)0x0) &&
     (__this_00 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
     __this_00 != (UnityEngine_Material *)0x0)) {
    color.g = (float)extraout_s1;
    color.r = (float)extraout_s0;
    color.b = (float)extraout_s2;
    color.a = extraout_s3;
    UnityEngine.Material::SetColor(__this_00,__this->colorPropertyName,color,method);
    __this->enableAlphaAnimation = true;
    pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 != (UnityEngine_Renderer *)0x0) {
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar1,1);
      return;
    }
  }
  __this_01 = (FadeAnimationScript *)func_0x00e899f0();
  endColor_00.g = (float)extraout_var._0_4_;
  endColor_00.b = (float)extraout_var._4_4_;
  endColor_00.a = (float)extraout_var._8_4_;
  endColor_00.r = extraout_s4;
  startColor_00.g = (float)extraout_s1_00;
  startColor_00.r = (float)extraout_s0_00;
  startColor_00.b = (float)extraout_s2_00;
  startColor_00.a = extraout_s3_00;
  StartFade(__this_01,startColor_00,endColor_00,method_00);
  if (unaff_r11 != 0.0) {
    __this_01->animationSpeed = 1.0 / unaff_r11;
  }
  return;
}



// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, float time, const MethodInfo* method);
// RVA 0x18cb18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               float time,void *method)

{
  float in_stack_00000014;
  
  StartFade(__this,startColor,endColor,method);
  if (in_stack_00000014 != 0.0) {
    __this->animationSpeed = 1.0 / in_stack_00000014;
  }
  return;
}



// bool FadeAnimationScript__FadeOutComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cb64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FadeAnimationScript::FadeOutComplete(FadeAnimationScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  System_Type *type;
  int *piVar6;
  System_String *name;
  int iVar7;
  System_Type *extraout_r1;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_48;
  undefined4 uStack_44;
  UnityEngine_Material UStack_40;
  undefined4 uStack_30;
  FadeAnimationScript *pFStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  UnityEngine_Material UStack_20;
  
  pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    unaff_r4 = 0;
    pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    if (pUVar3 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::GetColor(&UStack_20,(System_String *)pUVar3,__this->colorPropertyName);
      return (float)UStack_20.m_UnityRuntimeReferenceData.cachedPtr == 0.0;
    }
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_24 = 0x190ba9;
  uStack_30 = unaff_r4;
  pFStack_2c = __this;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  pUVar2 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
  if ((pUVar2 != (UnityEngine_Renderer *)0x0) &&
     (pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0),
     pUVar3 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor
              (&UStack_40,(System_String *)pUVar3,
               (void *)pUVar4[3].m_UnityRuntimeReferenceData.instanceID);
    return (float)UStack_40.m_UnityRuntimeReferenceData.cachedPtr == 1.0;
  }
  func_0x00e899f0();
  uStack_44 = 0x190bed;
  ppiStack_48 = &piStack_28;
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar8 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar8;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_00 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    __this_00 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  iVar7 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar7 + 0x18),(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar4 = UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar6 = (int *)func_0x00e91ac4(pUVar4,uVar8);
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar8);
  pppiStack_b4 = &ppiStack_48;
  puStack_ac = auStack_e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01265530;
  puStack_b0 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar6 != (int *)0x0) {
    uStack_d0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(piVar6,uVar8);
    if (iVar7 != 0) goto LAB_00663544;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(*piVar6 + 0x18),uVar8);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  iVar7 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_d4);
  return SUB41(iVar7,0);
}



// bool FadeAnimationScript__FadeInComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FadeAnimationScript::FadeInComplete(FadeAnimationScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  UnityEngine_Material *propertyName;
  UnityEngine_GameObject *__this_01;
  int iVar2;
  System_Type *type;
  UnityEngine_Component *pUVar3;
  int *piVar4;
  System_String *name;
  int iVar5;
  System_Type *extraout_r1;
  undefined4 uVar6;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  UnityEngine_Material UStack_20;
  
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this_00 != (UnityEngine_Renderer *)0x0) &&
     (propertyName = UnityEngine.Renderer::get_material(__this_00,(void *)0x0),
     propertyName != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor
              (&UStack_20,(System_String *)propertyName,__this->colorPropertyName);
    return (float)UStack_20.m_UnityRuntimeReferenceData.cachedPtr == 1.0;
  }
  func_0x00e899f0();
  uStack_24 = 0x190bed;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar6 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar6;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_01 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    __this_01 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  iVar5 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar2;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar5 + 0x18),(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar3 = UnityEngine.GameObject::GetComponent(__this_01,type,(void *)0x0);
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x18) + 4);
  func_0x00e87108(uVar6);
  piVar4 = (int *)func_0x00e91ac4(pUVar3,uVar6);
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x18) + 4);
  func_0x00e87108(uVar6);
  ppiStack_94 = &piStack_28;
  puStack_8c = auStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01265530;
  puStack_90 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar4 != (int *)0x0) {
    uStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(piVar4,uVar6);
    if (iVar5 != 0) goto LAB_00663544;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar4 + 0x18),uVar6);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  iVar5 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_b4);
  return SUB41(iVar5,0);
}



// FadeAnimationScript_o* FadeAnimationScript__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18cbec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FadeAnimationScript * FadeAnimationScript::GetInstance(void *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  FadeAnimationScript *pFVar2;
  int iVar3;
  System_Type *type;
  UnityEngine_Component *pUVar4;
  int *piVar5;
  System_String *name;
  int iVar6;
  System_Type *extraout_r1;
  undefined4 uVar7;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar7 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar7;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_00 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    __this_00 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  iVar6 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar3;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar6 + 0x18),(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar4 = UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar7);
  piVar5 = (int *)func_0x00e91ac4(pUVar4,uVar7);
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar7);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01265530;
  puStack_70 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar5 != (int *)0x0) {
    uStack_90 = 0xffffffff;
    pFVar2 = (FadeAnimationScript *)func_0x00e91ac4(piVar5,uVar7);
    if (pFVar2 != (FadeAnimationScript *)0x0) goto LAB_00663544;
    uStack_90 = 0xffffffff;
    func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar5 + 0x18),uVar7);
    uStack_90 = 1;
    func_0x00e89b0c(iStack_9c);
    uStack_90 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_9c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
      }
    }
  }
  pFVar2 = (FadeAnimationScript *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_94);
  return pFVar2;
}



// void FadeAnimationScript__FadeInBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cc6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeInBlack(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color endColor;
  UnityEngine_Color in_q0;
  UnityEngine_Color startColor;
  float in_s4;
  undefined4 extraout_s4;
  float in_s5;
  undefined4 extraout_s5;
  float in_s6;
  undefined4 extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined1 auStack_38 [16];
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_28 = (void *)0x0;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&pvStack_28);
  startColor = UnityEngine.Color::get_black(auStack_38,(void *)0x0);
  endColor.g = (float)extraout_s5;
  endColor.r = (float)extraout_s4;
  endColor.b = (float)extraout_s6;
  endColor.a = extraout_s7;
  StartFade(__this,startColor,endColor,pvStack_28);
  return;
}



// void FadeAnimationScript__FadeOutBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ccbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeOutBlack(FadeAnimationScript *__this,void *method)

{
  UnityEngine_Color endColor;
  UnityEngine_Color __this_00;
  float r;
  undefined4 extraout_s4;
  float g;
  undefined4 extraout_s5;
  float b;
  undefined4 extraout_s6;
  float a;
  float extraout_s7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [4];
  
  __this_00 = UnityEngine.Color::get_black(apvStack_28,(void *)0x0);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UnityEngine.Color::_ctor(__this_00,r,g,b,a,&uStack_38);
  endColor.g = (float)extraout_s5;
  endColor.r = (float)extraout_s4;
  endColor.b = (float)extraout_s6;
  endColor.a = extraout_s7;
  StartFade(__this,__this_00,endColor,apvStack_28[0]);
  return;
}



// void FadeAnimationScript__Update (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cd18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Update(FadeAnimationScript *__this,void *method)

{
  undefined4 extraout_r0;
  undefined1 *extraout_r0_00;
  UnityEngine_Renderer *pUVar1;
  UnityEngine_Material *pUVar2;
  float extraout_r0_01;
  FadeAnimationScript *pFVar3;
  FadeAnimationScript *pFVar4;
  undefined1 *puVar5;
  undefined1 **__this_00;
  char cVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Color UVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  float fVar16;
  undefined8 unaff_d8;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auStack_80 [16];
  undefined1 *puStack_70;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Material UStack_50;
  
  __this_00 = &puStack_60;
  uVar17 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar16 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar9._4_12_ = extraout_var;
  auVar9._0_4_ = 0x3ca3d70a;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._8_8_ = FloatVectorAdd(CONCAT44(uVar17,fVar16),CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)auVar10._8_8_;
  if (0.02 <= (float)auVar10._8_8_) {
    if (__this->enableAlphaAnimation != false) {
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = (__this->startColor).a;
      uVar18 = CONCAT44(uVar17,(__this->endColor).a);
      uVar7 = FloatVectorSub(uVar18,auVar11._0_8_,2,0x20);
      UnityEngine.Mathf::Sign((void *)0x0,(float)uVar7,(void *)(float)uVar7);
      pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      cVar6 = '\0';
      puVar5 = extraout_r0_00;
      if (pUVar1 == (UnityEngine_Renderer *)0x0) {
LAB_00190e44:
        pFVar3 = (FadeAnimationScript *)func_0x00e899f0();
        pFVar4 = pFVar3;
        if (cVar6 != '\0') {
          puStack_70 = (undefined1 *)((int)&__this[-3].startColor.a + 1);
          uStack_64 = 0x190e49;
          __this_00 = (undefined1 **)auStack_80;
          puVar5 = (undefined1 *)0x141db50;
          pFVar4 = (FadeAnimationScript *)(uint)bRam0141db50;
          __this = pFVar3;
          puStack_68 = auStack_80 + 0x78;
        }
        if (pFVar4 == (FadeAnimationScript *)0x1) {
          fVar16 = *(float *)PTR_DAT_0127c8a4;
        }
        else {
          fVar16 = (float)func_0x00e8f1d0(0x69);
          *(float *)PTR_DAT_0127c8a4 = fVar16;
          *puVar5 = 1;
        }
        (__this->startColor).r = 1.0;
        (__this->endColor).b = fVar16;
        (__this->startColor).b = 5.5;
        (__this->startColor).a = 1.0;
        __this->enableAlphaAnimation = true;
        UnityEngine.Color::get_yellow(__this_00,(void *)0x0);
        uVar7 = *(undefined8 *)__this_00;
        uVar18 = *(undefined8 *)((int)__this_00 + 8);
        __this->colorPropertyName = (void *)(int)uVar7;
        __this->deltaTime = (float)(int)((ulonglong)uVar7 >> 0x20);
        __this[1].klass = (void *)(int)uVar18;
        __this[1].monitor = (void *)(int)((ulonglong)uVar18 >> 0x20);
        UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
        return;
      }
      pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0);
      cVar6 = '\0';
      puVar5 = extraout_r0_00;
      if (pUVar2 == (UnityEngine_Material *)0x0) goto LAB_00190e44;
      UVar12 = UnityEngine.Material::GetColor
                         (&UStack_50,(System_String *)pUVar2,__this->colorPropertyName);
      auVar13._4_12_ = UVar12._4_12_;
      auVar13._0_4_ = __this->animationSpeed;
      auVar14._12_4_ = UVar12.a;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = __this->deltaTime;
      uVar7 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar14._0_8_,2,0x20);
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = UStack_50.m_UnityRuntimeReferenceData.cachedPtr;
      uVar7 = FloatVectorMult(uVar7,auVar14._8_8_,2,0x20);
      uVar7 = FloatVectorAdd(auVar15._0_8_,uVar7,2);
      uVar8 = FloatVectorSub(uVar18,uVar7,2,0x20);
      UnityEngine.Mathf::Sign((void *)0x0,(float)uVar8,(void *)(float)uVar8);
      UVar12._8_8_ = extraout_var_00._4_8_;
      UVar12.g = extraout_r0_01;
      UVar12.r = extraout_r0_01;
      cVar6 = NAN(extraout_r0_01) || NAN((float)extraout_r0_00);
      puVar5 = (undefined1 *)UStack_50.m_UnityRuntimeReferenceData.instanceID;
      if (extraout_r0_01 != (float)extraout_r0_00) {
        __this->enableAlphaAnimation = false;
        pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar1 == (UnityEngine_Renderer *)0x0) goto LAB_00190e44;
        UnityEngine.Renderer::set_enabled(pUVar1,false,(void *)0x0);
        uVar7 = uVar18;
      }
      pUVar1 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar1 == (UnityEngine_Renderer *)0x0) ||
         (pUVar2 = UnityEngine.Renderer::get_material(pUVar1,(void *)0x0),
         pUVar2 == (UnityEngine_Material *)0x0)) goto LAB_00190e44;
      uStack_5c = (undefined4)uVar7;
      puStack_60 = (undefined1 *)UStack_50.m_UnityRuntimeReferenceData.instanceID;
      uStack_58 = 0;
      UnityEngine.Material::SetColor(pUVar2,__this->colorPropertyName,UVar12,UStack_50.klass);
    }
    __this->deltaTime = 0.0;
  }
  return;
}



