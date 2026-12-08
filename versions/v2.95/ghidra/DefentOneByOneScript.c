// DefentOneByOneScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DefentOneByOneScript___ctor (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x18c950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefentOneByOneScript::_ctor(DefentOneByOneScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void DefentOneByOneScript__Start (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x18c958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefentOneByOneScript::Start(DefentOneByOneScript *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Component *__this_00;
  undefined4 extraout_r0;
  UnityEngine_MonoBehaviour *__this_01;
  undefined4 uVar3;
  undefined8 uVar4;
  UnityEngine_Color __this_02;
  float r;
  float g;
  float b;
  float a;
  void *pvVar5;
  undefined8 unaff_d8;
  void *pvStack_58;
  void *pvStack_54;
  int iStack_50;
  void *pvStack_4c;
  undefined8 uStack_48;
  UnityEngine_ReferenceData UStack_40;
  UnityEngine_Component *pUStack_34;
  
  pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_enabled(pUVar2,false,(void *)0x0);
    __this->appearTime = 9999999.0;
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pvVar5 = __this_00[1].monitor;
  pUVar2 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Renderer *)0x0) {
    __this_01 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    pUStack_34 = __this_00;
    if (cRam0141db48 == '\0') {
      uVar3 = func_0x00e8f1d0(0x69);
      *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
      cRam0141db48 = '\x01';
    }
    __this_02 = UnityEngine.Color::get_black(&uStack_48,(void *)0x0);
    pvStack_54 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pvStack_4c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __this_01[1].klass = (void *)(undefined4)uStack_48;
    __this_01[1].monitor = (void *)uStack_48._4_4_;
    __this_01[1].m_UnityRuntimeReferenceData = UStack_40;
    pvStack_58 = (void *)0x0;
    UnityEngine.Color::_ctor(__this_02,r,g,b,a,&pvStack_58);
    __this_01[2].klass = pvStack_58;
    __this_01[2].monitor = pvStack_54;
    __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_50;
    __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_4c;
    puVar1 = PTR_DAT_0127c8a4;
    __this_01[3].klass = (void *)0x3f000000;
    __this_01[3].m_UnityRuntimeReferenceData.instanceID = *(int *)puVar1;
    UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
    return;
  }
  uVar4 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar5),2,0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,0.0 < (float)uVar4);
  return;
}



// void DefentOneByOneScript__Update (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x18c980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefentOneByOneScript::Update(DefentOneByOneScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 extraout_r0;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_MonoBehaviour *__this_00;
  undefined4 uVar3;
  undefined8 uVar4;
  UnityEngine_Color __this_01;
  float r;
  float g;
  float b;
  float a;
  float fVar5;
  undefined8 unaff_d8;
  void *pvStack_4c;
  void *pvStack_48;
  int iStack_44;
  void *pvStack_40;
  undefined8 uStack_3c;
  UnityEngine_ReferenceData UStack_34;
  DefentOneByOneScript *pDStack_28;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar5 = __this->appearTime;
  pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Renderer *)0x0) {
    __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    pDStack_28 = __this;
    if (cRam0141db48 == '\0') {
      uVar3 = func_0x00e8f1d0(0x69);
      *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
      cRam0141db48 = '\x01';
    }
    __this_01 = UnityEngine.Color::get_black(&uStack_3c,(void *)0x0);
    pvStack_48 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pvStack_40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __this_00[1].klass = (void *)(undefined4)uStack_3c;
    __this_00[1].monitor = (void *)uStack_3c._4_4_;
    __this_00[1].m_UnityRuntimeReferenceData = UStack_34;
    pvStack_4c = (void *)0x0;
    UnityEngine.Color::_ctor(__this_01,r,g,b,a,&pvStack_4c);
    __this_00[2].klass = pvStack_4c;
    __this_00[2].monitor = pvStack_48;
    __this_00[2].m_UnityRuntimeReferenceData.instanceID = iStack_44;
    __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_40;
    puVar1 = PTR_DAT_0127c8a4;
    __this_00[3].klass = (void *)0x3f000000;
    __this_00[3].m_UnityRuntimeReferenceData.instanceID = *(int *)puVar1;
    UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
    return;
  }
  uVar4 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar5),2,0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,0.0 < (float)uVar4);
  return;
}



