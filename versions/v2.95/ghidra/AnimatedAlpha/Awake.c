// AnimatedAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AnimatedAlpha__Awake (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x422a4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedAlpha::Awake(AnimatedAlpha *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIWidget *pUVar4;
  UIPanel *pUVar5;
  UnityEngine_MonoBehaviour *__this_00;
  float extraout_r0;
  UnityEngine_Material *mat;
  void *pvVar6;
  void *method_00;
  int iVar7;
  float extraout_s0;
  float value;
  float extraout_s0_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  UnityEngine_Color value_00;
  undefined8 uStack_34;
  UnityEngine_ReferenceData UStack_2c;
  AnimatedAlpha *pAStack_24;
  
  if (cRam0141c124 == '\0') {
    uVar3 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000071);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c698 = uVar3;
    cRam0141c124 = '\x01';
  }
  pUVar4 = (UIWidget *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c6a4);
  __this->mWidget = pUVar4;
  pUVar5 = (UIPanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = pUVar5;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  value_00 = in_q0;
  if (bVar2) {
    pUVar4 = __this->mWidget;
    if (pUVar4 == (UIWidget *)0x0) goto LAB_00046380;
    auVar8._4_12_ = in_q0._4_12_;
    auVar8._0_4_ = __this->alpha;
    value_00._0_8_ = auVar8._0_8_;
    value_00._8_8_ = in_q0._8_8_;
    UIWidget::set_color(pUVar4,value_00,(void *)(pUVar4->mColor).r);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  value = value_00.r;
  if (!bVar2) {
    return;
  }
  pUVar5 = __this->mPanel;
  if (pUVar5 != (UIPanel *)0x0) {
    pvVar6 = (void *)__this->alpha;
    if (cRam0141c2b0 == '\0') {
      uVar3 = func_0x00e8e864(0x800000e9,pvVar6,0);
      *(undefined4 *)PTR_DAT_0127ca10 = uVar3;
      uVar3 = func_0x00e8e864(0x800000ea);
      *(undefined4 *)PTR_DAT_0127ca14 = uVar3;
      cRam0141c2b0 = '\x01';
      value = extraout_s0_00;
    }
    UnityEngine.Mathf::Clamp01((void *)0x0,value,pvVar6);
    if (pUVar5->mAlpha == extraout_r0) {
      return;
    }
    pUVar5->mAlpha = extraout_r0;
    pUVar5->mCheckVisibility = true;
    puVar1 = PTR_DAT_0127ca10;
    pvVar6 = pUVar5->mDrawCalls;
    if (pvVar6 != (void *)0x0) {
      iVar7 = 0;
      do {
        if (*(int *)((int)pvVar6 + 0xc) <= iVar7) goto LAB_000555c8;
        pUVar4 = BetterList<UIWidget>::get_Item(pvVar6,iVar7,*(void **)puVar1);
        if (pUVar4 == (UIWidget *)0x0) goto LAB_000555f8;
        mat = UIDrawCall::get_material((UIDrawCall *)pUVar4,(void *)0x0);
        UIPanel::MarkMaterialAsChanged(pUVar5,mat,false,method_00);
        pvVar6 = pUVar5->mDrawCalls;
        iVar7 = iVar7 + 1;
      } while (pvVar6 != (void *)0x0);
    }
    func_0x00e899f0();
LAB_000555c8:
    puVar1 = PTR_DAT_0127ca14;
    pvVar6 = pUVar5->mWidgets;
    if (pvVar6 != (void *)0x0) {
      iVar7 = 0;
      do {
        if (*(int *)((int)pvVar6 + 0xc) <= iVar7) {
          return;
        }
        pUVar4 = BetterList<UIWidget>::get_Item(pvVar6,iVar7,*(void **)puVar1);
        if (pUVar4 == (UIWidget *)0x0) break;
        UIWidget::MarkAsChangedLite(pUVar4,(void *)0x0);
        pvVar6 = pUVar5->mWidgets;
        iVar7 = iVar7 + 1;
      } while (pvVar6 != (void *)0x0);
    }
LAB_000555f8:
    func_0x00e899f0();
    return;
  }
LAB_00046380:
  __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  pAStack_24 = __this;
  UnityEngine.Color::get_white(&uStack_34,(void *)0x0);
  __this_00[1].klass = (void *)(undefined4)uStack_34;
  __this_00[1].monitor = (void *)uStack_34._4_4_;
  __this_00[1].m_UnityRuntimeReferenceData = UStack_2c;
  UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
  return;
}
