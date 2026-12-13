// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__SendInput (Robot_o* __this, const MethodInfo* method);
// RVA 0x39bc68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SendInput(Robot *__this,void *method)

{
  bool isMoving;
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  SendPlayerInputRequest *__this_00;
  NetworkManager *__this_01;
  UnityEngine_GameObject *pUVar4;
  InputInfo *pIVar5;
  bool fire;
  uint in_fpscr;
  undefined4 uVar6;
  UnityEngine_Vector3 euler;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Transform UStack_44;
  void *apvStack_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = (uint)bRam00e72bce;
  if (uVar1 == 0) {
    func_0x00b9583c(0x22f6);
    uVar1 = 0xac6f22;
    method = (void *)0x1;
    bRam00e72bce = 1;
  }
  pUVar4 = __this->o;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
  uVar6 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  auVar7._0_4_ = func_0x00ae7d38(&uStack_28,0,uVar6,0,0);
  auVar7._4_12_ = extraout_var;
  euler = auVar7._0_12_;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar8._0_4_ = func_0x00ba83b8();
    auVar8._4_12_ = extraout_var_00;
    euler = auVar8._0_12_;
  }
  value = UnityEngine.Quaternion::Euler(apvStack_38,euler,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_01._0_4_;
    value.z = (float)extraout_var_01._4_4_;
    value.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_38[0]);
  pUVar4 = __this->o;
  pIVar5 = __this->inputInfo;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_44,pUVar2);
  if (pIVar5 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  (pIVar5->moveDirection).x = (float)UStack_44.klass;
  (pIVar5->moveDirection).y = (float)UStack_44.monitor;
  (pIVar5->moveDirection).z = (float)UStack_44.m_CachedPtr;
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pIVar5 = __this->inputInfo;
  if (pIVar5 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  pIVar5->fire = iVar3 < 0x32;
  pIVar5 = __this->inputInfo;
  if (pIVar5 == (InputInfo *)0x0) {
    func_0x00bbf674();
    pIVar5 = __this->inputInfo;
    fire = cRam00000008 != '\0';
    if (pIVar5 == (InputInfo *)0x0) {
      func_0x00bbf674();
      pIVar5 = (InputInfo *)0x0;
    }
  }
  else {
    fire = pIVar5->fire != false;
  }
  isMoving = InputInfo::IsMoving(pIVar5,(void *)0x0);
  __this_00 = (SendPlayerInputRequest *)func_0x00bcd2dc(_DAT_00e65670);
  SendPlayerInputRequest::_ctor(__this_00,fire,isMoving,(void *)0x0);
  __this_01 = __this->network;
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  return;
}
