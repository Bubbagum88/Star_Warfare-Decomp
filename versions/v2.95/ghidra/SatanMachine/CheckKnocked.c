// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__CheckKnocked (SatanMachine_o* __this, float speed, const MethodInfo* method);
// RVA 0x12e61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::CheckKnocked(SatanMachine *__this,float speed,void *method)

{
  int iVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  GameMode *__this_00;
  PlayerOnKnockedRequest *__this_01;
  NetworkManager *__this_02;
  int iVar8;
  int iVar9;
  GameWorld *__this_03;
  void *pvVar10;
  int iVar11;
  Player *__this_04;
  undefined4 extraout_r0;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r8;
  uint uVar14;
  float speed_00;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [24];
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d380 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar5;
    cRam0141d380 = '\x01';
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_24 = 0;
  if ((__this->player != (Player *)0x0) &&
     (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar6);
    if ((__this->player != (Player *)0x0) &&
       (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      UVar2 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar6);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_2c);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->enemyTransform);
        if (__this->player != (Player *)0x0) {
          unaff_r8 = 0;
          pUVar6 = Player::GetTransform(__this->player,(void *)0x0);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar6);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_68,UVar2,b,(void *)0x0);
            to.y = (float)b.y;
            to.x = (float)extraout_s3_00;
            to.z = b.z;
            UnityEngine.Vector3::Angle((void *)0x0,UVar2,to,pvStack_2c);
            uVar15 = FloatVectorNeg(CONCAT44(method,method),2,2);
            if (__this->player != (Player *)0x0) {
              Player::OnKnocked(__this->player,90.0,(void *)uVar15);
              puVar3 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_00 != (GameMode *)0x0
                 )) {
                bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                __this_01 = (PlayerOnKnockedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(__this_01,speed_00,(void *)uVar15);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (__this_02 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                   __this_02 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_9c = unaff_r8;
  if (cRam0141d34c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_a4,0x18,iVar8);
  (*(code *)*puStack_a0)(uStack_a4);
  if (*(int *)(iVar8 + 0x334) != 0) {
    uVar13 = 0;
    iVar12 = *(int *)(iVar8 + 0x334);
    do {
      if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar13) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_03 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_03 != (GameWorld *)0x0)) {
          pvVar10 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
          iVar12 = *(int *)(iVar8 + 0x2dc);
          if (iVar12 != 0 && pvVar10 != (void *)0x0) {
            func_0x00e97d5c(&uStack_a4,0x14);
            iVar9 = (*(code *)*puStack_a0)(uStack_a4);
            iVar12 = ___divsi3(*(undefined4 *)(iVar12 + 0xc),iVar9 + 1);
            iVar9 = *(int *)(iVar8 + 0x2dc);
            if (iVar9 != 0) {
              uVar13 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      iVar9 = iVar12;
      if (*(uint *)(iVar12 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = *(int *)(iVar8 + 0x334);
      }
      iVar12 = iVar12 + uVar13;
      uVar13 = uVar13 + 1;
      *(undefined1 *)(iVar12 + 0x10) = 0;
      iVar12 = iVar9;
    } while (iVar9 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar11 = *(int *)(iVar9 + 0xc);
  uVar14 = iVar11 - iVar12;
  if ((int)uVar13 < (int)uVar14) {
    func_0x00e97d5c(&uStack_a4,0x1f,pvVar10);
    uVar5 = ___divsi3(uVar13,iVar12);
    __this_04 = (Player *)(*(code *)*puStack_a0)(uStack_a4,uVar5);
    if (__this_04 == (Player *)0x0) goto LAB_00132994;
    iVar11 = Player::GetUserID(__this_04,(void *)0x0);
    if (*(uint *)(iVar9 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar13 * 4;
    uVar13 = uVar13 + 1;
    *(int *)(iVar9 + iVar1 + 0x10) = iVar11;
    iVar9 = *(int *)(iVar8 + 0x2dc);
    if (iVar9 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar9 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar11 <= (int)uVar14) {
      return;
    }
    if (*(Player **)(iVar8 + 0x50) == (Player *)0x0) break;
    iVar12 = Player::GetUserID(*(Player **)(iVar8 + 0x50),(void *)0x0);
    if (*(uint *)(iVar9 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)(iVar9 + uVar14 * 4 + 0x10) = iVar12;
    iVar9 = *(int *)(iVar8 + 0x2dc);
    if (iVar9 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar11 = *(int *)(iVar9 + 0xc);
    uVar14 = uVar14 + 1;
  }
LAB_00132994:
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(iVar8 + 0x2d4) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar8 + 0x294) = extraout_r0;
  return;
}
