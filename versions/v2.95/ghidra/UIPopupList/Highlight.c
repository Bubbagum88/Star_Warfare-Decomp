// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__Highlight (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x33b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Highlight(UIPopupList *__this,UILabel *lbl,bool instant,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayer *x;
  UIAtlas_Sprite *pUVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *go;
  TweenPosition *pTVar7;
  UnityEngine_Component *__this_04;
  void *method_00;
  void *method_01;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float x_00;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  if (cRam0141bf14 == '\0') {
    uVar4 = func_0x00e8e864(0x8000005e);
    *(undefined4 *)PTR_DAT_0127c674 = uVar4;
    cRam0141bf14 = '\x01';
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mHighlight,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if (lbl != (UILabel *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)lbl,*(void **)PTR_DAT_0127c674);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
      if (bVar3) {
        return;
      }
    }
    __this->mHighlightedLabel = lbl;
    if (__this->mHighlight != (UISprite *)0x0) {
      pUVar5 = UISprite::GetAtlasSprite(__this->mHighlight,(void *)0x0);
      if (pUVar5 == (UIAtlas_Sprite *)0x0) {
        return;
      }
      __this_00.m_YMin = (float)extraout_s1;
      __this_00.m_XMin = (float)extraout_s0;
      __this_00.m_Width = (float)extraout_s2;
      __this_00.m_Height = extraout_s3;
      fVar8 = UnityEngine.Rect::get_xMin(__this_00,&pUVar5->inner);
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = fVar8;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      fVar8 = UnityEngine.Rect::get_xMin(__this_01,&pUVar5->outer);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar8;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar8 = UnityEngine.Rect::get_yMin(__this_02,&pUVar5->inner);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar8;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      UnityEngine.Rect::get_yMin(__this_03,&pUVar5->outer);
      pUVar6 = UIWidget::get_cachedTransform((UIWidget *)lbl,method_00);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_4c,pUVar6)
        ;
        FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                       0x20);
        uStack_54 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        UVar2.z = UVar2.z;
        UVar2.x = (float)(int)uVar1;
        UVar2.y = (float)(int)((ulonglong)uVar1 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,&uStack_58);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_03;
        b.z = extraout_s5;
        a.y = (float)extraout_s1_03;
        a.x = (float)extraout_s0_00;
        a.z = extraout_s2_03;
        UnityEngine.Vector3::op_Addition(apvStack_64,a,b,(void *)0x0);
        if ((instant) || (__this->isAnimated == false)) {
          if ((__this->mHighlight != (UISprite *)0x0) &&
             (pUVar6 = UIWidget::get_cachedTransform((UIWidget *)__this->mHighlight,method_01),
             pUVar6 != (UnityEngine_Transform *)0x0)) {
            value.y = (float)extraout_s1_05;
            value.x = (float)extraout_s0_01;
            value.z = extraout_s2_05;
            UnityEngine.Transform::set_localPosition(pUVar6,value,apvStack_64[0]);
            return;
          }
        }
        else if (__this->mHighlight != (UISprite *)0x0) {
          go = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mHighlight,(void *)0x0);
          pos.y = (float)extraout_s2_04;
          pos.x = (float)extraout_s1_04;
          pos.z = extraout_s3_04;
          pTVar7 = TweenPosition::Begin(go,go,duration,pos,(void *)0x3dcccccd);
          if (pTVar7 != (TweenPosition *)0x0) {
            pTVar7->method = 2;
            return;
          }
        }
      }
    }
  }
LAB_00037cec:
  __this_04 = (UnityEngine_Component *)func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_04[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar6 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    __this_04[3].klass = pUVar6;
    return;
  }
  return;
}
