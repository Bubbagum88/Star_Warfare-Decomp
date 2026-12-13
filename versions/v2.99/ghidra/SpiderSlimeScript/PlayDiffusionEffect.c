// SpiderSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSlimeScript__PlayDiffusionEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x106518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::PlayDiffusionEffect(SpiderSlimeScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion UVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar9;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Quaternion rotation;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e62f0e == '\0') {
    func_0x00b9583c(0x26ac);
    cRam00e62f0e = '\x01';
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71bc4,(void *)0x0);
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
  UnityEngine.Transform::get_position(&UStack_3c,method_00);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar5 = UnityEngine.Quaternion::get_identity(&pvStack_50,(void *)0x0);
  uVar8 = extraout_s4;
  uVar9 = extraout_s5;
  uVar10 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)extraout_var._0_4_;
    UVar5.z = (float)extraout_var._4_4_;
    UVar5.w = (float)extraout_var._8_4_;
    uVar8 = extraout_s4_00;
    uVar9 = extraout_s5_00;
    uVar10 = extraout_s6_00;
  }
  rotation.x = UVar5.w;
  rotation.y = (float)uVar8;
  rotation.w = (float)uVar10;
  rotation.z = (float)uVar9;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar5._0_12_,rotation,UStack_3c.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e69300);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar4,(void *)0x0)
  ;
  if (bVar1) {
    fVar11 = __this->maxScale;
    fVar12 = __this->diffuseSpeed;
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4->mWWWManager = (WWWManager *)(fVar11 / fVar12);
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e69158);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar4,(void *)0x0)
  ;
  if (bVar1) {
    uStack_48 = 0;
    uStack_4c = 0;
    pvStack_50 = (void *)0x0;
    auVar6._0_4_ = func_0x00ae7d38(&pvStack_50,__this->maxScale,0,__this->maxScale,0);
    auVar6._4_12_ = extraout_var_00;
    value = auVar6._0_12_;
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      auVar7._0_4_ = func_0x00bbf674();
      auVar7._4_12_ = extraout_var_01;
      value = auVar7._0_12_;
    }
    UnityEngine.ParticleEmitter::set_rndVelocity
              ((UnityEngine_ParticleEmitter *)pWVar4,value,pvStack_50);
  }
  return;
}
