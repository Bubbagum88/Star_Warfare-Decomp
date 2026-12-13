// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__Up (StateItem_o* __this, bool forever, const MethodInfo* method);
// RVA 0x11bcec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Up(StateItem *__this,bool forever,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_64;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e62f64 == '\0') {
    func_0x00b9583c(0x276d);
    cRam00e62f64 = '\x01';
  }
  __this->mIsItemPop = true;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_3c,pUVar1);
  fVar5 = __this->initY;
  fVar6 = __this->targetY;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UStack_48.m_CachedPtr = (void *)0x0;
  UStack_48.monitor = (void *)0x0;
  UStack_48.klass = (void *)0x0;
  a.x = (float)func_0x00ae7d38(&UStack_48,0,((fVar6 - fVar5) * extraout_r0) / __this->moveTime,0,0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar3 = extraout_s3;
  uVar4 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar3 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  b.y = (float)uVar4;
  b.x = (float)uVar3;
  b.z = fVar5;
  value = UnityEngine.Vector3::op_Addition(&pvStack_58,a,b,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar1,value,pvStack_58);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_64,pUVar1);
  if (__this->targetY <= (float)UStack_64.monitor) {
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_3c,pUVar2);
    fVar5 = __this->targetY;
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_48,pUVar2);
    uStack_50 = 0;
    uStack_54 = 0;
    pvStack_58 = (void *)0x0;
    value_00.x = (float)func_0x00ae7d38(&pvStack_58,UStack_3c.klass,fVar5,UStack_48.m_CachedPtr,0);
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_03;
      value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar1,value_00,pvStack_58);
    if (!forever) {
      __this->mNextState = 2;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->mUpdateTime = extraout_r0_00;
    }
  }
  return;
}
