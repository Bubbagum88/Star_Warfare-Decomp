// LoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool LoadingUI__FadeOutComplete (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e218c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::FadeOutComplete(LoadingUI *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *__this_00;
  FadeAnimationScript *__this_01;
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
  
  __this_01 = __this->fade;
  if (__this_01 == (FadeAnimationScript *)0x0) {
    __this_01 = (FadeAnimationScript *)func_0x00e899f0();
  }
  pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    unaff_r4 = 0;
    pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    if (pUVar3 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::GetColor
                (&UStack_20,(System_String *)pUVar3,__this_01->colorPropertyName);
      return (float)UStack_20.m_UnityRuntimeReferenceData.cachedPtr == 0.0;
    }
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_24 = 0x190ba9;
  uStack_30 = unaff_r4;
  pFStack_2c = __this_01;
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
