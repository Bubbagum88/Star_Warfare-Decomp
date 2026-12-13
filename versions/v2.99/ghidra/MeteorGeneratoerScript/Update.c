// MeteorGeneratoerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeteorGeneratoerScript__Update (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x29ce5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorGeneratoerScript::Update(MeteorGeneratoerScript *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  WWWBehaviorScript *pWVar3;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar4;
  Timer *pTVar5;
  WWWManager *pWVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 uVar12;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  void *apvStack_5c [4];
  void *apvStack_4c [3];
  undefined1 auStack_40 [16];
  void *apvStack_30 [3];
  
  uVar2 = (uint)bRam00e727dd;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1b00);
    uVar2 = 0xbc593d;
    method = (void *)0x1;
    bRam00e727dd = 1;
  }
  pTVar5 = __this->timer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->meteorPrefab;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar8 = UnityEngine.Quaternion::get_identity(auStack_40,(void *)0x0);
    uVar10 = extraout_s4;
    uVar11 = extraout_s5;
    uVar12 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar8.x = (float)func_0x00ba83b8();
      UVar8.y = (float)extraout_var._0_4_;
      UVar8.z = (float)extraout_var._4_4_;
      UVar8.w = (float)extraout_var._8_4_;
      uVar10 = extraout_s4_00;
      uVar11 = extraout_s5_00;
      uVar12 = extraout_s6_00;
    }
    rotation.x = UVar8.w;
    rotation.y = (float)uVar10;
    rotation.w = (float)uVar12;
    rotation.z = (float)uVar11;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar8._0_12_,rotation,apvStack_30[0]);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e6900c);
    pWVar6 = (WWWManager *)__this->A;
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pUVar4 = __this->B;
      pWRam0000000c = pWVar6;
      func_0x00bbf674();
      pURam00000010 = pUVar4;
      func_0x00bbf674();
    }
    else {
      pWVar3->mWWWManager = pWVar6;
      pWVar3[1].klass = __this->B;
    }
    pWVar3[1].monitor = (void *)0x43960000;
    pUVar7 = __this->meteorPrefab;
    UnityEngine.Vector3::get_zero(apvStack_4c,(void *)0x0);
    UVar8 = UnityEngine.Quaternion::get_identity(apvStack_5c,(void *)0x0);
    rotation_00.x = UVar8.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_01;
    rotation_00.z = (float)extraout_s5_01;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar8._0_12_,rotation_00,apvStack_4c[0]);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e6900c);
    pWVar6 = (WWWManager *)__this->D;
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pUVar4 = __this->C;
      pWRam0000000c = pWVar6;
      func_0x00bbf674();
      pURam00000010 = pUVar4;
      func_0x00bbf674();
    }
    else {
      pWVar3->mWWWManager = pWVar6;
      pWVar3[1].klass = __this->C;
    }
    pWVar3[1].monitor = (void *)0x43960000;
    pTVar5 = __this->timer;
    if (pTVar5 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar5,(void *)0x0);
    __this->enableSecondShot = true;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastTime = extraout_r0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if ((0.5 < extraout_r0_00 - __this->lastTime) && (__this->enableSecondShot != false)) {
    pUVar7 = __this->meteorPrefab;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(apvStack_5c,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar9 = UnityEngine.Quaternion::get_identity(auStack_40,(void *)0x0);
    uVar10 = extraout_s4_02;
    uVar11 = extraout_s5_02;
    uVar12 = extraout_s6_02;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar9.x = (float)func_0x00ba83b8();
      UVar9.y = (float)extraout_var_00._0_4_;
      UVar9.z = (float)extraout_var_00._4_4_;
      UVar9.w = (float)extraout_var_00._8_4_;
      uVar10 = extraout_s4_03;
      uVar11 = extraout_s5_03;
      uVar12 = extraout_s6_03;
    }
    rotation_01.x = UVar9.w;
    rotation_01.y = (float)uVar10;
    rotation_01.w = (float)uVar12;
    rotation_01.z = (float)uVar11;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar9._0_12_,rotation_01,apvStack_5c[0]);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e6900c);
    pWVar6 = (WWWManager *)__this->B;
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      pUVar4 = __this->A;
      pWRam0000000c = pWVar6;
      func_0x00bbf674();
      pURam00000010 = pUVar4;
      func_0x00bbf674();
    }
    else {
      pWVar3->mWWWManager = pWVar6;
      pWVar3[1].klass = __this->A;
    }
    pWVar3[1].monitor = (void *)0x43960000;
    __this->enableSecondShot = false;
  }
  return;
}
