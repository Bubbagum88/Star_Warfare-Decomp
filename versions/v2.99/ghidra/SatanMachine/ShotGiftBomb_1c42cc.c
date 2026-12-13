// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c42cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotGiftBomb(SatanMachine *__this,void *method)

{
  void *forceList;
  void *pvVar1;
  bool bVar2;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *__this_01;
  void *__this_02;
  void *__this_03;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  SatanMachineGiftBombRequest *__this_04;
  NetworkManager *__this_05;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 item;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos;
  float fVar10;
  float fVar11;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (cRam00e7241f == '\0') {
    func_0x00b9583c(0x2395);
    cRam00e7241f = '\x01';
  }
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71a84,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  pUVar8 = __this->bagTrans;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_5c,pUVar8);
  forceList = UStack_5c.klass;
  __this_02 = (void *)func_0x00bcd2dc(_DAT_00e65710);
  System.Collections.Generic.List<Vector3>::_ctor(__this_02,_DAT_00e6929c);
  __this_03 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
  item.y = (float)(int)extraout_var;
  item.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  item.x = extraout_s0;
  System.Collections.Generic.List<short>::_ctor(__this_03,_DAT_00e68cc0);
  if (0 < __this->giftBombTotal) {
    iVar9 = 0;
    do {
      iVar4 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
      if (iVar4 == 1) {
        iVar5 = UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
        iVar6 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
        iVar4 = 1;
        if (iVar6 == 1) {
          iVar4 = -1;
        }
        iVar4 = iVar4 * iVar5;
        iVar7 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
      }
      else {
        iVar4 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
        iVar5 = UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
        iVar6 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
        iVar7 = 1;
        if (iVar6 == 1) {
          iVar7 = -1;
        }
        iVar7 = iVar7 * iVar5;
      }
      fVar10 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_5c,pUVar8);
      pvVar1 = UStack_5c.klass;
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_68,pUVar8);
      item.x = (float)func_0x00ae7d38(&pvStack_50,fVar11 * (float)pvVar1,0x40800000,
                                      fVar10 * (float)UStack_68.m_CachedPtr,0);
      pvVar1 = pvStack_50;
      item.y = (float)(int)extraout_var_00;
      item.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      if (__this_02 == (void *)0x0) {
        item.x = (float)func_0x00bbf674();
        item.y = (float)(int)extraout_var_01;
        item.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      System.Collections.Generic.List<Vector3>::Add(__this_02,item,pvVar1);
      iVar4 = UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
      if (__this_03 == (void *)0x0) {
        item.x = (float)func_0x00bbf674();
        item.y = (float)(int)extraout_var_02;
        item.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
      System.Collections.Generic.List<short>::Add(__this_03,(short)iVar4,_DAT_00e68ccc);
      iVar9 = iVar9 + 1;
    } while (iVar9 < __this->giftBombTotal);
  }
  ShotGiftBomb(__this,item,forceList,UStack_5c.monitor,UStack_5c.m_CachedPtr);
  enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
  __this_04 = (SatanMachineGiftBombRequest *)func_0x00bcd2dc(_DAT_00e65aa8);
  pos.y = (float)(int)extraout_var_03;
  pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  pos.x = extraout_s0_00;
  SatanMachineGiftBombRequest::_ctor
            (__this_04,enemyID,0x59,pos,forceList,UStack_5c.monitor,UStack_5c.m_CachedPtr);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
  if (__this_05 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  return;
}
