// RocketGeneratorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketGeneratorScript__Update (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b61a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Update(RocketGeneratorScript *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  WWWBehaviorScript *pWVar3;
  Timer *pTVar4;
  UnityEngine_Transform *pUVar5;
  WWWManager *pWVar6;
  UnityEngine_Transform *target;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  puVar2 = (undefined *)(uint)bRam00e723ea;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x231d);
    puVar2 = &UNK_00cac206;
    method = (void *)0x1;
    bRam00e723ea = 1;
  }
  pTVar4 = __this->timer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    pUVar5 = __this->A1;
    pUVar7 = __this->rocketPrefab;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar5);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar8 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
    uVar9 = extraout_s4;
    uVar10 = extraout_s5;
    uVar11 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar8.x = (float)func_0x00ba83b8();
      UVar8.y = (float)extraout_var._0_4_;
      UVar8.z = (float)extraout_var._4_4_;
      UVar8.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_00;
      uVar10 = extraout_s5_00;
      uVar11 = extraout_s6_00;
    }
    rotation.x = UVar8.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar11;
    rotation.z = (float)uVar10;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar8._0_12_,rotation,UStack_2c.klass);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    target = __this->A2;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::LookAt(pUVar5,target,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e69298);
    pWVar6 = (WWWManager *)__this->A1;
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pUVar5 = __this->A2;
      pWRam0000000c = pWVar6;
      func_0x00bbf674();
    }
    else {
      pWVar3->mWWWManager = pWVar6;
      pUVar5 = __this->A2;
    }
    pWVar3[1].klass = pUVar5;
    pTVar4 = __this->timer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar4,(void *)0x0);
  }
  return;
}
