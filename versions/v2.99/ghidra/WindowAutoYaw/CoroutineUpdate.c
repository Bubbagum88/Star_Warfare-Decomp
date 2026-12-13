// WindowAutoYaw - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowAutoYaw__CoroutineUpdate (WindowAutoYaw_o* __this, float delta, const MethodInfo* method);
// RVA 0xb30600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowAutoYaw::CoroutineUpdate(WindowAutoYaw *__this,float delta,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Camera *method_00;
  UnityEngine_Transform *pUVar2;
  float y;
  UnityEngine_Vector3 UVar3;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  float fVar5;
  void *apvStack_50 [4];
  UnityEngine_Camera UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e761cf == '\0') {
    delta = (float)func_0x00b9583c(0x31f2);
    cRam00e761cf = '\x01';
  }
  x = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(delta);
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mTrans;
    method_00 = __this->uiCamera;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar3 = UnityEngine.Transform::get_position(&UStack_34,pUVar2);
    if (method_00 == (UnityEngine_Camera *)0x0) {
      auVar4._0_4_ = func_0x00bbf674();
      auVar4._4_12_ = extraout_var;
      UVar3 = auVar4._0_12_;
    }
    UVar3 = UnityEngine.Camera::WorldToViewportPoint(&UStack_40,UVar3,method_00);
    y = UVar3.y;
    fVar5 = __this->yawAmount;
    pUVar2 = __this->mTrans;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
      y = extraout_var_00._0_4_;
    }
    value = UnityEngine.Quaternion::Euler
                      (apvStack_50,((float)UStack_40.klass + (float)UStack_40.klass + -1.0) * fVar5,
                       y,-1.0,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_01._0_4_;
      value.z = (float)extraout_var_01._4_4_;
      value.w = (float)extraout_var_01._8_4_;
    }
    UnityEngine.Transform::set_localRotation(pUVar2,value,apvStack_50[0]);
  }
  return;
}
