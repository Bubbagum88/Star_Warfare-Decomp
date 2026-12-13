// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__CheckKnocked (SatanMachine_o* __this, float speed, const MethodInfo* method);
// RVA 0x1c31c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::CheckKnocked(SatanMachine *__this,float speed,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  GameApp *pGVar3;
  GameMode *__this_00;
  PlayerOnKnockedRequest *__this_01;
  NetworkManager *__this_02;
  Player *pPVar4;
  float fVar5;
  float speed_00;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar7;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined1 auStack_74 [12];
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e72426 == '\0') {
    speed = (float)func_0x00b9583c(0x237c);
    cRam00e72426 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674(speed);
  }
  pUVar2 = Player::GetTransform(pPVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_44,pUVar2);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_50,pUVar2);
  func_0x00ae7d38(&pvStack_38,UStack_44.klass,0,UStack_50.m_CachedPtr,0);
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_5c,pUVar2);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_position(&UStack_68,pUVar2);
  uVar7 = extraout_s3;
  uVar8 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar6.x = (float)func_0x00ba83b8();
    UVar6.y = (float)(int)extraout_var;
    UVar6.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar7 = extraout_s3_00;
    uVar8 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  b.y = (float)uVar8;
  b.x = (float)uVar7;
  b.z = fVar5;
  UVar6 = UnityEngine.Vector3::op_Subtraction(auStack_74,UVar6,b,(void *)0x0);
  to.y = (float)b.y;
  to.x = (float)extraout_s3_01;
  to.z = b.z;
  UnityEngine.Vector3::Angle((void *)0x0,UVar6,to,pvStack_38);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar5 = ABS(extraout_r0);
  pPVar4 = __this->player;
  if (90.0 < fVar5) {
    method = (void *)-(float)method;
  }
  if (pPVar4 == (Player *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  Player::OnKnocked(pPVar4,fVar5,method);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar1) {
    __this_01 = (PlayerOnKnockedRequest *)func_0x00bcd2dc(_DAT_00e65310);
    PlayerOnKnockedRequest::_ctor(__this_01,speed_00,method);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (__this_02 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  }
  return;
}
