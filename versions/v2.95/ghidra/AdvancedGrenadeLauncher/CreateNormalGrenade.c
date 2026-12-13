// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateNormalGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x9f550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateNormalGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  void *pvVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  UILabel *pUVar7;
  UILabel *pUVar8;
  int iVar9;
  GameApp *pGVar10;
  UserState *__this_00;
  GameMode *__this_01;
  PlayerFireRocketRequest *__this_02;
  NetworkManager *__this_03;
  System_String *path;
  UnityEngine_GameObject *in_r2;
  void *in_r3;
  UnityEngine_GameObject *original;
  undefined4 extraout_s0;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Quaternion UVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_48;
  void *pvStack_30;
  void *apvStack_2c [3];
  
  if (cRam0141c86c == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3e8;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar4;
    uVar4 = func_0x00e8e864(0x800001ce);
    *(undefined4 *)PTR_DAT_0127d250 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d1);
    *(undefined4 *)PTR_DAT_0127d23c = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x467);
    *(System_String **)PTR_DAT_0127d3e8 = path;
    cRam0141c86c = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    original = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    UVar12 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)apvStack_2c,__this->gunfire);
    UVar13 = UnityEngine.Quaternion::LookRotation
                       (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,UVar12,(void *)0x0);
    rotation.x = UVar13.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,(UnityEngine_Object *)original,UVar13._0_12_,rotation,
                        apvStack_2c[0]);
    if (((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar5 != (UnityEngine_Object *)0x0)) {
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d250);
      pUVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d23c);
      pvVar1 = (void *)0x0;
      pUVar8 = pUVar7;
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar8 = (UILabel *)0x41000000;
        pUVar6[1].monitor = (void *)0x41000000;
        pUVar6[1].m_UnityRuntimeReferenceData.instanceID = (int)method;
        pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = in_r2;
        pUVar6[2].klass = in_r3;
        pvStack_30 = in_r3;
        original = in_r2;
        pvVar1 = method;
      }
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0 && pUVar7 != (UILabel *)0x0) {
        *(void **)&pUVar7->mChanged = pvVar1;
        pUVar7->mGo = original;
        (pUVar7->mDiffPos).x = (float)pvStack_30;
        (pUVar7->mDiffRot).x = __this->rocketFlySpeed;
        (pUVar7->mDiffPos).z = __this->bombRange;
        (pUVar7->mDiffPos).y = __this->hitForce;
        (pUVar7->mDiffScale).x = (float)pUVar8;
        puVar2 = PTR_DAT_0127cb14;
        auVar14._4_12_ = UVar13._4_12_;
        auVar14._0_4_ = __this->damage;
        uVar11 = FPToFixed(auVar14._0_8_,0,0,3,0x20);
        (pUVar7->mDiffScale).y = (float)uVar11;
        pUVar7->mPanel = (UIPanel *)0x18;
        uVar11 = *(undefined8 *)&__this->aimTarget;
        pUVar7->mDepth = (int)(__this->aimTarget).z;
        *(undefined8 *)&(pUVar7->mColor).a = uVar11;
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetUserState(pGVar10,(void *)0x0), __this_00 != (UserState *)0x0))
        {
          iVar9 = UserState::GetWeaponBagIndex(__this_00,(Weapon *)__this,(void *)0x0);
          *(char *)((int)&(pUVar7->mDiffScale).z + 1) = (char)iVar9;
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            if (__this->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_48,__this->gunfire);
              __this_02 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar15._4_12_ = extraout_var;
              auVar15._0_4_ = extraout_s0;
              UVar12.x = extraout_var._8_4_;
              UVar12.y = (float)extraout_s4_00;
              UVar12.z = extraout_s5_00;
              PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar15._0_12_,UVar12,UStack_48.klass);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (__this_03 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 __this_03 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x34) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}
