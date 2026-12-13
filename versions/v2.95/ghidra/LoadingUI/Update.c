// LoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool LoadingUI__Update (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e213c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::Update(LoadingUI *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  void *method_00;
  UnityEngine_Component *pUVar4;
  int iVar5;
  System_Type *type;
  int *piVar6;
  System_String *name;
  int iVar7;
  undefined4 extraout_r1;
  System_Type *extraout_r1_00;
  UIImage **ppUVar8;
  undefined4 uVar9;
  float rotation;
  undefined8 uVar10;
  undefined1 in_q0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auStack_f0 [4];
  int iStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  undefined4 ***pppuStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 **ppuStack_54;
  undefined4 uStack_50;
  UnityEngine_Material UStack_4c;
  UIImage **ppUStack_3c;
  UnityEngine_Component *pUStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  UnityEngine_Material UStack_2c;
  UIImage **ppUStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->state != 2) {
    if (__this->state == 0) {
      __this->state = 2;
      Create(__this,method);
    }
    return false;
  }
  auVar11._4_12_ = in_q0._4_12_;
  auVar11._0_4_ = 0xbe4ccccd;
  auVar12._12_4_ = in_q0._12_4_;
  auVar12._0_8_ = auVar11._0_8_;
  auVar12._8_4_ = __this->rotate;
  uVar10 = FloatVectorAdd(auVar12._8_8_,auVar12._0_8_,2);
  method_00 = (void *)_fmodf((int)uVar10,0x43b40000);
  __this->rotate = (float)method_00;
  if (__this->loadLightImg != (UIImage *)0x0) {
    UIImage::SetRotation(__this->loadLightImg,rotation,method_00);
    return false;
  }
  func_0x00e899f0();
  uStack_14 = *(undefined4 *)&__this->state;
  ppUVar8 = &__this->shadowImg;
  software_bkpt(0x4c);
  uStack_10 = 0x1e6187;
  pUVar4 = *(UnityEngine_Component **)((int)__this->klass + 0x28);
  if (pUVar4 == (UnityEngine_Component *)0x0) {
    pUVar4 = (UnityEngine_Component *)
             func_0x00e899f0(0,extraout_r1,__this->monitor,__this->stateMgr);
  }
  ppUStack_1c = ppUVar8;
  pUVar2 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    ppUVar8 = (UIImage **)0x0;
    pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    if (pUVar3 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::GetColor
                (&UStack_2c,(System_String *)pUVar3,
                 (void *)pUVar4[3].m_UnityRuntimeReferenceData.instanceID);
      return (float)UStack_2c.m_UnityRuntimeReferenceData.cachedPtr == 0.0;
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_30 = 0x190ba9;
  ppUStack_3c = ppUVar8;
  pUStack_38 = pUVar4;
  puStack_34 = &uStack_14;
  pUVar2 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
  if ((pUVar2 != (UnityEngine_Renderer *)0x0) &&
     (pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0),
     pUVar3 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor
              (&UStack_4c,(System_String *)pUVar3,
               (void *)__this_00[3].m_UnityRuntimeReferenceData.instanceID);
    return (float)UStack_4c.m_UnityRuntimeReferenceData.cachedPtr == 1.0;
  }
  func_0x00e899f0();
  uStack_50 = 0x190bed;
  ppuStack_54 = &puStack_34;
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar9 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar9;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_01 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    __this_01 = (UnityEngine_GameObject *)func_0x00e899f0();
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
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1_00;
  }
  pUVar4 = UnityEngine.GameObject::GetComponent(__this_01,type,(void *)0x0);
  uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar9);
  piVar6 = (int *)func_0x00e91ac4(pUVar4,uVar9);
  uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar9);
  pppuStack_c4 = &ppuStack_54;
  puStack_bc = auStack_f0;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01265530;
  puStack_c0 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar6 != (int *)0x0) {
    uStack_e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(piVar6,uVar9);
    if (iVar7 != 0) goto LAB_00663544;
    uStack_e0 = 0xffffffff;
    func_0x00e89e94(&iStack_ec,*(undefined4 *)(*piVar6 + 0x18),uVar9);
    uStack_e0 = 1;
    func_0x00e89b0c(iStack_ec);
    uStack_e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ec + -0xc),auStack_e8);
      }
    }
  }
  iVar7 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_e4);
  return SUB41(iVar7,0);
}
