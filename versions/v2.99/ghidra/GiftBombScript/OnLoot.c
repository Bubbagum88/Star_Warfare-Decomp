// GiftBombScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombScript__OnLoot (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x1677d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::OnLoot(GiftBombScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  float *pfVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_01;
  NetworkManager *__this_02;
  uint uVar5;
  int iVar6;
  GameMode *pGVar7;
  void *pvVar8;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  float fVar9;
  undefined8 unaff_d8;
  void *unaff_s18;
  ulonglong uVar10;
  UnityEngine_Transform aUStack_630 [128];
  
  uVar5 = 0;
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if (__this->dropRate <= extraout_r0) {
    return;
  }
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  fVar9 = 0.0;
  iVar6 = 0x10;
  do {
    pvVar8 = __this->itemTables;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar8 + 0xc) <= (int)uVar5) {
      return;
    }
    pvVar8 = __this->rateTables;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (0.0 < *(float *)((int)pvVar8 + iVar6)) {
      pvVar8 = __this->rateTables;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      if (extraout_r0_00 <= fVar9 + *(float *)((int)pvVar8 + iVar6)) {
        pvVar8 = __this->itemTables;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar5) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        uVar3 = *(undefined4 *)((int)pvVar8 + iVar6);
        if (cRam00e63068 == '\0') {
          func_0x00b9583c(0x1363);
          cRam00e63068 = '\x01';
        }
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
        if (!bVar1) {
          uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar10 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar10 = func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)uVar10,(void *)(uVar10 >> 0x20));
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar7 = pGVar4->gameMode;
          if (pGVar7 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          if (pGVar7-><TypeOfNetwork>k__BackingField != 0) {
            return;
          }
        }
        method_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(aUStack_630 + 0x81,method_00);
        __this_01 = (ItemSpawnRequest *)func_0x00bcd2dc(_DAT_00e654d8);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        ItemSpawnRequest::_ctor
                  (__this_01,(byte)uVar3,pos,(int)((ulonglong)unaff_d8 >> 0x20),unaff_s18);
        uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar10 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar10 = func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)uVar10,(void *)(uVar10 >> 0x20));
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = pGVar4->networkMgr;
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return;
      }
    }
    pvVar8 = __this->rateTables;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pfVar2 = (float *)((int)pvVar8 + iVar6);
    iVar6 = iVar6 + 4;
    uVar5 = uVar5 + 1;
    fVar9 = fVar9 + *pfVar2;
  } while( true );
}
