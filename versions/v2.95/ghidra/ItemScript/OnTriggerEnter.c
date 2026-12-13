// ItemScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ItemScript__OnTriggerEnter (ItemScript_o* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x18af70

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::OnTriggerEnter(ItemScript *__this,UnityEngine_Collider *c,void *method)

{
  short sequenceID;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Collider *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  GameApp *pGVar8;
  GameMode *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PickUpItemRequest *__this_04;
  NetworkManager *__this_05;
  float extraout_r0;
  undefined4 extraout_r0_00;
  ItemScript *pIVar9;
  undefined4 extraout_r0_01;
  TimerInfo *pTVar10;
  UnityEngine_Collider *unaff_r5;
  ItemScript **ppIVar11;
  int *piVar12;
  float fVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  code *pcStack_30;
  int iStack_2c;
  ItemScript *pIStack_28;
  UnityEngine_Collider *pUStack_24;
  ItemScript **ppIStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141dafc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2c7);
    *(undefined4 *)PTR_DAT_0127e33c = uVar4;
    cRam0141dafc = '\x01';
  }
  if (__this->lastPickUpRequestTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->lastPickUpRequestTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (((c != (UnityEngine_Collider *)0x0) &&
        (__this_00 = UnityEngine.Component::get_collider((UnityEngine_Component *)c,(void *)0x0),
        __this_00 != (UnityEngine_Collider *)0x0)) &&
       (pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar7 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      c = (UnityEngine_Collider *)PTR_DAT_0127cb14;
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsSingle(__this_01,(void *)0x0);
        if (bVar3) {
          if (((*(byte *)(*(int *)c + 0xad) & 1) != 0) && (*(int *)(*(int *)c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar8 != (GameApp *)0x0) &&
              (__this_02 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_02 != (GameWorld *)0x0)
              ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                   __this_03 != (LocalPlayer *)0x0)) {
            Player::OnPickUp((Player *)__this_03,__this->itemType,__this->Amount,(void *)0x0);
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
LAB_0018f11e:
            if (__this->lastPickUpRequestTimer != (Timer *)0x0) {
              pTVar10 = __this->lastPickUpRequestTimer->info;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (pTVar10 != (TimerInfo *)0x0) {
                pTVar10->lastDoTime = extraout_r0;
                return;
              }
              iVar6 = func_0x00e899f0();
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar7 = *(int *)(iVar6 + 8);
              if (iVar7 != 0) {
                uVar14 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                        CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
                if ((float)uVar14 <= *(float *)(iVar7 + 0xc)) {
                  return;
                }
                return;
              }
              iVar7 = func_0x00e899f0();
              uStack_1c = Timer::GetInterval + 1;
              pIStack_28 = (ItemScript *)&ppIStack_20;
              if (*(int *)(iVar7 + 8) != 0) {
                return;
              }
              ppIStack_20 = (ItemScript **)((int)register0x00000054 + -0x14);
              pIVar9 = (ItemScript *)func_0x00e899f0(0);
              pUStack_24 = (UnityEngine_Collider *)0x19948b;
              piVar12 = &iStack_2c;
              if (*(char *)&(pIVar9->m_UnityRuntimeReferenceData).cachedPtr == '\0') {
                return;
              }
              iStack_2c = iVar6;
              fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar6 = (pIVar9->m_UnityRuntimeReferenceData).instanceID;
              if (iVar6 != 0) {
                in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
                fVar13 = *(float *)(iVar6 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar13),2,0x20);
              if (iVar6 != 0) {
                return;
              }
              iVar6 = func_0x00e899f0();
              pcStack_30 = TwoUVAnimationScript::_ctor + 1;
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
              ppIVar11 = &pIStack_28;
              goto UnityEngine_MonoBehaviour__ctor;
            }
          }
        }
        else {
          sequenceID = __this->sequenceID;
          __this_04 = (PickUpItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e33c);
          PickUpItemRequest::_ctor(__this_04,sequenceID,(void *)0x0);
          if (((*(byte *)(*(int *)c + 0xad) & 1) != 0) && (*(int *)(*(int *)c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (__this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
             __this_05 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
            goto LAB_0018f11e;
          }
        }
      }
    }
  }
  piVar12 = (int *)((int)register0x00000054 + -0x18);
  iVar6 = func_0x00e899f0();
  uStack_1c = (code *)0x18f137;
  pIStack_28 = __this;
  pUStack_24 = c;
  ppIStack_20 = (ItemScript **)((int)register0x00000054 + -8);
  if (cRam0141db00 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    cRam0141db00 = '\x01';
  }
  *(undefined4 *)(iVar6 + 0x10) = 0x3f800000;
  uVar4 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,10);
  *(undefined4 *)(iVar6 + 0x14) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,10);
  *(undefined4 *)(iVar6 + 0x18) = uVar4;
  pIVar9 = pIStack_28;
  unaff_r5 = pUStack_24;
  ppIVar11 = ppIStack_20;
  pcStack_30 = uStack_1c;
UnityEngine_MonoBehaviour__ctor:
  piVar12[-1] = (int)pcStack_30;
  piVar12[-2] = (int)ppIVar11;
  piVar12[-3] = (int)unaff_r5;
  piVar12[-4] = (int)pIVar9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}
