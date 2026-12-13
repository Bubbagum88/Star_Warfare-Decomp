// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
