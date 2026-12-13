// UIHUDPause - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIHUDPause__OnInit (UIHUDPause_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x236e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnInit(UIHUDPause *__this,GameUIBundle *bundle,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  UIStateManager *pUVar6;
  undefined4 *puVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  undefined *extraout_r2_01;
  undefined *extraout_r2_02;
  undefined *method_01;
  undefined *extraout_r2_03;
  undefined1 auStack_b0 [12];
  GameUIBundle *pGStack_a4;
  UIHUDPause *pUStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e9cc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b768;
  puStack_70 = &UNK_0023afdf;
  __Unwind_SjLj_Register(auStack_94);
  pvVar5 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x411);
    *(undefined4 *)PTR_DAT_0127f3c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3f0);
    *(undefined4 *)PTR_DAT_0127efe4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar3;
    cRam0141e9cc = '\x01';
    pvVar5 = extraout_r2_00;
  }
  uStack_90 = 0xffffffff;
  GameUI::SetListener((GameUI *)__this,__this,pvVar5);
  if (bundle == (GameUIBundle *)0x0) goto LAB_0023af9e;
  uStack_90 = 0xffffffff;
  piVar4 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f604,method_00);
  method_01 = extraout_r2_01;
  if (piVar4 == (int *)0x0) {
LAB_0023af66:
    pvVar5 = (void *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)PTR_DAT_0127f3c0;
    uStack_90 = 0xffffffff;
    pvVar5 = (void *)func_0x00e91ac4(piVar4,uVar3);
    method_01 = extraout_r2_02;
    if (pvVar5 == (void *)0x0) {
      uStack_90 = 0xffffffff;
      pGStack_a4 = bundle;
      pUStack_a0 = __this;
      func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar4 + 0x18),uVar3);
      uStack_90 = 1;
      func_0x00e89b0c(iStack_9c);
      uStack_90 = 2;
      func_0x00e89944();
      __this = pUStack_a0;
      bundle = pGStack_a4;
      method_01 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
      if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        puVar7 = (undefined4 *)(iStack_9c + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar7);
          method_01 = (undefined *)*puVar7;
          bVar1 = (bool)hasExclusiveAccess(puVar7);
        } while (!bVar1);
        *puVar7 = method_01 + -1;
        DataMemoryBarrier(0x1b);
        if ((int)method_01 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
          method_01 = extraout_r2_03;
        }
      }
      goto LAB_0023af66;
    }
  }
  __this->mIUIPause = pvVar5;
  uStack_90 = 0xffffffff;
  pvVar5 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f608,method_01);
  uStack_90 = 0xffffffff;
  pUVar6 = (UIStateManager *)func_0x00239d48(pvVar5,*(undefined4 *)PTR_DAT_0127efe4);
  __this->mUIStateManager = pUVar6;
LAB_0023af9e:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
