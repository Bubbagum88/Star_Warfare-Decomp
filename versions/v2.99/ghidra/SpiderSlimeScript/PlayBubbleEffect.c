// SpiderSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSlimeScript__PlayBubbleEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x106bb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::PlayBubbleEffect(SpiderSlimeScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *y;
  WWWManager *pWVar4;
  UnityEngine_Quaternion UVar5;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar7;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar8;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e62f0f == '\0') {
    func_0x00b9583c(0x26ab);
    cRam00e62f0f = '\x01';
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71bc8,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,method_00);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar5 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  uVar6 = extraout_s4;
  uVar7 = extraout_s5;
  uVar8 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)extraout_var._0_4_;
    UVar5.z = (float)extraout_var._4_4_;
    UVar5.w = (float)extraout_var._8_4_;
    uVar6 = extraout_s4_00;
    uVar7 = extraout_s5_00;
    uVar8 = extraout_s6_00;
  }
  rotation.x = UVar5.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar8;
  rotation.z = (float)uVar7;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar5._0_12_,rotation,UStack_2c.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  y = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e69300);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
  if (bVar1) {
    pWVar4 = (WWWManager *)__this->disappearTime;
    if (y == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    y->mWWWManager = pWVar4;
  }
  return;
}
