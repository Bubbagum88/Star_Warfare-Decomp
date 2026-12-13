// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__SetCMISpecialGift (GameWorld_o* __this, int32_t type, int16_t id, bool isActive, uint8_t pointId, const MethodInfo* method);
// RVA 0x158230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMISpecialGift
               (GameWorld *__this,int type,short id,bool isActive,byte pointId,void *method)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *method_01;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_02;
  CMIGift *pCVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  UnityEngine_Vector3 pos;
  undefined8 uVar12;
  undefined3 in_stack_00000001;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  GameWorld *pGStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  GameWorld *pGStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  GameWorld *pGStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  
  uVar11 = (uint)isActive;
  if (cRam0141d7d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar3;
    cRam0141d7d4 = '\x01';
  }
  if (__this->cmiSpecialGift != (CMIGift *)0x0) {
    CMIGift::SetType(__this->cmiSpecialGift,type,(void *)0x0);
    if (__this->cmiSpecialGift != (CMIGift *)0x0) {
      CMIGift::SetId(__this->cmiSpecialGift,(int)id,(void *)0x0);
      if (__this->cmiSpecialGift != (CMIGift *)0x0) {
        CMIGift::SetActive(__this->cmiSpecialGift,isActive,(void *)0x0);
        if (__this->cmiSpecialGift != (CMIGift *)0x0) {
          CMIGift::SetPointId(__this->cmiSpecialGift,pointId,(void *)0x0);
          pvVar9 = __this->cmiGiftSpawnPoint;
          uVar11 = _pointId;
          if (pvVar9 != (void *)0x0) {
            pCVar8 = __this->cmiSpecialGift;
            if (*(uint *)((int)pvVar9 + 0xc) <= _pointId) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UnityEngine_GameObject **)((int)pvVar9 + _pointId * 4 + 0x10);
            if (((__this_00 != (UnityEngine_GameObject *)0x0) &&
                (method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
                method_00 != (UnityEngine_Transform *)0x0)) &&
               (pos = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)apvStack_28,method_00),
               pCVar8 != (CMIGift *)0x0)) {
              uStack_2c = 0;
              CMIGift::SetPosition(pCVar8,pos,apvStack_28[0]);
              puVar7 = PTR_DAT_0127ddfc;
              pCVar8 = __this->cmiSpecialGift;
              if (((*(byte *)(*(int *)PTR_DAT_0127ddfc + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ddfc + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pCVar8 != (CMIGift *)0x0) {
                CMIGift::SetHp(pCVar8,*(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0xc),(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  method_01 = (undefined1 *)((ulonglong)uVar12 >> 0x20);
  pGStack_f0 = (GameWorld *)uVar12;
  uStack_30 = 0x15c327;
  pppvStack_a4 = &ppvStack_34;
  puStack_9c = auStack_100;
  uVar10 = (uint)bRam0141d7d8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125a3bc;
  puStack_a0 = &UNK_0015c48b;
  ppvStack_34 = apvStack_28 + 8;
  __Unwind_SjLj_Register(auStack_c4);
  puVar7 = extraout_r1;
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    puVar7 = PTR_DAT_0127d130;
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7d8 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStack_d0 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_dc = 0;
  uStack_c0 = 0xffffffff;
  DestroyGifts(pGStack_f0,puVar7);
  if (method_01 == (undefined1 *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,method_01);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_c0 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f4);
      if (!bVar2) break;
      uStack_c0 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_f8);
      uStack_c0 = 1;
      CreateCMIGift(pGStack_f0,(CMIGift *)pUVar4,method_02);
    }
    uVar11 = 0;
    uVar3 = 1;
    uVar10 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    pGStack_e0 = pGStack_d0;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&puStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(puStack_cc);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  uStack_c0 = uVar10;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x0014db34(uVar11);
  uStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar6 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar6;
  uStack_c0 = uVar3;
  uVar3 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar3;
  *method_01 = 1;
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGStack_e0 = (GameWorld *)0x0;
  if ((void *)puStack_c8[0x15] != (void *)0x0) {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pGStack_e0,(void *)puStack_c8[0x15]);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_c0 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pGStack_e0,(void *)*puStack_f4);
      if (!bVar2) break;
      uStack_c0 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pGStack_e0,(void *)*puStack_f8);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      CMIGift::DestroyObj((CMIGift *)pUVar4,(void *)0x0);
    }
    uVar11 = 0;
    uVar10 = 0xffffffff;
    pGStack_f0 = pGStack_e0;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 == 0) goto LAB_0015c79e;
    uStack_c0 = 0xffffffff;
    func_0x00e97d9c(&pGStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_c0 = 0xffffffff;
    (*(code *)*puStack_cc)(pGStack_d0);
    if (puStack_c8[0x15] != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&pGStack_d0,0x17);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(pGStack_d0);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_c0 = uVar10;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x0014db34(uVar11);
  uStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}
