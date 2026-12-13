// WindowDragTilt - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowDragTilt__CoroutineUpdate (WindowDragTilt_o* __this, float delta, const MethodInfo* method);
// RVA 0xb3085c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::CoroutineUpdate(WindowDragTilt *__this,float delta,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  undefined4 extraout_s3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 extraout_var [12];
  float strength;
  float deltaTime;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_5c;
  float afStack_50 [3];
  UnityEngine_Transform UStack_44;
  
  if (cRam00e761d1 == '\0') {
    func_0x00b9583c(0x31f5);
    cRam00e761d1 = '\x01';
  }
  if (__this->mInit != false) {
    __this->mInit = false;
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->mTrans = pUVar1;
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_6c,pUVar1);
    (__this->mLastPos).x = (float)UStack_6c.klass;
    (__this->mLastPos).y = (float)UStack_6c.monitor;
    (__this->mLastPos).z = (float)UStack_6c.m_CachedPtr;
  }
  pUVar1 = __this->mTrans;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar4._0_12_ = UnityEngine.Transform::get_position(&UStack_44,pUVar1);
  auVar4._12_4_ = extraout_s3;
  uVar6 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar4._0_4_ = func_0x00ba83b8();
    auVar4._4_12_ = extraout_var;
    uVar6 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  UVar3.x = auVar4._12_4_;
  UVar3.y = (float)uVar6;
  UVar3.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(afStack_50,auVar4._0_12_,UVar3,(void *)0x0);
  pUVar1 = __this->mTrans;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_position(&UStack_5c,pUVar1);
  (__this->mLastPos).x = (float)UStack_5c.klass;
  (__this->mLastPos).y = (float)UStack_5c.monitor;
  (__this->mLastPos).z = (float)UStack_5c.m_CachedPtr;
  strength = __this->mAngle;
  fVar2 = strength + afStack_50[0] * __this->degrees;
  __this->mAngle = fVar2;
  NGUIMath::SpringLerp((void *)0x0,fVar2,UVar3.y,strength,deltaTime,(void *)fVar2);
  uVar5 = extraout_var_00._0_8_;
  __this->mAngle = extraout_r0;
  pUVar1 = __this->mTrans;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar5 = extraout_var_01._0_8_;
  }
  value = UnityEngine.Quaternion::Euler
                    (&UStack_6c,-extraout_r0,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),
                     (void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_localRotation(pUVar1,value,UStack_6c.klass);
  return;
}
