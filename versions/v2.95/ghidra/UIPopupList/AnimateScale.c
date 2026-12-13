// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__AnimateScale (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateScale
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *__this_01;
  int iVar2;
  void *__this_02;
  TweenScale *pTVar3;
  void *__this_03;
  TweenPosition *pTVar4;
  UIPopupList *__this_04;
  void *method_00;
  UIWidget *widget_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  float duration_00;
  float bottom_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  float x;
  float extraout_s3_00;
  float x_00;
  float extraout_s3_01;
  float y;
  float y_00;
  float z;
  float z_00;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 pos;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  void *pvStack_30;
  
  if (widget != (UIWidget *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
    __this_01 = UIWidget::get_cachedTransform(widget,method_00);
    if (__this->font != (UIFont *)0x0) {
      iVar2 = UIFont::get_size(__this->font,(void *)0x0);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar6 = FloatVectorAdd(CONCAT44(extraout_s3,__this->mBgBorder),
                             CONCAT44(extraout_s3,__this->mBgBorder),2);
      uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,__this->textScale),2,0x20);
      if (__this_01 != (UnityEngine_Transform *)0x0) {
        uVar5 = FloatVectorAdd(uVar5,uVar6,2);
        UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_34,__this_01)
        ;
        uStack_3c = 0;
        UStack_4c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
        UVar1.y = (float)extraout_s1_00;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        UnityEngine.Transform::set_localScale
                  (__this_01,UVar1,UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
        scale.y = (float)extraout_s2_00;
        scale.x = (float)extraout_s1_01;
        scale.z = extraout_s3_00;
        pTVar3 = TweenScale::Begin(__this_02,go,duration,scale,(void *)0x3e19999a);
        if (pTVar3 != (TweenScale *)0x0) {
          pTVar3->method = 2;
          if (placeAbove) {
            UVar1 = UnityEngine.Transform::get_localPosition(&UStack_4c,__this_01);
            uStack_54 = 0;
            uVar6 = FloatVectorSub(CONCAT44(UStack_4c.monitor,UStack_4c.monitor),
                                   CONCAT44(pvStack_30,pvStack_30),2,0x20);
            pvStack_58 = (void *)0x0;
            uStack_50 = 0;
            uVar5 = FloatVectorAdd(uVar5,uVar6,2);
            __this_00.z = UVar1.z;
            __this_00.x = (float)(int)uVar5;
            __this_00.y = (float)(int)((ulonglong)uVar5 >> 0x20);
            UnityEngine.Vector3::_ctor(__this_00,x_00,y_00,z_00,&pvStack_58);
            value.y = (float)extraout_s1_02;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_01;
            UnityEngine.Transform::set_localPosition(__this_01,value,pvStack_58);
            pos.y = (float)extraout_s2_02;
            pos.x = (float)extraout_s1_03;
            pos.z = extraout_s3_01;
            pTVar4 = TweenPosition::Begin(__this_03,go,duration_00,pos,(void *)0x3e19999a);
            if (pTVar4 == (TweenPosition *)0x0) goto LAB_00038630;
            pTVar4->method = 2;
          }
          return;
        }
      }
    }
  }
LAB_00038630:
  uVar5 = func_0x00e899f0();
  widget_00 = (UIWidget *)((ulonglong)uVar5 >> 0x20);
  AnimateColor((UIPopupList *)uVar5,widget_00,method_01);
  AnimatePosition(__this_04,widget_00,SUB41(method_01,0),bottom_00,method_02);
  return;
}
