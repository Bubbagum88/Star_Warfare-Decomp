// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UIConstant__GetRankWeapon (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27151c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIConstant::GetRankWeapon(void *__this,int rank,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  System_Collections_ArrayList *__this_00;
  GameApp *__this_01;
  UserState *__this_02;
  void *pvVar4;
  int iVar5;
  Weapon *__this_03;
  undefined *puVar6;
  uint extraout_r1;
  System_String *__this_04;
  int iVar7;
  uint uVar8;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141eddc == '\0') {
    uVar1 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ec);
    *(undefined4 *)PTR_DAT_0127f8e4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ed);
    *(undefined4 *)PTR_DAT_0127f8e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ee);
    *(undefined4 *)PTR_DAT_0127f8ec = uVar1;
    cRam0141eddc = '\x01';
  }
  if ((uint)rank < 4) {
    puVar2 = (undefined4 *)PTR_DAT_0127f8e4;
  }
  else {
    puVar2 = (undefined4 *)PTR_DAT_0127f8ec;
    if ((rank & 0xfffffffeU) == 4) {
      puVar2 = (undefined4 *)PTR_DAT_0127f8e8;
    }
  }
  __this_04 = (System_String *)*puVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  pvVar3 = (void *)func_0x00e860a0(uVar1,1);
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar3 + 0x10) = 0x2c;
    if (__this_04 != (System_String *)0x0) {
      pvVar3 = System.String::Split(__this_04,pvVar3,(void *)0x0);
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      puVar6 = PTR_DAT_0127c318;
      if (pvVar3 != (void *)0x0) {
        for (uVar8 = 0; (int)uVar8 < (int)*(uint *)((int)pvVar3 + 0xc); uVar8 = uVar8 + 1) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_2c = System.Int32::Parse((void *)0x0,
                                          *(System_String **)((int)pvVar3 + uVar8 * 4 + 0x10),
                                          (void *)0x0);
          uVar1 = func_0x00e91990(*(undefined4 *)puVar6,&iStack_2c);
          if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_00275810;
          func_0x00e97d5c(&uStack_28,0x1e,__this_00);
          (*(code *)*puStack_24)(uStack_28,uVar1);
        }
        pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127e2d0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((__this_01 != (GameApp *)0x0) &&
            (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0), __this_02 != (UserState *)0x0
            )) && (pvVar4 = UserState::GetWeapons(__this_02,(void *)0x0), pvVar4 != (void *)0x0)) {
          iVar7 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_28,0x14,pvVar4);
            iVar5 = (*(code *)*puStack_24)(uStack_28);
            if (iVar5 <= iVar7) {
              return pvVar3;
            }
            func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
            __this_03 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar7);
            if (__this_03 == (Weapon *)0x0) break;
            iStack_30 = Weapon::get_GunID(__this_03,(void *)0x0);
            uVar1 = func_0x00e91990(*(undefined4 *)puVar6,&iStack_30);
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_28,0x20);
            iVar5 = (*(code *)*puStack_24)(uStack_28,uVar1);
            if (iVar5 != 0) {
              func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
              uVar1 = (*(code *)*puStack_24)(uStack_28,iVar7);
              if (pvVar3 == (void *)0x0) break;
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar1);
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
    }
  }
LAB_00275810:
  func_0x00e899f0();
  if (extraout_r1 < 4) {
    return (void *)0xe10;
  }
  if ((extraout_r1 & 0xfffffffe) == 4) {
    return (void *)0x3840;
  }
  puVar6 = &UNK_0000a8c0;
  if (5 < extraout_r1 - 6) {
    puVar6 = (undefined *)0x0;
  }
  return puVar6;
}
