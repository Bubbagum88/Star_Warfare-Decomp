// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__MarkMaterialAsChanged (UIPanel_o* __this, UnityEngine_Material_o* mat, bool sort, const MethodInfo* method);
// RVA 0x51600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::MarkMaterialAsChanged
               (UIPanel *__this,UnityEngine_Material *mat,bool sort,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Component *__this_00;
  UIPanel *__this_01;
  void *method_00;
  int extraout_r2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float value;
  float extraout_s0_02;
  
  if (cRam0141c2cc == '\0') {
    uVar2 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar2;
    uVar2 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar2;
    cRam0141c2cc = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)mat,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (sort) {
    __this->mDepthChanged = true;
  }
  if (__this->mChanged != (void *)0x0) {
    bVar1 = BetterList<UIWidget>::Contains
                      (__this->mChanged,(UIWidget *)mat,*(void **)PTR_DAT_0127c9dc);
    if (bVar1) {
      return;
    }
    if (__this->mChanged != (void *)0x0) {
      BetterList<UINode>::Add(__this->mChanged,(UINode *)mat,*(void **)PTR_DAT_0127c9bc);
      __this->mChangedLastFrame = true;
      return;
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  value = extraout_s0;
  if (cRam0141c2b4 == '\0') {
    uVar2 = func_0x00e8e864(0x800000eb);
    *(undefined4 *)PTR_DAT_0127ca94 = uVar2;
    cRam0141c2b4 = '\x01';
    value = extraout_s0_00;
  }
  if ((extraout_r2 != 0) ||
     (pvVar5 = (void *)__this_00[0xc].m_UnityRuntimeReferenceData.instanceID, pvVar5 == (void *)0x0)
     ) {
    pvVar5 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       (__this_00,true,*(void **)PTR_DAT_0127ca94);
    __this_00[0xc].m_UnityRuntimeReferenceData.instanceID = (int)pvVar5;
    value = extraout_s0_01;
    if (pvVar5 == (void *)0x0) goto LAB_0005574a;
  }
  iVar3 = *(int *)((int)pvVar5 + 0xc);
  if (iVar3 < 1) {
    return;
  }
  uVar4 = 0;
  while (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      value = (float)func_0x00e89944();
    }
    __this_01 = *(UIPanel **)((int)pvVar5 + uVar4 * 4 + 0x10);
    if (__this_01 == (UIPanel *)0x0) break;
    set_alpha(__this_01,value,method_00);
    uVar4 = uVar4 + 1;
    if (iVar3 <= (int)uVar4) {
      return;
    }
    value = extraout_s0_02;
    pvVar5 = (void *)__this_00[0xc].m_UnityRuntimeReferenceData.instanceID;
  }
LAB_0005574a:
  func_0x00e899f0();
  return;
}
