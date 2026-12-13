// GetBattleStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetBattleStateResponse__ReadData (GetBattleStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a7e0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetBattleStateResponse::ReadData(GetBattleStateResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  BytesBuffer *__this_00;
  int *piVar4;
  BattleStateFactory *pBVar5;
  int iVar6;
  GetBattleStateResponse *pGVar7;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_01;
  UserData *pUVar8;
  int iVar9;
  GameApp *__this_02;
  UserState *pUVar10;
  System_String *name;
  int *unaff_r5;
  uint uVar11;
  void *pvVar12;
  undefined4 *unaff_r8;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  BytesBuffer *pBStack_54;
  GetBattleStateResponse *pGStack_50;
  GetBattleStateResponse *pGStack_4c;
  StartMenuScript *pSStack_48;
  StartMenuScript *pSStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ded8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ab);
    *(undefined4 *)PTR_DAT_0127e230 = uVar3;
    uVar3 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar3;
    cRam0141ded8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  uVar3 = *(undefined4 *)PTR_DAT_0127e230;
  func_0x00e87108(uVar3);
  piVar4 = (int *)func_0x00e860a0(uVar3,5);
  __this->battleStates = piVar4;
  pBVar5 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if ((pBVar5 != (BattleStateFactory *)0x0) &&
     (unaff_r8 = BattleStateFactory::Create(pBVar5,0,(void *)0x0), piVar4 != (int *)0x0)) {
    if (piVar4[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r8 == (undefined4 *)0x0) ||
       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*unaff_r8), iVar6 != 0)) {
      piVar4[4] = (int)unaff_r8;
      unaff_r5 = __this->battleStates;
      pBVar5 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
      if ((pBVar5 == (BattleStateFactory *)0x0) ||
         (piVar4 = BattleStateFactory::Create(pBVar5,1,(void *)0x0), unaff_r5 == (int *)0x0))
      goto LAB_001ac03e;
      if ((uint)unaff_r5[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((piVar4 == (int *)0x0) ||
         (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar4), iVar6 != 0)) {
        unaff_r5[5] = (int)piVar4;
        unaff_r5 = __this->battleStates;
        pBVar5 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
        if ((pBVar5 == (BattleStateFactory *)0x0) ||
           (piVar4 = BattleStateFactory::Create(pBVar5,2,(void *)0x0), unaff_r5 == (int *)0x0))
        goto LAB_001ac03e;
        if ((uint)unaff_r5[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piVar4 == (int *)0x0) ||
           (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar4), iVar6 != 0)) {
          unaff_r5[6] = (int)piVar4;
          unaff_r5 = __this->battleStates;
          pBVar5 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
          if ((pBVar5 == (BattleStateFactory *)0x0) ||
             (piVar4 = BattleStateFactory::Create(pBVar5,3,(void *)0x0), unaff_r5 == (int *)0x0))
          goto LAB_001ac03e;
          if ((uint)unaff_r5[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar4 == (int *)0x0) ||
             (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar4), iVar6 != 0)) {
            unaff_r5[7] = (int)piVar4;
            unaff_r5 = __this->battleStates;
            pBVar5 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
            if ((pBVar5 == (BattleStateFactory *)0x0) ||
               (piVar4 = BattleStateFactory::Create(pBVar5,4,(void *)0x0), unaff_r5 == (int *)0x0))
            {
LAB_001ac03e:
              func_0x00e899f0();
              return;
            }
            if ((uint)unaff_r5[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((piVar4 == (int *)0x0) ||
               (iVar6 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*piVar4), iVar6 != 0)) {
              unaff_r5[8] = (int)piVar4;
              puVar1 = PTR_DAT_0127e234;
              pvVar12 = __this->battleStates;
              if (pvVar12 != (void *)0x0) {
                uVar11 = 0;
                do {
                  if ((int)*(uint *)((int)pvVar12 + 0xc) <= (int)uVar11) {
                    return;
                  }
                  if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)((int)pvVar12 + uVar11 * 4 + 0x10) == 0) break;
                  func_0x00e97d9c(&iStack_28,4,*(undefined4 *)puVar1);
                  (*(code *)*puStack_24)(iStack_28,__this_00);
                  pvVar12 = __this->battleStates;
                  uVar11 = uVar11 + 1;
                } while (pvVar12 != (void *)0x0);
              }
              goto LAB_001ac03e;
            }
          }
        }
      }
    }
    func_0x00e89c8c();
    func_0x00199dc4();
  }
  pGVar7 = (GetBattleStateResponse *)func_0x00e899f0();
  uStack_2c = 0x1ac057;
  uStack_38 = 0x141ded8;
  piStack_34 = unaff_r5;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dedc == '\x01') {
    name = *(System_String **)PTR_DAT_0127e700;
  }
  else {
    uVar3 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar3;
    name = (System_String *)func_0x00e8f1d0(0x3bd);
    *(System_String **)PTR_DAT_0127e700 = name;
    cRam0141dedc = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  __this_01 = (StartMenuScript *)0x0;
  if (x != (UnityEngine_GameObject *)0x0) {
    __this_01 = (StartMenuScript *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b8);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    if ((__this_01 != (StartMenuScript *)0x0) &&
       (pUVar8 = StartMenuScript::GetUserData(__this_01,(void *)0x0), pUVar8 != (UserData *)0x0)) {
      pUVar8->battleStatesResponse = pGVar7;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_3c = 0x1ac10d;
  pSStack_48 = (StartMenuScript *)pGVar7;
  pSStack_44 = __this_01;
  ppiStack_40 = &piStack_30;
  if (cRam0141dee0 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141dee0 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_02 == (GameApp *)0x0) ||
     (pUVar10 = GameApp::GetUserState(__this_02,(void *)0x0),
     pGStack_4c = (GetBattleStateResponse *)pSStack_48, pUVar10 == (UserState *)0x0)) {
    func_0x00e899f0();
    return;
  }
  iVar6 = *(int *)(iVar6 + 0xc);
  pSStack_48 = pSStack_44;
  pSStack_44 = (StartMenuScript *)piVar4;
  puStack_58 = unaff_r8;
  pBStack_54 = __this_00;
  pGStack_50 = __this;
  if (cRam0141da1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x289,iVar6,0);
    *(undefined4 *)PTR_DAT_0127e234 = uVar3;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (iVar6 == 0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    for (iVar9 = 4; uVar11 = iVar9 - 4, (int)uVar11 < *(int *)(iVar6 + 0xc); iVar9 = iVar9 + 1) {
      pvVar12 = pUVar10->battleStates;
      if (pvVar12 == (void *)0x0) goto LAB_0018972a;
      if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar12 + iVar9 * 4) == 0) goto LAB_0018972a;
      uVar3 = *(undefined4 *)(iVar6 + iVar9 * 4);
      func_0x00e97d9c(&uStack_60,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_5c)(uStack_60,uVar3);
    }
  }
  return;
}
