// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusBattleHUD__UpdatePopulation (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22011c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdatePopulation(LLVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIStateManager *method_00;
  undefined1 extraout_r2;
  int extraout_r3;
  void *pvVar7;
  UIImage *__this_02;
  undefined *puVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined8 uVar9;
  undefined1 auStackY_160 [128];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  LLVersusBattleHUD *pLStack_a0;
  UnitUI *pUStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_160 + 0x80;
  puVar8 = (undefined *)(uint)bRam0141e770;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b430;
  puStack_70 = &UNK_0022432f;
  pLStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar8 == (undefined *)0x0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e770 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar7 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar7 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_9c = *(UnitUI **)((int)pvVar7 + 0x10);
  if (pUStack_9c == (UnitUI *)0x0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_0022447c:
    puStack_90 = (undefined *)uVar3;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_00224472:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar3 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar7 == (void *)0x0) goto LAB_0022447c;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pvVar7);
    puVar1 = PTR_DAT_0127cae0;
    puVar8 = PTR_DAT_0127cacc;
    iStack_98 = 0;
    while( true ) {
      puStack_90 = (undefined *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*(void **)puVar8);
      if (!bVar2) break;
      puStack_90 = (undefined *)0x2;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,*(void **)puVar1);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_98 = iStack_98 + 1;
      }
    }
    unaff_r8 = 0;
    puVar8 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      uVar3 = 1;
      if (pLStack_a0->mPopulationImage != (UIImage *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        UIImage::SetTexture(pLStack_a0->mPopulationImage,pUStack_9c,8,iStack_98,(void *)0x0);
        puVar8 = PTR_DAT_0127ccd8;
        __this_02 = pLStack_a0->mPopulationImage;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
          iVar6 = *(int *)puVar8;
        }
        uVar3 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar8 = (undefined *)0xffffffff;
          puStack_90 = (undefined *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar6 + 0x50) + 0x280));
          if (pLStack_a0->mPopulationImage != (UIImage *)0x0) {
            puStack_90 = (undefined *)0xffffffff;
            UIImage::set_Rect(pLStack_a0->mPopulationImage,value,
                              (void *)(pLStack_a0->mPopulationRect).m_XMin);
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  puStack_90 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  method_00 = (UIStateManager *)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar9,method_00);
  ((VersusBattleHUD *)uVar9)->stateMgr = method_00;
  return;
}
