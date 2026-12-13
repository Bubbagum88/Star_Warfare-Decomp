// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__RemoveRemotePlayer (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15ae5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::RemoveRemotePlayer(GameWorld *__this,int userID,void *method)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  UnityEngine_GameObject *pUVar9;
  GameWorld *__this_00;
  int iVar10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  Player *extraout_r2;
  Player *extraout_r2_00;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_01;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  float x;
  float y;
  float z;
  undefined4 auStack_100 [3];
  GameWorld *pGStack_f4;
  Player *pPStack_f0;
  undefined4 *puStack_ec;
  UnityEngine_Transform *pUStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d810;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a4b8;
  puStack_70 = &UNK_0015f187;
  pUStack_e8 = (UnityEngine_Transform *)userID;
  __this_01.x = (float)__Unwind_SjLj_Register(auStack_94);
  __this_01.y = (float)(int)extraout_var;
  __this_01.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (cVar2 == '\0') {
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    __this_01.y = (float)(int)extraout_var_00;
    __this_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    __this_01.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d810 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  pGStack_f4 = __this;
  if (__this->remotePlayerList == (void *)0x0) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pGStack_90 = (GameWorld *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,__this->remotePlayerList);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    piStack_e4 = (int *)PTR_DAT_0127cae0;
    do {
      pGStack_90 = (GameWorld *)0x1a;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_ec);
      if (!bVar3) goto LAB_0015f1cc;
      pGStack_90 = (GameWorld *)0x1b;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*piStack_e4);
      if (pPVar5 == (Player *)0x0) {
        pGStack_90 = (GameWorld *)0x1;
        pPVar5 = (Player *)func_0x00e899f0();
        __this_01.y = (float)(int)extraout_var_01;
        __this_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        __this_01.x = extraout_s0_00;
      }
      pGStack_90 = (GameWorld *)0x2;
      pPStack_f0 = pPVar5;
      pUVar6 = (UnityEngine_Transform *)Player::GetUserID(pPVar5,(void *)0x0);
    } while (pUVar6 != pUStack_e8);
    piStack_e4 = (int *)PTR_DAT_0127cb14;
    bVar1 = *(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad);
    pvVar11 = (void *)(uint)bVar1;
    if (((bVar1 & 1) != 0) &&
       (pvVar11 = *(void **)(*(int *)PTR_DAT_0127cb14 + 0x60), pvVar11 == (void *)0x0)) {
      pGStack_90 = (GameWorld *)0x3;
      __this_01.x = (float)func_0x00e97f1c();
      __this_01.y = (float)(int)extraout_var_02;
      __this_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pvVar11 = extraout_r1;
    }
    pGStack_90 = (GameWorld *)0x4;
    pGVar7 = GameApp::GetInstance((void *)0x4,pvVar11);
    pPVar5 = pPStack_f0;
    if (pGVar7 == (GameApp *)0x0) {
      pGStack_90 = (GameWorld *)0x5;
      pGVar7 = (GameApp *)func_0x00e899f0();
      __this_01.y = (float)(int)extraout_var_03;
      __this_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      __this_01.x = extraout_s0_01;
      pPVar5 = extraout_r2;
    }
    pGVar8 = pGVar7->gameMode;
    if (pGVar8 == (GameMode *)0x0) {
      pGStack_90 = (GameWorld *)0x6;
      pGVar8 = (GameMode *)func_0x00e899f0();
      __this_01.y = (float)(int)extraout_var_04;
      __this_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      __this_01.x = extraout_s0_02;
      pPVar5 = extraout_r2_00;
    }
    if ((pGVar8-><TypeOfNetwork>k__BackingField == 0) ||
       (1 < pGVar8-><ModePlay>k__BackingField - 1U)) {
      pGStack_90 = (GameWorld *)0xc;
      pUVar9 = Player::GetGameObject(pPVar5,(void *)0x0);
      pGStack_90 = (GameWorld *)0xd;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
      pGStack_90 = (GameWorld *)0xe;
      pUStack_e8 = Player::GetTransform(pPStack_f0,(void *)0x0);
      uStack_cc = 0;
      pvStack_d0 = (void *)0x0;
      uStack_c8 = 0;
      pGStack_90 = (GameWorld *)0xf;
      auStack_100[0] = 0;
      UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pvStack_d0);
      pUVar6 = pUStack_e8;
      if (pUStack_e8 == (UnityEngine_Transform *)0x0) {
        pGStack_90 = (GameWorld *)0x10;
        pUVar6 = (UnityEngine_Transform *)func_0x00e899f0();
        __this_01.y = (float)(int)extraout_var_05;
        __this_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        __this_01.x = extraout_s0_03;
      }
      pGStack_90 = (GameWorld *)0x11;
      auStack_100[0] = 0;
      UnityEngine.Transform::set_position(pUVar6,__this_01,pvStack_d0);
      if (pGStack_f4->remotePlayerList == (void *)0x0) {
        pGStack_90 = (GameWorld *)0x12;
        func_0x00e899f0();
      }
      pGStack_90 = (GameWorld *)0x13;
      func_0x00e97d5c(&uStack_9c,0x1a);
      pGStack_90 = (GameWorld *)0x14;
      (*(code *)*puStack_98)(uStack_9c,pPStack_f0);
    }
    else {
      pUVar6 = (UnityEngine_Transform *)PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        pGStack_90 = (GameWorld *)0x7;
        pUStack_e8 = (UnityEngine_Transform *)PTR_DAT_0127cc68;
        func_0x00e97f1c();
        pPVar5 = pPStack_f0;
        pUVar6 = pUStack_e8;
      }
      pGStack_90 = (GameWorld *)0x8;
      Player::set_State(pPVar5,*(PlayerState **)(*(int *)((int)pUVar6->klass + 0x50) + 0x20),
                        (void *)0x0);
      pGStack_90 = (GameWorld *)0x9;
      pUVar9 = Player::GetGameObject(pPStack_f0,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        pGStack_90 = (GameWorld *)0xa;
        pUVar9 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      pGStack_90 = (GameWorld *)0xb;
      UnityEngine.GameObject::SetActiveRecursively(pUVar9,false,(void *)0x0);
    }
    bVar1 = *(byte *)(*piStack_e4 + 0xad);
    pvVar11 = (void *)(uint)bVar1;
    if (((bVar1 & 1) != 0) && (pvVar11 = *(void **)(*piStack_e4 + 0x60), pvVar11 == (void *)0x0)) {
      pGStack_90 = (GameWorld *)0x15;
      func_0x00e97f1c();
      pvVar11 = extraout_r1_00;
    }
    pGStack_90 = (GameWorld *)0x16;
    pGVar7 = GameApp::GetInstance((void *)0x16,pvVar11);
    if (pGVar7 == (GameApp *)0x0) {
      pGStack_90 = (GameWorld *)0x17;
      pGVar7 = (GameApp *)func_0x00e899f0();
    }
    __this_00 = pGVar7->gameWorld;
    if (__this_00 == (GameWorld *)0x0) {
      pGStack_90 = (GameWorld *)0x18;
      __this_00 = (GameWorld *)func_0x00e899f0();
    }
    pGStack_90 = (GameWorld *)0x19;
    CreateTeamSkills(__this_00,(void *)0x19);
LAB_0015f1cc:
    unaff_r8 = 0;
    __this = (GameWorld *)0xffffffff;
    uStack_e0 = uStack_b4;
    uStack_dc = uStack_b0;
    uStack_d8 = uStack_ac;
    uStack_d4 = uStack_a8;
    pGStack_90 = (GameWorld *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pGStack_90 = (GameWorld *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pGStack_90 = __this;
  func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x0014db34(unaff_r8);
  pGStack_90 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
