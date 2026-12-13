// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// RobotRoom_o* RobotUIScript__FindIdleRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25c1a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RobotRoom * RobotUIScript::FindIdleRoom(RobotUIScript *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [12];
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  RobotUIScript *pRStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ec80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba5c;
  puStack_70 = &UNK_00260303;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x459);
    *(undefined4 *)PTR_DAT_0127f384 = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000258);
    *(undefined4 *)PTR_DAT_0127f40c = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000259);
    *(undefined4 *)PTR_DAT_0127f334 = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025a);
    *(undefined4 *)PTR_DAT_0127f2e4 = uVar3;
    cRam0141ec80 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->rooms == (void *)0x0) {
    pRStack_90 = (RobotUIScript *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pRStack_90 = (RobotUIScript *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->rooms);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e4;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f334;
    do {
      pRStack_90 = (RobotUIScript *)0x2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) {
        iVar6 = 0x48;
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
        goto LAB_0026033a;
      }
      pRStack_90 = (RobotUIScript *)0x3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        pRStack_90 = (RobotUIScript *)0x1;
        func_0x00e899f0();
      }
    } while (pUVar4->maxWidth != 0.0);
    iVar6 = 0x4a;
LAB_0026033a:
    unaff_r8 = 0;
    __this = (RobotUIScript *)0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f384);
    if (iVar5 != 0) {
      pRStack_90 = (RobotUIScript *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pRStack_90 = (RobotUIScript *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar6 == 0x48) || (iVar6 != 0x4a)) {
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return (RobotRoom *)pUVar4;
    }
  }
  pRStack_90 = __this;
  func_0x00e899f0();
  pRStack_90 = (RobotUIScript *)0xffffffff;
  __Unwind_SjLj_Resume();
  pRStack_90 = (RobotUIScript *)0xffffffff;
  func_0x00237844(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
