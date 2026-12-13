// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__OnApplicationQuit (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25f524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnApplicationQuit(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  Timer *__this_00;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined2 extraout_r2;
  System_String *pSVar11;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStackY_170 [128];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  RobotUIScript *pRStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141eca0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_170 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb10;
  puStack_70 = &UNK_00263757;
  pRStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar6 == '\0') {
    unaff_r6 = -1;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar8;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (pRStack_98->robots == (void *)0x0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,pRStack_98->robots);
    puVar5 = PTR_DAT_0127f6ac;
    puVar4 = PTR_DAT_0127f338;
    puVar3 = PTR_DAT_0127f2e8;
    puVar2 = PTR_DAT_0127ea98;
    puVar1 = PTR_DAT_0127c380;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    while( true ) {
      iStack_90 = 6;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*(void **)puVar3);
      if (!bVar7) break;
      iStack_90 = 7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,*(void **)puVar4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      if ((NetworkManager *)pUVar9->minWidth != (NetworkManager *)0x0) {
        iStack_90 = 2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar9->minWidth,(void *)0x0);
        pSVar11 = (System_String *)pUVar9->maxWidth;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          iStack_90 = 3;
          func_0x00e97f1c();
        }
        iStack_90 = 4;
        pSVar11 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar2,pSVar11,*(System_String **)puVar5
                             ,(void *)0x0);
        iStack_90 = 5;
        UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    iStack_90 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar10 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (cRam0141ec7c == '\0') {
        iStack_90 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar8;
        cRam0141ec7c = '\x01';
      }
      if (pRStack_98->running != false) {
        pRStack_98->running = false;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar10 = __Unwind_SjLj_Resume();
  *(undefined2 *)(unaff_r6 + 0x2c) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    cRam0141eca4 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar8);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar10 + 0x54) = __this_00;
  *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}
