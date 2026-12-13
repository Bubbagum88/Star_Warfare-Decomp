// TweenAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenAlpha__OnUpdate (TweenAlpha_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42a34

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::OnUpdate(TweenAlpha *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Color value;
  undefined *puVar1;
  bool bVar2;
  UIWidget *pUVar3;
  UIPanel *__this_00;
  void *method_00;
  undefined4 uVar4;
  float extraout_r0;
  void *pvVar5;
  UnityEngine_Material *mat;
  void *method_01;
  int iVar6;
  float extraout_s0;
  float extraout_s0_00;
  float value_00;
  float in_s1;
  undefined4 extraout_s2;
  float in_s2;
  float extraout_s3;
  
  UnityEngine.Mathf::Lerp((void *)0x0,factor,in_s1,in_s2,(void *)__this->from);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar3 = __this->mWidget;
    if (pUVar3 != (UIWidget *)0x0) {
      value.g = (float)method_00;
      value.r = (float)method_00;
      value.b = (float)extraout_s2;
      value.a = extraout_s3;
      UIWidget::set_color(pUVar3,value,(void *)(pUVar3->mColor).r);
      return;
    }
  }
  else {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_00 = __this->mPanel;
    if (__this_00 != (UIPanel *)0x0) {
      value_00 = extraout_s0;
      if (cRam0141c2b0 == '\0') {
        uVar4 = func_0x00e8e864(0x800000e9,method_00,0);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
        uVar4 = func_0x00e8e864(0x800000ea);
        *(undefined4 *)PTR_DAT_0127ca14 = uVar4;
        cRam0141c2b0 = '\x01';
        value_00 = extraout_s0_00;
      }
      UnityEngine.Mathf::Clamp01((void *)0x0,value_00,method_00);
      if (__this_00->mAlpha == extraout_r0) {
        return;
      }
      __this_00->mAlpha = extraout_r0;
      __this_00->mCheckVisibility = true;
      puVar1 = PTR_DAT_0127ca10;
      pvVar5 = __this_00->mDrawCalls;
      if (pvVar5 != (void *)0x0) {
        iVar6 = 0;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= iVar6) goto LAB_000555c8;
          pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar6,*(void **)puVar1);
          if (pUVar3 == (UIWidget *)0x0) goto LAB_000555f8;
          mat = UIDrawCall::get_material((UIDrawCall *)pUVar3,(void *)0x0);
          UIPanel::MarkMaterialAsChanged(__this_00,mat,false,method_01);
          pvVar5 = __this_00->mDrawCalls;
          iVar6 = iVar6 + 1;
        } while (pvVar5 != (void *)0x0);
      }
      func_0x00e899f0();
LAB_000555c8:
      puVar1 = PTR_DAT_0127ca14;
      pvVar5 = __this_00->mWidgets;
      if (pvVar5 != (void *)0x0) {
        iVar6 = 0;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= iVar6) {
            return;
          }
          pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar6,*(void **)puVar1);
          if (pUVar3 == (UIWidget *)0x0) break;
          UIWidget::MarkAsChangedLite(pUVar3,(void *)0x0);
          pvVar5 = __this_00->mWidgets;
          iVar6 = iVar6 + 1;
        } while (pvVar5 != (void *)0x0);
      }
LAB_000555f8:
      func_0x00e899f0();
      return;
    }
  }
  func_0x00e899f0();
  return;
}
