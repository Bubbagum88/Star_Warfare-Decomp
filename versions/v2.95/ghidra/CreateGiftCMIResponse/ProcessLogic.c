// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateGiftCMIResponse__ProcessLogic (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x1af9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::ProcessLogic(CreateGiftCMIResponse *__this,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte pointId;
  undefined4 uVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar6;
  UnityEngine_GUILayoutEntry *__this_02;
  int iVar7;
  int iVar8;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r2;
  uint uVar9;
  undefined4 unaff_r8;
  undefined1 auStackY_170 [128];
  CreateGiftCMIResponse CStack_bc;
  void *pvStack_ac;
  void *pvStack_a8;
  byte bStack_a4;
  undefined3 uStack_a3;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_170 + 0x80;
  uVar9 = (uint)bRam0141e070;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ae88;
  puStack_70 = &UNK_001b3c03;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    bRam0141e070 = 1;
  }
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _bStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_a0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_ac = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_001b3c90:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    pLVar6 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (pLVar6 == (LocalPlayer *)0x0) goto LAB_001b3c90;
    ppvVar1 = &__this->m_gifts;
    if (*ppvVar1 != (void *)0x0) {
      __this = &CStack_bc;
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(__this,*ppvVar1);
      puVar3 = PTR_DAT_0127d17c;
      puVar2 = PTR_DAT_0127d130;
      pvStack_ac = CStack_bc.klass;
      pvStack_a8 = CStack_bc.monitor;
      bStack_a4 = CStack_bc.responseID;
      uStack_a3 = CStack_bc._9_3_;
      pvStack_a0 = CStack_bc.m_gifts;
      while( true ) {
        uStack_90 = 8;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_ac,*(void **)puVar2);
        if (!bVar4) break;
        uStack_90 = 9;
        __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pvStack_ac,*(void **)puVar3);
        if (__this_02 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          __this_02 = extraout_r1;
        }
        uStack_90 = 2;
        bVar4 = CMIGift::IsSpecialGift((CMIGift *)__this_02,(void *)0x0);
        if (bVar4) {
          uStack_90 = 3;
          iVar7 = CMIGift::GetType((CMIGift *)__this_02,(void *)0x0);
          uStack_90 = 4;
          iVar8 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
          uStack_90 = 5;
          pointId = CMIGift::GetPointId((CMIGift *)__this_02,(void *)0x0);
          uStack_90 = 6;
          GameWorld::SetCMISpecialGift(__this_01,iVar7,(short)iVar8,true,pointId,(void *)0x0);
        }
        else {
          uStack_90 = 7;
          GameWorld::CreateCMIGift(__this_01,(CMIGift *)__this_02,(void *)0x0);
        }
      }
      unaff_r8 = 0;
      uVar9 = 0xffffffff;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_001b3c90;
      }
      goto LAB_001b3cce;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001b3cce:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001b2208(unaff_r8);
  *(char *)(extraout_r2 + 0x12) = (char)__this;
  return;
}
