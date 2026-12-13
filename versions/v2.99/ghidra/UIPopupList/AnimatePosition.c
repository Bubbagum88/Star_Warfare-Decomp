// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__AnimatePosition (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x41e7e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimatePosition
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  void *method_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *go;
  TweenPosition *pTVar2;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float extraout_s3;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_30;
  
  if (widget == (UIWidget *)0x0) {
    func_0x00bbf674(bottom);
  }
  pUVar1 = UIWidget::get_cachedTransform(widget,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_30,pUVar1);
  UStack_30.m_CachedPtr = (void *)0x0;
  UStack_30.monitor = (void *)0x0;
  UStack_30.klass = (void *)0x0;
  value.x = (float)func_0x00ae7d38(&UStack_30);
  method_00 = UStack_30.klass;
  value.y = (float)(int)extraout_var;
  value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (widget == (UIWidget *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  pUVar1 = UIWidget::get_cachedTransform(widget,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar1,value,method_00);
  if (widget == (UIWidget *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_02;
    value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
  pos.z = extraout_s3;
  pos.x = value.y;
  pos.y = value.z;
  pTVar2 = TweenPosition::Begin((void *)0x0,go,value.x,pos,(void *)0x3e19999a);
  if (pTVar2 == (TweenPosition *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->method = 2;
  return;
}
