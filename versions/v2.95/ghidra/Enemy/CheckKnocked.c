// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__CheckKnocked (Enemy_o* __this, float speed, const MethodInfo* method);
// RVA 0x10b8fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::CheckKnocked(Enemy *__this,float speed,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  GameMode *__this_00;
  PlayerOnKnockedRequest *__this_01;
  NetworkManager *__this_02;
  int iVar7;
  float speed_00;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [24];
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d174 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar4;
    cRam0141d174 = '\x01';
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_24 = 0;
  if ((__this->player != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar5);
    if ((__this->player != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UVar1 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar5);
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_2c);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->enemyTransform);
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar5);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar1 = UnityEngine.Vector3::op_Subtraction(auStack_68,UVar1,b,(void *)0x0);
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,pvStack_2c);
          uVar8 = FloatVectorNeg(CONCAT44(method,method),2,2);
          if (__this->player != (Player *)0x0) {
            Player::OnKnocked(__this->player,90.0,(void *)uVar8);
            puVar2 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0))
            {
              bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
              if (bVar3) {
                __this_01 = (PlayerOnKnockedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(__this_01,speed_00,(void *)uVar8);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar6 == (GameApp *)0x0) ||
                   (__this_02 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                   __this_02 == (NetworkManager *)0x0)) goto LAB_0010faca;
                NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0010faca:
  iVar7 = func_0x00e899f0();
  *(undefined1 *)(iVar7 + 0x3b9) = 1;
  return;
}
