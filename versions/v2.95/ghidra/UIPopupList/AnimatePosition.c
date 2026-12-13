// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__AnimatePosition (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimatePosition
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  TweenPosition *pTVar4;
  int iVar5;
  int iVar6;
  void *__this_01;
  TweenScale *pTVar7;
  void *__this_02;
  UIPopupList *__this_03;
  UIWidget *pUVar8;
  void *method_00;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 *method_04;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  float duration_00;
  undefined4 extraout_s0_01;
  float duration_01;
  float bottom_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float x_00;
  float extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 pos_00;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  UnityEngine_Transform UStack_a0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  void *pvStack_84;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if ((widget != (UIWidget *)0x0) &&
     (pUVar2 = UIWidget::get_cachedTransform(widget,widget), __this = (UIPopupList *)0x0,
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_2c,pUVar2);
    if (placeAbove) {
      method_04 = &uStack_38;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
    }
    else {
      method_04 = &uStack_44;
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
    }
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,method_04);
    method_03 = (void *)*method_04;
    pUVar2 = UIWidget::get_cachedTransform(widget,method_04 + 1);
    __this = (UIPopupList *)0x0;
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UnityEngine.Transform::set_localPosition(pUVar2,UVar1,method_03);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
      pos.y = (float)extraout_s2_00;
      pos.x = (float)extraout_s1_00;
      pos.z = extraout_s3;
      pTVar4 = TweenPosition::Begin(pUVar3,pUVar3,duration,pos,(void *)0x3e19999a);
      __this = (UIPopupList *)0x0;
      if (pTVar4 != (TweenPosition *)0x0) {
        pTVar4->method = 2;
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0(__this);
  pUVar8 = (UIWidget *)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  if (pUVar8 != (UIWidget *)0x0) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
    pUVar2 = UIWidget::get_cachedTransform(pUVar8,method_00);
    if (*(UIFont **)(iVar5 + 0x14) != (UIFont *)0x0) {
      iVar6 = UIFont::get_size(*(UIFont **)(iVar5 + 0x14),(void *)0x0);
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x94)),
                             CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x94)),2);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x34)),2,0x20)
      ;
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        uVar10 = FloatVectorAdd(uVar10,uVar9,2);
        UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_88,pUVar2);
        uStack_90 = 0;
        UStack_a0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_8c = 0;
        UnityEngine.Vector3::_ctor
                  (UVar1,x_00,y_00,z_00,&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_00;
        value.z = extraout_s2_01;
        UnityEngine.Transform::set_localScale
                  (pUVar2,value,UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
        scale.y = (float)extraout_s2_02;
        scale.x = (float)extraout_s1_03;
        scale.z = extraout_s3_01;
        pTVar7 = TweenScale::Begin(__this_01,pUVar3,duration_00,scale,(void *)0x3e19999a);
        if (pTVar7 != (TweenScale *)0x0) {
          pTVar7->method = 2;
          if (extraout_r2 == 1) {
            UVar1 = UnityEngine.Transform::get_localPosition(&UStack_a0,pUVar2);
            uStack_a8 = 0;
            uVar9 = FloatVectorSub(CONCAT44(UStack_a0.monitor,UStack_a0.monitor),
                                   CONCAT44(pvStack_84,pvStack_84),2,0x20);
            pvStack_ac = (void *)0x0;
            uStack_a4 = 0;
            uVar10 = FloatVectorAdd(uVar10,uVar9,2);
            __this_00.z = UVar1.z;
            __this_00.x = (float)(int)uVar10;
            __this_00.y = (float)(int)((ulonglong)uVar10 >> 0x20);
            UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&pvStack_ac);
            value_00.y = (float)extraout_s1_04;
            value_00.x = (float)extraout_s0_01;
            value_00.z = extraout_s2_03;
            UnityEngine.Transform::set_localPosition(pUVar2,value_00,pvStack_ac);
            pos_00.y = (float)extraout_s2_04;
            pos_00.x = (float)extraout_s1_05;
            pos_00.z = extraout_s3_02;
            pTVar4 = TweenPosition::Begin(__this_02,pUVar3,duration_01,pos_00,(void *)0x3e19999a);
            if (pTVar4 == (TweenPosition *)0x0) goto LAB_00038630;
            pTVar4->method = 2;
          }
          return;
        }
      }
    }
  }
LAB_00038630:
  uVar10 = func_0x00e899f0();
  pUVar8 = (UIWidget *)((ulonglong)uVar10 >> 0x20);
  AnimateColor((UIPopupList *)uVar10,pUVar8,method_01);
  AnimatePosition(__this_03,pUVar8,SUB41(method_01,0),bottom_00,method_02);
  return;
}
