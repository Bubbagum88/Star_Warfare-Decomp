// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__AnimateScale (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x41e924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateScale
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *__this_00;
  int iVar2;
  TweenScale *pTVar3;
  TweenPosition *pTVar4;
  UIFont *__this_01;
  uint in_fpscr;
  float fVar5;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float extraout_s3;
  float extraout_s3_00;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 pos;
  void *pvVar6;
  undefined4 uVar7;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  
  if (widget == (UIWidget *)0x0) {
    func_0x00bbf674(bottom);
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
  }
  __this_00 = UIWidget::get_cachedTransform(widget,(void *)0x0);
  __this_01 = __this->font;
  if (__this_01 == (UIFont *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UIFont::get_size(__this_01,(void *)0x0);
  fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = fVar5 * __this->textScale + __this->mBgBorder + __this->mBgBorder;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_3c,__this_00);
  pvVar6 = UStack_3c.m_CachedPtr;
  pvVar1 = UStack_3c.monitor;
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  value.x = (float)func_0x00ae7d38(&pvStack_48,UStack_3c.klass,fVar5,UStack_3c.m_CachedPtr,0);
  value.y = (float)(int)extraout_var;
  value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(__this_00,value,pvStack_48);
  uVar7 = 0;
  scale.z = extraout_s3;
  scale.x = value.y;
  scale.y = value.z;
  pTVar3 = TweenScale::Begin((void *)0x0,go,value.x,scale,(void *)0x3e19999a);
  if (pTVar3 == (TweenScale *)0x0) {
    func_0x00bbf674();
  }
  pTVar3->method = 2;
  if (placeAbove) {
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_3c,__this_00);
    uStack_40 = 0;
    uStack_44 = 0;
    pvStack_48 = (void *)0x0;
    value_00.x = (float)func_0x00ae7d38(&pvStack_48,UStack_3c.klass,
                                        fVar5 + ((float)UStack_3c.monitor - (float)pvVar1),
                                        UStack_3c.m_CachedPtr,0,pvVar6,uVar7);
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_02;
      value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(__this_00,value_00,pvStack_48);
    pos.z = extraout_s3_00;
    pos.x = value_00.y;
    pos.y = value_00.z;
    pTVar4 = TweenPosition::Begin((void *)0x0,go,value_00.x,pos,(void *)0x3e19999a);
    if (pTVar4 == (TweenPosition *)0x0) {
      func_0x00bbf674();
    }
    pTVar4->method = 2;
  }
  return;
}
