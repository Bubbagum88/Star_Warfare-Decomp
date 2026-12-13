// RocketGeneratorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketGeneratorScript__Start (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b5f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Start(RocketGeneratorScript *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  Timer *__this_00;
  float in_s0;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  UnityEngine_Vector3 b;
  undefined4 uVar7;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e723e9 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x231c);
    method = (void *)0x1;
    cRam00e723e9 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  __this_00 = __this->timer;
  if (__this_00 == (Timer *)0x0) {
    in_s0 = (float)func_0x00bbf674(0,method);
  }
  Timer::SetTimer(__this_00,in_s0,false,(void *)0x0);
  pUVar1 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71a50,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
  __this->A1 = pUVar2;
  pUVar1 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71a54,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
  __this->A2 = pUVar2;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar2);
  pUVar2 = __this->A1;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_40,pUVar2);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  uVar7 = 0;
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar6;
  UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
  uStack_28 = uStack_50;
  uStack_24 = uStack_4c;
  uStack_20 = uStack_48;
  func_0x00ae8d14(&fStack_5c,&uStack_28,0,uStack_4c,UStack_34.m_CachedPtr,UStack_40.klass,
                  UStack_40.monitor,UStack_40.m_CachedPtr,uVar7);
  (__this->dir).x = fStack_5c;
  (__this->dir).y = fStack_58;
  (__this->dir).z = fStack_54;
  pUVar3 = (UnityEngine_GameObject *)
           UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a58,(void *)0x0);
  pUVar1 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    if (((UnityEngine_Object *)pUVar3)->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_GameObject *)0x0;
    }
    pUVar1 = pUVar3;
  }
  __this->rocketPrefab = pUVar1;
  return;
}
