// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__OnPressForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x426848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  UnityEngine_Transform *trans;
  UISprite *__this_00;
  UnityEngine_Camera *method_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 v;
  undefined8 extraout_var_01;
  float fStack_78;
  float fStack_74;
  UnityEngine_Camera UStack_70;
  undefined1 auStack_64 [12];
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72e24 == '\0') {
    func_0x00b9583c(0x2e11);
    cRam00e72e24 = '\x01';
  }
  func_0x00112de0(&fStack_40,0x18);
  if (isPressed) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this->mCam = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    __this_00 = __this->mFG;
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    trans = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
    NGUIMath::CalculateAbsoluteWidgetBounds(&UStack_58,(void *)0x0,trans,(void *)0x0);
    fStack_40 = UStack_58.m_Center.x;
    fStack_3c = UStack_58.m_Center.y;
    fStack_38 = UStack_58.m_Center.z;
    fStack_34 = UStack_58.m_Extents.x;
    fStack_30 = UStack_58.m_Extents.y;
    fStack_2c = UStack_58.m_Extents.z;
    method_00 = __this->mCam;
    position.x = (float)func_0x009199e8(auStack_64,&fStack_40,0);
    position.y = (float)(int)extraout_var;
    position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (method_00 == (UnityEngine_Camera *)0x0) {
      position.x = (float)func_0x00bbf674();
      position.y = (float)(int)extraout_var_00;
      position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    v = UnityEngine.Camera::WorldToScreenPoint(&UStack_70,position,method_00);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      v.x = (float)func_0x00ba83b8();
      v.y = (float)(int)extraout_var_01;
      v.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Vector2::op_Implicit(&fStack_78,v,(void *)0x0);
    (__this->mScreenPos).x = fStack_78;
    (__this->mScreenPos).y = fStack_74;
  }
  else if (__this->onDragFinished != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke(__this->onDragFinished,(void *)0x0);
  }
  return;
}
