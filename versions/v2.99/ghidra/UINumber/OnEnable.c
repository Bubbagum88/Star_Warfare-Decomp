// UINumber - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumber__OnEnable (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415aa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::OnEnable(UINumber *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  void *method_00;
  float extraout_r0;
  WWWBehaviorScript *x;
  int iVar4;
  float extraout_r0_00;
  UILabel *pUVar5;
  WWWManager **ppWVar6;
  uint in_fpscr;
  undefined4 uVar7;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar8 [12];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  float extraout_s5;
  float extraout_s5_00;
  float fVar10;
  void *pvVar11;
  UnityEngine_Vector3 b;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_38;
  
  if (cRam00e72db6 == '\0') {
    func_0x00b9583c(0x2d97);
    cRam00e72db6 = '\x01';
  }
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_38,pUVar2);
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_48,pUVar2);
  uVar7 = extraout_s3;
  uVar9 = extraout_s4;
  fVar10 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar7 = extraout_s3_00;
    uVar9 = extraout_s4_00;
    fVar10 = extraout_s5_00;
  }
  b.y = (float)uVar9;
  b.x = (float)uVar7;
  b.z = fVar10;
  auVar8._0_4_ = UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_38.klass);
  auVar8._4_8_ = extraout_var_00;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    auVar8._0_4_ = (float)func_0x00ba83b8();
    auVar8._4_8_ = extraout_var_01;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,auVar8._0_4_,auVar8._4_4_,auVar8._8_4_,method_00);
  pUVar5 = __this->m_Label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
  uVar7 = VectorSignedToFloat((int)((extraout_r0 / 80.0) * 464.0 + 48.0),
                              (byte)(in_fpscr >> 0x16) & 3);
  uStack_50 = 0;
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  value.x = (float)func_0x00ae7d38(&pvStack_58,uVar7,uVar7,0x3f800000,0);
  value.y = (float)(int)extraout_var_02;
  value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar2,value,pvStack_58);
  pUVar5 = __this->m_Label;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e69694);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    iVar4 = UnityEngine.Random::Range((void *)0x0,-10,10,(void *)0x0);
    uVar7 = VectorSignedToFloat(iVar4 * 0xf,(byte)(in_fpscr >> 0x16) & 3);
    if (x == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pvVar11 = pvRam00000064;
      func_0x00bbf674();
    }
    else {
      pvVar11 = x[6].monitor;
    }
    UStack_38.m_CachedPtr = (void *)0x0;
    UStack_38.monitor = (void *)0x0;
    UStack_38.klass = (void *)0x0;
    func_0x00ae7d38(&UStack_38,uVar7,pvVar11,x[6].m_CachedPtr,0);
    if (x == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    x[6].klass = UStack_38.klass;
    x[6].monitor = UStack_38.monitor;
    x[6].m_CachedPtr = UStack_38.m_CachedPtr;
    if (x == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pvVar11 = pvRam00000070;
      func_0x00bbf674();
      ppWVar6 = (WWWManager **)0x6c;
    }
    else {
      pvVar11 = x[7].klass;
      ppWVar6 = &x[6].mWWWManager;
    }
    UStack_48.m_CachedPtr = (void *)0x0;
    UStack_48.monitor = (void *)0x0;
    UStack_48.klass = (WWWManager *)0x0;
    func_0x00ae7d38(&UStack_48,uVar7,pvVar11,ppWVar6[2],0);
    if (x == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    *ppWVar6 = UStack_48.klass;
    x[7].klass = UStack_48.monitor;
    x[7].monitor = UStack_48.m_CachedPtr;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0_00;
  return;
}
